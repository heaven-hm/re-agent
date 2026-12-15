/*
 * Project I.G.I. (2000) - decompiled function 004494D0
 *
 * Name      : Siren_LoadParameters
 * Module    : world
 * Signature : void Siren_LoadParameters(int32_t parameter1)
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

void Siren_LoadParameters(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  char stackCharacterValue_8;

  unsignedValue1 = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue1 & 0xffff) * 4))(parameter1);
  *(uint8_t *)(parameter1 + 0x2d1) = *(uint8_t *)(parameter1 + 0x2d0);
  floatValue3 = (long double)VarString_EvalReal(parameter1 + 0x278,parameter1);
  stackCharacterValue_8 = (char)(int64_t)ROUND(floatValue3);
  *(char *)(parameter1 + 0x2d0) = stackCharacterValue_8;
  if (((stackCharacterValue_8 == '\0') && (*(char *)(parameter1 + 400) == '\0')) && (*(int32_t *)(parameter1 + 0x2c8) != 0)
     ) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x2c8));
    *(uint32_t *)(parameter1 + 0x2c8) = 0;
  }
  if (*(char *)(parameter1 + 0x2d0) == '\0') {
    if ((*(char *)(parameter1 + 400) != '\0') && (*(int32_t *)(parameter1 + 0x2cc) != 0)) {
      Sound_Stop(*(int32_t *)(parameter1 + 0x2cc));
      *(uint32_t *)(parameter1 + 0x2cc) = 0;
    }
    if (*(char *)(parameter1 + 0x2d0) == '\0') {
      return;
    }
  }
  if ((*(char *)(parameter1 + 400) == '\0') && (*(int32_t *)(parameter1 + 0x2c8) == 0)) {
    unsignedValue2 = Sound_Play(parameter1,parameter1 + 0x238);
    *(uint32_t *)(parameter1 + 0x2c8) = unsignedValue2;
  }
  if ((*(char *)(parameter1 + 0x2d0) != '\0') && (*(char *)(parameter1 + 400) != '\0')) {
    if (*(int32_t *)(parameter1 + 0x2c8) != 0) {
      Sound_Stop(*(int32_t *)(parameter1 + 0x2c8));
      *(uint32_t *)(parameter1 + 0x2c8) = 0;
    }
    if (*(int32_t *)(parameter1 + 0x2cc) == 0) {
      unsignedValue2 = Sound_Play(parameter1,parameter1 + 600);
      *(uint32_t *)(parameter1 + 0x2cc) = unsignedValue2;
    }
  }
  return;
}
