/*
 * Project I.G.I. (2000) - decompiled function 004A5782
 *
 * Name      : Unresolved_004A5782
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5782(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5782(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  uint32_t inputRegister;
  uint32_t unsignedValue1;
  char extraOutputRegister;
  uint32_t extraOutputRegister;
  int32_t extraOutputRegister;
  int32_t integerValue2;
  int32_t extraOutputRegister;
  bool byteValue3;
  int16_t inputRegister;
  long double extraOutputRegister;
  long double floatValue4;
  long double extraOutputRegister;
  long double extraOutputRegister;
  long double extraOutputRegister;
  long double floatValue5;
  unkbyte10 inputRegister;
  uint8_t localValue_78 [20];
  uint32_t stackUnsignedValue_64;
  uint8_t stackArray_e [10];
  int16_t localValue_4;
  uint16_t stackUnsignedValue_2;

  _localValue_4 = ((uint32_t)(((uint64_t)((int16_t)(inputRegister >> 0x10)) << 16) | ((uint64_t)(inputRegister) & 0xFFFFULL)));
  unsignedValue1 = inputRegister;
  if (inputRegister != 0x27f) {
    igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a5796;
    inputRegister = Unresolved_004A9CB5();
    unsignedValue1 = extraOutputRegister;
  }
  byteValue3 = (unsignedValue1 & 0x7ff00000) == 0x7ff00000;
  if (byteValue3) {
    if ((inputRegister & 0xfffff) == 0 && parameter3 == 0) {
      igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a585f;
      floatValue4 = (long double)Unresolved_004A9CE5();
      integerValue2 = extraOutputRegister;
      floatValue5 = extraOutputRegister;
      goto label_004a585f;
    }
    igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a5822;
    floatValue4 = (long double)Unresolved_004A9CE5();
    if ((parameter4 & 0x80000) == 0) {
      integerValue2 = extraOutputRegister + 1;
      floatValue5 = extraOutputRegister;
      goto label_004a585f;
    }
label_004a582c:
    unsignedValue1 = 1;
  }
  else {
    igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a57b1;
    unsignedValue1 = Unresolved_004A9CE5();
    if (!byteValue3) {
      if (((unsignedValue1 & 0x7ff00000) != 0) || ((parameter2 & 0xfffff) != 0 || parameter1 != 0)) {
        floatValue4 = extraOutputRegister;
        if ((parameter2 & 0x80000000) != 0) {
          igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a5937;
          floatValue4 = (long double)Unresolved_004A5955();
          floatValue4 = -floatValue4;
          if (extraOutputRegister == '\0') {
            unsignedValue1 = 1;
            goto label_004a57fa;
          }
        }
        log2(floatValue4);
        igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a57d6;
        unsignedValue1 = Unresolved_004A9CA0();
        if (globalData_00936058 == 0) {
          unsignedValue1 = unknownFunction_004a9d89();
          return unsignedValue1;
        }
        return unsignedValue1;
      }
      if ((parameter4 & 0x7ff00000) == 0) {
        return parameter4 & 0xfffff | parameter3;
      }
      igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a58dd;
      unsignedValue1 = Unresolved_004A5955();
      if ((parameter4 & 0x80000000) == 0) {
        return unsignedValue1;
      }
      unsignedValue1 = 2;
      goto label_004a57fa;
    }
    integerValue2 = 0;
    floatValue4 = extraOutputRegister;
    floatValue5 = extraOutputRegister;
label_004a585f:
    if (((parameter2 & 0x7ff00000) == 0x7ff00000) && ((parameter2 & 0xfffff) != 0 || parameter1 != 0)) {
      if ((parameter2 & 0x80000) != 0) goto label_004a582c;
    }
    else if (integerValue2 == 0) {
      stackUnsignedValue_64 = 0x4a588d;
      stackArray_e = (uint8_t  [10])inputRegister;
      integerValue2 = Unresolved_004A9E2C((double)floatValue4,(double)floatValue5,localValue_78);
      if (integerValue2 == 0) {
        return 0;
      }
      unsignedValue1 = 1;
      goto label_004a57fa;
    }
    unsignedValue1 = 7;
  }
label_004a57fa:
  if (globalData_00936058 == 0) {
    igi_subpiece32((const void *)&(stackArray_e), 6) = 0x4a5817;
    unsignedValue1 = Unresolved_004A9C40();
    return unsignedValue1;
  }
  return unsignedValue1;
}
