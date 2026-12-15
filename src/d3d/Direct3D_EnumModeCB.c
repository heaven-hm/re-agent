/*
 * Project I.G.I. (2000) - decompiled function 00492670
 *
 * Name      : Direct3D_EnumModeCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_EnumModeCB(int32_t sound, char * drv)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_EnumModeCB(int32_t sound, char * drv)
{
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t entryOffset;
  uint32_t * uintPtr8;
  char * charPtr9;

  if (999 < globalData_00c10384) {
    return 0;
  }
  if (((*(uint8_t *)(sound + 0x4c) & 0x40) != 0) &&
     (((((intValue4 = *(int32_t *)(sound + 0x54), intValue4 == 8 &&
         ((*(uint32_t *)(drv + 0x480) & 0x800) != 0)) ||
        ((intValue4 == 0x10 && ((*(uint32_t *)(drv + 0x480) & 0x400) != 0)))) ||
       ((intValue4 == 0x18 && ((*(uint32_t *)(drv + 0x480) & 0x200) != 0)))) ||
      ((intValue4 == 0x20 && ((*(uint32_t *)(drv + 0x480) & 0x100) != 0)))))) {
    entryOffset = globalData_00c10384 * 0x11c;
    uintPtr8 = (uint32_t *)(&globalData_00bcae20 + entryOffset);
    for (intValue4 = 0x47; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr8 = 0;
      uintPtr8 = uintPtr8 + 1;
    }
    (&globalData_00bcae24)[globalData_00c10384 * 0x47] = *(uint32_t *)(sound + 0xc);
    (&globalData_00bcae28)[globalData_00c10384 * 0x47] = *(uint32_t *)(sound + 8);
    uintValue2 = globalData_005ca048;
    (&globalData_00bcae30)[globalData_00c10384 * 0x47] = *(uint32_t *)(sound + 0x54);
    charPtr3 = drv + 0x80;
    (&globalData_00bcae38)[globalData_00c10384 * 0x47] = uintValue2;
    *(uint32_t *)(&globalData_00bcae2c + entryOffset) = 2;
    if (charPtr3 == (char *)0x0) {
      charPtr3 = &globalData_00567c74;
    }
    uintValue5 = 0xffffffff;
    do {
      charPtr9 = charPtr3;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr9 = charPtr3 + 1;
      charValue1 = *charPtr3;
      charPtr3 = charPtr9;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr3 = charPtr9 + -uintValue5;
    charPtr9 = &globalData_00bcaebc + entryOffset;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr3;
      charPtr3 = charPtr3 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr9 = *charPtr3;
      charPtr3 = charPtr3 + 1;
      charPtr9 = charPtr9 + 1;
    }
    if (drv == (char *)0x0) {
      drv = &globalData_00567c74;
    }
    uintValue5 = 0xffffffff;
    do {
      charPtr3 = drv;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr3 = drv + 1;
      charValue1 = *drv;
      drv = charPtr3;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr3 = charPtr3 + -uintValue5;
    charPtr9 = &globalData_00bcae3c + entryOffset;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr3;
      charPtr3 = charPtr3 + 4;
      charPtr9 = charPtr9 + 4;
    }
    globalData_00c10384 = globalData_00c10384 + 1;
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr9 = *charPtr3;
      charPtr3 = charPtr3 + 1;
      charPtr9 = charPtr9 + 1;
    }
  }
  return 1;
}
