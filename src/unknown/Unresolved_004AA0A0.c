/*
 * Project I.G.I. (2000) - decompiled function 004AA0A0
 *
 * Name      : Unresolved_004AA0A0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA0A0(uint32_t *parameter1,char parameter2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004AA0A0(uint32_t *parameter1,char parameter2)
{
  uint32_t unsignedValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;

  while (((uint32_t)parameter1 & 3) != 0) {
    unsignedValue1 = *parameter1;
    if ((char)unsignedValue1 == parameter2) {
      return parameter1;
    }
    parameter1 = (uint32_t *)((int32_t)parameter1 + 1);
    if ((char)unsignedValue1 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      unsignedValue1 = *parameter1;
      unsignedValue4 = unsignedValue1 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(parameter2) << 8) | ((uint64_t)(parameter2) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(parameter2) << 8) | ((uint64_t)(parameter2) & 0xFFULL)))) & 0xFFFFULL)));
      unsignedValue3 = unsignedValue1 ^ 0xffffffff ^ unsignedValue1 + 0x7efefeff;
      unsignedPointer5 = parameter1 + 1;
      if (((unsignedValue4 ^ 0xffffffff ^ unsignedValue4 + 0x7efefeff) & 0x81010100) != 0) break;
      parameter1 = unsignedPointer5;
      if ((unsignedValue3 & 0x81010100) != 0) {
        if ((unsignedValue3 & 0x1010100) != 0) {
          return (uint32_t *)0x0;
        }
        if ((unsignedValue1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint32_t *)0x0;
        }
      }
    }
    unsignedValue1 = *parameter1;
    if ((char)unsignedValue1 == parameter2) {
      return parameter1;
    }
    if ((char)unsignedValue1 == '\0') {
      return (uint32_t *)0x0;
    }
    characterValue2 = (char)(unsignedValue1 >> 8);
    if (characterValue2 == parameter2) {
      return (uint32_t *)((int32_t)parameter1 + 1);
    }
    if (characterValue2 == '\0') {
      return (uint32_t *)0x0;
    }
    characterValue2 = (char)(unsignedValue1 >> 0x10);
    if (characterValue2 == parameter2) {
      return (uint32_t *)((int32_t)parameter1 + 2);
    }
    if (characterValue2 == '\0') break;
    characterValue2 = (char)(unsignedValue1 >> 0x18);
    if (characterValue2 == parameter2) {
      return (uint32_t *)((int32_t)parameter1 + 3);
    }
    parameter1 = unsignedPointer5;
    if (characterValue2 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  return (uint32_t *)0x0;
}
