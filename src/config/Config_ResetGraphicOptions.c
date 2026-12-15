/*
 * Project I.G.I. (2000) - decompiled function 00403B70
 *
 * Name      : Config_ResetGraphicOptions
 * Module    : config
 * Signature : void Config_ResetGraphicOptions(uint32_t *parameter1)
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

void Config_ResetGraphicOptions(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  uint8_t *localValue_18 [6];

  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 0x1d) = 1;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 0x1e) = 1;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 0x1c) = 1;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint32_t *)(integerValue1 + 0x10) = 0x1e0;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint32_t *)(integerValue1 + 0xc) = 0x280;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint32_t *)(integerValue1 + 0x14) = 0x20;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 0x11f) = 0;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint8_t *)(integerValue1 + 0x1f) = 0;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint32_t *)(integerValue1 + 0x220) = 0x3f800000;
  integerValue1 = Config_GetActivePlayerProfileRecord();
  *(uint32_t *)(integerValue1 + 0x18) = 0;
  localValue_18[0] = (uint8_t *)0x0;
  localValue_18[2] = (uint8_t *)0x0;
  localValue_18[3] = (uint8_t *)0x0;
  localValue_18[4] = &globalData_00567c74;
  unsignedPointerPointer2 = localValue_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
