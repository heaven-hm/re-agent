/*
 * Project I.G.I. (2000) - decompiled function 00488040
 *
 * Name      : GuardTemplate_Spawn
 * Module    : ai
 * Signature : void GuardTemplate_Spawn(GuardTemplate * guardTemplate, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardTemplate_Spawn(GuardTemplate * guardTemplate, Task * task2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(guardTemplate));
  int32_t parent = (int32_t)igi_guest_addr((const void *)(task2));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  int32_t * ptrVal5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;

  intValue4 = Task_New(parent,*(uint16_t *)(task + 0x1c),0);
  if (0 < *(int32_t *)(task + 0x20)) {
    Level_SetTaskId((int)(*(int32_t *)(task + 0x20)), (Task *)(uintptr_t)(intValue4));
  }
  ptrVal5 = *(int32_t **)(task + 0x24);
  intValue8 = 0;
  if (0 < *ptrVal5) {
    intValue7 = 0;
    do {
      intValue1 = ptrVal5[2];
      parent = *(int32_t *)(intValue1 + intValue7) + intValue4;
      uintValue6 = ParamOp_Copy(&parent);
      ParamType_Call(*(uint32_t *)(*(int32_t *)(task + 0x28) + intValue8 * 4),
                     ((int32_t *)(intValue1 + intValue7))[1],uintValue6);
      ptrVal5 = *(int32_t **)(task + 0x24);
      intValue8 = intValue8 + 1;
      intValue7 = intValue7 + 0x10;
    } while (intValue8 < *ptrVal5);
  }
  intValue8 = List_Count((List *)(uintptr_t)((uint32_t *)(task + 8)));
  if (intValue8 != 0) {
    uintPtr2 = *(uint32_t **)(task + 8);
    for (uintPtr3 = (uint32_t *)*uintPtr2; uintPtr3 != (uint32_t *)0x0; uintPtr3 = (uint32_t *)*uintPtr3
        ) {
      ((uint32_t (*)())GuardTemplate_Spawn)(uintPtr2,intValue4);
      uintPtr2 = uintPtr3;
    }
  }
  return;

}
