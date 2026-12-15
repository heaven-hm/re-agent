/*
 * Project I.G.I. (2000) - decompiled function 004AC980
 *
 * Name      : Unresolved_004AC980
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC980(uint16_t *arg1, uint32_t *arg2, int32_t *arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC980(uint16_t *arg1, uint32_t *arg2, int32_t *arg3)
{
  uint16_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint8_t local_1c [12];
  uint32_t local_10;
  uint32_t local_c;
  int32_t local_8;

  uVal1 = arg1[5];
  local_10 = *(uint32_t *)(arg1 + 3);
  local_c = *(uint32_t *)(arg1 + 1);
  uVal3 = uVal1 & 0x7fff;
  iVal4 = uVal3 - 0x3fff;
  local_8 = (uint32_t)*arg1 << 0x10;
  if (iVal4 == -0x3fff) {
    iVal4 = 0;
    iVal2 = Unresolved_004AC8D8(&local_10);
    if (iVal2 != 0) {
label_004acaac:
      uVal5 = 0;
      goto label_004acaae;
    }
    Unresolved_004AC8CC(&local_10);
  }
  else {
    Unresolved_004AC8B1(local_1c,&local_10);
    iVal2 = Unresolved_004AC825(&local_10,arg3[2]);
    if (iVal2 != 0) {
      iVal4 = uVal3 - 0x3ffe;
    }
    iVal2 = arg3[1];
    if (iVal4 < iVal2 - arg3[2]) {
      Unresolved_004AC8CC(&local_10);
    }
    else {
      if (iVal2 < iVal4) {
        if (*arg3 <= iVal4) {
          Unresolved_004AC8CC(&local_10);
          local_10 = local_10 | 0x80000000;
          Unresolved_004AC8F3(&local_10,arg3[3]);
          iVal4 = arg3[5] + *arg3;
          uVal5 = 1;
          goto label_004acaae;
        }
        local_10 = local_10 & 0x7fffffff;
        iVal4 = arg3[5] + iVal4;
        Unresolved_004AC8F3(&local_10,arg3[3]);
        goto label_004acaac;
      }
      Unresolved_004AC8B1(&local_10,local_1c);
      Unresolved_004AC8F3(&local_10,iVal2 - iVal4);
      Unresolved_004AC825(&local_10,arg3[2]);
      Unresolved_004AC8F3(&local_10,arg3[3] + 1);
    }
  }
  iVal4 = 0;
  uVal5 = 2;
label_004acaae:
  local_10 = iVal4 << (0x1fU - (char)arg3[3] & 0x1f) |
             -(uint32_t)((uVal1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (arg3[4] == 0x40) {
    arg2[1] = local_10;
    *arg2 = local_c;
  }
  else if (arg3[4] == 0x20) {
    *arg2 = local_10;
  }
  return uVal5;
}
