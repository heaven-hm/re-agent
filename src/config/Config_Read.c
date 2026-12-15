/*
 * Project I.G.I. (2000) - decompiled function 00405850
 *
 * Name      : Config_Read
 * Module    : config
 * Signature : void Config_Read(uint32_t parameter1)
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

void Config_Read(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Qvm_Load(parameter1);
  if (integerValue1 == 0) {
    Config_SaveGraphicOptions();
    Config_SaveSoundOptions();
    Config_NoD3DDriversWithHard();
    Config_Apply();
    return;
  }
  Qvm_Execute(integerValue1);
  Qvm_Cleanup(integerValue1);
  Config_SaveSoundOptions();
  Config_NoD3DDriversWithHard();
  Config_Apply();
  return;
}
