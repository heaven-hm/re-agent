/*
 * Project I.G.I. (2000) - decompiled function 0043E7A0
 *
 * Name      : GenericPhysicsObj_Explode
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Explode(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_Explode(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  double *doublePointer2;
  float floatValue3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  float stackFloatValue_18;
  float stackFloatValue_14;
  uint64_t stackUnsignedValue_10;
  uint64_t stackUnsignedValue_8;

  doublePointer2 = *(double **)(parameter2 + 4);
  floatValue4 = (long double)*(double *)(parameter1 + 0x20) - (long double)*doublePointer2;
  floatValue5 = (long double)(*(double *)(parameter1 + 0x28) - doublePointer2[1]);
  floatValue6 = (long double)(*(double *)(parameter1 + 0x30) - doublePointer2[2]);
  stackFloatValue_18 = (float)(floatValue4 * (long double)*(float *)(parameter1 + 0x70) +
                     floatValue5 * (long double)*(float *)(parameter1 + 0x7c) +
                     floatValue6 * (long double)*(float *)(parameter1 + 0x88));
  stackFloatValue_14 = (float)(floatValue4 * (long double)*(float *)(parameter1 + 0x74) +
                     floatValue5 * (long double)*(float *)(parameter1 + 0x80) +
                     floatValue6 * (long double)*(float *)(parameter1 + 0x8c));
  floatValue1 = (float)(floatValue4 * (long double)*(float *)(parameter1 + 0x78) +
                 floatValue5 * (long double)*(float *)(parameter1 + 0x84) +
                 floatValue6 * (long double)*(float *)(parameter1 + 0x90));
  floatValue3 = (*(float *)(*(int32_t *)(parameter1 + 0x1b4) + 8) * 200.0) /
          SQRT(floatValue1 * floatValue1 + stackFloatValue_14 * stackFloatValue_14 + stackFloatValue_18 * stackFloatValue_18);
  stackFloatValue_18 = stackFloatValue_18 * floatValue3;
  stackFloatValue_14 = stackFloatValue_14 * floatValue3;
  stackUnsignedValue_10 = (uint64_t)(uint32_t)(floatValue1 * floatValue3);
  stackUnsignedValue_8 = 0;
  ForceAccumulator_Add(parameter1 + 0xf0,&stackFloatValue_18);
  return;
}
