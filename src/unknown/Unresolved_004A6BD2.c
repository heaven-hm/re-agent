/*
 * Project I.G.I. (2000) - decompiled function 004A6BD2
 *
 * Name      : Unresolved_004A6BD2
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6BD2(int32_t *arg1)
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

uint32_t Unresolved_004A6BD2(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;

  uVal2 = 0;
  if ((((uint8_t)arg1[3] & 3) == 2) && ((arg1[3] & 0x108U) != 0)) {
    iVal3 = *arg1 - arg1[2];
    if (0 < iVal3) {
      iVal1 = Unresolved_004ABEC7(arg1[4],arg1[2],iVal3);
      if (iVal1 == iVal3) {
        if ((arg1[3] & 0x80U) != 0) {
          arg1[3] = arg1[3] & 0xfffffffd;
        }
      }
      else {
        arg1[3] = arg1[3] | 0x20;
        uVal2 = 0xffffffff;
      }
    }
  }
  arg1[1] = 0;
  *arg1 = arg1[2];
  return uVal2;
}
