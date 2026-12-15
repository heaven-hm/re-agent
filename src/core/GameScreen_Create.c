/*
 * Project I.G.I. (2000) - decompiled function 00485220
 *
 * Name      : GameScreen_Create
 * Module    : core
 * Signature : void GameScreen_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void GameScreen_Create(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  if (globalData_005c8e00 == '\0') {
    stackUnsignedValue_10 = 0x3f800000;
    stackUnsignedValue_c = 0x3f800000;
    stackUnsignedValue_8 = 0;
    stackUnsignedValue_4 = 0;
  }
  else {
    stackUnsignedValue_10 = 0x3f333333;
    stackUnsignedValue_c = 0x3f333333;
    stackUnsignedValue_8 = 0x3e99999a;
    stackUnsignedValue_4 = 0x3e99999a;
  }
  integerValue1 = Game_Get(0,0,0,0,0x3f800000);
  unsignedValue2 = Game_GetWorld(integerValue1 + 0x60);
  unsignedValue2 = Viewport_New(parameter1,stackUnsignedValue_4,stackUnsignedValue_8,stackUnsignedValue_c,stackUnsignedValue_10,unsignedValue2);
  *(uint32_t *)(parameter1 + 0x24) = unsignedValue2;
  FadeOutEnd_OnEvent(unsignedValue2);
  unsignedValue3 = Game_GetWorld();
  TerraDrawTask_OnEvent(unsignedValue2,unsignedValue3);
  GlowTask_OnEvent(unsignedValue2);
  FadeOutEnd_Process(unsignedValue2);
  _globalData_005c8a20 = StatusScreen_New(parameter1);
  DebugText_New(parameter1,1);
  return;
}
