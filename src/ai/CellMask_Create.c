/*
 * Project I.G.I. (2000) - decompiled function 004E53C0
 *
 * Name      : CellMask_Create
 * Module    : ai
 * Signature : int32_t CellMask_Create(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4, float parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int32_t CellMask_Create(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,double *parameter4, float parameter5)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;
  double localValue_44;
  double localValue_3c;
  uint32_t localValue_34;
  uint32_t localValue_30;
  double localValue_2c;
  double localValue_24;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t *localValue_14;
  uint32_t localValue_10;
  double *localValue_c;
  float localValue_8;

  unsignedValue5 = (int32_t)(parameter1 * parameter1 + ((int32_t)(parameter1 * parameter1) >> 0x1f & 7U)) >> 3;
  unsignedPointer2 = (uint32_t *)Mem_Alloc(unsignedValue5 + 0xf,4);
  unsignedPointer2[2] = parameter1;
  pointerValue3 = (int32_t *)(*(int32_t *)(globalData_00b019e4 + globalData_00b019e8 * 4) * globalData_00b019f0 + globalData_00b019e0);
  *(int32_t *)(globalData_00b019f4 + (int32_t)pointerValue3) = globalData_00b019e8;
  globalData_00b019e8 = globalData_00b019e8 + 1;
  *unsignedPointer2 = pointerValue3;
  *pointerValue3 = (int32_t)unsignedPointer2;
  integerValue1 = 0;
  if (parameter1 != 0) {
    for (; (parameter1 >> integerValue1 & 1) == 0; integerValue1 = integerValue1 + 1) {
    }
  }
  unsignedPointer2[1] = integerValue1;
  if (0 < (int32_t)unsignedValue5) {
    unsignedPointer6 = unsignedPointer2 + 3;
    for (unsignedValue4 = unsignedValue5 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint8_t *)unsignedPointer6 = 0;
      unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
    }
  }
  localValue_c = parameter4;
  localValue_44 = (double)((float)*parameter4 - parameter5);
  localValue_34 = 0;
  localValue_3c = (double)((float)parameter4[1] - parameter5);
  localValue_30 = 0xc1d00000;
  localValue_1c = 0;
  localValue_18 = 0x41d00000;
  localValue_10 = parameter1;
  localValue_2c = (double)(parameter5 + (float)*parameter4);
  localValue_8 = parameter5;
  localValue_24 = (double)(parameter5 + (float)parameter4[1]);
  localValue_14 = unsignedPointer2;
  DynCube_SendEventBox
            (parameter2,((uint32_t)(((uint64_t)((int3)((uint32_t)&localValue_2c >> 8)) << 8) | ((uint64_t)(globalData_00a5e408) & 0xFFULL))),&localValue_14,&localValue_44,
             &localValue_2c,0x20000000,parameter3);
  return (int32_t)unsignedPointer2;
}
