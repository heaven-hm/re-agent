/*
 * Project I.G.I. (2000) - decompiled function 00530A20
 *
 * Name      : ViewModules_Shutdown
 * Module    : misc
 * Signature : void ViewModules_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void ViewModules_Shutdown(void)
{
  CameraFilter_Close();
  FlashTask_OnEvent();
  SpriteParticleSystemDynCubeObj_Update();
  ParticleSystem_Shutdown();
  GlowTask_Update();
  FadeOutEnd_Update();
  SoundSys_LocalDebugFnt();
  FreeCamera_OnEvent();
  CameraControlTask_OnEvent();
  TerraDrawTask_Update();
  Viewport_Shutdown();
  Screen_Update();
  SoundDefTriggerOnce_Shutdown();
  SoundDefGraph_Shutdown();
  SoundDefSound_Shutdown();
  SoundDefGroup_Shutdown();
  SoundSysMicrophone_OnEvent();
  SoundSys_Definegroup();
  SpriteParticleSystemDynCubeObj_Process();
  return;
}
