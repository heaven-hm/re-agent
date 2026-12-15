/*
 * Project I.G.I. (2000) - decompiled function 004810A0
 *
 * Name      : Explosion_New
 * Module    : fx
 * Signature : int32_t Explosion_New(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,int32_t *parameter10,uint32_t parameter11,char *parameter12,int32_t *parameter13, uint32_t parameter14,uint32_t parameter15,float *parameter16,uint32_t parameter17, uint32_t parameter18,uint32_t parameter19,uint32_t parameter20)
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

int32_t Explosion_New(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,int32_t *parameter10,uint32_t parameter11,char *parameter12,int32_t *parameter13, uint32_t parameter14,uint32_t parameter15,float *parameter16,uint32_t parameter17, uint32_t parameter18,uint32_t parameter19,uint32_t parameter20)
{
  float *floatPointer1;
  char characterValue2;
  float floatValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  char *codePointer10;
  uint32_t *unsignedPointer11;
  char *codePointer12;
  long double floatValue13;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  int32_t *localValue_1c;
  uint32_t localValue_18;
  int32_t localValue_14;
  uint32_t localValue_10;
  uint32_t *stackUnsignedPointer_c;
  int32_t stackIntegerValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedValue4 = Script_FormatString(globalData_005c1154,0);
  integerValue5 = Object_Create(unsignedValue4);
  unsignedPointer9 = parameter1;
  unsignedPointer11 = (uint32_t *)(integerValue5 + 0x20);
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer11 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer11 = unsignedPointer11 + 1;
  }
  *(uint32_t *)(integerValue5 + 0x3c) = parameter3;
  *(uint32_t *)(integerValue5 + 0x38) = parameter2;
  *(uint32_t *)(integerValue5 + 0x40) = parameter3;
  *(uint32_t *)(integerValue5 + 0x50) = parameter4;
  *(uint32_t *)(integerValue5 + 0x58) = parameter6;
  floatPointer1 = (float *)(integerValue5 + 0x44);
  *(uint32_t *)(integerValue5 + 0x54) = parameter5;
  *floatPointer1 = *parameter16;
  *(float *)(integerValue5 + 0x48) = parameter16[1];
  *(float *)(integerValue5 + 0x4c) = parameter16[2];
  if (((*floatPointer1 != 0.0) || (*(float *)(integerValue5 + 0x48) != 0.0)) || (*(float *)(integerValue5 + 0x4c) != 0.0))
  {
    floatValue3 = 1.0 / SQRT(*(float *)(integerValue5 + 0x4c) * *(float *)(integerValue5 + 0x4c) +
                       *(float *)(integerValue5 + 0x48) * *(float *)(integerValue5 + 0x48) + *floatPointer1 * *floatPointer1);
    *floatPointer1 = *floatPointer1 * floatValue3;
    *(float *)(integerValue5 + 0x48) = *(float *)(integerValue5 + 0x48) * floatValue3;
    *(float *)(integerValue5 + 0x4c) = *(float *)(integerValue5 + 0x4c) * floatValue3;
  }
  *(uint32_t *)(integerValue5 + 0x5c) = parameter17;
  *(uint32_t *)(integerValue5 + 0x60) = parameter18;
  *(uint32_t *)(integerValue5 + 100) = parameter19;
  *(uint32_t *)(integerValue5 + 0x68) = parameter8;
  *(uint32_t *)(integerValue5 + 0x6c) = parameter9;
  if ((parameter10 != (int32_t *)0x0) && (*parameter10 != 0)) {
    unsignedValue6 = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*parameter10 + 0x1c)] != 0) {
      localValue_14 = globalData_005c1164 + 0x18;
      localValue_1c = parameter10;
      integerValue7 = *parameter10;
      localValue_18 = 0;
      localValue_10 = parameter7;
      unsignedValue6 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])
                (integerValue7,&localValue_1c);
    }
  }
  unsignedValue6 = 0xffffffff;
  do {
    codePointer10 = parameter12;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer10 = parameter12 + 1;
    characterValue2 = *parameter12;
    parameter12 = codePointer10;
  } while (characterValue2 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer10 = codePointer10 + -unsignedValue6;
  codePointer12 = (char *)(integerValue5 + 0x70);
  for (unsignedValue8 = unsignedValue6 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
    *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
    codePointer10 = codePointer10 + 4;
    codePointer12 = codePointer12 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer12 = *codePointer10;
    codePointer10 = codePointer10 + 1;
    codePointer12 = codePointer12 + 1;
  }
  unsignedValue4 = Game_GetRandom();
  floatValue13 = (long double)Random_Float(unsignedValue4);
  stackFloatValue_28 = (float)(floatValue13 * (long double)0.62831855);
  unsignedValue4 = Game_GetRandom();
  floatValue13 = (long double)Random_Float(unsignedValue4);
  stackFloatValue_24 = (float)(floatValue13 * (long double)0.62831855);
  unsignedValue4 = Game_GetRandom();
  floatValue13 = (long double)Random_Float(unsignedValue4);
  stackFloatValue_20 = (float)(floatValue13 * (long double)0.62831855);
  unsignedValue4 = SimpointObjContainer_New
                    (0x2d,parameter11,0,0x3f7ae148,0x3f19999a,0x4232674f,
                     *(float *)(integerValue5 + 0x54) * 0.00021972656,&stackFloatValue_28,0);
  *(uint32_t *)(integerValue5 + 0x80) = unsignedValue4;
  if (parameter13 == (int32_t *)0xffffffff) {
    *(uint32_t *)(integerValue5 + 0x84) = parameter20;
    return integerValue5;
  }
  localValue_1c = parameter13;
  localValue_14 = parameter14;
  localValue_18 = 1;
  stackUnsignedPointer_c = parameter1;
  localValue_10 = parameter15;
  stackUnsignedValue_4 = 0;
  stackIntegerValue_8 = integerValue5;
  AI_EventBroadcast(&localValue_1c);
  *(uint32_t *)(integerValue5 + 0x84) = parameter20;
  return integerValue5;
}
