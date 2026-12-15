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
  uint32_t register0x00000010;
  int32_t iVal1;
  uint32_t * stackUPtr_44;
  int32_t stackI_40;
  uint32_t stackU_3c;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  stackU_3c = 4;
  stackI_40 = 0xedc;
  stackUPtr_44 = (uint32_t *)0x52cb40;
  iVal1 = Mem_Alloc();
  local_c = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x800 | 0x10000;
  stackI_40 = iVal1 + 0x50;
  stackU_3c = 0;
  stackUPtr_44 = &local_10;
  local_10 = 0x10;
  local_4 = 0x141;
  local_8 = 0x42;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110);
  stackUPtr_44 = (uint32_t *)0x3f800000;
  stackI_40 = 0;
  stackU_3c = 0;
  stackU_2c = 0;
  stackU_28 = 0;
  stackU_24 = 0x3f800000;
  SkyDome_SetColors(iVal1,&stackU_2c,(int32_t)register0x00000010 + -0x38,(int32_t)register0x00000010 + -0x38
                    ,&stackUPtr_44,&stackUPtr_44);
  SkyDome_SetAngle(iVal1,0x3ec90fdb);
  SkyDome_InitIndices(iVal1);
  SkyDome_Fill(iVal1);
  globalData_00a84568 = iVal1;
  return iVal1;
}
