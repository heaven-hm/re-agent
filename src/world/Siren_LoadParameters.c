/*
 * Project I.G.I. (2000) - decompiled function 004494D0
 *
 * Name      : Siren_LoadParameters
 * Module    : world
 * Signature : uint32_t Siren_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Siren_LoadParameters(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  long double fVal3;
  char stackC_8;

  uVal1 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal1 & 0xffff) * 4))(arg1);
  *(uint8_t *)(arg1 + 0x2d1) = *(uint8_t *)(arg1 + 0x2d0);
  fVal3 = (long double)VarString_EvalReal(arg1 + 0x278,arg1);
  stackC_8 = (char)(int64_t)ROUND(fVal3);
  *(char *)(arg1 + 0x2d0) = stackC_8;
  if (((stackC_8 == '\0') && (*(char *)(arg1 + 400) == '\0')) && (*(int32_t *)(arg1 + 0x2c8) != 0)
     ) {
    Sound_Stop(*(int32_t *)(arg1 + 0x2c8));
    *(uint32_t *)(arg1 + 0x2c8) = 0;
  }
  if (*(char *)(arg1 + 0x2d0) == '\0') {
    if ((*(char *)(arg1 + 400) != '\0') && (*(int32_t *)(arg1 + 0x2cc) != 0)) {
      Sound_Stop(*(int32_t *)(arg1 + 0x2cc));
      *(uint32_t *)(arg1 + 0x2cc) = 0;
    }
    if (*(char *)(arg1 + 0x2d0) == '\0') {
      return;
    }
  }
  if ((*(char *)(arg1 + 400) == '\0') && (*(int32_t *)(arg1 + 0x2c8) == 0)) {
    uVal2 = Sound_Play(arg1,arg1 + 0x238);
    *(uint32_t *)(arg1 + 0x2c8) = uVal2;
  }
  if ((*(char *)(arg1 + 0x2d0) != '\0') && (*(char *)(arg1 + 400) != '\0')) {
    if (*(int32_t *)(arg1 + 0x2c8) != 0) {
      Sound_Stop(*(int32_t *)(arg1 + 0x2c8));
      *(uint32_t *)(arg1 + 0x2c8) = 0;
    }
    if (*(int32_t *)(arg1 + 0x2cc) == 0) {
      uVal2 = Sound_Play(arg1,arg1 + 600);
      *(uint32_t *)(arg1 + 0x2cc) = uVal2;
    }
  }
  return;
}
