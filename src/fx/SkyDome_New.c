/*
 * Project I.G.I. (2000) - decompiled function 0052CB30
 *
 * Name      : SkyDome_New
 * Module    : fx
 * Signature : SkyDome * SkyDome_New(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

SkyDome * SkyDome_New(void)
{
  uint32_t register0x00000010;
  int32_t alloc;
  uint32_t * stackUintPtr_44;
  int32_t stackInt_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  stackUint_3c = 4;
  stackInt_40 = 0xedc;
  stackUintPtr_44 = (uint32_t *)0x52cb40;
  alloc = Mem_Alloc();
  localVar_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  stackInt_40 = alloc + 0x50;
  stackUint_3c = 0;
  stackUintPtr_44 = &localVar_10;
  localVar_10 = 0x10;
  localVar_4 = 0x141;
  localVar_8 = 0x42;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x14))(globalData_005ca110);
  stackUintPtr_44 = (uint32_t *)0x3f800000;
  stackInt_40 = 0;
  stackUint_3c = 0;
  stackUint_2c = 0;
  stackUint_28 = 0;
  stackUint_24 = 0x3f800000;
  SkyDome_SetColors((SkyDome *)(uintptr_t)(alloc), (const float *)(uintptr_t)(&stackUint_2c), (const float *)(uintptr_t)((int32_t)register0x00000010 + -0x38), (const float *)(uintptr_t)((int32_t)register0x00000010 + -0x38), (const float *)(uintptr_t)(&stackUintPtr_44), (const float *)(uintptr_t)(&stackUintPtr_44));
  SkyDome_SetAngle((SkyDome *)(uintptr_t)(alloc), (float)(0x3ec90fdb));
  SkyDome_InitIndices((SkyDome *)(uintptr_t)(alloc));
  SkyDome_Fill((SkyDome *)(uintptr_t)(alloc));
  globalData_00a84568 = alloc;
  return (SkyDome *)igi_guest_ptr((uint32_t)(alloc));

}
