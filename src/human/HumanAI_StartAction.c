/*
 * Project I.G.I. (2000) - decompiled function 00450E70
 *
 * Name      : HumanAI_StartAction
 * Module    : human
 * Signature : void HumanAI_StartAction(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_StartAction(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(aiAction));
  uint32_t random;
  long double floatValue2;
  uint32_t localVar_8;

  HumanAI_PopActions((HumanAI *)(uintptr_t)(aiState));
  valueA[1] = 0;
  *valueA = 0;
  List_AddHead((List *)(uintptr_t)(aiState + 0x8fc), (Node *)(uintptr_t)(valueA));
  random = Game_GetRandom();
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_8 = (uint32_t)(int64_t)ROUND((floatValue2 + (long double)1.0) * (long double)0.2 * (long double)30.0);
  valueA[3] = localVar_8;
  (*(CodePointer *)valueA[5])(aiState,valueA);
  return;

}
