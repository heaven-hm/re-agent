/*
 * Project I.G.I. (2000) - decompiled function 00517A30
 *
 * Name      : Iff_ParseList
 * Module    : iff
 * Signature : uint32_t * Iff_ParseList(uint32_t *arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

uint32_t * Iff_ParseList(uint32_t *arg1, int32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  uint32_t * local_4;

  uVal5 = 0;
  local_4 = (uint32_t *)0x0;
  uPtr6 = arg1;
  while ((int32_t)uVal5 < arg2) {
    iVal2 = Iff_ReadLong(uVal5 + (int32_t)arg1);
    if (local_4 == (uint32_t *)0x0) {
      uPtr3 = (uint32_t *)Mem_Alloc(0x20,4);
      local_4 = uPtr3;
    }
    else {
      uPtr3 = (uint32_t *)Mem_Alloc(0x20,4);
      *uPtr6 = uPtr3;
    }
    *uPtr3 = 0;
    uPtr3[2] = 0;
    uPtr3[4] = iVal2;
    uPtr3[5] = 0;
    uVal4 = Iff_ReadLong(uVal5 + 4 + (int32_t)arg1);
    uPtr3[6] = uVal4;
    iVal1 = uVal5 + 8 + (int32_t)arg1;
    uPtr3[7] = iVal1;
    uPtr3[1] = arg3;
    uPtr3[3] = 0;
    if (iVal2 == 0x464f524d) {
      uVal4 = Iff_ReadLong(iVal1);
      uPtr3[5] = uVal4;
      uVal4 = ((uint32_t * (*)())Iff_ParseList)(uVal5 + 0xc + (int32_t)arg1,uPtr3[6] + -4,uPtr3);
      uPtr3[2] = uVal4;
    }
    uVal5 = uVal5 + 8 + uPtr3[6];
    uPtr6 = uPtr3;
    if ((uVal5 & 1) != 0) {
      uVal5 = uVal5 + 1;
    }
  }
  return local_4;
}
