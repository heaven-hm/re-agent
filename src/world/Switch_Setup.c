/*
 * Project I.G.I. (2000) - decompiled function 004450F0
 *
 * Name      : Switch_Setup
 * Module    : world
 * Signature : void Switch_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_Setup(int32_t parameter1)
{
  uint8_t unsignedValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;
  long double floatValue8;
  uint8_t stackUnsignedValue_8;

  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  characterValue3 = VarString_HasExpr(parameter1 + 0x1d0);
  if (characterValue3 != '\0') {
    floatValue8 = (long double)VarString_EvalReal(parameter1 + 0x1d0,parameter1);
    stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue8);
    *(uint8_t *)(parameter1 + 0x1c0) = stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter1 + 0x1c8) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    unsignedValue1 = *(uint8_t *)(parameter1 + 0x1c4);
    *(uint8_t *)(parameter1 + 0x1c4) = 0;
    *(uint8_t *)(parameter1 + 0x1c5) = unsignedValue1;
  }
  if (((*(char *)(parameter1 + 0x1c0) != *(char *)(parameter1 + 0x1c1)) ||
      (*(char *)(parameter1 + 0x1c4) != *(char *)(parameter1 + 0x1c5))) ||
     (*(char *)(parameter1 + 0x1c2) != *(char *)(parameter1 + 0x1c3))) {
    if (*(char *)(parameter1 + 0x1c2) == '\0') {
      if (*(char *)(parameter1 + 0x1c0) == '\0') {
        integerValue5 = (*(char *)(parameter1 + 0x1c4) != '\0') + 2;
      }
      else if (*(char *)(parameter1 + 0x1c4) == '\0') {
        integerValue5 = Sound_Play(parameter1,string_switch_0053c6ec);
        if (integerValue5 != 0) {
          Sound_SetPos(integerValue5,parameter1 + 0x20);
        }
        integerValue5 = 0;
      }
      else {
        integerValue5 = 1;
      }
    }
    else {
      integerValue5 = 4;
    }
    unsignedValue6 = DynObj_Missing((integerValue5 + 0x17) * 0x10 + parameter1);
    RigidDynCubeObj_SetModel(parameter1,unsignedValue6);
    *(uint8_t *)(parameter1 + 0x1c1) = *(uint8_t *)(parameter1 + 0x1c0);
    *(uint8_t *)(parameter1 + 0x1c3) = *(uint8_t *)(parameter1 + 0x1c2);
  }
  return;
}
