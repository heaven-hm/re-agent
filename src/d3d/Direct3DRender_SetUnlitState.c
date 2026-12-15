/*
 * Project I.G.I. (2000) - decompiled function 0049D810
 *
 * Name      : Direct3DRender_SetUnlitState
 * Module    : d3d
 * Signature : void Direct3DRender_SetUnlitState(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_SetUnlitState(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t stackIntegerValue_8;

  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(globalData_00b818ec * -255.0);
  integerValue1 = stackIntegerValue_8 * 0x100;
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(globalData_00b818f0 * -255.0);
  integerValue1 = integerValue1 + stackIntegerValue_8;
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND(globalData_00b818f4 * 255.0);
  unsignedValue2 = 0x22;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x22,stackIntegerValue_8 + integerValue1 * -0x100);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x26,unsignedValue2);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x23,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8c,3);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x2f,3);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1d,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x16,3);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x89,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x8d,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xf,0);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,1);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,4);
  return;
}
