/*
 * Project I.G.I. (2000) - decompiled function 0042B500
 *
 * Name      : Train_GetInfo
 * Module    : vehicle
 * Signature : void Train_GetInfo(Train * train, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_GetInfo(Train * train, char * text)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(text));
  float floatValue1;
  char * charPtr2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  float * floatPtr5;
  uint32_t * uintPtr6;
  float * floatPtr7;
  long double radius;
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

  uintPtr4 = (uint32_t *)(task + 0x20);
  uintPtr6 = out;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  out[6] = 0;
  out[7] = 0;
  out[8] = 0;
  uintPtr4 = (uint32_t *)(task + 0x70);
  uintPtr6 = out + 9;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  Matrix_SetRotZ((Matrix *)(uintptr_t)(&stackFloat_50), (float)(0xbfc90fdb));
  floatPtr7 = (float *)(out + 9);
  afStack_28[0] =
       stackFloat_50 * *floatPtr7 + stackFloat_38 * (float)out[0xb] + stackFloat_44 * (float)out[10];
  afStack_28[1] =
       stackFloat_4c * *floatPtr7 + stackFloat_34 * (float)out[0xb] + stackFloat_40 * (float)out[10];
  afStack_28[2] =
       stackFloat_48 * *floatPtr7 + stackFloat_30 * (float)out[0xb] + stackFloat_3c * (float)out[10];
  afStack_28[3] =
       stackFloat_50 * (float)out[0xc] +
       stackFloat_38 * (float)out[0xe] + stackFloat_44 * (float)out[0xd];
  stackFloat_18 = stackFloat_4c * (float)out[0xc] +
              stackFloat_34 * (float)out[0xe] + stackFloat_40 * (float)out[0xd];
  stackFloat_14 = stackFloat_48 * (float)out[0xc] +
              stackFloat_30 * (float)out[0xe] + stackFloat_3c * (float)out[0xd];
  stackInt_4 = out[0x12] + 1 + stackInt_2c;
  stackFloat_10 = stackFloat_44 * (float)out[0x10] +
              stackFloat_50 * (float)out[0xf] + stackFloat_38 * (float)out[0x11];
  stackFloat_c = stackFloat_40 * (float)out[0x10] +
             stackFloat_4c * (float)out[0xf] + stackFloat_34 * (float)out[0x11];
  stackFloat_8 = stackFloat_3c * (float)out[0x10] +
             stackFloat_48 * (float)out[0xf] + stackFloat_30 * (float)out[0x11];
  floatPtr5 = afStack_28;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *floatPtr7 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr7 = floatPtr7 + 1;
  }
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c));
  out[0x13] = (float)(radius * (long double)floatValue1);
  charPtr2 = (char *)out[0x14];
  if (charPtr2 != (char *)0x0) {
    *(uint32_t *)charPtr2 = igi_subpiece32((const void *)&(string_Train_0053bd1c), 0);
    *(uint16_t *)(charPtr2 + 4) = igi_subpiece16((const void *)&(string_Train_0053bd1c), 4);
  }
  return;

}
