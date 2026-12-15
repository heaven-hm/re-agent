/*
 * Project I.G.I. (2000) - decompiled function 00481970
 *
 * Name      : ExplodeObject_RunHandler
 * Module    : fx
 * Signature : void ExplodeObject_RunHandler(int32_t parameter1)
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

void ExplodeObject_RunHandler(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  uint8_t stackUnsignedValue_8;

  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer5;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  if (*(char *)(parameter1 + 400) == '\0') {
    characterValue2 = VarString_HasExpr(parameter1 + 0x194);
    if (characterValue2 != '\0') {
      floatValue6 = (long double)VarString_EvalReal(parameter1 + 0x194,parameter1);
      stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue6);
      *(uint8_t *)(parameter1 + 0x1e4) = stackUnsignedValue_8;
    }
    if ((*(char *)(parameter1 + 0x1e4) != '\0') || (*(int32_t *)(parameter1 + 500) == 0)) {
      ExplodeObject_Explode(parameter1);
      integerValue4 = DynObj_Missing(parameter1 + 0x180);
      if (integerValue4 == 0) {
        return;
      }
    }
    if (0 < *(int32_t *)(parameter1 + 500)) {
      *(int32_t *)(parameter1 + 500) = *(int32_t *)(parameter1 + 500) + -1;
    }
  }
  return;
}
