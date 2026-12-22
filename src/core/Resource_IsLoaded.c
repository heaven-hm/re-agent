/*
 * Project I.G.I. (2000) - decompiled function 004B5B90
 *
 * Name      : Resource_IsLoaded
 * Module    : core
 * Signature : int Resource_IsLoaded(const char * text, Resource ** resourcePtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Resource_IsLoaded(const char * text, Resource ** resourcePtr)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(resourcePtr));
  int32_t intValue1;
  int32_t intValue2;
  uint8_t * bytePtr3;
  int32_t intValue4;
  uint8_t byteValue5;
  uint8_t byteValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint8_t * bytePtr9;
  bool byteValue10;
  uint8_t localVar_100 [128];
  uint8_t localVar_80 [128];

  intValue8 = 0;
  do {
    intValue8 = File_ResolvePath(localVar_80,name,intValue8);
    String_ToUpper((char *)(uintptr_t)(localVar_100), (const char *)(uintptr_t)(localVar_80));
    if (localVar_100[0] != 0) {
      bytePtr3 = localVar_100;
      byteValue5 = localVar_100[0];
      do {
        byteValue6 = 0x2f;
        if (byteValue5 != 0x5c) {
          byteValue6 = *bytePtr3;
        }
        *bytePtr3 = byteValue6;
        byteValue5 = bytePtr3[1];
        bytePtr3 = bytePtr3 + 1;
      } while (byteValue5 != 0);
    }
    intValue4 = Resource_Hash(localVar_100);
    intValue7 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e40 + 4));
    intValue2 = globalData_00943e40;
    while (intValue1 = intValue7, intValue1 != 0) {
      if (*(int32_t *)(intValue2 + 0x20) == intValue4) {
        bytePtr9 = localVar_100;
        bytePtr3 = (uint8_t *)(intValue2 + 0x38);
        do {
          byteValue5 = *bytePtr3;
          byteValue10 = byteValue5 < *bytePtr9;
          if (byteValue5 != *bytePtr9) {
label_004b5c3c:
            intValue7 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
            goto label_004b5c41;
          }
          if (byteValue5 == 0) break;
          byteValue5 = bytePtr3[1];
          byteValue10 = byteValue5 < bytePtr9[1];
          if (byteValue5 != bytePtr9[1]) goto label_004b5c3c;
          bytePtr3 = bytePtr3 + 2;
          bytePtr9 = bytePtr9 + 2;
        } while (byteValue5 != 0);
        intValue7 = 0;
label_004b5c41:
        if (intValue7 == 0) {
          if (out != (int32_t *)0x0) {
            *out = intValue2;
          }
          return (int)(1);
        }
      }
      intValue2 = intValue1;
      intValue7 = *(int32_t *)(intValue1 + 4);
    }
    if (intValue8 == 0) {
      return (int)(0);
    }
  } while( true );

}
