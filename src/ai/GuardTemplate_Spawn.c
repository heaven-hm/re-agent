/*
 * Project I.G.I. (2000) - decompiled function 00488040
 *
 * Name      : GuardTemplate_Spawn
 * Module    : ai
 * Signature : uint32_t GuardTemplate_Spawn(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t GuardTemplate_Spawn(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;

  iVal4 = Task_New(arg2,*(uint16_t *)(arg1 + 0x1c),0);
  if (0 < *(int32_t *)(arg1 + 0x20)) {
    Level_SetTaskId(*(int32_t *)(arg1 + 0x20),iVal4);
  }
  ptrVal5 = *(int32_t **)(arg1 + 0x24);
  iVal8 = 0;
  if (0 < *ptrVal5) {
    iVal7 = 0;
    do {
      iVal1 = ptrVal5[2];
      arg2 = *(int32_t *)(iVal1 + iVal7) + iVal4;
      uVal6 = ParamOp_Copy(&arg2);
      ParamType_Call(*(uint32_t *)(*(int32_t *)(arg1 + 0x28) + iVal8 * 4),
                     ((int32_t *)(iVal1 + iVal7))[1],uVal6);
      ptrVal5 = *(int32_t **)(arg1 + 0x24);
      iVal8 = iVal8 + 1;
      iVal7 = iVal7 + 0x10;
    } while (iVal8 < *ptrVal5);
  }
  iVal8 = List_Count((uint32_t *)(arg1 + 8));
  if (iVal8 != 0) {
    uPtr2 = *(uint32_t **)(arg1 + 8);
    for (uPtr3 = (uint32_t *)*uPtr2; uPtr3 != (uint32_t *)0x0; uPtr3 = (uint32_t *)*uPtr3
        ) {
      ((uint32_t (*)())GuardTemplate_Spawn)(uPtr2,iVal4);
      uPtr2 = uPtr3;
    }
  }
  return;
}
