/*
 * Project I.G.I. (2000) - decompiled function 00508F80
 *
 * Name      : AllTaskTypes_Open
 * Module    : misc
 * Signature : uint32_t AllTaskTypes_Open(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t AllTaskTypes_Open(void)
{
  TaskTypes_Open();
  AIGraph_Init();
  return 0;
}
