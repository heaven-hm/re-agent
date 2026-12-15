/*
 * Project I.G.I. (2000) - decompiled function 0050A490
 *
 * Name      : LocalDevice_Write
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Write(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_Write(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
{
  int32_t iVal1;

  iVal1 = crt_fwrite(arg3,1,arg4,*(uint32_t *)(arg2 + 0x98));
  if (iVal1 < arg4) {
    *(uint32_t *)(arg2 + 0x9c) = 1;
  }
  return;
}
