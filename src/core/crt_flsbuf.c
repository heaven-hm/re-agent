/*
 * Project I.G.I. (2000) - decompiled function 004A760B
 *
 * Name      : crt_flsbuf
 * Module    : core
 * Signature : uint32_t crt_flsbuf(uint32_t parameter1,int32_t *parameter2)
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

uint32_t crt_flsbuf(uint32_t parameter1,int32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint8_t *unsignedPointer6;

  pointerValue4 = parameter2;
  unsignedValue1 = parameter2[3];
  unsignedValue2 = parameter2[4];
  if (((unsignedValue1 & 0x82) == 0) || ((unsignedValue1 & 0x40) != 0)) {
label_004a7714:
    parameter2[3] = unsignedValue1 | 0x20;
  }
  else {
    if ((unsignedValue1 & 1) != 0) {
      parameter2[1] = 0;
      if ((unsignedValue1 & 0x10) == 0) goto label_004a7714;
      *parameter2 = parameter2[2];
      parameter2[3] = unsignedValue1 & 0xfffffffe;
    }
    unsignedValue1 = parameter2[3];
    parameter2[1] = 0;
    parameter2 = (int32_t *)0x0;
    pointerValue4[3] = unsignedValue1 & 0xffffffef | 2;
    if (((unsignedValue1 & 0x10c) == 0) &&
       (((pointerValue4 != (int32_t *)&globalData_00546860 && (pointerValue4 != (int32_t *)&globalData_00546880)) ||
        (integerValue5 = Unresolved_004AD0AE(unsignedValue2), integerValue5 == 0)))) {
      Unresolved_004AC323(pointerValue4);
    }
    if ((*(uint16_t *)(pointerValue4 + 3) & 0x108) == 0) {
      integerValue5 = 1;
      parameter2 = (int32_t *)Unresolved_004ABEC7(unsignedValue2,&parameter1,1);
    }
    else {
      integerValue3 = pointerValue4[2];
      integerValue5 = *pointerValue4 - integerValue3;
      *pointerValue4 = integerValue3 + 1;
      pointerValue4[1] = pointerValue4[6] + -1;
      if (integerValue5 < 1) {
        if (unsignedValue2 == 0xffffffff) {
          unsignedPointer6 = &globalData_00543fb0;
        }
        else {
          unsignedPointer6 = (uint8_t *)((&globalData_00c32440)[(int32_t)unsignedValue2 >> 5] + (unsignedValue2 & 0x1f) * 8);
        }
        if ((unsignedPointer6[4] & 0x20) != 0) {
          Unresolved_004A6D7D(unsignedValue2,0,2);
        }
      }
      else {
        parameter2 = (int32_t *)Unresolved_004ABEC7(unsignedValue2,integerValue3,integerValue5);
      }
      *(uint8_t *)pointerValue4[2] = (uint8_t)parameter1;
    }
    if (parameter2 == (int32_t *)integerValue5) {
      return parameter1 & 0xff;
    }
    pointerValue4[3] = pointerValue4[3] | 0x20;
  }
  return 0xffffffff;
}
