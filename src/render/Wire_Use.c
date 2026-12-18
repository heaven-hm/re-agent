/*
 * Project I.G.I. (2000) - decompiled function 0043F560
 *
 * Name      : Wire_Use
 * Module    : render
 * Signature : void Wire_Use(Wire * wire, UseQuery * useQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Wire_Use(Wire * wire, UseQuery * useQuery)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(wire));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(useQuery));
  double doubleValue1;
  double doubleValue2;
  int32_t intValue3;
  double * doublePtr4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  double stackDouble_88;
  double stackDouble_80;
  double stackDouble_78;
  float stackFloat_70;
  float stackFloat_6c;
  float stackFloat_68;
  float stackFloat_64;
  float stackFloat_60;
  float stackFloat_5c;
  float stackFloat_58;
  float stackFloat_54;
  float stackFloat_50;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  uint8_t stackBytes_30 [4];
  float stackFloat_2c;
  uint8_t stackBytes_24 [4];
  float stackFloat_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;

  Wire_GetMatrix((Matrix *)(uintptr_t)(&stackFloat_70), (Wire *)(uintptr_t)(weight));
  doubleValue1 = *(double *)(quat + 8) - *(double *)(weight + 0x20);
  stackDouble_10 = *(double *)(quat + 0x10) - *(double *)(weight + 0x28);
  doubleValue2 = *(double *)(quat + 0x18) - *(double *)(weight + 0x30);
  stackDouble_88 = (double)stackFloat_70 * doubleValue1 + (double)stackFloat_64 * stackDouble_10 + (double)stackFloat_58 * doubleValue2;
  stackDouble_80 = (double)stackFloat_6c * doubleValue1 + (double)stackFloat_60 * stackDouble_10 + (double)stackFloat_54 * doubleValue2;
  stackDouble_78 = (double)stackFloat_68 * doubleValue1 + (double)stackFloat_5c * stackDouble_10 + (double)stackFloat_50 * doubleValue2;
  doublePtr4 = &stackDouble_88;
  uintPtr5 = stackBytes_18;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    uintPtr5 = uintPtr5 + 1;
  }
  Model_GetLocalPoint((int *)(uintptr_t)(stackBytes_30), (ModelTask *)(uintptr_t)(weight), (int)(0));
  Model_GetLocalPoint((int *)(uintptr_t)(stackBytes_24), (ModelTask *)(uintptr_t)(weight), (int)(1));
  if (stackFloat_2c <= (float)stackDouble_80) {
    if ((float)stackDouble_80 <= stackFloat_20) {
      stackFloat_2c = (float)stackDouble_10;
    }
    else {
      stackFloat_2c = stackFloat_20;
    }
  }
  stackDouble_88 = (double)(stackFloat_6c * stackFloat_2c);
  stackDouble_80 = (double)(stackFloat_60 * stackFloat_2c);
  stackDouble_78 = (double)(stackFloat_54 * stackFloat_2c);
  doublePtr4 = &stackDouble_88;
  doublePtr6 = &stackDouble_48;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr6 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
  }
  stackDouble_48 = (double)(stackFloat_6c * stackFloat_2c) + *(double *)(weight + 0x20);
  stackDouble_40 = stackDouble_40 + *(double *)(weight + 0x28);
  stackDouble_38 = stackDouble_38 + *(double *)(weight + 0x30);
  UseQuery_Consider(quat,weight,&stackDouble_48);
  return;

}
