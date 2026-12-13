#pragma once
#include "client/features/render/underui/UnderUI.h"

// The passes UnderUI draws (each file adds its own; see UnderPass in UnderUI.h). Added once at startup; the order of adding is the order of the
// passes' wanted() calls in a frame (the fog asks what the sky decided, so the sky is first). A feature's passes live in that feature's folder.
struct SkyPasses { static void install(); };      // modules/visuals/ambience/SkyPass.cpp: the shader sky, the menu background, the distance fog
struct MotionBlurPasses { static void install(); }; // modules/visuals/motionblur/MotionBlurPass.cpp: motion blur over the finished 3D scene
struct GeekbarWorldPasses { static void install(); }; // depth-tested world-space Geekbar smoke
struct UnderActorsPasses { static void install(); }; // UnderActorsPass.cpp: the ESP list under the actors, drawn after the blur
struct NameTagBlurPasses { static void install(); }; // modules/visuals/motionblur/NameTagBlurPass.cpp: the game's nametags smeared by the camera's turn
struct ChamsPasses { static void install(); }; // ChamsPass.cpp: the players' chams over the finished (blurred) scene
struct DrawListPasses { static void install(); }; // DrawListPass.cpp: the ImGui background list and the item in hand under the game's UI
struct UnderPasses { static void install(); };    // Passes.cpp: all of them (Systems::init)
