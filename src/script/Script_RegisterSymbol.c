/*
 * Project I.G.I. (2000) - decompiled function 004BAAC0
 *
 * Name      : Script_RegisterSymbol
 * Module    : script
 * Signature : uint32_t Script_RegisterSymbol(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_RegisterSymbol(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  Mem_PushMode(1);
  uPtr1 = (uint32_t *)Mem_Alloc(0x1c,4);
  uPtr4 = uPtr1;
  for (iVal3 = 7; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
  }
  uVal2 = SymbolTable_Add(globalData_00a43e88,arg1,uPtr1);
  uPtr1[5] = uVal2;
  uPtr1[4] = arg2;
  uPtr1[6] = arg3;
  uPtr1[3] = arg4;
  *uPtr1 = arg5;
  uPtr1[1] = arg6;
  uPtr1[2] = arg7;
  Mem_PopMode();
  return;
}
