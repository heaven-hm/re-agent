/*
 * Project I.G.I. (2000) - decompiled function 004F51D0
 *
 * Name      : CutScene_TaskUpdate
 * Module    : cutscene
 * Signature : void CutScene_TaskUpdate(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_TaskUpdate(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  int32_t stackIntegerValue_8;

  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer6;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x7c);
  if (characterValue2 != '\0') {
    floatValue7 = (long double)VarString_EvalReal(parameter1 + 0x7c,parameter1);
    igi_subpiece8((const void *)&(stackIntegerValue_8), 0) = (char)(int64_t)ROUND(floatValue7);
    *(char *)(parameter1 + 0x60) = (char)stackIntegerValue_8;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0xcc);
  if (characterValue2 != '\0') {
    floatValue7 = (long double)VarString_EvalReal(parameter1 + 0xcc,parameter1);
    igi_subpiece8((const void *)&(stackIntegerValue_8), 0) = (char)(int64_t)ROUND(floatValue7);
    if ((char)stackIntegerValue_8 != '\0') {
      *(uint32_t *)(parameter1 + 100) = 0;
      *(uint8_t *)(parameter1 + 0x61) = 0;
    }
  }
  if (*(char *)(parameter1 + 0x26d) == '\0') {
label_004f52a8:
    if (*(char *)(parameter1 + 0x60) != '\0') goto label_004f52ad;
    integerValue5 = Screen_GetFrame();
    if (*(int32_t *)(parameter1 + 0x270) != integerValue5) {
      if (*(int32_t *)(parameter1 + 0x260) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x260));
        *(uint32_t *)(parameter1 + 0x260) = 0;
      }
      if (*(int32_t *)(parameter1 + 0x25c) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x25c));
        *(uint32_t *)(parameter1 + 0x25c) = 0;
      }
      if (*(int32_t *)(parameter1 + 0x264) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x264));
        *(uint32_t *)(parameter1 + 0x264) = 0;
      }
      if (*(int32_t *)(parameter1 + 0x268) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x268));
        *(uint32_t *)(parameter1 + 0x268) = 0;
      }
    }
  }
  else {
    if (*(char *)(parameter1 + 0x60) == '\0') {
      unsignedValue4 = Screen_GetFrame();
      *(uint32_t *)(parameter1 + 0x270) = unsignedValue4;
      goto label_004f52a8;
    }
label_004f52ad:
    *(uint8_t *)(parameter1 + 0x26c) = 0;
    CutScene_Update(parameter1);
    characterValue2 = VarString_HasExpr(parameter1 + 0x11c);
    if (characterValue2 == '\0') {
      *(int32_t *)(parameter1 + 100) = *(int32_t *)(parameter1 + 100) + 1;
    }
    else {
      floatValue7 = (long double)VarString_EvalReal(parameter1 + 0x11c,parameter1);
      stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue7 * (long double)_globalData_00a76c54);
      stackIntegerValue_8 = *(int32_t *)(parameter1 + 100) + stackIntegerValue_8;
      *(int32_t *)(parameter1 + 100) = stackIntegerValue_8;
      if (stackIntegerValue_8 < 0) {
        *(uint32_t *)(parameter1 + 100) = 0;
      }
    }
  }
  if (*(char *)(parameter1 + 0x26d) == '\0') {
    if (*(char *)(parameter1 + 0x60) != '\0') {
      characterValue2 = VarString_HasExpr(parameter1 + 0x16c);
      if (characterValue2 != '\0') {
        VarString_EvalReal(parameter1 + 0x16c,parameter1);
      }
    }
    if (*(char *)(parameter1 + 0x26d) == '\0') goto label_004f53c1;
  }
  if (*(char *)(parameter1 + 0x60) != '\0') {
    *(uint8_t *)(parameter1 + 0x26d) = *(uint8_t *)(parameter1 + 0x60);
    return;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x1bc);
  if (characterValue2 == '\0') {
    *(uint8_t *)(parameter1 + 0x26d) = *(uint8_t *)(parameter1 + 0x60);
    return;
  }
  VarString_EvalReal(parameter1 + 0x1bc,parameter1);
label_004f53c1:
  *(uint8_t *)(parameter1 + 0x26d) = *(uint8_t *)(parameter1 + 0x60);
  return;
}
