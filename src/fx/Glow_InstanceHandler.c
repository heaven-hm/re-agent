/*
 * Project I.G.I. (2000) - decompiled function 00512940
 *
 * Name      : Glow_InstanceHandler
 * Module    : fx
 * Signature : void Glow_InstanceHandler(GlowInstancePrim * glowInstancePrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_InstanceHandler(GlowInstancePrim * glowInstancePrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(glowInstancePrim));
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  uint32_t stackUint_14;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  intValue1 = param;
  intValue4 = 0;
  intValue3 = 0;
  stackFloat_20 = 0.0;
  stackFloat_1c = 0.0;
  stackFloat_18 = 0.0;
  if (globalData_00bcab38 == 0) {
    globalData_00b015a8 = globalData_00b015a8 + -1;
    intValue1 = *(int32_t *)(*(int32_t *)(param + 0x24) + globalData_00b015b4);
    if (intValue1 != globalData_00b015a8) {
      intValue4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uintValue2 = *(uint32_t *)(globalData_00b015a4 + intValue1 * 4);
      intValue3 = *(int32_t *)(globalData_00b015b4 + intValue4);
      *(uint32_t *)(globalData_00b015a4 + intValue1 * 4) = *(uint32_t *)(globalData_00b015a4 + intValue3 * 4);
      *(uint32_t *)(globalData_00b015a4 + intValue3 * 4) = uintValue2;
      *(int32_t *)(globalData_00b015b4 + intValue4) = intValue1;
      return;
    }
  }
  else {
    intValue5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
    *(int32_t *)(globalData_00b015b4 + intValue5) = globalData_00b015a8;
    globalData_00b015a8 = globalData_00b015a8 + 1;
    stackUint_14 = (uint32_t)(int64_t)ROUND(*(float *)(param + 0x14) - 16.0);
    uintValue2 = stackUint_14;
    stackUint_14 = (uint32_t)(int64_t)ROUND(*(float *)(param + 0x10) - 16.0);
    Task_Nothing(intValue5,stackUint_14,uintValue2,0x20,0x20);
    param = -0x10;
    stackFloat_4 = stackFloat_20;
    do {
      stackFloat_20 = -NAN;
      do {
        if (((&globalData_00a7dc64)[intValue4] != '\0') &&
           (*(int16_t *)(intValue5 + intValue3 * 2) == *(int16_t *)(*(int32_t *)(intValue1 + 0x24) + intValue3 * 2))) {
          stackFloat_4 = stackFloat_4 + 1.0;
          stackFloat_1c = (float)(int32_t)stackFloat_20 + stackFloat_1c;
          stackFloat_18 = stackFloat_18 + (float)param;
        }
        intValue3 = intValue3 + 1;
        intValue4 = intValue4 + 1;
        stackFloat_20 = (float)((int32_t)stackFloat_20 + 1);
      } while ((int32_t)stackFloat_20 < 0x10);
      param = param + 1;
    } while (param < 0x10);
    if (stackFloat_4 != 0.0) {
      *(float *)(intValue1 + 0x10) = stackFloat_1c / stackFloat_4 + *(float *)(intValue1 + 0x10);
      *(float *)(intValue1 + 0x14) = stackFloat_18 / stackFloat_4 + *(float *)(intValue1 + 0x14);
    }
    stackFloat_4 = stackFloat_4 * 0.0009765625;
    stackFloat_c = stackFloat_4 * *(float *)(intValue1 + 0x18);
    stackFloat_8 = stackFloat_4 * *(float *)(intValue1 + 0x1c);
    stackFloat_4 = stackFloat_4 * *(float *)(intValue1 + 0x20);
    LensFlare_Draw(*(uint32_t *)(intValue1 + 0xc),intValue1 + 0x10,&stackFloat_c);
    globalData_00b015a8 = globalData_00b015a8 + -1;
    intValue3 = *(int32_t *)(globalData_00b015b4 + intValue5);
    if (intValue3 != globalData_00b015a8) {
      intValue5 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uintValue2 = *(uint32_t *)(globalData_00b015a4 + intValue3 * 4);
      intValue4 = *(int32_t *)(globalData_00b015b4 + intValue5);
      *(uint32_t *)(globalData_00b015a4 + intValue3 * 4) = *(uint32_t *)(globalData_00b015a4 + intValue4 * 4);
      *(uint32_t *)(globalData_00b015a4 + intValue4 * 4) = uintValue2;
      *(int32_t *)(globalData_00b015b4 + intValue5) = intValue3;
    }
    globalData_00b015a8 = globalData_00b015a8 + -1;
    intValue1 = *(int32_t *)(*(int32_t *)(intValue1 + 0x24) + globalData_00b015b4);
    if (intValue1 != globalData_00b015a8) {
      intValue4 = *(int32_t *)(globalData_00b015a4 + globalData_00b015a8 * 4) * globalData_00b015b0 + globalData_00b015a0;
      uintValue2 = *(uint32_t *)(globalData_00b015a4 + intValue1 * 4);
      intValue3 = *(int32_t *)(globalData_00b015b4 + intValue4);
      *(uint32_t *)(globalData_00b015a4 + intValue1 * 4) = *(uint32_t *)(globalData_00b015a4 + intValue3 * 4);
      *(uint32_t *)(globalData_00b015a4 + intValue3 * 4) = uintValue2;
      *(int32_t *)(globalData_00b015b4 + intValue4) = intValue1;
    }
  }
  return;

}
