/*
 * Project I.G.I. (2000) - decompiled function 004AA590
 *
 * Name      : Unresolved_004AA590
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA590(uint32_t *parameter1,uint32_t *parameter2)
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

uint32_t * Unresolved_004AA590(uint32_t *parameter1,uint32_t *parameter2)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;

  unsignedPointer3 = parameter1;
  do {
    if (((uint32_t)unsignedPointer3 & 3) == 0) goto label_004aa5ac;
    unsignedValue4 = *unsignedPointer3;
    unsignedPointer3 = (uint32_t *)((int32_t)unsignedPointer3 + 1);
  } while ((uint8_t)unsignedValue4 != 0);
  goto label_004aa5df;
  while( true ) {
    if ((unsignedValue4 & 0xff0000) == 0) {
      unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 2);
      goto joined_r0x004aa5fb;
    }
    if ((unsignedValue4 & 0xff000000) == 0) break;
label_004aa5ac:
    do {
      unsignedPointer5 = unsignedPointer3;
      unsignedPointer3 = unsignedPointer5 + 1;
    } while (((*unsignedPointer5 ^ 0xffffffff ^ *unsignedPointer5 + 0x7efefeff) & 0x81010100) == 0);
    unsignedValue4 = *unsignedPointer5;
    if ((char)unsignedValue4 == '\0') goto joined_r0x004aa5fb;
    if ((char)(unsignedValue4 >> 8) == '\0') {
      unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      goto joined_r0x004aa5fb;
    }
  }
label_004aa5df:
  unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer3 + -1);
joined_r0x004aa5fb:
  do {
    if (((uint32_t)parameter2 & 3) == 0) {
      do {
        unsignedValue2 = *parameter2;
        unsignedValue4 = *parameter2;
        parameter2 = parameter2 + 1;
        if (((unsignedValue2 ^ 0xffffffff ^ unsignedValue2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)unsignedValue4 == '\0') {
label_004aa668:
            *(uint8_t *)unsignedPointer5 = (uint8_t)unsignedValue4;
            return parameter1;
          }
          if ((char)(unsignedValue4 >> 8) == '\0') {
            *(int16_t *)unsignedPointer5 = (int16_t)unsignedValue4;
            return parameter1;
          }
          if ((unsignedValue4 & 0xff0000) == 0) {
            *(int16_t *)unsignedPointer5 = (int16_t)unsignedValue4;
            *(uint8_t *)((int32_t)unsignedPointer5 + 2) = 0;
            return parameter1;
          }
          if ((unsignedValue4 & 0xff000000) == 0) {
            *unsignedPointer5 = unsignedValue4;
            return parameter1;
          }
        }
        *unsignedPointer5 = unsignedValue4;
        unsignedPointer5 = unsignedPointer5 + 1;
      } while( true );
    }
    byteValue1 = (uint8_t)*parameter2;
    unsignedValue4 = (uint32_t)byteValue1;
    parameter2 = (uint32_t *)((int32_t)parameter2 + 1);
    if (byteValue1 == 0) goto label_004aa668;
    *(uint8_t *)unsignedPointer5 = byteValue1;
    unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
  } while( true );
}
