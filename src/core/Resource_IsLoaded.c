/*
 * Project I.G.I. (2000) - decompiled function 004B5B90
 *
 * Name      : Resource_IsLoaded
 * Module    : core
 * Signature : uint32_t Resource_IsLoaded(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Resource_IsLoaded(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  uint8_t byteValue5;
  uint8_t byteValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint8_t *bytePointer9;
  bool byteValue10;
  uint8_t localValue_100 [128];
  uint8_t localValue_80 [128];

  integerValue8 = 0;
  do {
    integerValue8 = QFile_AliasResolve(localValue_80,parameter1,integerValue8);
    String_ToUpper(localValue_100,localValue_80);
    if (localValue_100[0] != 0) {
      bytePointer3 = localValue_100;
      byteValue5 = localValue_100[0];
      do {
        byteValue6 = 0x2f;
        if (byteValue5 != 0x5c) {
          byteValue6 = *bytePointer3;
        }
        *bytePointer3 = byteValue6;
        byteValue5 = bytePointer3[1];
        bytePointer3 = bytePointer3 + 1;
      } while (byteValue5 != 0);
    }
    integerValue4 = Resource_Hash(localValue_100);
    integerValue7 = *(int32_t *)(globalData_00943e40 + 4);
    integerValue2 = globalData_00943e40;
    while (integerValue1 = integerValue7, integerValue1 != 0) {
      if (*(int32_t *)(integerValue2 + 0x20) == integerValue4) {
        bytePointer9 = localValue_100;
        bytePointer3 = (uint8_t *)(integerValue2 + 0x38);
        do {
          byteValue5 = *bytePointer3;
          byteValue10 = byteValue5 < *bytePointer9;
          if (byteValue5 != *bytePointer9) {
label_004b5c3c:
            integerValue7 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
            goto label_004b5c41;
          }
          if (byteValue5 == 0) break;
          byteValue5 = bytePointer3[1];
          byteValue10 = byteValue5 < bytePointer9[1];
          if (byteValue5 != bytePointer9[1]) goto label_004b5c3c;
          bytePointer3 = bytePointer3 + 2;
          bytePointer9 = bytePointer9 + 2;
        } while (byteValue5 != 0);
        integerValue7 = 0;
label_004b5c41:
        if (integerValue7 == 0) {
          if (parameter2 != (int32_t *)0x0) {
            *parameter2 = integerValue2;
          }
          return 1;
        }
      }
      integerValue2 = integerValue1;
      integerValue7 = *(int32_t *)(integerValue1 + 4);
    }
    if (integerValue8 == 0) {
      return 0;
    }
  } while( true );
}
