/*
 * Project I.G.I. (2000) - decompiled function 004B1AC0
 *
 * Name      : QScript_Cleanup
 * Module    : script
 * Signature : void QScript_Cleanup(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void QScript_Cleanup(uint32_t parameter1)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;

  integerValue3 = QFile_AliasResolve(&globalData_00943a98,parameter1,0);
  integerValue4 = QFile_DeviceIndex(&globalData_00943a98);
  while( true ) {
    if ((integerValue4 < 1) || (4 < integerValue4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,&globalData_00943a98);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + integerValue4 * 0x8c) == 0) {
      unsignedValue5 = Device_GetName(integerValue4);
      Error_Show(string_Device_not_present_s_00546f34,unsignedValue5);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    integerValue6 = 0;
    characterValue2 = globalData_00943a98;
    while ((characterValue2 != '\0' && (characterValue2 != ':'))) {
      codePointer1 = &globalData_00943a99 + integerValue6;
      integerValue6 = integerValue6 + 1;
      characterValue2 = *codePointer1;
    }
    if (*(CodePointer **)(&globalData_009436fc + integerValue4 * 0x8c) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_009436fc + integerValue4 * 0x8c))(integerValue4,&globalData_00943a99 + integerValue6);
    }
    if (integerValue3 == 0) break;
    integerValue3 = QFile_AliasResolve(&globalData_00943a98,parameter1,integerValue3);
    integerValue4 = QFile_DeviceIndex(&globalData_00943a98);
  }
  return;
}
