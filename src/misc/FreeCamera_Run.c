/*
 * Project I.G.I. (2000) - decompiled function 00531130
 *
 * Name      : FreeCamera_Run
 * Module    : misc
 * Signature : void FreeCamera_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FreeCamera_Run(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if (*(char *)(parameter1 + 0x84) != '\0') {
    unsignedValue1 = Screen_GetFrame(0,0,0);
    Camera_SubmitFrame(*(uint32_t *)(parameter1 + 0x88),parameter1 + 0x48,parameter1 + 0x20,
                       *(uint32_t *)(parameter1 + 0x60),0x3f800000,0x42c80000,unsignedValue1);
  }
  return;
}
