/*
 * Project I.G.I. (2000) - decompiled function 0046C980
 *
 * Name      : GunPickup_New
 * Module    : weapon
 * Signature : int32_t GunPickup_New(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunPickup_New(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,uint32_t parameter4)
{
  bool byteValue1;
  float floatValue2;
  uint16_t extraOutputRegister;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  float localValue_b4;
  float localValue_b0;
  uint32_t localValue_ac;
  uint8_t stackArray_a8 [4];
  int32_t stackIntegerValue_a4;
  uint32_t stackArray_a0 [4];
  double stackDoubleValue_90;
  uint32_t stackArray_88 [4];
  double stackDoubleValue_78;
  uint8_t stackArray_70 [8];
  uint32_t stackArray_68 [20];
  int32_t stackIntegerValue_18;

  localValue_b4 = 0.0;
  localValue_b0 = 0.0;
  localValue_ac = 0;
  Qhash_Init(1);
  integerValue3 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),0);
  unsignedPointer7 = parameter2;
  unsignedPointer8 = (uint32_t *)(integerValue3 + 0xf0);
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  Game_DataSymbolLoad(integerValue3 + 0x130,&globalData_0053fde4,parameter4);
  unsignedValue4 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])(integerValue3,0);
  }
  Mat33_ToEulerAngles(parameter3,&localValue_b4,&localValue_b0,&localValue_ac);
  floatValue2 = localValue_b4;
  if ((localValue_b4 < -90.0) || (localValue_b4 = 0.0, 90.0 < floatValue2)) {
    localValue_b4 = 3.1415927;
  }
  byteValue1 = 0.0 <= localValue_b0;
  localValue_b0 = -1.5707964;
  if (byteValue1) {
    localValue_b0 = 1.5707964;
  }
  Mat33_FromEulerAngles(integerValue3 + 0x70,localValue_b4,localValue_b0,localValue_ac);
  unsignedPointer7 = parameter2;
  unsignedPointer8 = stackArray_a0;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  stackDoubleValue_90 = stackDoubleValue_90 + 2048.0;
  unsignedPointer7 = parameter2;
  unsignedPointer8 = stackArray_88;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  stackDoubleValue_78 = stackDoubleValue_78 - 204800.0;
  stackIntegerValue_a4 = integerValue3;
  unsignedValue5 = Game_GetEvent8(stackArray_a8,0xffffffff);
  unsignedValue5 = Game_GetWorld(stackArray_70,stackArray_a0,stackArray_88,1,unsignedValue5);
  Coll_Lines(unsignedValue5);
  integerValue6 = 6;
  if (stackIntegerValue_18 == 0) {
    unsignedPointer7 = (uint32_t *)(integerValue3 + 0x108);
    for (; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer7 = *parameter2;
      parameter2 = parameter2 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    }
    Qhash_Reset();
    return integerValue3;
  }
  unsignedPointer7 = stackArray_68;
  unsignedPointer8 = (uint32_t *)(integerValue3 + 0x108);
  for (; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  *(double *)(integerValue3 + 0x118) = *(double *)(integerValue3 + 0x118) + 409.6;
  Qhash_Reset();
  return integerValue3;
}
