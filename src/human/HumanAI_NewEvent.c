/*
 * Project I.G.I. (2000) - decompiled function 00450520
 *
 * Name      : HumanAI_NewEvent
 * Module    : human
 * Signature : int32_t * HumanAI_NewEvent(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int32_t * HumanAI_NewEvent(int32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;

  ptrVal1 = *(int32_t **)(arg1 + 0x810);
  if ((*ptrVal1 == 0) || (ptrVal1 == (int32_t *)0x0)) {
    return (int32_t *)0x0;
  }
  List_Remove(ptrVal1);
  ptrVal1[1] = 0;
  *ptrVal1 = 0;
  ptrVal1[2] = *arg2;
  ptrVal1[3] = arg2[1];
  if ((int32_t *)arg2[4] != (int32_t *)0x0) {
    ptrVal3 = (int32_t *)arg2[4];
    ptrVal4 = ptrVal1 + 4;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *ptrVal4 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      ptrVal4 = ptrVal4 + 1;
    }
  }
  if (arg2[6] == 0) {
    ptrVal1[0xb] = 0;
  }
  else {
    iVal2 = TaskRef_Add(arg2[6]);
    ptrVal1[0xb] = iVal2;
  }
  if (arg2[5] == 0) {
    ptrVal1[10] = 0;
  }
  else {
    iVal2 = TaskRef_Add(arg2[5]);
    ptrVal1[10] = iVal2;
  }
  *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x8e0)) = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x8e0)) + 1;
  return ptrVal1;
}
