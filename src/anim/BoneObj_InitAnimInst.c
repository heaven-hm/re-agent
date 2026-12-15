/*
 * Project I.G.I. (2000) - decompiled function 004D4F60
 *
 * Name      : BoneObj_InitAnimInst
 * Module    : anim
 * Signature : void BoneObj_InitAnimInst (uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, uint32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_InitAnimInst (uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, uint32_t parameter6)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  integerValue4 = parameter4 * 0x28;
  if (*(int32_t *)(&globalData_00a53910 + integerValue4) == 0) {
    parameter1[0xc] = 0;
  }
  else {
    integerValue5 = *(int32_t *)(*(int32_t *)(&globalData_00a538fc + integerValue4) + *(int32_t *)(&globalData_00a53900 + integerValue4) * 4) *
            *(int32_t *)(&globalData_00a53908 + integerValue4) + *(int32_t *)(&globalData_00a538f8 + integerValue4);
    *(int32_t *)(*(int32_t *)(&globalData_00a5390c + integerValue4) + integerValue5) = *(int32_t *)(&globalData_00a53900 + integerValue4);
    *(int32_t *)(&globalData_00a53900 + integerValue4) = *(int32_t *)(&globalData_00a53900 + integerValue4) + 1;
    parameter1[0xc] = integerValue5;
    *(int32_t *)(integerValue5 + 0xc) = integerValue5 + 0x10;
    *(int32_t *)parameter1[0xc] = parameter4;
    *(uint32_t *)(parameter1[0xc] + 4) = 0;
    *(uint32_t *)(parameter1[0xc] + 8) = 0;
    integerValue4 = (&globalData_00a542f0)[parameter4 * 3];
    integerValue5 = 0;
    if (0 < integerValue4) {
      do {
        integerValue5 = integerValue5 + 1;
        *(uint32_t *)(*(int32_t *)(parameter1[0xc] + 0xc) + -4 + integerValue5 * 4) = 0;
      } while (integerValue5 < integerValue4);
    }
  }
  *parameter1 = parameter5;
  parameter1[1] = parameter6;
  parameter1[3] = parameter2;
  parameter1[7] = 0;
  parameter1[8] = 0;
  parameter1[9] = 0;
  parameter1[2] = parameter3;
  pointerValue2 = (int32_t *)parameter2[2];
  if ((parameter3 & 2) == 0) {
    unsignedPointer1 = (uint32_t *)pointerValue2[1];
    parameter1[4] = *unsignedPointer1;
    parameter1[5] = unsignedPointer1[1];
    parameter1[6] = unsignedPointer1[2];
    floatValue3 = globalData_00a54658;
    parameter1[0xb] = 0;
    parameter1[10] = floatValue3;
    return;
  }
  unsignedPointer1 = (uint32_t *)(pointerValue2[1] + -0x28 + *pointerValue2 * 0x28);
  parameter1[4] = *unsignedPointer1;
  parameter1[5] = unsignedPointer1[1];
  parameter1[6] = unsignedPointer1[2];
  parameter1[10] = -globalData_00a54658;
  parameter1[0xb] = *parameter2;
  return;
}
