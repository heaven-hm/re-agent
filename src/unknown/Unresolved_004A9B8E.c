/*
 * Project I.G.I. (2000) - decompiled function 004A9B8E
 *
 * Name      : Unresolved_004A9B8E
 * Module    : unknown
 * Signature : uint64_t Unresolved_004A9B8E(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint64_t Unresolved_004A9B8E(void)
{
  uint32_t inEAX;
  uint8_t inDL;
  int32_t unaffEBP;
  long double inST0;
  long double floatValue1;
  long double floatValue2;
  uint32_t unaffRetaddr;

  floatValue1 = ABS(inST0);
  *(uint16_t *)(unaffEBP + -0xa0) =
       (uint16_t)(_globalData_0054455e < floatValue1) << 8 | (uint16_t)(igi_nan_cmp(_globalData_0054455e) || igi_nan_cmp(floatValue1)) << 10 |
       (uint16_t)(_globalData_0054455e == floatValue1) << 0xe;
  if ((*(uint8_t *)(unaffEBP + -0x9f) & 0x41) == 0) {
    floatValue2 = ROUND(inST0);
    floatValue1 = (long double)0;
    *(uint16_t *)(unaffEBP + -0xa0) =
         (uint16_t)(floatValue2 < floatValue1) << 8 | (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(floatValue1)) << 10 |
         (uint16_t)(floatValue2 == floatValue1) << 0xe;
    floatValue2 = inST0 - floatValue2;
    floatValue1 = (long double)0;
    *(uint16_t *)(unaffEBP + -0xa0) =
         (uint16_t)(floatValue2 < floatValue1) << 8 | (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(floatValue1)) << 10 |
         (uint16_t)(floatValue2 == floatValue1) << 0xe;
    f2xm1(ABS(floatValue2));
    return ((uint64_t)(((uint64_t)(*(uint8_t *)(unaffEBP + -0x9f)) << 32) | ((uint64_t)(inEAX) & 0xFFFFFFFFULL)));
  }
  floatValue1 = (long double)0;
  *(uint16_t *)(unaffEBP + -0xa0) =
       (uint16_t)(inST0 < floatValue1) << 8 | (uint16_t)(igi_nan_cmp(inST0) || igi_nan_cmp(floatValue1)) << 10 |
       (uint16_t)(inST0 == floatValue1) << 0xe;
  if ((*(uint8_t *)(unaffEBP + -0x9f) & 1) == 0) {
    return ((uint64_t)(((uint64_t)(inDL) << 32) | ((uint64_t)(unaffRetaddr) & 0xFFFFFFFFULL)));
  }
  *(uint8_t *)(unaffEBP + -0x90) = 4;
  return ((uint64_t)(((uint64_t)(inDL) << 32) | ((uint64_t)(unaffRetaddr) & 0xFFFFFFFFULL)));
}
