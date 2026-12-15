/*
 * Project I.G.I. (2000) - decompiled function 004520C0
 *
 * Name      : Graph_EdgePoint
 * Module    : graph
 * Signature : void Graph_EdgePoint(double *parameter1,int32_t parameter2,double *parameter3,double *parameter4,char parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_EdgePoint(double *parameter1,int32_t parameter2,double *parameter3,double *parameter4,char parameter5)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  char characterValue4;
  int32_t integerValue5;

  doubleValue1 = (double)(*(float *)(parameter2 + 0x24) * 4096.0);
  characterValue4 = Vec3d_IsZero(parameter4);
  if (characterValue4 == '\0') {
    if ((doubleValue1 < *parameter4) || (*parameter4 < -doubleValue1)) {
      doubleValue2 = doubleValue1 / *parameter4;
      if (doubleValue2 < 0.0) {
        doubleValue2 = -doubleValue2;
      }
      doubleValue2 = doubleValue2 * parameter4[1];
      doubleValue3 = doubleValue2;
      if (doubleValue2 < 0.0) {
        doubleValue3 = -doubleValue2;
      }
      if (doubleValue3 <= doubleValue1) {
        if (*parameter4 < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        *parameter1 = doubleValue1;
        *(uint32_t *)(parameter1 + 2) = 0;
        parameter1[1] = doubleValue2;
        *(uint32_t *)((int32_t)parameter1 + 0x14) = 0;
        if (parameter5 == '\0') {
          *parameter1 = *parameter3 - doubleValue1;
          parameter1[1] = parameter3[1] - doubleValue2;
          *(uint32_t *)(parameter1 + 2) = *(uint32_t *)(parameter3 + 2);
          *(uint32_t *)((int32_t)parameter1 + 0x14) = *(uint32_t *)((int32_t)parameter3 + 0x14);
          return;
        }
        *parameter1 = doubleValue1 + *parameter3;
        parameter1[1] = doubleValue2 + parameter3[1];
        *(uint32_t *)(parameter1 + 2) = *(uint32_t *)(parameter3 + 2);
        *(uint32_t *)((int32_t)parameter1 + 0x14) = *(uint32_t *)((int32_t)parameter3 + 0x14);
        return;
      }
    }
    if ((doubleValue1 < parameter4[1]) || (parameter4[1] < -doubleValue1)) {
      doubleValue2 = doubleValue1 / parameter4[1];
      if (doubleValue2 < 0.0) {
        doubleValue2 = -doubleValue2;
      }
      doubleValue2 = doubleValue2 * *parameter4;
      doubleValue3 = doubleValue2;
      if (doubleValue2 < 0.0) {
        doubleValue3 = -doubleValue2;
      }
      if (doubleValue3 <= doubleValue1) {
        *parameter1 = doubleValue2;
        if (parameter4[1] < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        parameter1[1] = doubleValue1;
        *(uint32_t *)(parameter1 + 2) = 0;
        *(uint32_t *)((int32_t)parameter1 + 0x14) = 0;
        if (parameter5 == '\0') {
          *parameter1 = *parameter3 - doubleValue2;
          parameter1[1] = parameter3[1] - doubleValue1;
          *(uint32_t *)(parameter1 + 2) = *(uint32_t *)(parameter3 + 2);
          *(uint32_t *)((int32_t)parameter1 + 0x14) = *(uint32_t *)((int32_t)parameter3 + 0x14);
          return;
        }
        *parameter1 = doubleValue2 + *parameter3;
        parameter1[1] = doubleValue1 + parameter3[1];
        *(uint32_t *)(parameter1 + 2) = *(uint32_t *)(parameter3 + 2);
        *(uint32_t *)((int32_t)parameter1 + 0x14) = *(uint32_t *)((int32_t)parameter3 + 0x14);
        return;
      }
    }
  }
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)parameter1 = *(uint32_t *)parameter3;
    parameter3 = (double *)((int32_t)parameter3 + 4);
    parameter1 = (double *)((int32_t)parameter1 + 4);
  }
  return;
}
