/*
 * Project I.G.I. (2000) - decompiled function 0052CB30
 *
 * Name      : SkyDome_New
 * Module    : fx
 * Signature : int32_t SkyDome_New(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t SkyDome_New(void)
{
  int32_t integerValue1;
  uint32_t *stackUnsignedPointer_44;
  int32_t stackIntegerValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  stackUnsignedValue_3c = 4;
  stackIntegerValue_40 = 0xedc;
  stackUnsignedPointer_44 = (uint32_t *)0x52cb40;
  integerValue1 = Mem_Alloc();
  localValue_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  stackIntegerValue_40 = integerValue1 + 0x50;
  stackUnsignedValue_3c = 0;
  stackUnsignedPointer_44 = &localValue_10;
  localValue_10 = 0x10;
  localValue_4 = 0x141;
  localValue_8 = 0x42;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110);
  stackUnsignedPointer_44 = (uint32_t *)0x3f800000;
  stackIntegerValue_40 = 0;
  stackUnsignedValue_3c = 0;
  stackUnsignedValue_2c = 0;
  stackUnsignedValue_28 = 0;
  stackUnsignedValue_24 = 0x3f800000;
  SkyDome_SetColors(integerValue1,&stackUnsignedValue_2c,(int32_t)register0x00000010 + -0x38,(int32_t)register0x00000010 + -0x38
                    ,&stackUnsignedPointer_44,&stackUnsignedPointer_44);
  SkyDome_SetAngle(integerValue1,0x3ec90fdb);
  SkyDome_InitIndices(integerValue1);
  Light_ComputeDirectional(integerValue1);
  globalData_00a84568 = integerValue1;
  return integerValue1;
}
