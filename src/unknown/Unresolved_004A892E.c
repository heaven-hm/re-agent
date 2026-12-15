/*
 * Project I.G.I. (2000) - decompiled function 004A892E
 *
 * Name      : Unresolved_004A892E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A892E(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A892E(void)
{
  char charValue1;
  int32_t unaffEBP;
  uint16_t inFPUStatusWord;
  long double inST0;

  globalData_009361d8 = '\0';
  if (globalData_00936058 != 0) {
    globalData_009361d8 = 0;
    return 0;
  }
  _globalData_009361d0 = (double)inST0;
  charValue1 = *(char *)(unaffEBP + -0x90);
  if (charValue1 != '\0') {
    if ((charValue1 != -1) && (charValue1 != -2)) {
      if (charValue1 == '\0') {
        globalData_009361d8 = 0;
        return 0;
      }
      *(int32_t *)(unaffEBP + -0x8e) = (int32_t)charValue1;
      goto label_004a8a03;
    }
    if (((uint64_t)_globalData_009361d0 & 0x7ff0000000000000) == 0) {
      *(uint32_t *)(unaffEBP + -0x8e) = 4;
      inST0 = (long double)fscale(inST0,(long double)1536.0);
      if (ABS(inST0) < (long double)2.2250738585072014e-308) {
        inST0 = inST0 * (long double)0.0;
      }
      goto label_004a8a03;
    }
    if ((globalData_009361d6 & 0x7ff0) == 0x7ff0) {
      *(uint32_t *)(unaffEBP + -0x8e) = 3;
      inST0 = (long double)fscale(inST0,(long double)-1536.0);
      if ((long double)1.7976931348623157e+308 < ABS(inST0)) {
        inST0 = inST0 * (long double)INFINITY;
      }
      goto label_004a8a03;
    }
  }
  if ((*(uint16_t *)(unaffEBP + -0xa4) & 0x20) != 0) {
    globalData_009361d8 = 0;
    return 0;
  }
  if ((inFPUStatusWord & 0x20) == 0) {
    globalData_009361d8 = 0;
    return 0;
  }
  *(uint32_t *)(unaffEBP + -0x8e) = 8;
label_004a8a03:
  *(int32_t *)(unaffEBP + -0x8a) = *(int32_t *)(unaffEBP + -0x94) + 1;
  if (globalData_009361d8 == '\0') {
    *(uint32_t *)(unaffEBP + -0x86) = *(uint32_t *)(unaffEBP + 8);
    *(uint32_t *)(unaffEBP + -0x82) = *(uint32_t *)(unaffEBP + 0xc);
    if (*(char *)(*(int32_t *)(unaffEBP + -0x94) + 0xd) != '\x01') {
      *(uint32_t *)(unaffEBP + -0x7e) = *(uint32_t *)(unaffEBP + 0x10);
      *(uint32_t *)(unaffEBP + -0x7a) = *(uint32_t *)(unaffEBP + 0x14);
    }
  }
  *(double *)(unaffEBP + -0x76) = (double)inST0;
  Unresolved_004AD371((int32_t)*(char *)(*(int32_t *)(unaffEBP + -0x94) + 0xe),unaffEBP + -0x8e,
                      unaffEBP + -0xa4);
  return 0;
}
