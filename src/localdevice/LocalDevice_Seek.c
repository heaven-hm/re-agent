/*
 * Project I.G.I. (2000) - decompiled function 0050A4D0
 *
 * Name      : LocalDevice_Seek
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Seek(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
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

uint32_t LocalDevice_Seek(uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4)
{
  uint32_t uVal1;

  if (arg4 == 0) {
    uVal1 = 0;
  }
  else if (arg4 == 1) {
    uVal1 = 1;
  }
  else {
    if (arg4 != 2) {
      return;
    }
    uVal1 = 2;
  }
  Unresolved_004A52A4(*(uint32_t *)(arg2 + 0x98),arg3,uVal1);
  return;
}
