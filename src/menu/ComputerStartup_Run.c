/*
 * Project I.G.I. (2000) - decompiled function 00466C90
 *
 * Name      : ComputerStartup_Run
 * Module    : menu
 * Signature : uint32_t ComputerStartup_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerStartup_Run(int32_t arg1)
{
  int32_t iVal1;
  CodePointer * cPtr2;
  float fVal3;

  if ((*(uint8_t *)(arg1 + 0x70) & 1) != 0) {
    fVal3 = *(float *)(arg1 + 0x40) + 1.0;
    iVal1 = *(int32_t *)(arg1 + 0x20);
    *(float *)(arg1 + 0x40) = fVal3;
    if (*(float *)(arg1 + 0x44 + iVal1 * 4) < fVal3) {
      cPtr2 = *(CodePointer **)(arg1 + 0x74 + iVal1 * 4);
      if (cPtr2 != (CodePointer *)0x0) {
        (*cPtr2)(*(uint32_t *)(arg1 + 0x14),iVal1);
      }
      if (*(int32_t *)(arg1 + 0x20) < *(int32_t *)(arg1 + 0x24) + -1) {
        *(uint32_t *)(arg1 + 0x40) = 0;
        *(int32_t *)(arg1 + 0x20) = *(int32_t *)(arg1 + 0x20) + 1;
        return;
      }
      *(uint32_t *)(arg1 + 0x70) = *(uint32_t *)(arg1 + 0x70) & 0xfffffffe | 2;
    }
  }
  return;
}
