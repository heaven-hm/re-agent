/*
 * Project I.G.I. (2000) - decompiled function 004782D0
 *
 * Name      : GunCasing_RunHandler
 * Module    : weapon
 * Signature : void GunCasing_RunHandler(GunCasing * gunCasing)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunCasing_RunHandler(GunCasing * gunCasing)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(gunCasing));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  float * floatPtr5;
  float * floatPtr6;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  if (*(int32_t *)(count + 0xf0) == 0) {
    Task_Delete((Task *)(uintptr_t)(count));
    return;
  }
  floatValue1 = *(float *)(count + 0x11c) * 0.985;
  floatPtr6 = (float *)(count + 0x70);
  *(int32_t *)(count + 0xf0) = *(int32_t *)(count + 0xf0) + -1;
  *(float *)(count + 0x11c) = floatValue1;
  floatValue2 = *(float *)(count + 0x120) * 0.985;
  *(float *)(count + 0x120) = floatValue2;
  floatValue3 = (*(float *)(count + 0x124) - 44.600887) * 0.985;
  *(float *)(count + 0x124) = floatValue3;
  *(double *)(count + 0x20) = (double)(floatValue1 + (float)*(double *)(count + 0x20));
  *(double *)(count + 0x28) = (double)(floatValue2 + (float)*(double *)(count + 0x28));
  *(double *)(count + 0x30) = (double)(floatValue3 + (float)*(double *)(count + 0x30));
  afStack_28[0] =
       *(float *)(count + 0xf4) * *floatPtr6 +
       *(float *)(count + 0x74) * *(float *)(count + 0x100) +
       *(float *)(count + 0x78) * *(float *)(count + 0x10c);
  afStack_28[1] =
       *(float *)(count + 0x104) * *(float *)(count + 0x74) +
       *(float *)(count + 0xf8) * *floatPtr6 +
       *(float *)(count + 0x110) * *(float *)(count + 0x78);
  afStack_28[2] =
       *(float *)(count + 0x108) * *(float *)(count + 0x74) +
       *(float *)(count + 0xfc) * *floatPtr6 +
       *(float *)(count + 0x114) * *(float *)(count + 0x78);
  afStack_28[3] =
       *(float *)(count + 0x80) * *(float *)(count + 0x100) +
       *(float *)(count + 0x7c) * *(float *)(count + 0xf4) +
       *(float *)(count + 0x84) * *(float *)(count + 0x10c);
  stackFloat_18 = *(float *)(count + 0xf8) * *(float *)(count + 0x7c) +
              *(float *)(count + 0x110) * *(float *)(count + 0x84) +
              *(float *)(count + 0x104) * *(float *)(count + 0x80);
  stackFloat_14 = *(float *)(count + 0xfc) * *(float *)(count + 0x7c) +
              *(float *)(count + 0x114) * *(float *)(count + 0x84) +
              *(float *)(count + 0x108) * *(float *)(count + 0x80);
  stackFloat_10 = *(float *)(count + 0xf4) * *(float *)(count + 0x88) +
              *(float *)(count + 0x100) * *(float *)(count + 0x8c) +
              *(float *)(count + 0x90) * *(float *)(count + 0x10c);
  stackFloat_c = *(float *)(count + 0xf8) * *(float *)(count + 0x88) +
             *(float *)(count + 0x110) * *(float *)(count + 0x90) +
             *(float *)(count + 0x104) * *(float *)(count + 0x8c);
  stackInt_4 = *(int32_t *)(count + 0x118) + 1 + *(int32_t *)(count + 0x94);
  stackFloat_8 = *(float *)(count + 0xfc) * *(float *)(count + 0x88) +
             *(float *)(count + 0x114) * *(float *)(count + 0x90) +
             *(float *)(count + 0x108) * *(float *)(count + 0x8c);
  floatPtr5 = afStack_28;
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  return;

}
