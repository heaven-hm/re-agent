/*
 * Project I.G.I. (2000) - decompiled function 0040DEF0
 *
 * Name      : HumanPlayer_ZiplineUpdate
 * Module    : human
 * Signature : void HumanPlayer_ZiplineUpdate(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_ZiplineUpdate(uint32_t parameter1,int32_t parameter2)
{
  float *floatPointer1;
  float floatValue2;

  Human_GetClimbObject(parameter2);
  floatPointer1 = (float *)(parameter2 + 0x664);
  floatValue2 = *(float *)(parameter2 + 0xdb0) * 0.99 + -*(float *)(parameter2 + 0xdac) * 88.30976;
  *floatPointer1 = *(float *)(parameter2 + 0xda4);
  *(float *)(parameter2 + 0xdb0) = floatValue2;
  *(uint32_t *)(parameter2 + 0x668) = *(uint32_t *)(parameter2 + 0xda8);
  *(uint32_t *)(parameter2 + 0x66c) = *(uint32_t *)(parameter2 + 0xdac);
  *floatPointer1 = floatValue2 * *floatPointer1;
  *(float *)(parameter2 + 0x668) = floatValue2 * *(float *)(parameter2 + 0x668);
  *(float *)(parameter2 + 0x66c) = floatValue2 * *(float *)(parameter2 + 0x66c);
  return;
}
