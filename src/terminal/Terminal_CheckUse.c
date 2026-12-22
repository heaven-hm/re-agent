/*
 * Project I.G.I. (2000) - decompiled function 00443C80
 *
 * Name      : Terminal_CheckUse
 * Module    : terminal
 * Signature : void Terminal_CheckUse(Terminal * terminal, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_CheckUse(Terminal * terminal, char * text)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terminal));
  int32_t user = (int32_t)igi_guest_addr((const void *)(text));
  float floatValue1;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(task + 0x240) != '\0') {
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_30), (ModelTask *)(uintptr_t)(task), (int)(1));
    stackDouble_30 = stackDouble_30 + *(double *)(task + 0x20);
    stackDouble_28 = stackDouble_28 + *(double *)(task + 0x28);
    stackDouble_20 = stackDouble_20 + *(double *)(task + 0x30);
    stackDouble_18 = *(double *)(user + 8) - stackDouble_30;
    stackDouble_10 = *(double *)(user + 0x10) - stackDouble_28;
    stackDouble_8 = *(double *)(user + 0x18) - stackDouble_20;
    floatValue1 = *(float *)(task + 0x70) * (float)stackDouble_18 +
            *(float *)(task + 0x7c) * (float)stackDouble_10 +
            *(float *)(task + 0x88) * (float)stackDouble_8;
    if (0.0 < *(float *)(task + 0x74) * (float)stackDouble_18 +
              *(float *)(task + 0x80) * (float)stackDouble_10 +
              *(float *)(task + 0x8c) * (float)stackDouble_8) {
      if (floatValue1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      if (floatValue1 < 3072.0) {
        UseQuery_Consider(user,task,&stackDouble_30);
        return;
      }
    }
  }
  return;

}
