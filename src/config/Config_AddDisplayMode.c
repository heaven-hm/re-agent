/*
 * Project I.G.I. (2000) - decompiled function 00404390
 *
 * Name      : Config_AddDisplayMode
 * Module    : config
 * Signature : void Config_AddDisplayMode(DisplayMode * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_AddDisplayMode(DisplayMode * arg1)
{
  int32_t mode = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t * uintPtr1;
  uint8_t byteValue2;
  uint8_t * bytePtr3;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t * bytePtr6;
  int32_t intValue7;
  bool byteValue8;

  if ((((mode != -0x1c) && (0x27f < *((int32_t *)igi_ptr((uintptr_t)((mode + 4)))))) && (0x1df < *((int32_t *)igi_ptr((uintptr_t)((mode + 8))))))
     && (intValue5 = 0, 0 < globalData_00567c90)) {
    intValue7 = 0;
    do {
      bytePtr6 = &globalData_00567c98 + intValue7;
      bytePtr3 = ((uint8_t *)igi_ptr((uintptr_t)((mode + 0x1c))));
      do {
        byteValue2 = *bytePtr3;
        byteValue8 = byteValue2 < *bytePtr6;
        if (byteValue2 != *bytePtr6) {
label_004043f7:
          intValue4 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_004043fc;
        }
        if (byteValue2 == 0) break;
        byteValue2 = bytePtr3[1];
        byteValue8 = byteValue2 < bytePtr6[1];
        if (byteValue2 != bytePtr6[1]) goto label_004043f7;
        bytePtr3 = bytePtr3 + 2;
        bytePtr6 = bytePtr6 + 2;
      } while (byteValue2 != 0);
      intValue4 = 0;
label_004043fc:
      if (intValue4 == 0) {
        uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00567d98 + *(int32_t *)((int32_t)&globalData_00568098 + intValue7) * 0xc + intValue7))));
        *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((mode + 4))));
        uintPtr1[1] = *((uint32_t *)igi_ptr((uintptr_t)((mode + 8))));
        uintPtr1[2] = *((uint32_t *)igi_ptr((uintptr_t)((mode + 0x10))));
        *(int32_t *)((int32_t)&globalData_00568098 + intValue7) = *(int32_t *)((int32_t)&globalData_00568098 + intValue7) + 1;
      }
      intValue5 = intValue5 + 1;
      intValue7 = intValue7 + 0x404;
    } while (intValue5 < globalData_00567c90);
  }
  return;

}
