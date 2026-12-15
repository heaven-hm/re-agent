/*
 * Project I.G.I. (2000) - decompiled function 0042B500
 *
 * Name      : Train_GetInfo
 * Module    : vehicle
 * Signature : void Train_GetInfo(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_GetInfo(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  char *codePointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  float *floatPointer5;
  uint32_t *unsignedPointer6;
  float *floatPointer7;
  long double floatValue8;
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

  unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer6 = parameter2;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer6 = parameter2 + 9;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer6 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  Mat33_RotateZ(&stackFloatValue_50,0xbfc90fdb);
  floatPointer7 = (float *)(parameter2 + 9);
  afStack_28[0] =
       stackFloatValue_50 * *floatPointer7 + stackFloatValue_38 * (float)parameter2[0xb] + stackFloatValue_44 * (float)parameter2[10];
  afStack_28[1] =
       stackFloatValue_4c * *floatPointer7 + stackFloatValue_34 * (float)parameter2[0xb] + stackFloatValue_40 * (float)parameter2[10];
  afStack_28[2] =
       stackFloatValue_48 * *floatPointer7 + stackFloatValue_30 * (float)parameter2[0xb] + stackFloatValue_3c * (float)parameter2[10];
  afStack_28[3] =
       stackFloatValue_50 * (float)parameter2[0xc] +
       stackFloatValue_38 * (float)parameter2[0xe] + stackFloatValue_44 * (float)parameter2[0xd];
  stackFloatValue_18 = stackFloatValue_4c * (float)parameter2[0xc] +
              stackFloatValue_34 * (float)parameter2[0xe] + stackFloatValue_40 * (float)parameter2[0xd];
  stackFloatValue_14 = stackFloatValue_48 * (float)parameter2[0xc] +
              stackFloatValue_30 * (float)parameter2[0xe] + stackFloatValue_3c * (float)parameter2[0xd];
  stackIntegerValue_4 = parameter2[0x12] + 1 + stackIntegerValue_2c;
  stackFloatValue_10 = stackFloatValue_44 * (float)parameter2[0x10] +
              stackFloatValue_50 * (float)parameter2[0xf] + stackFloatValue_38 * (float)parameter2[0x11];
  stackFloatValue_c = stackFloatValue_40 * (float)parameter2[0x10] +
             stackFloatValue_4c * (float)parameter2[0xf] + stackFloatValue_34 * (float)parameter2[0x11];
  stackFloatValue_8 = stackFloatValue_3c * (float)parameter2[0x10] +
             stackFloatValue_48 * (float)parameter2[0xf] + stackFloatValue_30 * (float)parameter2[0x11];
  floatPointer5 = afStack_28;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer7 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer7 = floatPointer7 + 1;
  }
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
  floatValue8 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  parameter2[0x13] = (float)(floatValue8 * (long double)floatValue1);
  codePointer2 = (char *)parameter2[0x14];
  if (codePointer2 != (char *)0x0) {
    *(uint32_t *)codePointer2 = igi_subpiece32((const void *)&(string_Train_0053bd1c), 0);
    *(uint16_t *)(codePointer2 + 4) = igi_subpiece16((const void *)&(string_Train_0053bd1c), 4);
  }
  return;
}
