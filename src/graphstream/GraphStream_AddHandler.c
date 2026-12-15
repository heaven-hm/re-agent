/*
 * Project I.G.I. (2000) - decompiled function 004F9DF0
 *
 * Name      : GraphStream_AddHandler
 * Module    : graphstream
 * Signature : void GraphStream_AddHandler(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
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

void GraphStream_AddHandler(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;

  integerValue5 = GraphStream_Hash(parameter1);
  pointerValue3 = globalData_00a76d18;
  unsignedPointer4 = (uint32_t *)*globalData_00a774a0;
  unsignedPointer2 = globalData_00a774a0;
  while( true ) {
    unsignedPointer1 = unsignedPointer4;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      if (*globalData_00a76d18 != 0) {
        globalData_00a76d18[2] = integerValue5;
        pointerValue3[3] = parameter2;
        pointerValue3[4] = parameter3;
        List_Remove(pointerValue3);
        pointerValue3[1] = 0;
        *pointerValue3 = 0;
        List_AddTail(&globalData_00a774a0,pointerValue3);
      }
      return;
    }
    if (unsignedPointer2[2] == integerValue5) break;
    unsignedPointer4 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  Warning_Show(string_GraphStream_collision_in_hash_f_0054e3e8,parameter1);
  return;
}
