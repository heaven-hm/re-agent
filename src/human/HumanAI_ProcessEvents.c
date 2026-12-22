/*
 * Project I.G.I. (2000) - decompiled function 0044FD50
 *
 * Name      : HumanAI_ProcessEvents
 * Module    : human
 * Signature : void HumanAI_ProcessEvents(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_ProcessEvents(HumanAI * humanAI)
{
  int32_t * aiState = (int32_t *)igi_ptr((uintptr_t)(humanAI));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  int32_t topAction;
  int32_t intValue6;
  char localVar_5;
  int32_t localVar_4;

  intValue4 = (int32_t)aiState;
  localVar_4 = 0x18;
  localVar_5 = '\0';
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)aiState + 0x3c70)) != 0) {
    topAction = HumanAI_GetTopAction((HumanAI *)(uintptr_t)(aiState));
    if (topAction != 0) {
      topAction = HumanAI_GetTopAction((HumanAI *)(uintptr_t)(aiState));
      localVar_4 = *(int32_t *)(topAction + 8);
    }
    topAction = 0;
    if (0 < *(int32_t *)igi_ptr((uintptr_t)((intptr_t)aiState + 0x8dc))) {
      aiState = (int32_t *)((int32_t)aiState + 0x81c);
      do {
        intValue1 = *aiState;
        if (((topAction < localVar_4) && (intValue6 = List_Count((List *)(uintptr_t)(intValue4 + (intValue1 * 3 + 0x1bc) * 4)), intValue6 != 0))
           && (localVar_5 == '\0')) {
          localVar_5 = HumanAI_RunScript((HumanAI *)(uintptr_t)(intValue4), (int)(intValue1), (int)(topAction));
        }
        *(uint32_t *)(intValue4 + 0x87c + intValue1 * 4) = 0;
        uintPtr2 = *(uint32_t **)(intValue4 + (intValue1 * 3 + 0x1bc) * 4);
        for (uintPtr3 = (uint32_t *)*uintPtr2; uintPtr3 != (uint32_t *)0x0;
            uintPtr3 = (uint32_t *)*uintPtr3) {
          HumanAI_FreeEvent((HumanAI *)(uintptr_t)(intValue4), (AIEvent *)(uintptr_t)(uintPtr2));
          *(int32_t *)(intValue4 + 0x87c + intValue1 * 4) = *(int32_t *)(intValue4 + 0x87c + intValue1 * 4) + 1;
          uintPtr2 = uintPtr3;
        }
        topAction = topAction + 1;
        aiState = aiState + 1;
      } while (topAction < *(int32_t *)(intValue4 + 0x8dc));
    }
  }
  return;

}
