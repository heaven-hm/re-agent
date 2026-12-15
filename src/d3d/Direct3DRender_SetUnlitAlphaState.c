/*
 * Project I.G.I. (2000) - decompiled function 0049DDF0
 *
 * Name      : Direct3DRender_SetUnlitAlphaState
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_SetUnlitAlphaState(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_SetUnlitAlphaState(void)
{
  int32_t entryOffset;
  uint32_t uintValue2;
  int32_t stackInt_8;

  stackInt_8 = (int32_t)(int64_t)ROUND(globalData_00b818ec * -255.0);
  entryOffset = stackInt_8 * 0x100;
  stackInt_8 = (int32_t)(int64_t)ROUND(globalData_00b818f0 * -255.0);
  entryOffset = entryOffset + stackInt_8;
  stackInt_8 = (int32_t)(int64_t)ROUND(globalData_00b818f4 * 255.0);
  uintValue2 = 0x22;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x22,stackInt_8 + entryOffset * -0x100);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x26,uintValue2);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x23,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x8c,3);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x2f,3);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1d,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x16,3);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x89,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x8d,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x1a,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xf,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,7,globalData_00bcad78);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xe,0);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x17,4);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x18,1);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x19,5);
  return 0;
}
