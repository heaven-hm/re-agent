/*
 * Project I.G.I. (2000) - decompiled function 004A760B
 *
 * Name      : crt_flsbuf
 * Module    : core
 * Signature : int crt_flsbuf(int intValue, CrtFile * crtFile)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int crt_flsbuf(int intValue, CrtFile * crtFile)
{
  uint32_t param1 = (uint32_t)(intValue);
  int32_t * param2 = (int32_t *)igi_ptr((uintptr_t)(crtFile));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t intValue5;
  uint8_t * uintPtr6;

  ptrVal4 = param2;
  uintValue1 = param2[3];
  uintValue2 = param2[4];
  if (((uintValue1 & 0x82) == 0) || ((uintValue1 & 0x40) != 0)) {
label_004a7714:
    param2[3] = uintValue1 | 0x20;
  }
  else {
    if ((uintValue1 & 1) != 0) {
      param2[1] = 0;
      if ((uintValue1 & 0x10) == 0) goto label_004a7714;
      *param2 = param2[2];
      param2[3] = uintValue1 & 0xfffffffe;
    }
    uintValue1 = param2[3];
    param2[1] = 0;
    param2 = (int32_t *)0x0;
    ptrVal4[3] = uintValue1 & 0xffffffef | 2;
    if (((uintValue1 & 0x10c) == 0) &&
       (((ptrVal4 != (int32_t *)&globalData_00546860 && (ptrVal4 != (int32_t *)&globalData_00546880)) ||
        (intValue5 = Unresolved_004AD0AE(uintValue2), intValue5 == 0)))) {
      Unresolved_004AC323(ptrVal4);
    }
    if ((*(uint16_t *)(ptrVal4 + 3) & 0x108) == 0) {
      intValue5 = 1;
      param2 = (int32_t *)Crt_DescriptorWrite(uintValue2,&param1,1);
    }
    else {
      intValue3 = ptrVal4[2];
      intValue5 = *ptrVal4 - intValue3;
      *ptrVal4 = intValue3 + 1;
      ptrVal4[1] = ptrVal4[6] + -1;
      if (intValue5 < 1) {
        if (uintValue2 == 0xffffffff) {
          uintPtr6 = &globalData_00543fb0;
        }
        else {
          uintPtr6 = (uint8_t *)((&globalData_00c32440)[(int32_t)uintValue2 >> 5] + (uintValue2 & 0x1f) * 8);
        }
        if ((uintPtr6[4] & 0x20) != 0) {
          Unresolved_004A6D7D(uintValue2,0,2);
        }
      }
      else {
        param2 = (int32_t *)Crt_DescriptorWrite(uintValue2,intValue3,intValue5);
      }
      *(uint8_t *)ptrVal4[2] = (uint8_t)param1;
    }
    if (param2 == (int32_t *)intValue5) {
      return (int)(param1 & 0xff);
    }
    ptrVal4[3] = ptrVal4[3] | 0x20;
  }
  return (int)(0xffffffff);

}
