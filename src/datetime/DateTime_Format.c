/*
 * Project I.G.I. (2000) - decompiled function 0052D4B0
 *
 * Name      : DateTime_Format
 * Module    : datetime
 * Signature : int DateTime_Format(const DateTime * dateTime, char * buf, int intValue, int intValue2, int intValue3, int intValue5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "datetime.h"

int DateTime_Format(const DateTime * dateTime, char * buf, int intValue, int intValue2, int intValue3, int intValue5)
{
  uint32_t deltaTime = (uint32_t)igi_guest_addr((const void *)(dateTime));
  char * buffer = (char *)igi_ptr((uintptr_t)(buf));
  uint32_t size = (uint32_t)(intValue);
  int32_t date = (int32_t)(intValue2);
  int32_t time = (int32_t)(intValue3);
  int32_t milliseconds = (int32_t)(intValue5);
  char charValue1;
  bool byteValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  char * charPtr7;
  char * charPtr8;
  char * charPtr9;

  intValue6 = 0;
  *buffer = '\0';
  if ((time == 0) && (milliseconds == 0)) {
    byteValue2 = false;
  }
  else {
    byteValue2 = true;
  }
  if (date != 0) {
    intValue6 = DateTime_FormatDate(deltaTime,buffer,size);
    if (byteValue2) {
      uintValue3 = 0xffffffff;
      charPtr7 = &globalData_0054f730;
      do {
        charPtr9 = charPtr7;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr9 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr9;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue4 = -1;
      charPtr7 = buffer;
      do {
        charPtr8 = charPtr7;
        if (intValue4 == 0) break;
        intValue4 = intValue4 + -1;
        charPtr8 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr8;
      } while (charValue1 != '\0');
      charPtr7 = charPtr9 + -uintValue3;
      charPtr9 = charPtr8 + -1;
      for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr9 = charPtr9 + 4;
      }
      intValue6 = intValue6 + 1;
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr9 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr9 = charPtr9 + 1;
      }
    }
    uintValue3 = 0xffffffff;
    charPtr7 = buffer;
    do {
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    buffer = buffer + (~uintValue3 - 1);
    intValue4 = DateTime_FormatTime(deltaTime,buffer,size);
    intValue6 = intValue6 + intValue4;
    if (milliseconds != 0) {
      uintValue3 = 0xffffffff;
      charPtr7 = &globalData_0054f730;
      do {
        charPtr9 = charPtr7;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr9 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr9;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue4 = -1;
      charPtr7 = buffer;
      do {
        charPtr8 = charPtr7;
        if (intValue4 == 0) break;
        intValue4 = intValue4 + -1;
        charPtr8 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr8;
      } while (charValue1 != '\0');
      charPtr7 = charPtr9 + -uintValue3;
      charPtr9 = charPtr8 + -1;
      for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr9 = charPtr9 + 4;
      }
      intValue6 = intValue6 + 1;
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr9 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr9 = charPtr9 + 1;
      }
    }
    uintValue3 = 0xffffffff;
    charPtr7 = buffer;
    do {
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    buffer = buffer + (~uintValue3 - 1);
  }
  if (milliseconds != 0) {
    intValue4 = DateTime_FormatMs(deltaTime,buffer,size);
    intValue6 = intValue6 + intValue4;
  }
  return (int)(intValue6);

}
