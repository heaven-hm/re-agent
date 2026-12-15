/*
 * Project I.G.I. (2000) - decompiled function 00472440
 *
 * Name      : BinocularOverlay_UseHandler
 * Module    : camera
 * Signature : void BinocularOverlay_UseHandler(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_UseHandler(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float *floatPointer3;
  uint32_t *unsignedPointer4;
  float *floatPointer5;
  float *floatPointer6;
  uint32_t *unsignedPointer7;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_34;
  float stackFloatValue_30;
  int32_t stackIntegerValue_2c;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  floatPointer6 = (float *)(parameter1 + 0x38);
  integerValue1 = *(int32_t *)(*(int32_t *)(parameter2 + 0x2c) + 0x4ec);
  floatPointer3 = (float *)(integerValue1 + 0xf8);
  floatPointer5 = floatPointer6;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer5 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  Mat33_FromEulerAngles(&stackFloatValue_50,0x4096cbe4,0,0);
  afStack_28[0] =
       stackFloatValue_44 * *(float *)(parameter1 + 0x3c) +
       stackFloatValue_50 * *floatPointer6 + stackFloatValue_38 * *(float *)(parameter1 + 0x40);
  afStack_28[1] =
       stackFloatValue_40 * *(float *)(parameter1 + 0x3c) +
       stackFloatValue_4c * *floatPointer6 + stackFloatValue_34 * *(float *)(parameter1 + 0x40);
  afStack_28[2] =
       stackFloatValue_3c * *(float *)(parameter1 + 0x3c) +
       stackFloatValue_48 * *floatPointer6 + stackFloatValue_30 * *(float *)(parameter1 + 0x40);
  afStack_28[3] =
       stackFloatValue_44 * *(float *)(parameter1 + 0x48) +
       stackFloatValue_50 * *(float *)(parameter1 + 0x44) + stackFloatValue_38 * *(float *)(parameter1 + 0x4c);
  stackFloatValue_18 = stackFloatValue_40 * *(float *)(parameter1 + 0x48) +
              stackFloatValue_4c * *(float *)(parameter1 + 0x44) + stackFloatValue_34 * *(float *)(parameter1 + 0x4c);
  stackFloatValue_14 = stackFloatValue_3c * *(float *)(parameter1 + 0x48) +
              stackFloatValue_48 * *(float *)(parameter1 + 0x44) + stackFloatValue_30 * *(float *)(parameter1 + 0x4c);
  stackIntegerValue_4 = *(int32_t *)(parameter1 + 0x5c) + 1 + stackIntegerValue_2c;
  stackFloatValue_10 = stackFloatValue_44 * *(float *)(parameter1 + 0x54) +
              stackFloatValue_50 * *(float *)(parameter1 + 0x50) + stackFloatValue_38 * *(float *)(parameter1 + 0x58);
  stackFloatValue_c = stackFloatValue_40 * *(float *)(parameter1 + 0x54) +
             stackFloatValue_4c * *(float *)(parameter1 + 0x50) + stackFloatValue_34 * *(float *)(parameter1 + 0x58);
  stackFloatValue_8 = stackFloatValue_3c * *(float *)(parameter1 + 0x54) +
             stackFloatValue_48 * *(float *)(parameter1 + 0x50) + stackFloatValue_30 * *(float *)(parameter1 + 0x58);
  floatPointer3 = afStack_28;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *floatPointer6 = *floatPointer3;
    floatPointer3 = floatPointer3 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  unsignedPointer4 = (uint32_t *)(integerValue1 + 0xe0);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x60);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer7 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(parameter1 + 0x78) = *(uint32_t *)(integerValue1 + 0x1e4);
  return;
}
