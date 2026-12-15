/*
 * Project I.G.I. (2000) - decompiled function 004047F0
 *
 * Name      : Config_GraphicOptionsSetDevice
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsSetDevice(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_GraphicOptionsSetDevice(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint8_t ** uPtrPtr7;
  char * cPtr8;
  uint8_t * stackPtrArr_18 [6];

  iVal2 = Script_GetArgInt(arg3,0);
  iVal3 = Config_GetGraphicOptions();
  uVal4 = 0xffffffff;
  cPtr6 = &globalData_00567d18 + iVal2 * 0x404;
  do {
    cPtr8 = cPtr6;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr8 + -uVal4;
  cPtr8 = (char *)(iVal3 + 0x113);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  iVal3 = Config_GetGraphicOptions();
  uVal4 = 0xffffffff;
  cPtr6 = &globalData_00567c98 + iVal2 * 0x404;
  do {
    cPtr8 = cPtr6;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr8 = cPtr6 + 1;
    cVal1 = *cPtr6;
    cPtr6 = cPtr8;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  stackPtrArr_18[0] = (uint8_t *)0x0;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  cPtr6 = cPtr8 + -uVal4;
  cPtr8 = (char *)(iVal3 + 0x13);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  stackPtrArr_18[3] = (uint8_t *)0x0;
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr7 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr7;
    uPtrPtr7 = uPtrPtr7 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
