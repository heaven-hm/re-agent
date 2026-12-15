/*
 * Project I.G.I. (2000) - decompiled function 004755A0
 *
 * Name      : ProxMine_Use
 * Module    : proxmine
 * Signature : void ProxMine_Use(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Use(int32_t parameter1,char *parameter2)
{
  float *floatPointer1;
  float *floatPointer2;
  float *floatPointer3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  bool byteValue7;
  bool byteValue8;
  bool byteValue9;
  char characterValue10;
  int16_t shortValue11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer14;
  uint32_t *unsignedPointer15;
  double *doublePointer16;
  float stackFloatValue_e8;
  int32_t stackIntegerValue_e4;
  uint32_t stackUnsignedValue_e0;
  uint32_t stackUnsignedValue_dc;
  uint32_t stackUnsignedValue_d8;
  int32_t stackIntegerValue_d4;
  int64_t lStack_d0;
  int32_t aiStack_c8 [2];
  uint8_t stackArray_c0 [48];
  float stackFloatValue_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  int32_t stackIntegerValue_70;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  uint8_t stackArray_28 [40];

  stackIntegerValue_d4 = *(int32_t *)(parameter1 + 0x128);
  lStack_d0 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_d0), 4)) << 32) | ((uint64_t)(*(uint32_t *)(stackIntegerValue_d4 + 0x6e4)) & 0xFFFFFFFFULL)));
  if (*(uint32_t **)(parameter2 + 4) != (uint32_t *)0x0) {
    unsignedPointer14 = *(uint32_t **)(parameter2 + 4);
    unsignedPointer15 = (uint32_t *)(parameter1 + 0x150);
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer15 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      unsignedPointer15 = unsignedPointer15 + 1;
    }
  }
  if (*(int32_t *)(parameter2 + 8) == 0) {
    *(uint32_t *)(parameter1 + 0x168) = *(uint32_t *)(parameter1 + 0x74);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(parameter1 + 0x80);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(parameter1 + 0x8c);
  }
  else {
    *(uint32_t *)(parameter1 + 0x168) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 4);
    *(uint32_t *)(parameter1 + 0x16c) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x10);
    *(uint32_t *)(parameter1 + 0x170) = *(uint32_t *)(*(int32_t *)(parameter2 + 8) + 0x1c);
  }
  if ((*parameter2 == '\0') || (*(char *)(parameter1 + 0x134) != '\0')) goto label_004758dd;
  floatValue6 = *(float *)(stackIntegerValue_d4 + 0x650) * 4096.0;
  floatValue4 = *(float *)(parameter1 + 0x16c);
  floatValue5 = *(float *)(parameter1 + 0x170);
  stackFloatValue_e8 = floatValue6 * *(float *)(parameter1 + 0x168);
  stackUnsignedValue_e0 = *(uint32_t *)(parameter1 + 0x14);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x150);
  doublePointer16 = &stackDoubleValue_58;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer16 = *unsignedPointer14;
    unsignedPointer14 = unsignedPointer14 + 1;
    doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
  }
  stackDoubleValue_40 = (double)(stackFloatValue_e8 + (float)stackDoubleValue_58);
  stackIntegerValue_e4 = parameter1;
  stackUnsignedValue_dc = 0;
  stackUnsignedValue_d8 = 0x3f800000;
  stackDoubleValue_38 = (double)(floatValue6 * floatValue4 + (float)stackDoubleValue_50);
  stackDoubleValue_30 = (double)(floatValue6 * floatValue5 + (float)stackDoubleValue_48);
  unsignedValue12 = Game_GetEvent7(&stackFloatValue_e8,0xffffffff);
  unsignedValue12 = Game_GetWorld(aiStack_c8,&stackDoubleValue_58,&stackDoubleValue_40,1,unsignedValue12);
  Coll_Lines(unsignedValue12);
  if (stackIntegerValue_70 == 0) goto label_004758dd;
  if (aiStack_c8[0] == 0) {
label_00475751:
    byteValue7 = false;
  }
  else {
    unsignedValue12 = Human_GetType();
    characterValue10 = TaskType_IsDerivedFrom
                       (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL))),unsignedValue12);
    if (characterValue10 == '\0') goto label_00475751;
    byteValue7 = true;
  }
  if ((aiStack_c8[0] == 0) || (*(int32_t *)(aiStack_c8[0] + 0x14) == 0)) {
label_00475787:
    byteValue8 = false;
  }
  else {
    unsignedValue12 = Human_GetType();
    characterValue10 = TaskType_IsDerivedFrom
                       (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(aiStack_c8[0] + 0x14) + 0x1c)) & 0xFFFFULL))),unsignedValue12);
    if (characterValue10 == '\0') goto label_00475787;
    byteValue8 = true;
  }
  if (aiStack_c8[0] == 0) {
label_004757d1:
    byteValue9 = false;
  }
  else {
    shortValue11 = Glass_GetType();
    if (*(int16_t *)(aiStack_c8[0] + 0x1c) != shortValue11) {
      shortValue11 = Door_GetType();
      if (*(int16_t *)(aiStack_c8[0] + 0x1c) != shortValue11) {
        unsignedValue12 = Vehicle_GetType();
        characterValue10 = TaskType_IsDerivedFrom
                           (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(aiStack_c8[0] + 0x1c)) & 0xFFFFULL))),unsignedValue12);
        if (characterValue10 == '\0') goto label_004757d1;
      }
    }
    byteValue9 = true;
  }
  if (((!byteValue7) && (!byteValue8)) && (!byteValue9)) {
    if (((stackFloatValue_90 != 0.0) || (stackFloatValue_8c != 0.0)) || (stackFloatValue_88 != 0.0)) {
      floatValue4 = 1.0 / SQRT(stackFloatValue_88 * stackFloatValue_88 + stackFloatValue_8c * stackFloatValue_8c + stackFloatValue_90 * stackFloatValue_90);
      stackFloatValue_90 = stackFloatValue_90 * floatValue4;
      stackFloatValue_8c = stackFloatValue_8c * floatValue4;
      stackFloatValue_88 = stackFloatValue_88 * floatValue4;
    }
    WeaponType_SetCategory(stackArray_28,&stackFloatValue_90);
    floatPointer1 = (float *)lStack_d0 + 3;
    floatPointer2 = (float *)lStack_d0 + 2;
    floatPointer3 = (float *)lStack_d0 + 1;
    lStack_d0 = (int64_t)ROUND(*(float *)lStack_d0 * 30.0);
    unsignedValue12 = Script_FormatString(stackArray_c0,stackArray_28,stackIntegerValue_d4 + 0x61c,(float *)lStack_d0,*floatPointer3,
                                 *floatPointer2,*floatPointer1,parameter2[0x18]);
    Mine_ProximityCreate(unsignedValue12);
    if (0 < *(int32_t *)(parameter1 + 0x144)) {
      *(int32_t *)(parameter1 + 0x144) = *(int32_t *)(parameter1 + 0x144) + -1;
    }
    parameter2[1] = '\x01';
  }
label_004758dd:
  *(char *)(parameter1 + 0x134) = *parameter2;
  return;
}
