/*
 * Project I.G.I. (2000) - decompiled function 00404390
 *
 * Name      : Config_AddDisplayMode
 * Module    : config
 * Signature : void Config_AddDisplayMode(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_AddDisplayMode(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint8_t byteValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint8_t *bytePointer6;
  int32_t integerValue7;
  bool byteValue8;

  if ((((parameter1 != -0x1c) && (0x27f < *(int32_t *)(parameter1 + 4))) && (0x1df < *(int32_t *)(parameter1 + 8)))
     && (integerValue5 = 0, 0 < globalData_00567c90)) {
    integerValue7 = 0;
    do {
      bytePointer6 = &globalData_00567c98 + integerValue7;
      bytePointer3 = (uint8_t *)(parameter1 + 0x1c);
      do {
        byteValue2 = *bytePointer3;
        byteValue8 = byteValue2 < *bytePointer6;
        if (byteValue2 != *bytePointer6) {
label_004043f7:
          integerValue4 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_004043fc;
        }
        if (byteValue2 == 0) break;
        byteValue2 = bytePointer3[1];
        byteValue8 = byteValue2 < bytePointer6[1];
        if (byteValue2 != bytePointer6[1]) goto label_004043f7;
        bytePointer3 = bytePointer3 + 2;
        bytePointer6 = bytePointer6 + 2;
      } while (byteValue2 != 0);
      integerValue4 = 0;
label_004043fc:
      if (integerValue4 == 0) {
        unsignedPointer1 = (uint32_t *)(&globalData_00567d98 + *(int32_t *)((int32_t)&globalData_00568098 + integerValue7) * 0xc + integerValue7);
        *unsignedPointer1 = *(uint32_t *)(parameter1 + 4);
        unsignedPointer1[1] = *(uint32_t *)(parameter1 + 8);
        unsignedPointer1[2] = *(uint32_t *)(parameter1 + 0x10);
        *(int32_t *)((int32_t)&globalData_00568098 + integerValue7) = *(int32_t *)((int32_t)&globalData_00568098 + integerValue7) + 1;
      }
      integerValue5 = integerValue5 + 1;
      integerValue7 = integerValue7 + 0x404;
    } while (integerValue5 < globalData_00567c90);
  }
  return;
}
