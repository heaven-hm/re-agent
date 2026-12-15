/*
 * Project I.G.I. (2000) - decompiled function 0046CEA0
 *
 * Name      : GunPickup_Run
 * Module    : weapon
 * Signature : void GunPickup_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPickup_Run(int32_t parameter1)
{
  float floatValue1;
  double doubleValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  int32_t integerValue5;
  long double floatValue6;

  if (*(double *)(parameter1 + 0x100) < *(double *)(parameter1 + 0x118)) {
    *(uint32_t *)(parameter1 + 0x100) = *(uint32_t *)(parameter1 + 0x118);
    *(uint32_t *)(parameter1 + 0x104) = *(uint32_t *)(parameter1 + 0x11c);
    *(double *)(parameter1 + 0x120) = *(double *)(parameter1 + 0x120) * -0.5;
    unsignedValue3 = Game_GetRandom();
    floatValue6 = (long double)Random_Float(unsignedValue3);
    codePointer4 = string_weapondrop_01_0053fe04;
    if (floatValue6 <= (long double)0.5) {
      codePointer4 = string_weapondrop_02_0053fdf4;
    }
    unsignedValue3 = Script_FormatString(codePointer4);
    integerValue5 = Sound_Play(unsignedValue3);
    if (integerValue5 != 0) {
      Sound_SetPos(integerValue5,parameter1 + 0xf0);
    }
  }
  if (*(double *)(parameter1 + 0x100) <= *(double *)(parameter1 + 0x118)) {
    doubleValue2 = *(double *)(parameter1 + 0x120);
    if (*(double *)(parameter1 + 0x120) < 0.0) {
      doubleValue2 = -doubleValue2;
    }
    if (doubleValue2 < 409.6) {
      *(uint32_t *)(parameter1 + 0x120) = 0;
      *(uint32_t *)(parameter1 + 0x124) = 0;
      goto label_0046cf9f;
    }
  }
  *(double *)(parameter1 + 0x100) = *(double *)(parameter1 + 0x100) - *(double *)(parameter1 + 0x120);
  *(double *)(parameter1 + 0x120) = *(double *)(parameter1 + 0x120) + 44.60088888888889;
label_0046cf9f:
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue3 = Game_GetWorld(parameter1,parameter1 + 0xf0,(float)(floatValue6 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  if (*(char *)(parameter1 + 0x129) != '\0') {
    QTask_FindType(parameter1);
  }
  return;
}
