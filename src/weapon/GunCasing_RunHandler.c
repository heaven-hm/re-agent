/*
 * Project I.G.I. (2000) - decompiled function 004782D0
 *
 * Name      : GunCasing_RunHandler
 * Module    : weapon
 * Signature : void GunCasing_RunHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunCasing_RunHandler(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  float *floatPointer5;
  float *floatPointer6;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  if (*(int32_t *)(parameter1 + 0xf0) == 0) {
    QTask_FindType(parameter1);
    return;
  }
  floatValue1 = *(float *)(parameter1 + 0x11c) * 0.985;
  floatPointer6 = (float *)(parameter1 + 0x70);
  *(int32_t *)(parameter1 + 0xf0) = *(int32_t *)(parameter1 + 0xf0) + -1;
  *(float *)(parameter1 + 0x11c) = floatValue1;
  floatValue2 = *(float *)(parameter1 + 0x120) * 0.985;
  *(float *)(parameter1 + 0x120) = floatValue2;
  floatValue3 = (*(float *)(parameter1 + 0x124) - 44.600887) * 0.985;
  *(float *)(parameter1 + 0x124) = floatValue3;
  *(double *)(parameter1 + 0x20) = (double)(floatValue1 + (float)*(double *)(parameter1 + 0x20));
  *(double *)(parameter1 + 0x28) = (double)(floatValue2 + (float)*(double *)(parameter1 + 0x28));
  *(double *)(parameter1 + 0x30) = (double)(floatValue3 + (float)*(double *)(parameter1 + 0x30));
  afStack_28[0] =
       *(float *)(parameter1 + 0xf4) * *floatPointer6 +
       *(float *)(parameter1 + 0x74) * *(float *)(parameter1 + 0x100) +
       *(float *)(parameter1 + 0x78) * *(float *)(parameter1 + 0x10c);
  afStack_28[1] =
       *(float *)(parameter1 + 0x104) * *(float *)(parameter1 + 0x74) +
       *(float *)(parameter1 + 0xf8) * *floatPointer6 +
       *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x78);
  afStack_28[2] =
       *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x74) +
       *(float *)(parameter1 + 0xfc) * *floatPointer6 +
       *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x78);
  afStack_28[3] =
       *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x100) +
       *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0xf4) +
       *(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x10c);
  stackFloatValue_18 = *(float *)(parameter1 + 0xf8) * *(float *)(parameter1 + 0x7c) +
              *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x84) +
              *(float *)(parameter1 + 0x104) * *(float *)(parameter1 + 0x80);
  stackFloatValue_14 = *(float *)(parameter1 + 0xfc) * *(float *)(parameter1 + 0x7c) +
              *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x84) +
              *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x80);
  stackFloatValue_10 = *(float *)(parameter1 + 0xf4) * *(float *)(parameter1 + 0x88) +
              *(float *)(parameter1 + 0x100) * *(float *)(parameter1 + 0x8c) +
              *(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x10c);
  stackFloatValue_c = *(float *)(parameter1 + 0xf8) * *(float *)(parameter1 + 0x88) +
             *(float *)(parameter1 + 0x110) * *(float *)(parameter1 + 0x90) +
             *(float *)(parameter1 + 0x104) * *(float *)(parameter1 + 0x8c);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x118) + 1 + *(int32_t *)(parameter1 + 0x94);
  stackFloatValue_8 = *(float *)(parameter1 + 0xfc) * *(float *)(parameter1 + 0x88) +
             *(float *)(parameter1 + 0x114) * *(float *)(parameter1 + 0x90) +
             *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x8c);
  floatPointer5 = afStack_28;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  return;
}
