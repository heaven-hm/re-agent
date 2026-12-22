/*
 * Project I.G.I. (2000) - decompiled function 004AA580
 *
 * Name      : Crt_StringCopy
 * Module    : core
 * Signature : uint32_t * Crt_StringCopy(uint32_t * param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * Crt_StringCopy(uint32_t * param1, uint32_t * param2)
{
  uint8_t byteValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;

  uintPtr4 = param1;
  while (((uint32_t)param2 & 3) != 0) {
    byteValue1 = (uint8_t)*param2;
    uintValue3 = (uint32_t)byteValue1;
    param2 = (uint32_t *)((int32_t)param2 + 1);
    if (byteValue1 == 0) goto label_004aa668;
    *(uint8_t *)uintPtr4 = byteValue1;
    uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
  }
  do {
    uintValue2 = *param2;
    uintValue3 = *param2;
    param2 = param2 + 1;
    if (((uintValue2 ^ 0xffffffff ^ uintValue2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uintValue3 == '\0') {
label_004aa668:
        *(uint8_t *)uintPtr4 = (uint8_t)uintValue3;
        return param1;
      }
      if ((char)(uintValue3 >> 8) == '\0') {
        *(int16_t *)uintPtr4 = (int16_t)uintValue3;
        return param1;
      }
      if ((uintValue3 & 0xff0000) == 0) {
        *(int16_t *)uintPtr4 = (int16_t)uintValue3;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr4 + 2)) = 0;
        return param1;
      }
      if ((uintValue3 & 0xff000000) == 0) {
        *uintPtr4 = uintValue3;
        return param1;
      }
    }
    *uintPtr4 = uintValue3;
    uintPtr4 = uintPtr4 + 1;
  } while( true );
}
