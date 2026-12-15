/*
 * Project I.G.I. (2000) - decompiled function 004F9DF0
 *
 * Name      : GraphStream_AddHandler
 * Module    : graphstream
 * Signature : uint32_t GraphStream_AddHandler(uint32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

uint32_t GraphStream_AddHandler(uint32_t arg1, int32_t arg2, int32_t arg3)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  uint32_t * uPtr4;
  int32_t iVal5;

  iVal5 = GraphStream_Hash(arg1);
  ptrVal3 = globalData_00a76d18;
  uPtr4 = (uint32_t *)*globalData_00a774a0;
  uPtr2 = globalData_00a774a0;
  while( true ) {
    uPtr1 = uPtr4;
    if (uPtr1 == (uint32_t *)0x0) {
      if (*globalData_00a76d18 != 0) {
        globalData_00a76d18[2] = iVal5;
        ptrVal3[3] = arg2;
        ptrVal3[4] = arg3;
        List_Remove(ptrVal3);
        ptrVal3[1] = 0;
        *ptrVal3 = 0;
        List_AddTail(&globalData_00a774a0,ptrVal3);
      }
      return;
    }
    if (uPtr2[2] == iVal5) break;
    uPtr4 = (uint32_t *)*uPtr1;
    uPtr2 = uPtr1;
  }
  Warning_Show(string_GraphStream_collision_in_hash_f_0054e3e8,arg1);
  return;
}
