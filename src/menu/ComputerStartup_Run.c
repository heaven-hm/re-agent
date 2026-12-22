/*
 * Project I.G.I. (2000) - decompiled function 00466C90
 *
 * Name      : ComputerStartup_Run
 * Module    : menu
 * Signature : void ComputerStartup_Run(ComputerStartup * computerStartup)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Run(ComputerStartup * computerStartup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(computerStartup));
  int32_t intValue1;
  CodePointer * charPtr2;
  float floatValue3;

  if ((*(uint8_t *)(task + 0x70) & 1) != 0) {
    floatValue3 = *(float *)(task + 0x40) + 1.0;
    intValue1 = *(int32_t *)(task + 0x20);
    *(float *)(task + 0x40) = floatValue3;
    if (*(float *)(task + 0x44 + intValue1 * 4) < floatValue3) {
      charPtr2 = *(CodePointer **)(task + 0x74 + intValue1 * 4);
      if (charPtr2 != (CodePointer *)0x0) {
        (*charPtr2)(*(uint32_t *)(task + 0x14),intValue1);
      }
      if (*(int32_t *)(task + 0x20) < *(int32_t *)(task + 0x24) + -1) {
        *(uint32_t *)(task + 0x40) = 0;
        *(int32_t *)(task + 0x20) = *(int32_t *)(task + 0x20) + 1;
        return;
      }
      *(uint32_t *)(task + 0x70) = *(uint32_t *)(task + 0x70) & 0xfffffffe | 2;
    }
  }
  return;

}
