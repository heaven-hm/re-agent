/*
 * Project I.G.I. (2000) - decompiled function 004A760B
 *
 * Name      : crt_flsbuf
 * Module    : core
 * Signature : uint32_t crt_flsbuf(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_flsbuf(uint32_t arg1, int32_t *arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint8_t * uPtr6;

  ptrVal4 = arg2;
  uVal1 = arg2[3];
  uVal2 = arg2[4];
  if (((uVal1 & 0x82) == 0) || ((uVal1 & 0x40) != 0)) {
label_004a7714:
    arg2[3] = uVal1 | 0x20;
  }
  else {
    if ((uVal1 & 1) != 0) {
      arg2[1] = 0;
      if ((uVal1 & 0x10) == 0) goto label_004a7714;
      *arg2 = arg2[2];
      arg2[3] = uVal1 & 0xfffffffe;
    }
    uVal1 = arg2[3];
    arg2[1] = 0;
    arg2 = (int32_t *)0x0;
    ptrVal4[3] = uVal1 & 0xffffffef | 2;
    if (((uVal1 & 0x10c) == 0) &&
       (((ptrVal4 != (int32_t *)&globalData_00546860 && (ptrVal4 != (int32_t *)&globalData_00546880)) ||
        (iVal5 = Unresolved_004AD0AE(uVal2), iVal5 == 0)))) {
      Unresolved_004AC323(ptrVal4);
    }
    if ((*(uint16_t *)(ptrVal4 + 3) & 0x108) == 0) {
      iVal5 = 1;
      arg2 = (int32_t *)Unresolved_004ABEC7(uVal2,&arg1,1);
    }
    else {
      iVal3 = ptrVal4[2];
      iVal5 = *ptrVal4 - iVal3;
      *ptrVal4 = iVal3 + 1;
      ptrVal4[1] = ptrVal4[6] + -1;
      if (iVal5 < 1) {
        if (uVal2 == 0xffffffff) {
          uPtr6 = &globalData_00543fb0;
        }
        else {
          uPtr6 = (uint8_t *)((&globalData_00c32440)[(int32_t)uVal2 >> 5] + (uVal2 & 0x1f) * 8);
        }
        if ((uPtr6[4] & 0x20) != 0) {
          Unresolved_004A6D7D(uVal2,0,2);
        }
      }
      else {
        arg2 = (int32_t *)Unresolved_004ABEC7(uVal2,iVal3,iVal5);
      }
      *(uint8_t *)ptrVal4[2] = (uint8_t)arg1;
    }
    if (arg2 == (int32_t *)iVal5) {
      return arg1 & 0xff;
    }
    ptrVal4[3] = ptrVal4[3] | 0x20;
  }
  return 0xffffffff;
}
