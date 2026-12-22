/*
 * Project I.G.I. (2000) - decompiled function 00503BB0
 *
 * Name      : SimpointObj_Run
 * Module    : simpointobj
 * Signature : void SimpointObj_Run(SimpointObj * simpointObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobj.h"

void SimpointObj_Run(SimpointObj * simpointObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(simpointObj));
  if (*(int32_t *)(object + 0xfc) < 1) {
    Task_Delete((Task *)(uintptr_t)(object));
    return;
  }
  *(int32_t *)(object + 0xfc) = *(int32_t *)(object + 0xfc) + -1;
  return;

}
