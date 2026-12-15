/*
 * Project I.G.I. (2000) - decompiled function 004F66A0
 *
 * Name      : RainObj_AddDrop
 * Module    : fx
 * Signature : void RainObj_AddDrop(int32_t parameter1,uint32_t *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_AddDrop(int32_t parameter1,uint32_t *parameter2,float *parameter3)
{
  float *floatPointer1;
  uint32_t *unsignedPointer2;
  long double floatValue3;

  unsignedPointer2 = *(uint32_t **)(parameter1 + 0x2b4c + *(int32_t *)(parameter1 + 0x2ca8) * 4);
  if (*(int32_t *)(parameter1 + 0x2ca8) < 0x14) {
    *unsignedPointer2 = *parameter2;
    unsignedPointer2[1] = parameter2[1];
    unsignedPointer2[2] = parameter2[2];
    unsignedPointer2[3] = *parameter3;
    unsignedPointer2[4] = parameter3[1];
    unsignedPointer2[5] = parameter3[2];
    floatPointer1 = (float *)(unsignedPointer2 + 6);
    *floatPointer1 = *parameter3;
    unsignedPointer2[7] = parameter3[1];
    unsignedPointer2[8] = parameter3[2];
    *floatPointer1 = *(float *)(parameter1 + 0x2c80) * *floatPointer1;
    unsignedPointer2[7] = *(float *)(parameter1 + 0x2c80) * (float)unsignedPointer2[7];
    unsignedPointer2[8] = *(float *)(parameter1 + 0x2c80) * (float)unsignedPointer2[8];
    floatValue3 = (long double)Random_Float(&globalData_00a76c90);
    unsignedPointer2[9] = (float)(floatValue3 * (long double)0.3 + (long double)0.7);
    *(int32_t *)(parameter1 + 0x2ca8) = *(int32_t *)(parameter1 + 0x2ca8) + 1;
  }
  return;
}
