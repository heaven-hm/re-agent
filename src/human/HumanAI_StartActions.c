/*
 * Project I.G.I. (2000) - decompiled function 00450F10
 *
 * Name      : HumanAI_StartActions
 * Module    : human
 * Signature : void HumanAI_StartActions(HumanAI * humanAI, List * list2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_StartActions(HumanAI * humanAI, List * list2)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t list = (int32_t)igi_guest_addr((const void *)(list2));
  int32_t intValue1;
  bool byteValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  uint32_t random;
  long double floatValue7;
  uint32_t localVar_8;

  intValue5 = aiState;
  byteValue2 = false;
  HumanAI_PopActions((HumanAI *)(uintptr_t)(aiState));
  uintPtr3 = *(uint32_t **)(list + 8);
  for (uintPtr4 = (uint32_t *)(*(uint32_t **)(list + 8))[1]; uintPtr4 != (uint32_t *)0x0;
      uintPtr4 = (uint32_t *)uintPtr4[1]) {
    if (!byteValue2) {
      aiState = uintPtr3[4];
      byteValue2 = true;
    }
    uintPtr3[4] = aiState;
    intValue1 = *(int32_t *)(uintPtr3[1] + 4);
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    if (intValue1 == 0) {
      List_AddHead((List *)(uintptr_t)(intValue5 + 0x8fc), (Node *)(uintptr_t)(uintPtr3));
      random = Game_GetRandom();
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
      localVar_8 = (uint32_t)(int64_t)ROUND((floatValue7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      uintPtr3[3] = localVar_8;
    }
    else {
      List_AddHead((List *)(uintptr_t)(intValue5 + 0x8fc), (Node *)(uintptr_t)(uintPtr3));
      random = Game_GetRandom();
      floatValue7 = (long double)Random_Float((Random *)(uintptr_t)(random));
      localVar_8 = (uint32_t)(int64_t)ROUND((floatValue7 + (long double)1.0) * (long double)0.2 * (long double)30.0);
      uintPtr3[3] = localVar_8;
    }
    (*(CodePointer *)uintPtr3[5])(intValue5,uintPtr3);
    uintPtr3 = uintPtr4;
  }
  return;

}
