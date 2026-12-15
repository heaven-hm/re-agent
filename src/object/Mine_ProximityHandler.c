/*
 * Project I.G.I. (2000) - decompiled function 00475DF0
 *
 * Name      : Mine_ProximityHandler
 * Module    : object
 * Signature : void Mine_ProximityHandler(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_ProximityHandler(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  double *doublePointer4;
  double *doublePointer5;
  long double floatValue6;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*(char *)(parameter1 + 0x249) == '\0') {
    stackDoubleValue_30 = *(double *)(parameter2 + 8) - *(double *)(parameter1 + 0x20);
    stackDoubleValue_28 = *(double *)(parameter2 + 0x10) - *(double *)(parameter1 + 0x28);
    stackDoubleValue_20 = *(double *)(parameter2 + 0x18) - *(double *)(parameter1 + 0x30);
    floatValue6 = (long double)Vec3_Length(&stackDoubleValue_30);
    if (floatValue6 - (long double)*(float *)(parameter2 + 0x20) <
        (long double)*(float *)(parameter1 + 0x244) * (long double)4096.0) {
      stackDoubleValue_18 = (double)(*(float *)(parameter1 + 0x70) * (float)stackDoubleValue_30 +
                          *(float *)(parameter1 + 0x7c) * (float)stackDoubleValue_28 +
                          *(float *)(parameter1 + 0x88) * (float)stackDoubleValue_20);
      floatValue1 = *(float *)(parameter1 + 0x74) * (float)stackDoubleValue_30 +
              *(float *)(parameter1 + 0x80) * (float)stackDoubleValue_28 +
              *(float *)(parameter1 + 0x8c) * (float)stackDoubleValue_20;
      stackDoubleValue_10 = (double)floatValue1;
      stackDoubleValue_8 = (double)(*(float *)(parameter1 + 0x78) * (float)stackDoubleValue_30 +
                         *(float *)(parameter1 + 0x84) * (float)stackDoubleValue_28 +
                         *(float *)(parameter1 + 0x90) * (float)stackDoubleValue_20);
      doublePointer4 = &stackDoubleValue_18;
      doublePointer5 = &stackDoubleValue_30;
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *(uint32_t *)doublePointer5 = *(uint32_t *)doublePointer4;
        doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
        doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
      }
      if (((0.0 < floatValue1) && (*(int32_t *)(parameter1 + 0x238) == 0)) &&
         (*(char *)(parameter1 + 0x248) == '\0')) {
        unsignedValue2 = Script_FormatString(string_proxy_arm_00540648);
        integerValue3 = Sound_Play(unsignedValue2);
        if (integerValue3 != 0) {
          Sound_SetPos(integerValue3,(double *)(parameter1 + 0x20));
        }
        *(uint8_t *)(parameter1 + 0x248) = 1;
      }
    }
  }
  return;
}
