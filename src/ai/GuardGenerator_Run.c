/*
 * Project I.G.I. (2000) - decompiled function 00487EE0
 *
 * Name      : GuardGenerator_Run
 * Module    : ai
 * Signature : void GuardGenerator_Run(GuardGenerator * guardGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Run(GuardGenerator * guardGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(guardGenerator));
  int32_t * ptrVal1;
  char expr;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  long double floatValue5;
  uint8_t stackUint_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(group + 0x20));
  if (expr != '\0') {
    floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(group + 0x20), (Task *)(uintptr_t)(group));
    stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue5);
    *(uint8_t *)(group + 0x70) = stackUint_8;
  }
  if (*(char *)(group + 0x70) == '\0') {
    if ((**(int32_t **)(group + 8) == 0) || (*(int32_t **)(group + 8) == (int32_t *)0x0)) {
      *(uint8_t *)(group + 0x72) = 0;
    }
  }
  else if (*(int32_t *)(group + 0x74) < *(int32_t *)(group + 0x78)) {
    ptrVal1 = *(int32_t **)(group + 8);
    if ((*ptrVal1 == 0) || (ptrVal1 == (int32_t *)0x0)) {
      GuardGenerator_Spawn((GuardGenerator *)(uintptr_t)(group));
      *(uint8_t *)(group + 0x72) = 1;
      *(int32_t *)(group + 0x74) = *(int32_t *)(group + 0x74) + 1;
    }
    else {
      expr = Human_IsDead(ptrVal1);
      if ((expr != '\0') && (expr = Human_IsActive((Human *)(uintptr_t)(ptrVal1)), expr == '\0')) {
        Task_Delete((Task *)(uintptr_t)(-(uint32_t)(**(int32_t **)(group + 8) != 0) & (uint32_t)*(int32_t **)(group + 8)));
        GuardGenerator_Spawn((GuardGenerator *)(uintptr_t)(group));
        *(uint8_t *)(group + 0x72) = 1;
        *(int32_t *)(group + 0x74) = *(int32_t *)(group + 0x74) + 1;
      }
    }
  }
  uintPtr4 = *(uint32_t **)(group + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4))(uintPtr4);
      }
      uintPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
