/*
 * Project I.G.I. (2000) - decompiled function 00405BD0
 *
 * Name      : Config_Write
 * Module    : config
 * Signature : void Config_Write(uint32_t parameter1)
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

void Config_Write(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = QFile_ReadWrite(parameter1,&globalData_00538354);
  if (integerValue1 == 0) {
    Error_Show(string_Could_not_create_config_file_s_00538330,parameter1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Config_SaveInputOptions(integerValue1);
  Config_Gocontentcontrolpw(integerValue1);
  integerValue2 = 0;
  if (0 < globalData_00bc2380) {
    do {
      Config_Goplayer(integerValue1,integerValue2);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < globalData_00bc2380);
  }
  File_Close(integerValue1);
  integerValue1 = AppContext_GetQvmOnly();
  if (integerValue1 != 0) {
    Qsc_Compile(parameter1);
    QScript_Cleanup(parameter1);
  }
  return;
}
