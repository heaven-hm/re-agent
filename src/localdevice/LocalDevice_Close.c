/*
 * Project I.G.I. (2000) - decompiled function 0050A430
 *
 * Name      : LocalDevice_Close
 * Module    : localdevice
 * Signature : void LocalDevice_Close(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

void LocalDevice_Close(uint32_t parameter1,int32_t parameter2)
{
  *(uint32_t *)(parameter2 + 0xa8) = 0;
  Unresolved_004A5234(*(uint32_t *)(parameter2 + 0x98));
  return;
}
