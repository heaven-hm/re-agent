/*
 * Project I.G.I. (2000) - decompiled function 00405BD0
 *
 * Name      : Config_Write
 * Module    : config
 * Signature : uint32_t Config_Write(uint32_t path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_Write(uint32_t path)
{
  int32_t open_004B1510;
  int32_t intValue2;

  open_004B1510 = File_Open_004B1510(path,&globalData_00538354);
  if (open_004B1510 == 0) {
    Error_Show(string_Could_not_create_config_file_s_00538330,path);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Config_WriteStart(open_004B1510);
  Config_WriteContentControl(open_004B1510);
  intValue2 = 0;
  if (0 < globalData_00bc2380) {
    do {
      Config_WritePlayer(open_004B1510,intValue2);
      intValue2 = intValue2 + 1;
    } while (intValue2 < globalData_00bc2380);
  }
  File_Close(open_004B1510);
  open_004B1510 = AppContext_GetQvmOnly();
  if (open_004B1510 != 0) {
    Script_Compile(path);
    File_Delete(path);
  }
  return 0;
}
