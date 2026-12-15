/*
 * Project I.G.I. (2000) - decompiled function 004ADB32
 *
 * Name      : Unresolved_004ADB32
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ADB32(char * param1, int32_t param2, uint32_t * param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004ADB32(char * param1, int32_t param2, uint32_t * param3)
{
  uint32_t * uintPtr1;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  int32_t localVar_8;

  uintPtr1 = param3;
  localVar_8 = 0x404e;
  *param3 = 0;
  param3[1] = 0;
  param3[2] = 0;
  if (param2 != 0) {
    param3 = (uint32_t *)param2;
    do {
      localVar_14 = *uintPtr1;
      localVar_10 = uintPtr1[1];
      localVar_c = uintPtr1[2];
      Unresolved_004ADAD7(uintPtr1);
      Unresolved_004ADAD7(uintPtr1);
      Unresolved_004ADA79(uintPtr1,&localVar_14);
      Unresolved_004ADAD7(uintPtr1);
      localVar_10 = 0;
      localVar_c = 0;
      localVar_14 = (uint32_t)*param1;
      Unresolved_004ADA79(uintPtr1,&localVar_14);
      param1 = param1 + 1;
      param3 = (uint32_t *)((int32_t)param3 + -1);
    } while (param3 != (uint32_t *)0x0);
  }
  while (uintPtr1[2] == 0) {
    uintPtr1[2] = uintPtr1[1] >> 0x10;
    localVar_8 = localVar_8 + 0xfff0;
    uintPtr1[1] = *uintPtr1 >> 0x10 | uintPtr1[1] << 0x10;
    *uintPtr1 = *uintPtr1 << 0x10;
  }
  while ((uintPtr1[2] & 0x8000) == 0) {
    Unresolved_004ADAD7(uintPtr1);
    localVar_8 = localVar_8 + 0xffff;
  }
  *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 10)) = (uint16_t)localVar_8;
  return 0;
}
