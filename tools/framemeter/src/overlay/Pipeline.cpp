#include "overlay/Device.h"
#include "System.h"

namespace Overlay {
    static constexpr const char* kShader = R"(
cbuffer Constants : register(b0) { float2 invScreen; uint2 cell; };
struct Quad { float2 pos; float2 size; uint color; uint glyph; };
StructuredBuffer<Quad> quads : register(t0);
ByteAddressBuffer font : register(t1);
struct Varying {
    float4 pos : SV_Position;
    float4 color : COLOR;
    float2 local : TEXCOORD;
    nointerpolation uint glyph : GLYPH;
};
Varying VS(uint vertex : SV_VertexID, uint instance : SV_InstanceID) {
    Quad q = quads[instance];
    float2 corner = float2(vertex & 1, vertex >> 1);
    Varying o;
    o.pos = float4((q.pos + corner * q.size) * invScreen * float2(2, -2) + float2(-1, 1), 0, 1);
    o.color = float4(q.color & 255, (q.color >> 8) & 255, (q.color >> 16) & 255, q.color >> 24) / 255.0;
    o.local = corner * q.size;
    o.glyph = q.glyph;
    return o;
}
// No branch around the load: the compiler may run it anyway, and a root SRV read out of bounds hangs the GPU.
// Every quad names a glyph that exists (rectangles use the solid one) and the texel is clamped into the cell.
float4 PS(Varying i) : SV_Target {
    uint2 texel = min(uint2(i.local), cell - 1);
    uint at = i.glyph * cell.x * cell.y + texel.y * cell.x + texel.x;
    float coverage = ((font.Load(at & ~3u) >> ((at & 3) * 8)) & 255) / 255.0;
    return float4(i.color.rgb, i.color.a * coverage);
}
)";

    static ID3D12RootSignature* createRoot(ID3D12Device* device) {
        D3D12_ROOT_PARAMETER params[3]{};
        params[0].ParameterType = D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS;
        params[0].Constants = {0, 0, 4};
        params[1].ParameterType = D3D12_ROOT_PARAMETER_TYPE_SRV;
        params[1].Descriptor = {0, 0};
        params[2].ParameterType = D3D12_ROOT_PARAMETER_TYPE_SRV;
        params[2].Descriptor = {1, 0};
        const D3D12_ROOT_SIGNATURE_DESC desc{3, params, 0, nullptr, D3D12_ROOT_SIGNATURE_FLAG_NONE};
        ID3DBlob* blob = nullptr;
        ID3DBlob* error = nullptr;
        FM_CHECK_HR(D3D12SerializeRootSignature(&desc, D3D_ROOT_SIGNATURE_VERSION_1, &blob, &error));
        ID3D12RootSignature* root = nullptr;
        FM_CHECK_HR(device->CreateRootSignature(0, blob->GetBufferPointer(), blob->GetBufferSize(), IID_PPV_ARGS(&root)));
        blob->Release();
        return root;
    }

    static ID3DBlob* compile(const char* entry, const char* target) {
        ID3DBlob* code = nullptr;
        ID3DBlob* error = nullptr;
        const HRESULT result = D3DCompile(kShader, strlen(kShader), "framemeter", nullptr, nullptr, entry, target, D3DCOMPILE_OPTIMIZATION_LEVEL3, 0, &code, &error);
        if (FAILED(result))
            System::fatal("shader %s: %s", entry, error ? static_cast<const char*>(error->GetBufferPointer()) : "no message");
        release(error);
        return code;
    }

    static D3D12_BLEND_DESC alphaBlend() {
        D3D12_BLEND_DESC blend{};
        D3D12_RENDER_TARGET_BLEND_DESC& target = blend.RenderTarget[0];
        target.BlendEnable = TRUE;
        target.SrcBlend = D3D12_BLEND_SRC_ALPHA;
        target.DestBlend = D3D12_BLEND_INV_SRC_ALPHA;
        target.BlendOp = D3D12_BLEND_OP_ADD;
        target.SrcBlendAlpha = D3D12_BLEND_ZERO;
        target.DestBlendAlpha = D3D12_BLEND_ONE;
        target.BlendOpAlpha = D3D12_BLEND_OP_ADD;
        target.LogicOp = D3D12_LOGIC_OP_NOOP;
        target.RenderTargetWriteMask = D3D12_COLOR_WRITE_ENABLE_ALL;
        return blend;
    }

    void createPipeline(Resources& out, DXGI_FORMAT format) {
        if (!out.root)
            out.root = createRoot(out.device);
        ID3DBlob* vertex = compile("VS", "vs_5_0");
        ID3DBlob* pixel = compile("PS", "ps_5_0");
        D3D12_GRAPHICS_PIPELINE_STATE_DESC desc{};
        desc.pRootSignature = out.root;
        desc.VS = {vertex->GetBufferPointer(), vertex->GetBufferSize()};
        desc.PS = {pixel->GetBufferPointer(), pixel->GetBufferSize()};
        desc.BlendState = alphaBlend();
        desc.SampleMask = UINT_MAX;
        desc.RasterizerState.FillMode = D3D12_FILL_MODE_SOLID;
        desc.RasterizerState.CullMode = D3D12_CULL_MODE_NONE;
        desc.RasterizerState.DepthClipEnable = TRUE;
        desc.PrimitiveTopologyType = D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE;
        desc.NumRenderTargets = 1;
        desc.RTVFormats[0] = format;
        desc.SampleDesc.Count = 1;
        release(out.pipeline);
        FM_CHECK_HR(out.device->CreateGraphicsPipelineState(&desc, IID_PPV_ARGS(&out.pipeline)));
        vertex->Release();
        pixel->Release();
    }
}
