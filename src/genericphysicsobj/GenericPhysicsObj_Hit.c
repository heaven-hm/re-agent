/*
 * Project I.G.I. (2000) - decompiled function 0043EDF0
 *
 * Name      : GenericPhysicsObj_Hit
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Hit(int32_t parameter1,int32_t parameter2)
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

void GenericPhysicsObj_Hit(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  floatValue1 = *(float *)(parameter2 + 8);
  floatValue2 = *(float *)(parameter2 + 0xc);
  stackUnsignedValue_c = 0;
  floatValue3 = *(float *)(parameter2 + 0x10);
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  stackFloatValue_18 = (floatValue1 * *(float *)(parameter1 + 0x70) +
              floatValue2 * *(float *)(parameter1 + 0x7c) + floatValue3 * *(float *)(parameter1 + 0x88)) * 0.2;
  stackFloatValue_14 = (floatValue1 * *(float *)(parameter1 + 0x74) +
              floatValue2 * *(float *)(parameter1 + 0x80) + floatValue3 * *(float *)(parameter1 + 0x8c)) * 0.2;
  stackFloatValue_10 = (floatValue1 * *(float *)(parameter1 + 0x78) +
              floatValue2 * *(float *)(parameter1 + 0x84) + floatValue3 * *(float *)(parameter1 + 0x90)) * 0.2;
  ForceAccumulator_Add(parameter1 + 0xf0,&stackFloatValue_18);
  return;
}
