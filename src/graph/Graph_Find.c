/*
 * Project I.G.I. (2000) - decompiled function 004F9290
 *
 * Name      : Graph_Find
 * Module    : graph
 * Signature : Graph * Graph_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

Graph * Graph_Find(int intValue)
{
  int32_t itemId = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t uintValue5;

  if (itemId != -1) {
    uintPtr4 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a77248));
    uintPtr3 = globalData_00a77248;
    while (uintPtr2 = uintPtr4, uintPtr2 != (uint32_t *)0x0) {
      if ((int32_t *)uintPtr3[2] != (int32_t *)0x0) {
        intValue1 = *(int32_t *)uintPtr3[2];
        if (*(int32_t *)(intValue1 + 0x50) == -1) {
          uintValue5 = Task_GetId((Task *)(uintptr_t)(intValue1));
          *(uint32_t *)(intValue1 + 0x50) = uintValue5;
        }
        if (itemId == *(int32_t *)(intValue1 + 0x50)) {
          return (Graph *)igi_guest_ptr((uint32_t)(intValue1));
        }
      }
      uintPtr3 = uintPtr2;
      uintPtr4 = (uint32_t *)*uintPtr2;
    }
  }
  return (Graph *)igi_guest_ptr((uint32_t)(0));

}
