/*
 * Project I.G.I. (2000) - decompiled function 004BAC30
 *
 * Name      : Script_AllocRefs
 * Module    : script
 * Signature : uint32_t Script_AllocRefs(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_AllocRefs(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = (uint32_t *)Mem_Alloc((arg1 * 3 + 3) * 4,4);
  uPtr1[1] = 0;
  *uPtr1 = 0;
  List_AddTail(&globalData_00a43ea0,uPtr1);
  uPtr2 = uPtr1 + 3;
  uPtr1[2] = uPtr2;
  if (0 < arg1) {
    do {
      uPtr2[1] = 0;
      *uPtr2 = 0;
      List_AddTail(&globalData_00a43eb0,uPtr2);
      uPtr2 = uPtr2 + 3;
      arg1 = arg1 + -1;
    } while (arg1 != 0);
  }
  return;
}
