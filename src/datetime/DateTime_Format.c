/*
 * Project I.G.I. (2000) - decompiled function 0052D4B0
 *
 * Name      : DateTime_Format
 * Module    : datetime
 * Signature : int32_t DateTime_Format(uint32_t parameter1,char *parameter2,uint32_t parameter3,int32_t parameter4,int32_t parameter5, int32_t parameter6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int32_t DateTime_Format(uint32_t parameter1,char *parameter2,uint32_t parameter3,int32_t parameter4,int32_t parameter5, int32_t parameter6)
{
  char characterValue1;
  bool byteValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char *codePointer7;
  char *codePointer8;
  char *codePointer9;

  integerValue6 = 0;
  *parameter2 = '\0';
  if ((parameter5 == 0) && (parameter6 == 0)) {
    byteValue2 = false;
  }
  else {
    byteValue2 = true;
  }
  if (parameter4 != 0) {
    integerValue6 = DateTime_FormatDate(parameter1,parameter2,parameter3);
    if (byteValue2) {
      unsignedValue3 = 0xffffffff;
      codePointer7 = &globalData_0054f730;
      do {
        codePointer9 = codePointer7;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer9 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue4 = -1;
      codePointer7 = parameter2;
      do {
        codePointer8 = codePointer7;
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        codePointer8 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer7 = codePointer9 + -unsignedValue3;
      codePointer9 = codePointer8 + -1;
      for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer9 = codePointer9 + 4;
      }
      integerValue6 = integerValue6 + 1;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer9 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer9 = codePointer9 + 1;
      }
    }
    unsignedValue3 = 0xffffffff;
    codePointer7 = parameter2;
    do {
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    parameter2 = parameter2 + (~unsignedValue3 - 1);
    integerValue4 = DateTime_FormatTime(parameter1,parameter2,parameter3);
    integerValue6 = integerValue6 + integerValue4;
    if (parameter6 != 0) {
      unsignedValue3 = 0xffffffff;
      codePointer7 = &globalData_0054f730;
      do {
        codePointer9 = codePointer7;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer9 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue4 = -1;
      codePointer7 = parameter2;
      do {
        codePointer8 = codePointer7;
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        codePointer8 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer7 = codePointer9 + -unsignedValue3;
      codePointer9 = codePointer8 + -1;
      for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer9 = codePointer9 + 4;
      }
      integerValue6 = integerValue6 + 1;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer9 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer9 = codePointer9 + 1;
      }
    }
    unsignedValue3 = 0xffffffff;
    codePointer7 = parameter2;
    do {
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    parameter2 = parameter2 + (~unsignedValue3 - 1);
  }
  if (parameter6 != 0) {
    integerValue4 = DateTime_FormatMs(parameter1,parameter2,parameter3);
    integerValue6 = integerValue6 + integerValue4;
  }
  return integerValue6;
}
