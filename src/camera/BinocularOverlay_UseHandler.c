/*
 * Project I.G.I. (2000) - decompiled function 00472440
 *
 * Name      : BinocularOverlay_UseHandler
 * Module    : camera
 * Signature : void BinocularOverlay_UseHandler(BinocularOverlay * binocularOverlay, WeaponUseMsg * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_UseHandler(BinocularOverlay * binocularOverlay, WeaponUseMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t intValue1;
  int32_t intValue2;
  float * floatPtr3;
  uint32_t * uintPtr4;
  float * floatPtr5;
  float * floatPtr6;
  uint32_t * uintPtr7;
  float stackFloat_50;
  float stackFloat_4c;
  float stackFloat_48;
  float stackFloat_44;
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float afStack_28 [4];
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  floatPtr6 = (float *)(object + 0x38);
  intValue1 = *(int32_t *)(*(int32_t *)(message + 0x2c) + 0x4ec);
  floatPtr3 = (float *)(intValue1 + 0xf8);
  floatPtr5 = floatPtr6;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr5 = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    floatPtr5 = floatPtr5 + 1;
  }
  Matrix_SetEuler((Matrix *)(uintptr_t)(&stackFloat_50), (float)(0x4096cbe4), (float)(0), (float)(0));
  afStack_28[0] =
       stackFloat_44 * *(float *)(object + 0x3c) +
       stackFloat_50 * *floatPtr6 + stackFloat_38 * *(float *)(object + 0x40);
  afStack_28[1] =
       stackFloat_40 * *(float *)(object + 0x3c) +
       stackFloat_4c * *floatPtr6 + stackFloat_34 * *(float *)(object + 0x40);
  afStack_28[2] =
       stackFloat_3c * *(float *)(object + 0x3c) +
       stackFloat_48 * *floatPtr6 + stackFloat_30 * *(float *)(object + 0x40);
  afStack_28[3] =
       stackFloat_44 * *(float *)(object + 0x48) +
       stackFloat_50 * *(float *)(object + 0x44) + stackFloat_38 * *(float *)(object + 0x4c);
  stackFloat_18 = stackFloat_40 * *(float *)(object + 0x48) +
              stackFloat_4c * *(float *)(object + 0x44) + stackFloat_34 * *(float *)(object + 0x4c);
  stackFloat_14 = stackFloat_3c * *(float *)(object + 0x48) +
              stackFloat_48 * *(float *)(object + 0x44) + stackFloat_30 * *(float *)(object + 0x4c);
  stackInt_4 = *(int32_t *)(object + 0x5c) + 1 + stackInt_2c;
  stackFloat_10 = stackFloat_44 * *(float *)(object + 0x54) +
              stackFloat_50 * *(float *)(object + 0x50) + stackFloat_38 * *(float *)(object + 0x58);
  stackFloat_c = stackFloat_40 * *(float *)(object + 0x54) +
             stackFloat_4c * *(float *)(object + 0x50) + stackFloat_34 * *(float *)(object + 0x58);
  stackFloat_8 = stackFloat_3c * *(float *)(object + 0x54) +
             stackFloat_48 * *(float *)(object + 0x50) + stackFloat_30 * *(float *)(object + 0x58);
  floatPtr3 = afStack_28;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *floatPtr6 = *floatPtr3;
    floatPtr3 = floatPtr3 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  uintPtr4 = (uint32_t *)(intValue1 + 0xe0);
  uintPtr7 = (uint32_t *)(object + 0x60);
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr7 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(object + 0x78) = *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x1e4));
  return;

}
