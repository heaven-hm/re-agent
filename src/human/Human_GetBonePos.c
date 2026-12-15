/*
 * Project I.G.I. (2000) - decompiled function 0048A340
 *
 * Name      : Human_GetBonePos
 * Module    : human
 * Signature : void Human_GetBonePos(float *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetBonePos(float *parameter1,int32_t parameter2,int32_t parameter3)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;

  floatPointer1 = (float *)(*(int32_t *)(parameter2 + 0x70) + 0x18 + parameter3 * 0x84);
  floatValue10 = *floatPointer1;
  floatValue11 = floatPointer1[1];
  floatValue12 = floatPointer1[2];
  floatValue2 = *(float *)(parameter2 + 0x94);
  floatValue3 = *(float *)(parameter2 + 0x88);
  floatValue4 = *(float *)(parameter2 + 0x7c);
  floatValue5 = *(float *)(parameter2 + 0x98);
  floatValue6 = *(float *)(parameter2 + 0x8c);
  floatValue7 = *(float *)(parameter2 + 0x80);
  floatValue8 = *(float *)(parameter2 + 0x518);
  floatValue9 = *(float *)(parameter2 + 0x51c);
  *parameter1 = floatValue10 * *(float *)(parameter2 + 0x78) +
             floatValue11 * *(float *)(parameter2 + 0x84) + floatValue12 * *(float *)(parameter2 + 0x90) +
             *(float *)(parameter2 + 0x514);
  parameter1[1] = floatValue10 * floatValue4 + floatValue11 * floatValue3 + floatValue12 * floatValue2 + floatValue8;
  parameter1[2] = floatValue10 * floatValue7 + floatValue11 * floatValue6 + floatValue12 * floatValue5 + floatValue9;
  return;
}
