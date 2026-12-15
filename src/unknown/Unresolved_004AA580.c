/*
 * Project I.G.I. (2000) - decompiled function 004AA580
 *
 * Name      : Unresolved_004AA580
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA580(uint32_t *parameter1,uint32_t *parameter2)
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

uint32_t * Unresolved_004AA580(uint32_t *parameter1,uint32_t *parameter2)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer4 = parameter1;
  while (((uint32_t)parameter2 & 3) != 0) {
    byteValue1 = (uint8_t)*parameter2;
    unsignedValue3 = (uint32_t)byteValue1;
    parameter2 = (uint32_t *)((int32_t)parameter2 + 1);
    if (byteValue1 == 0) goto label_004aa668;
    *(uint8_t *)unsignedPointer4 = byteValue1;
    unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
  }
  do {
    unsignedValue2 = *parameter2;
    unsignedValue3 = *parameter2;
    parameter2 = parameter2 + 1;
    if (((unsignedValue2 ^ 0xffffffff ^ unsignedValue2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)unsignedValue3 == '\0') {
label_004aa668:
        *(uint8_t *)unsignedPointer4 = (uint8_t)unsignedValue3;
        return parameter1;
      }
      if ((char)(unsignedValue3 >> 8) == '\0') {
        *(int16_t *)unsignedPointer4 = (int16_t)unsignedValue3;
        return parameter1;
      }
      if ((unsignedValue3 & 0xff0000) == 0) {
        *(int16_t *)unsignedPointer4 = (int16_t)unsignedValue3;
        *(uint8_t *)((int32_t)unsignedPointer4 + 2) = 0;
        return parameter1;
      }
      if ((unsignedValue3 & 0xff000000) == 0) {
        *unsignedPointer4 = unsignedValue3;
        return parameter1;
      }
    }
    *unsignedPointer4 = unsignedValue3;
    unsignedPointer4 = unsignedPointer4 + 1;
  } while( true );
}
