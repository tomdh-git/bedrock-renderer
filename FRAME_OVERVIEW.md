# How one frame is drawn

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
