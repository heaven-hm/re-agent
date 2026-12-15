/*
 * Project I.G.I. (2000) - decompiled function 004A892E
 *
 * Name      : Unresolved_004A892E
 * Module    : unknown
 * Signature : void Unresolved_004A892E(void)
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

void Unresolved_004A892E(void)
{
  char characterValue1;
  int32_t unaffectedRegister;
  uint16_t inputRegister;
  long double inputRegister;

  globalData_009361d8 = '\0';
  if (globalData_00936058 != 0) {
    globalData_009361d8 = 0;
    return;
  }
  _globalData_009361d0 = (double)inputRegister;
  characterValue1 = *(char *)(unaffectedRegister + -0x90);
  if (characterValue1 != '\0') {
    if ((characterValue1 != -1) && (characterValue1 != -2)) {
      if (characterValue1 == '\0') {
        globalData_009361d8 = 0;
        return;
      }
      *(int32_t *)(unaffectedRegister + -0x8e) = (int32_t)characterValue1;
      goto label_004a8a03;
    }
    if (((uint64_t)_globalData_009361d0 & 0x7ff0000000000000) == 0) {
      *(uint32_t *)(unaffectedRegister + -0x8e) = 4;
      inputRegister = (long double)fscale(inputRegister,(long double)1536.0);
      if (ABS(inputRegister) < (long double)2.2250738585072014e-308) {
        inputRegister = inputRegister * (long double)0.0;
      }
      goto label_004a8a03;
    }
    if ((globalData_009361d6 & 0x7ff0) == 0x7ff0) {
      *(uint32_t *)(unaffectedRegister + -0x8e) = 3;
      inputRegister = (long double)fscale(inputRegister,(long double)-1536.0);
      if ((long double)1.7976931348623157e+308 < ABS(inputRegister)) {
        inputRegister = inputRegister * (long double)INFINITY;
      }
      goto label_004a8a03;
    }
  }
  if ((*(uint16_t *)(unaffectedRegister + -0xa4) & 0x20) != 0) {
    globalData_009361d8 = 0;
    return;
  }
  if ((inputRegister & 0x20) == 0) {
    globalData_009361d8 = 0;
    return;
  }
  *(uint32_t *)(unaffectedRegister + -0x8e) = 8;
label_004a8a03:
  *(int32_t *)(unaffectedRegister + -0x8a) = *(int32_t *)(unaffectedRegister + -0x94) + 1;
  if (globalData_009361d8 == '\0') {
    *(uint32_t *)(unaffectedRegister + -0x86) = *(uint32_t *)(unaffectedRegister + 8);
    *(uint32_t *)(unaffectedRegister + -0x82) = *(uint32_t *)(unaffectedRegister + 0xc);
    if (*(char *)(*(int32_t *)(unaffectedRegister + -0x94) + 0xd) != '\x01') {
      *(uint32_t *)(unaffectedRegister + -0x7e) = *(uint32_t *)(unaffectedRegister + 0x10);
      *(uint32_t *)(unaffectedRegister + -0x7a) = *(uint32_t *)(unaffectedRegister + 0x14);
    }
  }
  *(double *)(unaffectedRegister + -0x76) = (double)inputRegister;
  Unresolved_004AD371((int32_t)*(char *)(*(int32_t *)(unaffectedRegister + -0x94) + 0xe),unaffectedRegister + -0x8e,
                      unaffectedRegister + -0xa4);
  return;
}
