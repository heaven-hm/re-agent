/*
 * Project I.G.I. (2000) - decompiled function 00471120
 *
 * Name      : BinocularOverlay_Create
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_Create(int32_t arg1)
{
  uint32_t uVal1;
  uint16_t inCX;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t stackU_4;

  stackU_4 = (uint32_t)inCX;
  iVal3 = arg1 + 0x2b54;
  iVal2 = 0xc;
  do {
    VUMeter_Init(iVal3,0x1e,0x3ca3d70a);
    iVal3 = iVal3 + 0x14;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  iVal3 = ComputerRes_Get(0,0,&globalData_00567c74);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x20) = uVal1;
  iVal3 = ComputerRes_Get(0,0,&globalData_00567c74);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x34) = uVal1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_4))){(const void *)&(stackU_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402a8) << 16) | ((uint64_t)((uint16_t)stackU_4) & 0xFFFFULL))));
  iVal3 = ComputerRes_Get(0,0,(int32_t)&stackU_4 + 2);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x24) = uVal1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_4))){(const void *)&(stackU_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402a9) << 16) | ((uint64_t)((uint16_t)stackU_4) & 0xFFFFULL))));
  iVal3 = ComputerRes_Get(0,0,(int32_t)&stackU_4 + 2);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x28) = uVal1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_4))){(const void *)&(stackU_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402aa) << 16) | ((uint64_t)((uint16_t)stackU_4) & 0xFFFFULL))));
  iVal3 = ComputerRes_Get(0,0,(int32_t)&stackU_4 + 2);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x2c) = uVal1;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_4))){(const void *)&(stackU_4)}), 0, ((uint32_t)(((uint64_t)(globalData_005402ab) << 16) | ((uint64_t)((uint16_t)stackU_4) & 0xFFFFULL))));
  iVal3 = ComputerRes_Get(0,0,(int32_t)&stackU_4 + 2);
  uVal1 = Text_New(*(uint32_t *)(iVal3 + 0x10));
  *(uint32_t *)(arg1 + 0x60) = 0;
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0;
  *(uint32_t *)(arg1 + 0x30) = uVal1;
  *(uint32_t *)(arg1 + 100) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x80) = 0;
  *(uint32_t *)(arg1 + 0x84) = 0;
  Random_Init(arg1 + 0x138);
  BinocularOverlay_InitGrid(arg1 + 0x14c,0x18);
  *(uint32_t *)(arg1 + 0x148) = 0;
  *(uint32_t *)(arg1 + 0x144) = 0;
  uPtr4 = (uint32_t *)(arg1 + 0x2c44);
  for (iVal3 = 0x6e; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
  }
  return;
}
