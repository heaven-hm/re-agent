/*
 * Project I.G.I. (2000) - decompiled function 004AA590
 *
 * Name      : Unresolved_004AA590
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA590(uint32_t *arg1, uint32_t *arg2)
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

uint32_t * Unresolved_004AA590(uint32_t *arg1, uint32_t *arg2)
{
  uint8_t bVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t * uPtr5;

  uPtr3 = arg1;
  do {
    if (((uint32_t)uPtr3 & 3) == 0) goto label_004aa5ac;
    uVal4 = *uPtr3;
    uPtr3 = (uint32_t *)((int32_t)uPtr3 + 1);
  } while ((uint8_t)uVal4 != 0);
  goto label_004aa5df;
  while( true ) {
    if ((uVal4 & 0xff0000) == 0) {
      uPtr5 = (uint32_t *)((int32_t)uPtr5 + 2);
      goto joined_r0x004aa5fb;
    }
    if ((uVal4 & 0xff000000) == 0) break;
label_004aa5ac:
    do {
      uPtr5 = uPtr3;
      uPtr3 = uPtr5 + 1;
    } while (((*uPtr5 ^ 0xffffffff ^ *uPtr5 + 0x7efefeff) & 0x81010100) == 0);
    uVal4 = *uPtr5;
    if ((char)uVal4 == '\0') goto joined_r0x004aa5fb;
    if ((char)(uVal4 >> 8) == '\0') {
      uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      goto joined_r0x004aa5fb;
    }
  }
label_004aa5df:
  uPtr5 = (uint32_t *)((int32_t)uPtr3 + -1);
joined_r0x004aa5fb:
  do {
    if (((uint32_t)arg2 & 3) == 0) {
      do {
        uVal2 = *arg2;
        uVal4 = *arg2;
        arg2 = arg2 + 1;
        if (((uVal2 ^ 0xffffffff ^ uVal2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVal4 == '\0') {
label_004aa668:
            *(uint8_t *)uPtr5 = (uint8_t)uVal4;
            return arg1;
          }
          if ((char)(uVal4 >> 8) == '\0') {
            *(int16_t *)uPtr5 = (int16_t)uVal4;
            return arg1;
          }
          if ((uVal4 & 0xff0000) == 0) {
            *(int16_t *)uPtr5 = (int16_t)uVal4;
            *(uint8_t *)((int32_t)uPtr5 + 2) = 0;
            return arg1;
          }
          if ((uVal4 & 0xff000000) == 0) {
            *uPtr5 = uVal4;
            return arg1;
          }
        }
        *uPtr5 = uVal4;
        uPtr5 = uPtr5 + 1;
      } while( true );
    }
    bVal1 = (uint8_t)*arg2;
    uVal4 = (uint32_t)bVal1;
    arg2 = (uint32_t *)((int32_t)arg2 + 1);
    if (bVal1 == 0) goto label_004aa668;
    *(uint8_t *)uPtr5 = bVal1;
    uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
  } while( true );
}
