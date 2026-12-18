/*
 * Project I.G.I. (2000) - decompiled function 00453300
 *
 * Name      : AIClaim_Set
 * Module    : ai
 * Signature : Claim * AIClaim_Set(void * dataPtr, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

Claim * AIClaim_Set(void * dataPtr, char character)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t claim = (int32_t)(character);
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  ptrVal2 = globalData_0057d758;
  if (claim == '\0') {
    uintPtr1 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda28));
    uintPtr4 = globalData_005bda28;
    if ((uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda28)) != (uint32_t *)0x0) {
      while (uintPtr3 = uintPtr1, uintPtr4[2] != task) {
        uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)));
        uintPtr4 = uintPtr3;
        if (uintPtr1 == (uint32_t *)0x0) {
          return (Claim *)((int32_t *)0x0);
        }
      }
      List_Remove((Node *)(uintptr_t)(uintPtr4));
      uintPtr4[1] = 0;
      *uintPtr4 = 0;
      List_AddTail((List *)(uintptr_t)(&globalData_0057d758), (Node *)(uintptr_t)(uintPtr4));
    }
  }
  else if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_0057d758)) != 0) {
    List_Remove((Node *)(uintptr_t)(globalData_0057d758));
    ptrVal2[1] = 0;
    *ptrVal2 = 0;
    List_AddTail((List *)(uintptr_t)(&globalData_005bda28), (Node *)(uintptr_t)(ptrVal2));
    ptrVal2[2] = task;
    return (Claim *)(ptrVal2);
  }
  return (Claim *)((int32_t *)0x0);

}
