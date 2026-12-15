/*
 * Project I.G.I. (2000) - decompiled function 00403B70
 *
 * Name      : Config_ResetGraphicOptions
 * Module    : config
 * Signature : uint32_t Config_ResetGraphicOptions(uint32_t *arg1)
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

uint32_t Config_ResetGraphicOptions(uint32_t *arg1)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  uint8_t * local_18 [6];

  iVal1 = Profile_GetActive();
  *(uint8_t *)(iVal1 + 0x1d) = 1;
  iVal1 = Profile_GetActive();
  *(uint8_t *)(iVal1 + 0x1e) = 1;
  iVal1 = Profile_GetActive();
  *(uint8_t *)(iVal1 + 0x1c) = 1;
  iVal1 = Profile_GetActive();
  *(uint32_t *)(iVal1 + 0x10) = 0x1e0;
  iVal1 = Profile_GetActive();
  *(uint32_t *)(iVal1 + 0xc) = 0x280;
  iVal1 = Profile_GetActive();
  *(uint32_t *)(iVal1 + 0x14) = 0x20;
  iVal1 = Profile_GetActive();
  *(uint8_t *)(iVal1 + 0x11f) = 0;
  iVal1 = Profile_GetActive();
  *(uint8_t *)(iVal1 + 0x1f) = 0;
  iVal1 = Profile_GetActive();
  *(uint32_t *)(iVal1 + 0x220) = 0x3f800000;
  iVal1 = Profile_GetActive();
  *(uint32_t *)(iVal1 + 0x18) = 0;
  local_18[0] = (uint8_t *)0x0;
  local_18[2] = (uint8_t *)0x0;
  local_18[3] = (uint8_t *)0x0;
  local_18[4] = &globalData_00567c74;
  uPtrPtr2 = local_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
