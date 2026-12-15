/*
 * Project I.G.I. (2000) - decompiled function 00462BA0
 *
 * Name      : Human_AvoidHumans
 * Module    : human
 * Signature : void Human_AvoidHumans(uint32_t parameter1,double *parameter2,double *parameter3,float *parameter4)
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

void Human_AvoidHumans(uint32_t parameter1,double *parameter2,double *parameter3,float *parameter4)
{
  int32_t integerValue1;
  double doubleValue2;
  int32_t *pointerValue3;
  long double floatValue4;
  long double floatValue5;
  int32_t *localValue_34;
  int32_t localValue_30;
  double localValue_20;
  double localValue_18;
  uint32_t localValue_10;
  uint32_t localValue_c;

  pointerValue3 = (int32_t *)Human_GetList();
  localValue_30 = 0;
  if (0 < *pointerValue3) {
    localValue_34 = pointerValue3 + 2;
    do {
      integerValue1 = *localValue_34;
      if ((*(char *)(integerValue1 + 0xcf6) != '\0') && (*(char *)(integerValue1 + 0xcf5) == '\0')) {
        localValue_20 = *parameter3 - *(double *)(integerValue1 + 0x20);
        localValue_18 = parameter3[1] - *(double *)(integerValue1 + 0x28);
        doubleValue2 = parameter3[2] - *(double *)(integerValue1 + 0x30);
        if (doubleValue2 < 0.0) {
          doubleValue2 = -doubleValue2;
        }
        if (doubleValue2 < 7372.8) {
          localValue_10 = 0;
          localValue_c = 0;
          floatValue4 = (long double)Vec3d_Length(&localValue_20);
          if (floatValue4 < (long double)2252.8) {
            localValue_20 = *parameter2 - *(double *)(integerValue1 + 0x20);
            localValue_10 = 0;
            localValue_c = 0;
            localValue_18 = parameter2[1] - *(double *)(integerValue1 + 0x28);
            floatValue5 = (long double)Vec3d_Length(&localValue_20);
            if ((long double)(double)floatValue4 < floatValue5) {
              *(uint32_t *)parameter3 = *(uint32_t *)parameter2;
              *(uint32_t *)((int32_t)parameter3 + 4) = *(uint32_t *)((int32_t)parameter2 + 4);
              *(uint32_t *)(parameter3 + 1) = *(uint32_t *)(parameter2 + 1);
              *(uint32_t *)((int32_t)parameter3 + 0xc) = *(uint32_t *)((int32_t)parameter2 + 0xc);
            }
          }
        }
      }
      localValue_30 = localValue_30 + 1;
      localValue_34 = localValue_34 + 1;
    } while (localValue_30 < *pointerValue3);
  }
  *parameter4 = (float)((long double)*parameter3 - (long double)*parameter2);
  parameter4[1] = (float)((long double)parameter3[1] - (long double)parameter2[1]);
  parameter4[2] = (float)((long double)parameter3[2] - (long double)parameter2[2]);
  return;
}
