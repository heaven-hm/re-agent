/*
 * Project I.G.I. (2000) - decompiled function 004F9DF0
 *
 * Name      : GraphStream_AddHandler
 * Module    : graphstream
 * Signature : uint32_t GraphStream_AddHandler(uint32_t param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_AddHandler(uint32_t param1, int32_t param2, int32_t param3)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;
  int32_t intValue5;

  intValue5 = GraphStream_Hash(param1);
  ptrVal3 = globalData_00a76d18;
  uintPtr4 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a774a0));
  uintPtr2 = globalData_00a774a0;
  while( true ) {
    uintPtr1 = uintPtr4;
    if (uintPtr1 == (uint32_t *)0x0) {
      if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a76d18)) != 0) {
        ((uint32_t *)igi_ptr((uintptr_t)globalData_00a76d18))[2] = intValue5;
        ptrVal3[3] = param2;
        ptrVal3[4] = param3;
        List_Remove((Node *)(uintptr_t)(ptrVal3));
        ptrVal3[1] = 0;
        *ptrVal3 = 0;
        List_AddTail((List *)(uintptr_t)(&globalData_00a774a0), (Node *)(uintptr_t)(ptrVal3));
      }
      return 0;
    }
    if (uintPtr2[2] == intValue5) break;
    uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
    uintPtr2 = uintPtr1;
  }
  Warning_Show((const char *)(uintptr_t)(string_GraphStream_collision_in_hash_f_0054e3e8), param1);
  return 0;
}
