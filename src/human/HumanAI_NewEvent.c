/*
 * Project I.G.I. (2000) - decompiled function 00450520
 *
 * Name      : HumanAI_NewEvent
 * Module    : human
 * Signature : AIEvent * HumanAI_NewEvent(HumanAI * humanAI, AIMessage * aiMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

AIEvent * HumanAI_NewEvent(HumanAI * humanAI, AIMessage * aiMessage)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t * matrix = (int32_t *)igi_ptr((uintptr_t)(aiMessage));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t * ptrVal4;

  ptrVal1 = *((int32_t **)igi_ptr((uintptr_t)((aiState + 0x810))));
  if ((*ptrVal1 == 0) || (ptrVal1 == (int32_t *)0x0)) {
    return (AIEvent *)((int32_t *)0x0);
  }
  List_Remove((Node *)(uintptr_t)(ptrVal1));
  ptrVal1[1] = 0;
  *ptrVal1 = 0;
  ptrVal1[2] = *matrix;
  ptrVal1[3] = matrix[1];
  if (((int32_t *)igi_ptr((uintptr_t)(matrix[4]))) != (int32_t *)0x0) {
    ptrVal3 = ((int32_t *)igi_ptr((uintptr_t)(matrix[4])));
    ptrVal4 = ptrVal1 + 4;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *ptrVal4 = *ptrVal3;
      ptrVal3 = ptrVal3 + 1;
      ptrVal4 = ptrVal4 + 1;
    }
  }
  if (matrix[6] == 0) {
    ptrVal1[0xb] = 0;
  }
  else {
    intValue2 = TaskRef_Add((Task *)(uintptr_t)(matrix[6]));
    ptrVal1[0xb] = intValue2;
  }
  if (matrix[5] == 0) {
    ptrVal1[10] = 0;
  }
  else {
    intValue2 = TaskRef_Add((Task *)(uintptr_t)(matrix[5]));
    ptrVal1[10] = intValue2;
  }
  *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x8e0)) = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x8e0)) + 1;
  return (AIEvent *)(ptrVal1);

}
