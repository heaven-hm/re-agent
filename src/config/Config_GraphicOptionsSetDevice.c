/*
 * Project I.G.I. (2000) - decompiled function 004047F0
 *
 * Name      : Config_GraphicOptionsSetDevice
 * Module    : config
 * Signature : void Config_GraphicOptionsSetDevice(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void Config_GraphicOptionsSetDevice(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint8_t **unsignedPointerPointer7;
  char *codePointer8;
  uint8_t *stackArrayOfPointers_18 [6];

  integerValue2 = Script_GetArg(parameter3,0);
  integerValue3 = Config_GetActiveGraphicOptions();
  unsignedValue4 = 0xffffffff;
  codePointer6 = &globalData_00567d18 + integerValue2 * 0x404;
  do {
    codePointer8 = codePointer6;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer8 + -unsignedValue4;
  codePointer8 = (char *)(integerValue3 + 0x113);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  integerValue3 = Config_GetActiveGraphicOptions();
  unsignedValue4 = 0xffffffff;
  codePointer6 = &globalData_00567c98 + integerValue2 * 0x404;
  do {
    codePointer8 = codePointer6;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  stackArrayOfPointers_18[0] = (uint8_t *)0x0;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  codePointer6 = codePointer8 + -unsignedValue4;
  codePointer8 = (char *)(integerValue3 + 0x13);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  stackArrayOfPointers_18[3] = (uint8_t *)0x0;
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer7 = stackArrayOfPointers_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *unsignedPointerPointer7;
    unsignedPointerPointer7 = unsignedPointerPointer7 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
