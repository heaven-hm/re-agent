/*
 * Project I.G.I. (2000) - decompiled function 00447830
 *
 * Name      : Door_ParamsChanged
 * Module    : world
 * Signature : void Door_ParamsChanged(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_ParamsChanged(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  int32_t *pointerValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  char acStack_100 [128];
  uint8_t stackArray_80 [128];

  codePointer8 = (char *)(parameter1 + 0x148);
  integerValue4 = VirModel_Find(codePointer8);
  if (((integerValue4 == 0) && (codePointer8 != (char *)0x0)) && (*(char *)(parameter1 + 0x149) != '*')) {
    Game_DataSymbolLoad(stackArray_80,string_Model_s_not_available_0053bcac,codePointer8);
    unsignedValue6 = 0xffffffff;
    do {
      codePointer11 = codePointer8;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer11 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer11;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer8 = codePointer11 + -unsignedValue6;
    codePointer11 = acStack_100;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
    Game_DataSymbolLoad(parameter1 + 0x148,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel(parameter1,integerValue4);
  Door_Place(parameter1);
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x110);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer12 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  if ((parameter2 != (char *)0x0) && (*parameter2 != '\0')) {
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer12 = (uint32_t *)(parameter1 + 0x2c8);
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer12 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x110);
    unsignedPointer12 = (uint32_t *)(parameter1 + 0x29c);
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer12 = *unsignedPointer10;
      unsignedPointer10 = unsignedPointer10 + 1;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
  }
  VarString_Bind(parameter1 + 0x1a0,parameter1);
  VarString_Bind(parameter1 + 0x1f0,parameter1);
  VarString_Bind(parameter1 + 0x240,parameter1);
  *(uint8_t *)(parameter1 + 0x19a) = 1;
  *(uint8_t *)(parameter1 + 0x19c) = 1;
  *(uint8_t *)(parameter1 + 0x199) = 0;
  *(uint8_t *)(parameter1 + 0x290) = 0;
  *(uint8_t *)(parameter1 + 0x19b) = 0;
  floatValue3 = SQRT(*(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x10c) +
               *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x108));
  if (floatValue3 < 0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(parameter1 + 0x194) = floatValue3;
  Door_UpdateLocal(parameter1);
  if (*(int32_t *)(parameter1 + 0x2e0) != 0) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x2e0));
    *(uint32_t *)(parameter1 + 0x2e0) = 0;
  }
  if (*(int32_t *)(parameter1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0xe8));
  }
  unsignedValue5 = MagicObjContainer_New(0,parameter1);
  *(uint32_t *)(parameter1 + 0xe8) = unsignedValue5;
  RigidDynCubeObj_CreateMagicObjs(unsignedValue5,parameter1,parameter1);
  unsignedPointer9 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer9 != 0) && (unsignedPointer9 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer9;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue6 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue6 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer9[7]])(unsignedPointer9,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer9 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer9 != (uint32_t *)0x0);
  }
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x2c8);
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer12 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  unsignedPointer10 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x29c);
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer12 = *unsignedPointer10;
    unsignedPointer10 = unsignedPointer10 + 1;
    unsignedPointer12 = unsignedPointer12 + 1;
  }
  return;
}
