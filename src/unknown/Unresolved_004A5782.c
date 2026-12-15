/*
 * Project I.G.I. (2000) - decompiled function 004A5782
 *
 * Name      : Unresolved_004A5782
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5782(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t Unresolved_004A5782(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint32_t _local_4;
  uint32_t inEAX;
  uint32_t uVal1;
  char extraOutCL;
  uint32_t extraOutECX;
  int32_t extraOutECX00;
  int32_t iVal2;
  int32_t extraOutECX01;
  bool bVal3;
  int16_t inFPUControlWord;
  long double extraOutST0;
  long double fVal4;
  long double extraOutST1;
  long double extraOutST100;
  long double extraOutST101;
  long double fVal5;
  unkbyte10 inST7;
  uint8_t local_78 [20];
  uint32_t stackU_64;
  uint8_t stackArr_e [10];
  int16_t local_4;
  uint16_t stackU_2;

  _local_4 = ((uint32_t)(((uint64_t)((int16_t)(inEAX >> 0x10)) << 16) | ((uint64_t)(inFPUControlWord) & 0xFFFFULL)));
  uVal1 = inEAX;
  if (inFPUControlWord != 0x27f) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a5796);
    inEAX = Unresolved_004A9CB5();
    uVal1 = extraOutECX;
  }
  bVal3 = (uVal1 & 0x7ff00000) == 0x7ff00000;
  if (bVal3) {
    if ((inEAX & 0xfffff) == 0 && arg3 == 0) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a585f);
      fVal4 = (long double)Unresolved_004A9CE5();
      iVal2 = extraOutECX01;
      fVal5 = extraOutST101;
      goto label_004a585f;
    }
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a5822);
    fVal4 = (long double)Unresolved_004A9CE5();
    if ((arg4 & 0x80000) == 0) {
      iVal2 = extraOutECX00 + 1;
      fVal5 = extraOutST100;
      goto label_004a585f;
    }
label_004a582c:
    uVal1 = 1;
  }
  else {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a57b1);
    uVal1 = Unresolved_004A9CE5();
    if (!bVal3) {
      if (((uVal1 & 0x7ff00000) != 0) || ((arg2 & 0xfffff) != 0 || arg1 != 0)) {
        fVal4 = extraOutST0;
        if ((arg2 & 0x80000000) != 0) {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a5937);
          fVal4 = (long double)Unresolved_004A5955();
          fVal4 = -fVal4;
          if (extraOutCL == '\0') {
            uVal1 = 1;
            goto label_004a57fa;
          }
        }
        log2(fVal4);
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a57d6);
        uVal1 = Unresolved_004A9CA0();
        if (globalData_00936058 == 0) {
          uVal1 = Unresolved_004A9D89();
          return uVal1;
        }
        return uVal1;
      }
      if ((arg4 & 0x7ff00000) == 0) {
        return arg4 & 0xfffff | arg3;
      }
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a58dd);
      uVal1 = Unresolved_004A5955();
      if ((arg4 & 0x80000000) == 0) {
        return uVal1;
      }
      uVal1 = 2;
      goto label_004a57fa;
    }
    iVal2 = 0;
    fVal4 = extraOutST0;
    fVal5 = extraOutST1;
label_004a585f:
    if (((arg2 & 0x7ff00000) == 0x7ff00000) && ((arg2 & 0xfffff) != 0 || arg1 != 0)) {
      if ((arg2 & 0x80000) != 0) goto label_004a582c;
    }
    else if (iVal2 == 0) {
      stackU_64 = 0x4a588d;
      igi_assign_bytes((void *)stackArr_e, sizeof stackArr_e, &(__typeof__(inST7)){ inST7 }, sizeof(inST7));
      iVal2 = Unresolved_004A9E2C((double)fVal4,(double)fVal5,local_78);
      if (iVal2 == 0) {
        return 0;
      }
      uVal1 = 1;
      goto label_004a57fa;
    }
    uVal1 = 7;
  }
label_004a57fa:
  if (globalData_00936058 == 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackArr_e))){(const void *)&(stackArr_e)}), 6, 0x4a5817);
    uVal1 = Unresolved_004A9C40();
    return uVal1;
  }
  return uVal1;
}
