/*
 * Project I.G.I. (2000) - decompiled function 004A5782
 *
 * Name      : Unresolved_004A5782
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5782(int32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5782(int32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
  uint32_t _local_4;
  uint32_t inEAX;
  uint32_t uintValue1;
  char extraOutCL;
  uint32_t extraOutECX;
  int32_t extraOutECX00;
  int32_t intValue2;
  int32_t extraOutECX01;
  bool byteValue3;
  int16_t inFPUControlWord;
  long double extraOutST0;
  long double floatValue4;
  long double extraOutST1;
  long double extraOutST100;
  long double extraOutST101;
  long double floatValue5;
  unkbyte10 inST7;
  uint8_t localVar_78 [20];
  uint32_t stackUint_64;
  uint8_t stackBytes_e [10];
  int16_t localVar_4;
  uint16_t stackUint_2;

  _local_4 = ((uint32_t)(((uint64_t)((int16_t)(inEAX >> 0x10)) << 16) | ((uint64_t)(inFPUControlWord) & 0xFFFFULL)));
  uintValue1 = inEAX;
  if (inFPUControlWord != 0x27f) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a5796);
    inEAX = Unresolved_004A9CB5();
    uintValue1 = extraOutECX;
  }
  byteValue3 = (uintValue1 & 0x7ff00000) == 0x7ff00000;
  if (byteValue3) {
    if ((inEAX & 0xfffff) == 0 && param3 == 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a585f);
      floatValue4 = (long double)Unresolved_004A9CE5();
      intValue2 = extraOutECX01;
      floatValue5 = extraOutST101;
      goto label_004a585f;
    }
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a5822);
    floatValue4 = (long double)Unresolved_004A9CE5();
    if ((param4 & 0x80000) == 0) {
      intValue2 = extraOutECX00 + 1;
      floatValue5 = extraOutST100;
      goto label_004a585f;
    }
label_004a582c:
    uintValue1 = 1;
  }
  else {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a57b1);
    uintValue1 = Unresolved_004A9CE5();
    if (!byteValue3) {
      if (((uintValue1 & 0x7ff00000) != 0) || ((param2 & 0xfffff) != 0 || param1 != 0)) {
        floatValue4 = extraOutST0;
        if ((param2 & 0x80000000) != 0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a5937);
          floatValue4 = (long double)Unresolved_004A5955();
          floatValue4 = -floatValue4;
          if (extraOutCL == '\0') {
            uintValue1 = 1;
            goto label_004a57fa;
          }
        }
        log2(floatValue4);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a57d6);
        uintValue1 = Unresolved_004A9CA0();
        if (globalData_00936058 == 0) {
          uintValue1 = Unresolved_004A9D89();
          return uintValue1;
        }
        return uintValue1;
      }
      if ((param4 & 0x7ff00000) == 0) {
        return param4 & 0xfffff | param3;
      }
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a58dd);
      uintValue1 = Unresolved_004A5955();
      if ((param4 & 0x80000000) == 0) {
        return uintValue1;
      }
      uintValue1 = 2;
      goto label_004a57fa;
    }
    intValue2 = 0;
    floatValue4 = extraOutST0;
    floatValue5 = extraOutST1;
label_004a585f:
    if (((param2 & 0x7ff00000) == 0x7ff00000) && ((param2 & 0xfffff) != 0 || param1 != 0)) {
      if ((param2 & 0x80000) != 0) goto label_004a582c;
    }
    else if (intValue2 == 0) {
      stackUint_64 = 0x4a588d;
      igi_assign_bytes((void *)stackBytes_e, sizeof stackBytes_e, &(__typeof__(inST7)){ inST7 }, sizeof(inST7));
      intValue2 = Unresolved_004A9E2C((double)floatValue4,(double)floatValue5,localVar_78);
      if (intValue2 == 0) {
        return 0;
      }
      uintValue1 = 1;
      goto label_004a57fa;
    }
    uintValue1 = 7;
  }
label_004a57fa:
  if (globalData_00936058 == 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_e))){(const void *)&(stackBytes_e)}), 6, 0x4a5817);
    uintValue1 = Unresolved_004A9C40();
    return uintValue1;
  }
  return uintValue1;
}
