/*
 * Project I.G.I. (2000) - decompiled function 005309C0
 *
 * Name      : ViewModules_Init
 * Module    : misc
 * Signature : void ViewModules_Init(void)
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

void ViewModules_Init(void)
{
  SpriteParticleSystemDynCubeObj_OnEvent();
  SoundSysController_Init();
  SoundSysMicrophone_Init();
  SoundDefGroup_Init();
  SoundDefSound_Init();
  SoundDefGraph_Init();
  SoundDefTriggerOnce_Init();
  Screen_Init();
  ViewportQTask_Init();
  TerraDrawTask_Init();
  CameraControlTask_Init();
  FreeCamera_Init();
  DebugText_Init();
  FadeOutEnd_Init();
  GlowTask_Init();
  ParticleSystemDynCubeObj_Init();
  SpriteParticleSystemDynCubeObj_Init();
  FlashTask_Init();
  BandFilter_Init();
  return;
}
