/*
 * Project I.G.I. (2000) - decompiled function 004A8B37
 *
 * Name      : Unresolved_004A8B37
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A8B37(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A8B37(void)
{
  long double floatValue1;
  char charValue2;
  uint8_t byteValue3;
  int32_t inEDX;
  uint16_t uintValue4;
  int32_t unaffEBP;
  long double inST0;
  long double inST1;

  if (*(char *)(inEDX + 0xe) == '\x05') {
    uintValue4 = (uint16_t)
            ((uint32_t)(((uint64_t)((uint3)((uint8_t)((uint16_t)*(uint16_t *)(unaffEBP + -0xa4) >> 8) & 0xfe | 2)) << 8) | ((uint64_t)(0x3f) & 0xFFULL)));
  }
  else {
    uintValue4 = 0x133f;
  }
  *(uint16_t *)(unaffEBP + -0xa2) = uintValue4;
  floatValue1 = (long double)0;
  *(int32_t *)(unaffEBP + -0x94) = inEDX;
  *(uint16_t *)(unaffEBP + -0xa0) =
       (uint16_t)igi_nan_cmp(inST0) << 8 | (uint16_t)(inST0 < floatValue1) << 9 | (uint16_t)(inST0 != floatValue1) << 10 |
       (uint16_t)(inST0 == floatValue1) << 0xe;
  *(uint8_t *)(unaffEBP + -0x90) = 0;
  floatValue1 = (long double)0;
  *(uint16_t *)(unaffEBP + -0xa0) =
       (uint16_t)igi_nan_cmp(inST1) << 8 | (uint16_t)(inST1 < floatValue1) << 9 | (uint16_t)(inST1 != floatValue1) << 10 |
       (uint16_t)(inST1 == floatValue1) << 0xe;
  byteValue3 = (char)(*(char *)(unaffEBP + -0x9f) << 1) >> 1;
  charValue2 = (char)(*(char *)(unaffEBP + -0x9f) << 1) >> 1;
                    // WARNING: Could not recover jumptable at 0x004a8bc1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(CodePointer **)(inEDX + (char)((&globalData_005443cd)[(uint8_t)(charValue2 << 1 | charValue2 < '\0') & 0xf] |
                              (&globalData_005443cd)[(uint8_t)((byteValue3 & 7) << 1 | (char)byteValue3 < '\0')] << 2) +
              0x10))();
  return 0;
}
