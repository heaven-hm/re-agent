/*
 * Project I.G.I. (2000) - decompiled function 00450520
 *
 * Name      : HumanAI_NewEvent
 * Module    : human
 * Signature : int32_t * HumanAI_NewEvent(int32_t parameter1,int32_t *parameter2)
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

int32_t * HumanAI_NewEvent(int32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t *pointerValue4;

  pointerValue1 = *(int32_t **)(parameter1 + 0x810);
  if ((*pointerValue1 == 0) || (pointerValue1 == (int32_t *)0x0)) {
    return (int32_t *)0x0;
  }
  List_Remove(pointerValue1);
  pointerValue1[1] = 0;
  *pointerValue1 = 0;
  pointerValue1[2] = *parameter2;
  pointerValue1[3] = parameter2[1];
  if ((int32_t *)parameter2[4] != (int32_t *)0x0) {
    pointerValue3 = (int32_t *)parameter2[4];
    pointerValue4 = pointerValue1 + 4;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *pointerValue4 = *pointerValue3;
      pointerValue3 = pointerValue3 + 1;
      pointerValue4 = pointerValue4 + 1;
    }
  }
  if (parameter2[6] == 0) {
    pointerValue1[0xb] = 0;
  }
  else {
    integerValue2 = TaskRef_Add(parameter2[6]);
    pointerValue1[0xb] = integerValue2;
  }
  if (parameter2[5] == 0) {
    pointerValue1[10] = 0;
  }
  else {
    integerValue2 = TaskRef_Add(parameter2[5]);
    pointerValue1[10] = integerValue2;
  }
  *(int32_t *)(parameter1 + 0x8e0) = *(int32_t *)(parameter1 + 0x8e0) + 1;
  return pointerValue1;
}
