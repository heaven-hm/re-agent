/*
 * Project I.G.I. (2000) - decompiled function 004B12F0
 *
 * Name      : Alias_Set
 * Module    : misc
 * Signature : void Alias_Set(char *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Alias_Set(char *parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  char *codePointer8;

  integerValue2 = QFile_DeviceIndex(parameter2);
  if (integerValue2 != 0) {
    Alias_Remove(parameter1);
    integerValue3 = 0;
    pointerValue4 = &globalData_009423c0;
    while (*pointerValue4 != 0) {
      pointerValue4 = pointerValue4 + 0x25;
      integerValue3 = integerValue3 + 1;
      if (0x94363f < (int32_t)pointerValue4) {
        return;
      }
    }
    unsignedValue5 = 0xffffffff;
    do {
      codePointer7 = parameter1;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer7 = parameter1 + 1;
      characterValue1 = *parameter1;
      parameter1 = codePointer7;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer7 = codePointer7 + -unsignedValue5;
    codePointer8 = &globalData_00942330 + integerValue3 * 0x94;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer8 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer8 = codePointer8 + 1;
    }
    unsignedValue5 = 0xffffffff;
    do {
      codePointer7 = parameter2;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer7 = parameter2 + 1;
      characterValue1 = *parameter2;
      parameter2 = codePointer7;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer7 = codePointer7 + -unsignedValue5;
    codePointer8 = &globalData_00942340 + integerValue3 * 0x94;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer8 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer8 = codePointer8 + 1;
    }
    (&globalData_009423c0)[integerValue3 * 0x25] = integerValue2;
  }
  return;
}
