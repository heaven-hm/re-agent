/*
 * Project I.G.I. (2000) - decompiled function 004AA590
 *
 * Name      : Unresolved_004AA590
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA590(uint32_t * param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004AA590(uint32_t * param1, uint32_t * param2)
{
  uint8_t byteValue1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;

  uintPtr3 = param1;
  do {
    if (((uint32_t)uintPtr3 & 3) == 0) goto label_004aa5ac;
    uintValue4 = *uintPtr3;
    uintPtr3 = (uint32_t *)((int32_t)uintPtr3 + 1);
  } while ((uint8_t)uintValue4 != 0);
  goto label_004aa5df;
  while( true ) {
    if ((uintValue4 & 0xff0000) == 0) {
      uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 2);
      goto joined_r0x004aa5fb;
    }
    if ((uintValue4 & 0xff000000) == 0) break;
label_004aa5ac:
    do {
      uintPtr5 = uintPtr3;
      uintPtr3 = uintPtr5 + 1;
    } while (((*uintPtr5 ^ 0xffffffff ^ *uintPtr5 + 0x7efefeff) & 0x81010100) == 0);
    uintValue4 = *uintPtr5;
    if ((char)uintValue4 == '\0') goto joined_r0x004aa5fb;
    if ((char)(uintValue4 >> 8) == '\0') {
      uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      goto joined_r0x004aa5fb;
    }
  }
label_004aa5df:
  uintPtr5 = (uint32_t *)((int32_t)uintPtr3 + -1);
joined_r0x004aa5fb:
  do {
    if (((uint32_t)param2 & 3) == 0) {
      do {
        uintValue2 = *param2;
        uintValue4 = *param2;
        param2 = param2 + 1;
        if (((uintValue2 ^ 0xffffffff ^ uintValue2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uintValue4 == '\0') {
label_004aa668:
            *(uint8_t *)uintPtr5 = (uint8_t)uintValue4;
            return param1;
          }
          if ((char)(uintValue4 >> 8) == '\0') {
            *(int16_t *)uintPtr5 = (int16_t)uintValue4;
            return param1;
          }
          if ((uintValue4 & 0xff0000) == 0) {
            *(int16_t *)uintPtr5 = (int16_t)uintValue4;
            *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr5 + 2)) = 0;
            return param1;
          }
          if ((uintValue4 & 0xff000000) == 0) {
            *uintPtr5 = uintValue4;
            return param1;
          }
        }
        *uintPtr5 = uintValue4;
        uintPtr5 = uintPtr5 + 1;
      } while( true );
    }
    byteValue1 = (uint8_t)*param2;
    uintValue4 = (uint32_t)byteValue1;
    param2 = (uint32_t *)((int32_t)param2 + 1);
    if (byteValue1 == 0) goto label_004aa668;
    *(uint8_t *)uintPtr5 = byteValue1;
    uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
  } while( true );
}
