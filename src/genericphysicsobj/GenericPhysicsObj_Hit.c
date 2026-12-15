/*
 * Project I.G.I. (2000) - decompiled function 0043EDF0
 *
 * Name      : GenericPhysicsObj_Hit
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Hit(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Hit(int32_t arg1, int32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  fVal1 = *(float *)(arg2 + 8);
  fVal2 = *(float *)(arg2 + 0xc);
  stackU_c = 0;
  fVal3 = *(float *)(arg2 + 0x10);
  stackU_8 = 0;
  stackU_4 = 0;
  stackF_18 = (fVal1 * *(float *)(arg1 + 0x70) +
              fVal2 * *(float *)(arg1 + 0x7c) + fVal3 * *(float *)(arg1 + 0x88)) * 0.2;
  stackF_14 = (fVal1 * *(float *)(arg1 + 0x74) +
              fVal2 * *(float *)(arg1 + 0x80) + fVal3 * *(float *)(arg1 + 0x8c)) * 0.2;
  stackF_10 = (fVal1 * *(float *)(arg1 + 0x78) +
              fVal2 * *(float *)(arg1 + 0x84) + fVal3 * *(float *)(arg1 + 0x90)) * 0.2;
  Body_AddForce(arg1 + 0xf0,&stackF_18);
  return;
}
