/*
 * Project I.G.I. (2000) - decompiled function 00450E70
 *
 * Name      : HumanAI_StartAction
 * Module    : human
 * Signature : uint32_t HumanAI_StartAction(int32_t aiState, uint32_t * valueA)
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

uint32_t HumanAI_StartAction(int32_t aiState, uint32_t * valueA)
{
  uint32_t random;
  long double floatValue2;
  uint32_t localVar_8;

  HumanAI_PopActions(aiState);
  valueA[1] = 0;
  *valueA = 0;
  List_AddHead(aiState + 0x8fc,valueA);
  random = Game_GetRandom();
  floatValue2 = (long double)Random_Float(random);
  localVar_8 = (uint32_t)(int64_t)ROUND((floatValue2 + (long double)1.0) * (long double)0.2 * (long double)30.0);
  valueA[3] = localVar_8;
  (*(CodePointer *)valueA[5])(aiState,valueA);
  return 0;
}
