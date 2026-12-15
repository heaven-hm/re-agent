/*
 * Project I.G.I. (2000) - decompiled function 00473510
 *
 * Name      : M16A2_Use
 * Module    : core
 * Signature : void M16A2_Use(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Use(int32_t parameter1,int32_t parameter2)
{
  float *floatPointer1;
  float floatValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  float stackFloatValue_34;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  uint8_t stackArray_28 [40];

  floatPointer1 = *(float **)(*(int32_t *)(parameter1 + 0x128) + 0x6e4);
  unsignedValue3 = Human_GetEvent0();
  unsignedValue4 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  if (*(int32_t *)(parameter2 + 0x18) != 0) {
    WeaponType_SetCategory(stackArray_28,(float *)(parameter1 + 0x168));
    floatValue2 = *floatPointer1 * 4.096e+06;
    stackFloatValue_34 = floatValue2 * *(float *)(parameter1 + 0x168) * 9.259259e-06;
    stackFloatValue_30 = floatValue2 * *(float *)(parameter1 + 0x16c) * 9.259259e-06;
    stackFloatValue_2c = floatValue2 * *(float *)(parameter1 + 0x170) * 9.259259e-06;
    unsignedValue5 = Script_FormatString(string_m203_launch_1_00540454);
    integerValue6 = Sound_Play(unsignedValue5);
    if (integerValue6 != 0) {
      Sound_SetPos(integerValue6,parameter1 + 0x150);
    }
    unsignedValue5 = Script_FormatString(parameter1,*(uint32_t *)(parameter1 + 0x14),parameter1 + 0x150,stackArray_28,
                                &stackFloatValue_34,floatPointer1 + 3,floatPointer1[1],floatPointer1[2]);
    M203_New(unsignedValue5);
  }
  return;
}
