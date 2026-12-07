# bedrock-renderer

## How one frame is drawn

```mermaid
flowchart TB
    subgraph prep["Game side: describe the scene"]
        insert["FrameBuilder::insert&lt;Description&gt;<br/>terrain, actors, particles, sky, UI, ..."]
        visit["6 group visitors, 52 cases<br/>Editor · Effect · UI · Sky · Item · Light"]
        extract["Extractors<br/>terrain 66ea3d0 · actors 66d9af0 · hand 6698e30"]
        insert --> visit --> extract
    end

    materials[("Materials<br/>.material.bin → shaders")]

    subgraph graphs["RenderDragon: order the passes"]
        endframe["BgfxFrameBuilder::endFrame<br/>66232b0"]
        renderer["Frame renderer<br/>67c9c20"]
        fg["Build and sort the frame graph<br/>c273420"]
        passes["Pass tasks<br/>Scene · HUD · clears · post effects"]
        endframe -.-> renderer --> fg --> passes
    end

    submit["bgfx Encoder::submit<br/>one record per draw, bc60740"]
    frame[("bgfx Frame<br/>draws, views, resource commands")]

    subgraph gpu["bgfx render thread: draw it"]
        render["Context::renderFrame<br/>bc63150"]
        d3dsubmit["RendererContextD3D12::submit<br/>e82e230, sorts the draws"]
        exec["Draw executor<br/>e821120"]
        pso["Pipeline state builder<br/>e81e860"]
        cmd["D3D12 command list<br/>draw, then Present"]
        render --> d3dsubmit -.-> exec --> pso --> cmd
    end

    extract --> submit
    extract -- "queued per pass" --> passes
    passes --> submit
    submit --> frame
    frame == "frame() and two semaphores" ==> render
    materials --> extract
    materials --> pso
```

Numbers are function addresses (RVA) in 1.26.62.01. Dotted arrows are indirect hand-offs. This comes from static reading, with a few live captures; the full table with what is verified and what is inferred is in [FRAME_CALLGRAPH.md](docs/FRAME_CALLGRAPH.md). Progress on turning each function into source is in [RENDER_NATIVE_CHECKLIST.md](docs/RENDER_NATIVE_CHECKLIST.md).

Reference repository containing renderer reversal documentation and Minecraft Bedrock renderer SDK headers (target: **1.26.62.01**, RenderDragon / bgfx / D3D12).

## Repository Overview

### `docs/`
Complete renderer reversal documentation:
- `RENDER_CATALOG.md` — Map of all renderer components, subsystems, and descriptors
- `BGFX_MAP.md` — Deep architectural breakdown of bgfx, RenderDragon framebuilder, pass names, and D3D12 mapping
- `FRAME_CALLGRAPH.md` — Complete frame execution order and callgraph
- `RENDER_CHECKLIST.md` — Reversal progress checklist
- `functions/` — Instruction-complete per-function reversal notes and struct field tables
- `data/` — TSV, TXT, and JSON dumps of render hashes, vtables, layouts, and component tables

### `src/sdk/mc/`
Renderer-focused Minecraft Bedrock SDK headers:
- `deps/bgfx/` — BGFX context, frame structures, view, encoders, uniforms, caps, and D3D12 context/tables
- `deps/minecraft_renderer/` — RenderDragon framebuilder, dragon scheduler, pass names, mesh data, and draw item descriptors
- `client/renderer/` — Tessellator, actor renderers, level projection, and shader managers
- `deps/minecraft_camera/` & `deps/vanilla_camera/` — Camera controllers and matrices
- `deps/core/math/` & `deps/core_graphics/` — Shared math (Vec, Matrix, Color) and graphics primitives
- `deps/ecs/` & `deps/vanilla_components/` — Renderable entity components and entt storage

### Root Files
- `Sigs.json` — Verified renderer memory signatures for 1.26.62.01
- `OffsetProvider.h` — Proven game offsets and vtable indices
- `Layout.h` — Win64 layout macros, callVirtual wrappers, and property helpers

---

## Versioning & Tagging System

Releases follow a target-prefixed semantic versioning convention:

```
<minecraft_version>-v<semver>
```

- **Current Stage (Alpha):** `1.26.62-v0.1.0-alpha`, `1.26.62-v0.1.1-alpha`
- **Milestone Releases:** `1.26.62-v1.0.0`
- **Incremental updates for same Minecraft version:** `1.26.62-v1.1.0`
- **Major breaking SDK redesign for same Minecraft version:** `1.26.62-v2.0.0`
- **Future game version updates:** `1.26.70-v0.1.0-alpha`

## CI & Automated Releases

GitHub Actions automatically packages and releases:
- **Rolling Pre-release (`latest-1.26.62`)**: Updated on every push to `main` with the latest headers, signatures, and reversal docs.
- **Tagged Releases**: Published on any version tag with a packaged `bedrock-renderer-sdk-*.zip` attached.
