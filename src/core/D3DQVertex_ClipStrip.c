/*
 * Project I.G.I. (2000) - decompiled function 0050E520
 *
 * Name      : D3DQVertex_ClipStrip
 * Module    : core
 * Signature : void D3DQVertex_ClipStrip(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipStrip(QVertexStrip * qVertexStrip)
{
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  float floatValue1;
  int32_t intValue2;
  float * floatPtr3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  int32_t * ptrVal8;
  float * floatPtr9;
  float afStack_1a8 [10];
  float afStack_180 [10];
  float afStack_158 [10];
  uint32_t stackUint_130;
  CodePointer * stackCharPtr_12c;
  int32_t * piStack_128;
  int32_t localVar_114;
  int32_t localVar_110;
  int32_t localVar_10c [9];
  uint8_t * localVar_e8;
  float afStack_e4 [9];
  uint32_t stackBytes_c0 [21];
  uint8_t localVar_6c [108];

  ptrVal7 = text;
  ptrVal8 = localVar_10c + 5;
  for (intValue2 = 5; intValue2 != 0; intValue2 = intValue2 + -1) {
    *ptrVal8 = *ptrVal7;
    ptrVal7 = ptrVal7 + 1;
    ptrVal8 = ptrVal8 + 1;
  }
  uintValue6 = 0;
  localVar_e8 = localVar_6c;
  localVar_10c[8] = 3;
  localVar_110 = 0;
  if (0 < text[3]) {
    localVar_114 = 0;
    do {
      floatPtr3 = (float *)(localVar_114 + text[4]);
      uintValue6 = uintValue6 & (2 < (int32_t)uintValue6) - 1;
      floatValue1 = floatPtr3[2];
      stackBytes_c0[uintValue6 * 10] =
           (((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr3[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr3)) << 1
           | (uint32_t)(floatPtr3[1] < globalData_00bcabd4)) << 1 |
           (uint32_t)(*(float *)(localVar_114 + text[4]) < globalData_00bcabd0);
      afStack_e4[uintValue6 * 10] = *floatPtr3;
      afStack_e4[uintValue6 * 10 + 1] = floatPtr3[1];
      afStack_e4[uintValue6 * 10 + 2] = 1.0 / floatValue1;
      afStack_e4[uintValue6 * 10 + 3] = (1.0 / floatValue1) * floatPtr3[3];
      afStack_e4[uintValue6 * 10 + 4] = floatPtr3[4] * afStack_e4[uintValue6 * 10 + 2];
      afStack_e4[uintValue6 * 10 + 5] = floatPtr3[5] * afStack_e4[uintValue6 * 10 + 2];
      afStack_e4[uintValue6 * 10 + 6] = floatPtr3[6] * afStack_e4[uintValue6 * 10 + 2];
      afStack_e4[uintValue6 * 10 + 7] = floatPtr3[7] * afStack_e4[uintValue6 * 10 + 2];
      afStack_e4[uintValue6 * 10 + 8] = floatPtr3[8] * afStack_e4[uintValue6 * 10 + 2];
      if (0x24 < localVar_114) {
        localVar_10c[1] = 2;
        localVar_10c[4] = 2;
        piStack_128 = localVar_10c + 5;
        localVar_10c[0] = 1;
        localVar_10c[2] = 0;
        localVar_10c[3] = 1;
        stackCharPtr_12c = D3DQVertex_EmitTriangle;
        stackUint_130 = globalData_00bcadc0;
        intValue2 = localVar_10c[uintValue6 + 1];
        floatPtr3 = afStack_e4 + localVar_10c[uintValue6 + 2] * 10;
        floatPtr9 = afStack_158;
        for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
          *floatPtr9 = *floatPtr3;
          floatPtr3 = floatPtr3 + 1;
          floatPtr9 = floatPtr9 + 1;
        }
        intValue4 = localVar_10c[uintValue6];
        floatPtr3 = afStack_e4 + intValue2 * 10;
        floatPtr9 = afStack_180;
        for (intValue5 = 10; intValue5 != 0; intValue5 = intValue5 + -1) {
          *floatPtr9 = *floatPtr3;
          floatPtr3 = floatPtr3 + 1;
          floatPtr9 = floatPtr9 + 1;
        }
        floatPtr3 = afStack_e4 + intValue4 * 10;
        floatPtr9 = afStack_1a8;
        for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
          *floatPtr9 = *floatPtr3;
          floatPtr3 = floatPtr3 + 1;
          floatPtr9 = floatPtr9 + 1;
        }
        QVertex_ClipTriangle();
      }
      localVar_110 = localVar_110 + 1;
      localVar_114 = localVar_114 + 0x24;
      uintValue6 = uintValue6 + 1;
    } while (localVar_110 < text[3]);
  }
  return;

}
