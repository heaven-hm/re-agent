/*
 * Project I.G.I. (2000) - decompiled function 00428390
 *
 * Name      : Missile_Run
 * Module    : vehicle
 * Signature : void Missile_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_Run(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  char *codePointer8;
  uint32_t *unsignedPointer9;
  uint32_t *unsignedPointer10;
  uint32_t stackUnsignedValue_98;
  uint32_t stackUnsignedValue_94;
  uint8_t stackArray_90 [4];
  int32_t stackIntegerValue_8c;
  uint32_t stackArray_88 [6];
  uint8_t stackArray_70 [88];
  int32_t stackIntegerValue_18;

  integerValue4 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  if ((*(int32_t **)(parameter1 + 0x860) != (int32_t *)0x0) &&
     (integerValue1 = **(int32_t **)(parameter1 + 0x860), integerValue1 != 0)) {
    unsignedPointer9 = (uint32_t *)(integerValue1 + 0x20);
    unsignedPointer10 = (uint32_t *)(parameter1 + 0x828);
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer10 = *unsignedPointer9;
      unsignedPointer9 = unsignedPointer9 + 1;
      unsignedPointer10 = unsignedPointer10 + 1;
    }
  }
  integerValue1 = *(int32_t *)(integerValue4 + 0x11c);
  if (integerValue1 == 0) {
    Missile_SteerNone(parameter1,parameter1 + 0x828);
  }
  else if (integerValue1 == 1) {
    Missile_SteerHind(parameter1);
  }
  else if (integerValue1 == 2) {
    Missile_SteerBallistic(parameter1,parameter1 + 0x828);
  }
  else if (integerValue1 == 3) {
    Missile_SteerAntitank(parameter1,parameter1 + 0x828);
  }
  else if (integerValue1 == 4) {
    Missile_SteerKeyboard(parameter1);
  }
  if ((*(float *)(parameter1 + 0x864) != 0.0) && (*(int32_t *)(integerValue4 + 0x118) != 0)) {
    Missile_EmitSmoke(parameter1);
  }
  Missile_Move(parameter1);
  Missile_UpdateSound(parameter1);
  VehicleChild_Dispatch(parameter1);
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  if (*(int32_t *)(parameter1 + 0x1b8) == 0) {
    if ((*(uint8_t *)(globalData_00bc2360 + 0x68) & 0x1f) == 0) {
      unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer10 = stackArray_88;
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *unsignedPointer10 = *unsignedPointer9;
        unsignedPointer9 = unsignedPointer9 + 1;
        unsignedPointer10 = unsignedPointer10 + 1;
      }
      stackIntegerValue_8c = parameter1;
      stackUnsignedValue_98 = 0;
      stackUnsignedValue_94 = 0xc14f4000;
      unsignedValue5 = Game_GetWorld(stackArray_70,stackArray_88,1,&stackUnsignedValue_98,0xc,stackArray_90,0xffffffff);
      Coll_DropPoints(unsignedValue5);
      if (stackIntegerValue_18 == 0) {
        QTask_FindType(parameter1);
      }
    }
    return;
  }
  integerValue4 = 0;
  codePointer8 = (char *)(parameter1 + 0x1d6);
  do {
    if (*codePointer8 != '\0') break;
    integerValue4 = integerValue4 + 1;
    codePointer8 = codePointer8 + 0x38;
  } while (integerValue4 < 0x16);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer10 = stackArray_88;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer10 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  stackIntegerValue_8c = parameter1;
  stackUnsignedValue_98 = 0;
  stackUnsignedValue_94 = 0xc0c80000;
  unsignedValue5 = Game_GetWorld(stackArray_70,stackArray_88,1,&stackUnsignedValue_98,0xc,stackArray_90,0xffffffff);
  Coll_DropPoints(unsignedValue5);
  FX_SmokeEmit(stackArray_88,1,1,0x40a00000,0x46200000,0x45e00000,0x45c00000,10,5,stackArray_70,
               string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,
               *(uint32_t *)(parameter1 + 0x894));
  QTask_FindType(parameter1);
  return;
}
