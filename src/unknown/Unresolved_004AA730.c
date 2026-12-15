/*
 * Project I.G.I. (2000) - decompiled function 004AA730
 *
 * Name      : Unresolved_004AA730
 * Module    : unknown
 * Signature : size_t Unresolved_004AA730(char *_Str)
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

size_t Unresolved_004AA730(char *_Str)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  unsignedPointer2 = (uint32_t *)_Str;
  do {
    if (((uint32_t)unsignedPointer2 & 3) == 0) goto label_004aa750;
    unsignedValue1 = *unsignedPointer2;
    unsignedPointer2 = (uint32_t *)((int32_t)unsignedPointer2 + 1);
  } while ((char)unsignedValue1 != '\0');
label_004aa783:
  return (size_t)((int32_t)unsignedPointer2 + (-1 - (int32_t)_Str));
label_004aa750:
  do {
    do {
      unsignedPointer3 = unsignedPointer2;
      unsignedPointer2 = unsignedPointer3 + 1;
    } while (((*unsignedPointer3 ^ 0xffffffff ^ *unsignedPointer3 + 0x7efefeff) & 0x81010100) == 0);
    unsignedValue1 = *unsignedPointer3;
    if ((char)unsignedValue1 == '\0') {
      return (int32_t)unsignedPointer3 - (int32_t)_Str;
    }
    if ((char)(unsignedValue1 >> 8) == '\0') {
      return (size_t)((int32_t)unsignedPointer3 + (1 - (int32_t)_Str));
    }
    if ((unsignedValue1 & 0xff0000) == 0) {
      return (size_t)((int32_t)unsignedPointer3 + (2 - (int32_t)_Str));
    }
  } while ((unsignedValue1 & 0xff000000) != 0);
  goto label_004aa783;
}
