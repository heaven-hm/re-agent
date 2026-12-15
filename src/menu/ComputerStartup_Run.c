/*
 * Project I.G.I. (2000) - decompiled function 00466C90
 *
 * Name      : ComputerStartup_Run
 * Module    : menu
 * Signature : void ComputerStartup_Run(int32_t parameter1)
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

void ComputerStartup_Run(int32_t parameter1)
{
  int32_t integerValue1;
  CodePointer *codePointer2;
  float floatValue3;

  if ((*(uint8_t *)(parameter1 + 0x70) & 1) != 0) {
    floatValue3 = *(float *)(parameter1 + 0x40) + 1.0;
    integerValue1 = *(int32_t *)(parameter1 + 0x20);
    *(float *)(parameter1 + 0x40) = floatValue3;
    if (*(float *)(parameter1 + 0x44 + integerValue1 * 4) < floatValue3) {
      codePointer2 = *(CodePointer **)(parameter1 + 0x74 + integerValue1 * 4);
      if (codePointer2 != (CodePointer *)0x0) {
        (*codePointer2)(*(uint32_t *)(parameter1 + 0x14),integerValue1);
      }
      if (*(int32_t *)(parameter1 + 0x20) < *(int32_t *)(parameter1 + 0x24) + -1) {
        *(uint32_t *)(parameter1 + 0x40) = 0;
        *(int32_t *)(parameter1 + 0x20) = *(int32_t *)(parameter1 + 0x20) + 1;
        return;
      }
      *(uint32_t *)(parameter1 + 0x70) = *(uint32_t *)(parameter1 + 0x70) & 0xfffffffe | 2;
    }
  }
  return;
}
