/*
 * Project I.G.I. (2000) - decompiled function 00492670
 *
 * Name      : Direct3D_EnumModeCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_EnumModeCB(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_EnumModeCB(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  char *codePointer9;

  if (999 < globalData_00c10384) {
    return 0;
  }
  if (((*(uint8_t *)(parameter1 + 0x4c) & 0x40) != 0) &&
     (((((integerValue4 = *(int32_t *)(parameter1 + 0x54), integerValue4 == 8 &&
         ((*(uint32_t *)(parameter2 + 0x480) & 0x800) != 0)) ||
        ((integerValue4 == 0x10 && ((*(uint32_t *)(parameter2 + 0x480) & 0x400) != 0)))) ||
       ((integerValue4 == 0x18 && ((*(uint32_t *)(parameter2 + 0x480) & 0x200) != 0)))) ||
      ((integerValue4 == 0x20 && ((*(uint32_t *)(parameter2 + 0x480) & 0x100) != 0)))))) {
    integerValue7 = globalData_00c10384 * 0x11c;
    unsignedPointer8 = (uint32_t *)(&globalData_00bcae20 + integerValue7);
    for (integerValue4 = 0x47; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer8 = 0;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    (&globalData_00bcae24)[globalData_00c10384 * 0x47] = *(uint32_t *)(parameter1 + 0xc);
    (&globalData_00bcae28)[globalData_00c10384 * 0x47] = *(uint32_t *)(parameter1 + 8);
    unsignedValue2 = globalData_005ca048;
    (&globalData_00bcae30)[globalData_00c10384 * 0x47] = *(uint32_t *)(parameter1 + 0x54);
    codePointer3 = parameter2 + 0x80;
    (&globalData_00bcae38)[globalData_00c10384 * 0x47] = unsignedValue2;
    *(uint32_t *)(&globalData_00bcae2c + integerValue7) = 2;
    if (codePointer3 == (char *)0x0) {
      codePointer3 = &globalData_00567c74;
    }
    unsignedValue5 = 0xffffffff;
    do {
      codePointer9 = codePointer3;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer9 = codePointer3 + 1;
      characterValue1 = *codePointer3;
      codePointer3 = codePointer9;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer3 = codePointer9 + -unsignedValue5;
    codePointer9 = &globalData_00bcaebc + integerValue7;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer3;
      codePointer3 = codePointer3 + 4;
      codePointer9 = codePointer9 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer9 = *codePointer3;
      codePointer3 = codePointer3 + 1;
      codePointer9 = codePointer9 + 1;
    }
    if (parameter2 == (char *)0x0) {
      parameter2 = &globalData_00567c74;
    }
    unsignedValue5 = 0xffffffff;
    do {
      codePointer3 = parameter2;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer3 = parameter2 + 1;
      characterValue1 = *parameter2;
      parameter2 = codePointer3;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer3 = codePointer3 + -unsignedValue5;
    codePointer9 = &globalData_00bcae3c + integerValue7;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer9 = *(uint32_t *)codePointer3;
      codePointer3 = codePointer3 + 4;
      codePointer9 = codePointer9 + 4;
    }
    globalData_00c10384 = globalData_00c10384 + 1;
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer9 = *codePointer3;
      codePointer3 = codePointer3 + 1;
      codePointer9 = codePointer9 + 1;
    }
  }
  return 1;
}
