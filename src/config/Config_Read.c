/*
 * Project I.G.I. (2000) - decompiled function 00405850
 *
 * Name      : Config_Read
 * Module    : config
 * Signature : uint32_t Config_Read(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_Read(uint32_t arg1)
{
  int32_t iVal1;

  iVal1 = Script_Load(arg1);
  if (iVal1 == 0) {
    Config_ResetProfiles();
    Config_AddMissingKeys();
    Config_FixDisplayModes();
    Config_Apply();
    return;
  }
  Script_Run(iVal1);
  Script_Free(iVal1);
  Config_AddMissingKeys();
  Config_FixDisplayModes();
  Config_Apply();
  return;
}
