/*
 * Project I.G.I. (2000) - decompiled function 004AA580
 *
 * Name      : Unresolved_004AA580
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA580(uint32_t *arg1, uint32_t *arg2)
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

uint32_t * Unresolved_004AA580(uint32_t *arg1, uint32_t *arg2)
{
  uint8_t bVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;

  uPtr4 = arg1;
  while (((uint32_t)arg2 & 3) != 0) {
    bVal1 = (uint8_t)*arg2;
    uVal3 = (uint32_t)bVal1;
    arg2 = (uint32_t *)((int32_t)arg2 + 1);
    if (bVal1 == 0) goto label_004aa668;
    *(uint8_t *)uPtr4 = bVal1;
    uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
  }
  do {
    uVal2 = *arg2;
    uVal3 = *arg2;
    arg2 = arg2 + 1;
    if (((uVal2 ^ 0xffffffff ^ uVal2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVal3 == '\0') {
label_004aa668:
        *(uint8_t *)uPtr4 = (uint8_t)uVal3;
        return arg1;
      }
      if ((char)(uVal3 >> 8) == '\0') {
        *(int16_t *)uPtr4 = (int16_t)uVal3;
        return arg1;
      }
      if ((uVal3 & 0xff0000) == 0) {
        *(int16_t *)uPtr4 = (int16_t)uVal3;
        *(uint8_t *)((int32_t)uPtr4 + 2) = 0;
        return arg1;
      }
      if ((uVal3 & 0xff000000) == 0) {
        *uPtr4 = uVal3;
        return arg1;
      }
    }
    *uPtr4 = uVal3;
    uPtr4 = uPtr4 + 1;
  } while( true );
}
