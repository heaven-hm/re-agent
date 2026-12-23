/*
 * Project I.G.I. (2000) - decompiled function 004AA0A0
 *
 * Name      : Crt_StringFindChar
 * Module    : core
 * Signature : uint32_t * Crt_StringFindChar(uint32_t * param1, int32_t param2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * Crt_StringFindChar(uint32_t * param1, int32_t param2)
{
  uint32_t uintValue1;
  char charValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;

  while (((uint32_t)param1 & 3) != 0) {
    uintValue1 = *param1;
    if ((char)uintValue1 == param2) {
      return param1;
    }
    param1 = (uint32_t *)((int32_t)param1 + 1);
    if ((char)uintValue1 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uintValue1 = *param1;
      uintValue4 = uintValue1 ^ ((uint32_t)(((uint64_t)(((uint16_t)(((uint64_t)(param2) << 8) | ((uint64_t)(param2) & 0xFFULL)))) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(param2) << 8) | ((uint64_t)(param2) & 0xFFULL)))) & 0xFFFFULL)));
      uintValue3 = uintValue1 ^ 0xffffffff ^ uintValue1 + 0x7efefeff;
      uintPtr5 = param1 + 1;
      if (((uintValue4 ^ 0xffffffff ^ uintValue4 + 0x7efefeff) & 0x81010100) != 0) break;
      param1 = uintPtr5;
      if ((uintValue3 & 0x81010100) != 0) {
        if ((uintValue3 & 0x1010100) != 0) {
          return (uint32_t *)0x0;
        }
        if ((uintValue1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint32_t *)0x0;
        }
      }
    }
    uintValue1 = *param1;
    if ((char)uintValue1 == param2) {
      return param1;
    }
    if ((char)uintValue1 == '\0') {
      return (uint32_t *)0x0;
    }
    charValue2 = (char)(uintValue1 >> 8);
    if (charValue2 == param2) {
      return (uint32_t *)((int32_t)param1 + 1);
    }
    if (charValue2 == '\0') {
      return (uint32_t *)0x0;
    }
    charValue2 = (char)(uintValue1 >> 0x10);
    if (charValue2 == param2) {
      return (uint32_t *)((int32_t)param1 + 2);
    }
    if (charValue2 == '\0') break;
    charValue2 = (char)(uintValue1 >> 0x18);
    if (charValue2 == param2) {
      return (uint32_t *)((int32_t)param1 + 3);
    }
    param1 = uintPtr5;
    if (charValue2 == '\0') {
      return (uint32_t *)0x0;
    }
  }
  return (uint32_t *)0x0;
}
