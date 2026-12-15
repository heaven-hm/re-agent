/*
 * Project I.G.I. (2000) - decompiled function 004400C0
 *
 * Name      : Fence_Use
 * Module    : world
 * Signature : void Fence_Use(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Use(int32_t parameter1,int32_t parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float stackFloatValue_48;
  float stackFloatValue_44;
  float stackFloatValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackDoubleValue_18;
  double stackDoubleValue_10;

  if (*(char *)(parameter1 + 0x11c) == '\0') {
    doubleValue1 = *(double *)(parameter2 + 8) - *(double *)(parameter1 + 0x20);
    doubleValue3 = *(double *)(parameter2 + 0x10) - *(double *)(parameter1 + 0x28);
    doubleValue2 = *(double *)(parameter2 + 0x18) - *(double *)(parameter1 + 0x30);
    stackDoubleValue_18 = (double)*(float *)(parameter1 + 0x70) * doubleValue1 +
                (double)*(float *)(parameter1 + 0x7c) * doubleValue3 +
                (double)*(float *)(parameter1 + 0x88) * doubleValue2;
    stackDoubleValue_10 = (double)*(float *)(parameter1 + 0x74) * doubleValue1 +
                (double)*(float *)(parameter1 + 0x8c) * doubleValue2 +
                (double)*(float *)(parameter1 + 0x80) * doubleValue3;
    Model_GetLocalPoint(afStack_30,parameter1,0);
    Model_GetLocalPoint(afStack_24,parameter1,1);
    doubleValue1 = stackDoubleValue_10;
    if (stackDoubleValue_10 < 0.0) {
      doubleValue1 = -stackDoubleValue_10;
    }
    if (((doubleValue1 < *(double *)(parameter2 + 0x78)) && (afStack_30[0] < (float)stackDoubleValue_18)) &&
       ((float)stackDoubleValue_18 < afStack_24[0])) {
      stackUnsignedValue_38 = *(uint32_t *)(parameter2 + 0x30);
      stackUnsignedValue_3c = *(uint32_t *)(parameter2 + 0x24);
      stackUnsignedValue_34 = *(uint32_t *)(parameter2 + 0x3c);
      stackFloatValue_44 = *(float *)(parameter1 + 0x80);
      stackFloatValue_48 = *(float *)(parameter1 + 0x74);
      stackFloatValue_40 = *(float *)(parameter1 + 0x8c);
      if (0.0 < stackDoubleValue_10) {
        stackFloatValue_48 = -stackFloatValue_48;
        stackFloatValue_44 = -stackFloatValue_44;
        stackFloatValue_40 = -stackFloatValue_40;
      }
      floatValue4 = (long double)Vec3_Angle(&stackUnsignedValue_3c,&stackFloatValue_48);
      if (floatValue4 < (long double)1.0471976) {
        *(uint32_t *)(parameter2 + 0x70) = 0;
        *(uint32_t *)(parameter2 + 0x74) = 0;
        *(int32_t *)(parameter2 + 0x80) = parameter1;
      }
    }
  }
  return;
}
