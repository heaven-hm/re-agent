/*
 * Project I.G.I. (2000) - decompiled function 00402F50
 *
 * Name      : Config_YmbeAfp
 * Module    : config
 * Signature : uint32_t Config_YmbeAfp(void)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_YmbeAfp(void)
{
  int32_t iVal1;
  int32_t iVal2;
  char cVal3;
  uint32_t local_4;

  local_4 = globalData_00536408;
  cVal3 = 'A';
  do {
    GetDriveTypeA((LPCSTR)&local_4);
    iVal1 = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
    if (iVal1 != 0) {
      Unresolved_004A52A4(iVal1,0,0);
      iVal2 = Unresolved_004A528A(iVal1);
      Unresolved_004A5234(iVal1);
      if (iVal2 == 0x40) {
        return;
      }
    }
    cVal3 = cVal3 + '\x01';
  } while (cVal3 < '[');
  Error_Show(string_IGI_CD_not_found_Please_insert_C_005363d8);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
