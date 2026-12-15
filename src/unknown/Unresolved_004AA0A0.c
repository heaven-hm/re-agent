/*
 * Project I.G.I. (2000) - decompiled function 004AA0A0
 *
 * Name      : Unresolved_004AA0A0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA0A0(uint32_t *arg1, int32_t arg2)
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

uint32_t * Unresolved_004AA0A0(uint32_t *arg1, int32_t arg2)
{
  uint32_t uVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;

  while (((uint32_t)arg1 & 3) != 0) {
    uVal1 = *arg1;
    if ((char)uVal1 == arg2) {
      return arg1;
    }
    arg1 = (uint32_t *)((int32_t)arg1 + 1);
    if ((char)uVal1 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVal1 = *arg1;
      uVal4 = uVal1 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(arg2) << 8) | ((uint64_t)(arg2) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(arg2) << 8) | ((uint64_t)(arg2) & 0xFFULL)))) & 0xFFFFULL)));
      uVal3 = uVal1 ^ 0xffffffff ^ uVal1 + 0x7efefeff;
      uPtr5 = arg1 + 1;
      if (((uVal4 ^ 0xffffffff ^ uVal4 + 0x7efefeff) & 0x81010100) != 0) break;
      arg1 = uPtr5;
      if ((uVal3 & 0x81010100) != 0) {
        if ((uVal3 & 0x1010100) != 0) {
          return (uint32_t *)0x0;
        }
        if ((uVal1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint32_t *)0x0;
        }
      }
    }
    uVal1 = *arg1;
    if ((char)uVal1 == arg2) {
      return arg1;
    }
    if ((char)uVal1 == '\0') {
      return (uint32_t *)0x0;
    }
    cVal2 = (char)(uVal1 >> 8);
    if (cVal2 == arg2) {
      return (uint32_t *)((int32_t)arg1 + 1);
    }
    if (cVal2 == '\0') {
      return (uint32_t *)0x0;
    }
    cVal2 = (char)(uVal1 >> 0x10);
    if (cVal2 == arg2) {
      return (uint32_t *)((int32_t)arg1 + 2);
    }
    if (cVal2 == '\0') break;
    cVal2 = (char)(uVal1 >> 0x18);
    if (cVal2 == arg2) {
      return (uint32_t *)((int32_t)arg1 + 3);
    }
    arg1 = uPtr5;
    if (cVal2 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  return (uint32_t *)0x0;
}
