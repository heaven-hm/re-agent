/*
 * Project I.G.I. (2000) - decompiled function 0043D280
 *
 * Name      : Elevator_Setup
 * Module    : world
 * Signature : void Elevator_Setup(int32_t parameter1)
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

void Elevator_Setup(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  float floatValue3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  bool byteValue6;
  int32_t integerValue7;
  char characterValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  uint32_t *unsignedPointer13;
  int32_t integerValue14;
  uint32_t *unsignedPointer15;
  uint32_t *unsignedPointer16;
  long double floatValue17;
  long double floatValue18;
  int32_t stackIntegerValue_20;
  int32_t stackIntegerValue_18;
  float stackFloatValue_14;
  int32_t stackIntegerValue_8;

  integerValue7 = parameter1;
  integerValue9 = Physics_CheckHullCollision(*(uint32_t *)(parameter1 + 0x180));
  floatValue3 = *(float *)(parameter1 + 0x184);
  stackIntegerValue_18 = 0;
  stackIntegerValue_20 = 0;
  parameter1 = 1;
  stackFloatValue_14 = 0.0;
  integerValue10 = Frames_GetUpdateCounter();
  if (*(int32_t *)(integerValue7 + 0x644) != integerValue10) {
    unsignedValue11 = Frames_GetUpdateCounter();
    unsignedPointer13 = *(uint32_t **)(integerValue7 + 8);
    *(uint32_t *)(integerValue7 + 0x644) = unsignedValue11;
    if ((*unsignedPointer13 != 0) && (unsignedPointer13 != (uint32_t *)0x0)) {
      do {
        pointerValue4 = (int32_t *)*unsignedPointer13;
        if (pointerValue4 == (int32_t *)0x0) {
          unsignedValue12 = 0;
        }
        else {
          unsignedValue12 = -(uint32_t)(*pointerValue4 != 0) & (uint32_t)pointerValue4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer13[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer13[7] * 4))(unsignedPointer13);
        }
        unsignedPointer13 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (unsignedPointer13 != (uint32_t *)0x0);
    }
    floatValue17 = (long double)Physics_ApplyImpulse
                                (*(uint32_t *)(integerValue7 + 0x180),*(uint32_t *)(integerValue7 + 0x19c));
    integerValue14 = 0;
    integerValue10 = integerValue7 + 0x1c4;
    do {
      characterValue8 = VarString_HasExpr(integerValue10);
      if (characterValue8 != '\0') {
        floatValue18 = (long double)VarString_EvalReal(integerValue10,integerValue7);
        igi_subpiece8((const void *)&(stackIntegerValue_8), 0) = (uint8_t)(int64_t)ROUND(floatValue18);
        *(uint8_t *)(integerValue14 + 0x1b0 + integerValue7) = (uint8_t)stackIntegerValue_8;
      }
      integerValue14 = integerValue14 + 1;
      integerValue10 = integerValue10 + 0x50;
    } while (integerValue14 < 10);
    characterValue8 = VarString_HasExpr(integerValue7 + 0x4e4);
    if (characterValue8 != '\0') {
      floatValue18 = (long double)VarString_EvalReal(integerValue7 + 0x4e4,integerValue7);
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue18);
      stackIntegerValue_18 = stackIntegerValue_8;
    }
    characterValue8 = VarString_HasExpr(integerValue7 + 0x534);
    if (characterValue8 != '\0') {
      floatValue18 = (long double)VarString_EvalReal(integerValue7 + 0x534,integerValue7);
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue18);
      stackIntegerValue_20 = stackIntegerValue_8;
    }
    characterValue8 = VarString_HasExpr(integerValue7 + 0x584);
    if (characterValue8 != '\0') {
      floatValue18 = (long double)VarString_EvalReal(integerValue7 + 0x584,integerValue7);
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue18);
      parameter1 = stackIntegerValue_8;
    }
    if ((stackIntegerValue_18 == 0) || (*(char *)(integerValue7 + 0x5d4) != '\0')) {
      if ((stackIntegerValue_20 == 0) || (*(char *)(integerValue7 + 0x5d5) != '\0')) {
        integerValue10 = 0;
        do {
          if (*(char *)(integerValue10 + 0x1b0 + integerValue7) != '\0') {
            *(int32_t *)(integerValue7 + 0x19c) = integerValue10;
          }
          integerValue10 = integerValue10 + 1;
        } while (integerValue10 < 10);
      }
      else if (0 < *(int32_t *)(integerValue7 + 0x19c)) {
        *(int32_t *)(integerValue7 + 0x19c) = *(int32_t *)(integerValue7 + 0x19c) + -1;
      }
    }
    else if (*(int32_t *)(integerValue7 + 0x19c) < integerValue9 + -1) {
      *(int32_t *)(integerValue7 + 0x19c) = *(int32_t *)(integerValue7 + 0x19c) + 1;
    }
    *(char *)(integerValue7 + 0x5d4) = (char)stackIntegerValue_18;
    unsignedPointer1 = (uint32_t *)(integerValue7 + 0x20);
    *(uint8_t *)(integerValue7 + 0x5d5) = (uint8_t)stackIntegerValue_20;
    unsignedPointer15 = unsignedPointer1;
    unsignedPointer16 = (uint32_t *)(integerValue7 + 0x108);
    for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *unsignedPointer16 = *unsignedPointer15;
      unsignedPointer15 = unsignedPointer15 + 1;
      unsignedPointer16 = unsignedPointer16 + 1;
    }
    unsignedPointer15 = (uint32_t *)(integerValue7 + 0x70);
    unsignedPointer16 = (uint32_t *)(integerValue7 + 0x148);
    for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *unsignedPointer16 = *unsignedPointer15;
      unsignedPointer15 = unsignedPointer15 + 1;
      unsignedPointer16 = unsignedPointer16 + 1;
    }
    if (parameter1 != 0) {
      Elevator_Move(integerValue7);
    }
    unsignedValue11 = *(uint32_t *)(integerValue7 + 0x1a0);
    unsignedValue5 = *(uint32_t *)(integerValue7 + 0x1a4);
    *(uint32_t *)(integerValue7 + 0x1a0) = 0;
    *(uint32_t *)(integerValue7 + 0x1a4) = 0;
    integerValue10 = 1;
    *(uint32_t *)(integerValue7 + 0x1a8) = unsignedValue11;
    *(uint32_t *)(integerValue7 + 0x1ac) = unsignedValue5;
    if (1 < integerValue9) {
      do {
        floatValue18 = (long double)Physics_ApplyImpulse(*(uint32_t *)(integerValue7 + 0x180),integerValue10);
        if ((long double)*(float *)(integerValue7 + 0x184) < floatValue18) {
          *(double *)(integerValue7 + 0x1a0) =
               (double)((long double)integerValue10 -
                       (floatValue18 - (long double)*(float *)(integerValue7 + 0x184)) / (floatValue18 - (long double)stackFloatValue_14)
                       );
          break;
        }
        stackFloatValue_14 = (float)floatValue18;
        integerValue10 = integerValue10 + 1;
      } while (integerValue10 < integerValue9);
    }
    if (integerValue10 == integerValue9) {
      *(double *)(integerValue7 + 0x1a0) = (double)(integerValue9 + -1);
    }
    floatValue18 = (long double)Physics_ApplyImpulse
                                (*(uint32_t *)(integerValue7 + 0x180),*(uint32_t *)(integerValue7 + 0x19c));
    floatValue2 = (float)floatValue18;
    byteValue6 = *(float *)(integerValue7 + 0x184) != floatValue2;
    *(bool *)(integerValue7 + 0x5d6) = byteValue6;
    integerValue9 = *(int32_t *)(integerValue7 + 0x63c);
    if (byteValue6) {
      if (integerValue9 == 0) {
        unsignedValue11 = Script_FormatString(integerValue7 + 0x619);
        integerValue9 = Sound_Play(unsignedValue11);
        *(int32_t *)(integerValue7 + 0x63c) = integerValue9;
        if (integerValue9 != 0) {
          Sound_SetPos(integerValue9,unsignedPointer1);
        }
      }
    }
    else if (integerValue9 != 0) {
      Sound_Stop(integerValue9);
      *(uint32_t *)(integerValue7 + 0x63c) = 0;
    }
    *(uint8_t *)(integerValue7 + 0x5d7) = 0;
    if ((floatValue3 == (float)floatValue17) && (floatValue3 != *(float *)(integerValue7 + 0x184))) {
      unsignedValue11 = Script_FormatString(integerValue7 + 0x5d9);
      integerValue9 = Sound_Play(unsignedValue11);
      *(uint8_t *)(integerValue7 + 0x5d7) = 1;
      if (integerValue9 != 0) {
        Sound_SetPos(integerValue9,unsignedPointer1);
      }
    }
    *(uint8_t *)(integerValue7 + 0x5d8) = 0;
    if ((*(float *)(integerValue7 + 0x184) == floatValue2) && (floatValue3 != *(float *)(integerValue7 + 0x184))) {
      unsignedValue11 = Script_FormatString(integerValue7 + 0x5f9);
      integerValue9 = Sound_Play(unsignedValue11);
      *(uint8_t *)(integerValue7 + 0x5d8) = 1;
      if (integerValue9 != 0) {
        Sound_SetPos(integerValue9,unsignedPointer1);
      }
    }
    if (((*(float *)(integerValue7 + 0x184) == floatValue2) && (*(char *)(integerValue7 + 0x5d6) == '\0')) &&
       (parameter1 == *(char *)(integerValue7 + 0x640))) {
      *(uint8_t *)(integerValue7 + 0x640) = (uint8_t)parameter1;
      *(int32_t *)(integerValue7 + 0x1bc) = *(int32_t *)(integerValue7 + 0x1bc) + 1;
      return;
    }
    *(uint32_t *)(integerValue7 + 0x1bc) = 0;
    *(uint8_t *)(integerValue7 + 0x640) = (uint8_t)parameter1;
  }
  return;
}
