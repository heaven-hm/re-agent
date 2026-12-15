/*
 * Project I.G.I. (2000) - decompiled function 00487EE0
 *
 * Name      : GuardGenerator_Run
 * Module    : ai
 * Signature : uint32_t GuardGenerator_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardGenerator_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  long double fVal5;
  uint8_t stackU_8;

  cVal2 = VarString_HasExpr(arg1 + 0x20);
  if (cVal2 != '\0') {
    fVal5 = (long double)VarString_EvalReal(arg1 + 0x20,arg1);
    stackU_8 = (uint8_t)(int64_t)ROUND(fVal5);
    *(uint8_t *)(arg1 + 0x70) = stackU_8;
  }
  if (*(char *)(arg1 + 0x70) == '\0') {
    if ((**(int32_t **)(arg1 + 8) == 0) || (*(int32_t **)(arg1 + 8) == (int32_t *)0x0)) {
      *(uint8_t *)(arg1 + 0x72) = 0;
    }
  }
  else if (*(int32_t *)(arg1 + 0x74) < *(int32_t *)(arg1 + 0x78)) {
    ptrVal1 = *(int32_t **)(arg1 + 8);
    if ((*ptrVal1 == 0) || (ptrVal1 == (int32_t *)0x0)) {
      GuardGenerator_Spawn(arg1);
      *(uint8_t *)(arg1 + 0x72) = 1;
      *(int32_t *)(arg1 + 0x74) = *(int32_t *)(arg1 + 0x74) + 1;
    }
    else {
      cVal2 = Human_IsDead(ptrVal1);
      if ((cVal2 != '\0') && (cVal2 = Human_IsActive(ptrVal1), cVal2 == '\0')) {
        QTask_FindType(-(uint32_t)(**(int32_t **)(arg1 + 8) != 0) & (uint32_t)*(int32_t **)(arg1 + 8));
        GuardGenerator_Spawn(arg1);
        *(uint8_t *)(arg1 + 0x72) = 1;
        *(int32_t *)(arg1 + 0x74) = *(int32_t *)(arg1 + 0x74) + 1;
      }
    }
  }
  uPtr4 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4))(uPtr4);
      }
      uPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr4 != (uint32_t *)0x0);
  }
  return;
}
