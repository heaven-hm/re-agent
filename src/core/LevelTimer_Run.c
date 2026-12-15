/*
 * Project I.G.I. (2000) - decompiled function 0051BE10
 *
 * Name      : LevelTimer_Run
 * Module    : core
 * Signature : void LevelTimer_Run(int32_t parameter1)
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

void LevelTimer_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  long double floatValue5;
  uint8_t stackUnsignedValue_8;

  unsignedPointer4 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer4 != 0) && (unsignedPointer4 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer4;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer4[7] * 4))(unsignedPointer4);
      }
      unsignedPointer4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer4 != (uint32_t *)0x0);
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0x6c);
  if (characterValue2 != '\0') {
    floatValue5 = (long double)VarString_EvalReal(parameter1 + 0x6c,parameter1);
    stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue5);
    *(uint8_t *)(parameter1 + 0x60) = stackUnsignedValue_8;
  }
  characterValue2 = VarString_HasExpr(parameter1 + 0xbc);
  if ((characterValue2 != '\0') &&
     (floatValue5 = (long double)VarString_EvalReal(parameter1 + 0xbc,parameter1), floatValue5 != (long double)0.0)) {
    *(uint32_t *)(parameter1 + 100) = 0;
  }
  if (*(char *)(parameter1 + 0x60) != '\0') {
    *(int32_t *)(parameter1 + 100) = *(int32_t *)(parameter1 + 100) + 1;
  }
  return;
}
