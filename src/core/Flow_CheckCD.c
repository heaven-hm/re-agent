/*
 * Project I.G.I. (2000) - decompiled function 00402F50
 *
 * Name      : Flow_CheckCD
 * Module    : core
 * Signature : void Flow_CheckCD(void)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Flow_CheckCD(void)
{
  int32_t open;
  int32_t intValue2;
  char charValue3;
  uint32_t localVar_4;

  localVar_4 = globalData_00536408;
  charValue3 = 'A';
  do {
    GetDriveTypeA((LPCSTR)&localVar_4);
    open = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
    if (open != 0) {
      Crt_FileSeek(open,0,0);
      intValue2 = Crt_FileGetChar(open);
      Crt_FileClose(open);
      if (intValue2 == 0x40) {
        return;
      }
    }
    charValue3 = charValue3 + '\x01';
  } while (charValue3 < '[');
  Error_Show((const char *)(uintptr_t)(string_IGI_CD_not_found_Please_insert_C_005363d8));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
