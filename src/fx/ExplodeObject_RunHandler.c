/*
 * Project I.G.I. (2000) - decompiled function 00481970
 *
 * Name      : ExplodeObject_RunHandler
 * Module    : fx
 * Signature : void ExplodeObject_RunHandler(ExplodeObject * explodeObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_RunHandler(ExplodeObject * explodeObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  int32_t * ptrVal1;
  char expr;
  uint32_t uintValue3;
  int32_t find;
  uint32_t * uintPtr5;
  long double floatValue6;
  uint8_t stackUint_8;

  uintPtr5 = *(uint32_t **)(object + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  if (*(char *)(object + 400) == '\0') {
    expr = VarString_HasExpr((VarString *)(uintptr_t)(object + 0x194));
    if (expr != '\0') {
      floatValue6 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(object + 0x194), (Task *)(uintptr_t)(object));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue6);
      *(uint8_t *)(uintptr_t)(int64_t)((object + 0x1e4)) = stackUint_8;
    }
    if ((*(char *)(uintptr_t)(int64_t)((object + 0x1e4)) != '\0') || (*(int32_t *)(object + 500) == 0)) {
      ExplodeObject_Explode((ExplodeObject *)(uintptr_t)(object));
      find = VirModel_Find((const char *)(uintptr_t)(object + 0x180));
      if (find == 0) {
        return;
      }
    }
    if (0 < *(int32_t *)(object + 500)) {
      *(int32_t *)(object + 500) = *(int32_t *)(object + 500) + -1;
    }
  }
  return;

}
