/*
 * Project I.G.I. (2000) - decompiled function 00485220
 *
 * Name      : GameScreen_Create
 * Module    : core
 * Signature : uint32_t GameScreen_Create(int32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t GameScreen_Create(int32_t text)
{
  int32_t get;
  uint32_t world;
  uint32_t world2;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  if (globalData_005c8e00 == '\0') {
    stackUint_10 = 0x3f800000;
    stackUint_c = 0x3f800000;
    stackUint_8 = 0;
    stackUint_4 = 0;
  }
  else {
    stackUint_10 = 0x3f333333;
    stackUint_c = 0x3f333333;
    stackUint_8 = 0x3e99999a;
    stackUint_4 = 0x3e99999a;
  }
  get = Game_Get(0,0,0,0,0x3f800000);
  world = Game_GetWorld(get + 0x60);
  world = Viewport_New(text,stackUint_4,stackUint_8,stackUint_c,stackUint_10,world);
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x24)))) = world;
  FadeOutStart_New(world);
  world2 = Game_GetWorld();
  TerraDrawTask_New(world,world2);
  GlowTask_New(world);
  FadeOutEnd_New(world);
  _globalData_005c8a20 = StatusScreen_New(text);
  DebugText_New(text,1);
  return 0;
}
