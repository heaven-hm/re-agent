/*
 * Project I.G.I. (2000) - decompiled function 005309C0
 *
 * Name      : ViewModules_Init
 * Module    : misc
 * Signature : uint32_t ViewModules_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t ViewModules_Init(void)
{
  EngineModules_Init();
  SoundSys_Init();
  SoundSysMicrophone_Init();
  SoundDefGroup_Init();
  SoundDefSound_Init();
  SoundDefGraph_Init();
  SoundDefTriggerOnce_Init();
  Screen_Init();
  Viewport_Init();
  TerraDraw_Init();
  CameraControl_Init();
  FreeCamera_Init();
  DebugText_Init();
  FadeOut_Init();
  GlowTask_Init();
  ParticleSystem_Init();
  SpriteParticleSystem_Init();
  FlashTask_Init();
  CameraFilter_Init();
  return 0;
}
