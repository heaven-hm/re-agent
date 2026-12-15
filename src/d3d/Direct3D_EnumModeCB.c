/*
 * Project I.G.I. (2000) - decompiled function 00492670
 *
 * Name      : Direct3D_EnumModeCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_EnumModeCB(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_EnumModeCB(int32_t arg1, char *arg2)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  char * cPtr9;

  if (999 < globalData_00c10384) {
    return 0;
  }
  if (((*(uint8_t *)(arg1 + 0x4c) & 0x40) != 0) &&
     (((((iVal4 = *(int32_t *)(arg1 + 0x54), iVal4 == 8 &&
         ((*(uint32_t *)(arg2 + 0x480) & 0x800) != 0)) ||
        ((iVal4 == 0x10 && ((*(uint32_t *)(arg2 + 0x480) & 0x400) != 0)))) ||
       ((iVal4 == 0x18 && ((*(uint32_t *)(arg2 + 0x480) & 0x200) != 0)))) ||
      ((iVal4 == 0x20 && ((*(uint32_t *)(arg2 + 0x480) & 0x100) != 0)))))) {
    iVal7 = globalData_00c10384 * 0x11c;
    uPtr8 = (uint32_t *)(&globalData_00bcae20 + iVal7);
    for (iVal4 = 0x47; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr8 = 0;
      uPtr8 = uPtr8 + 1;
    }
    (&globalData_00bcae24)[globalData_00c10384 * 0x47] = *(uint32_t *)(arg1 + 0xc);
    (&globalData_00bcae28)[globalData_00c10384 * 0x47] = *(uint32_t *)(arg1 + 8);
    uVal2 = globalData_005ca048;
    (&globalData_00bcae30)[globalData_00c10384 * 0x47] = *(uint32_t *)(arg1 + 0x54);
    cPtr3 = arg2 + 0x80;
    (&globalData_00bcae38)[globalData_00c10384 * 0x47] = uVal2;
    *(uint32_t *)(&globalData_00bcae2c + iVal7) = 2;
    if (cPtr3 == (char *)0x0) {
      cPtr3 = &globalData_00567c74;
    }
    uVal5 = 0xffffffff;
    do {
      cPtr9 = cPtr3;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr9 = cPtr3 + 1;
      cVal1 = *cPtr3;
      cPtr3 = cPtr9;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr3 = cPtr9 + -uVal5;
    cPtr9 = &globalData_00bcaebc + iVal7;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr3;
      cPtr3 = cPtr3 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr9 = *cPtr3;
      cPtr3 = cPtr3 + 1;
      cPtr9 = cPtr9 + 1;
    }
    if (arg2 == (char *)0x0) {
      arg2 = &globalData_00567c74;
    }
    uVal5 = 0xffffffff;
    do {
      cPtr3 = arg2;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr3 = arg2 + 1;
      cVal1 = *arg2;
      arg2 = cPtr3;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr3 = cPtr3 + -uVal5;
    cPtr9 = &globalData_00bcae3c + iVal7;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr3;
      cPtr3 = cPtr3 + 4;
      cPtr9 = cPtr9 + 4;
    }
    globalData_00c10384 = globalData_00c10384 + 1;
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr9 = *cPtr3;
      cPtr3 = cPtr3 + 1;
      cPtr9 = cPtr9 + 1;
    }
  }
  return 1;
}
