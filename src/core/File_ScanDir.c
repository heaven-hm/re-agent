/*
 * Project I.G.I. (2000) - decompiled function 004B1420
 *
 * Name      : File_ScanDir
 * Module    : core
 * Signature : void File_ScanDir(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void File_ScanDir(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char localValue_80;
  char acStack_7f [127];

  integerValue3 = QFile_AliasResolve(&localValue_80,parameter1,0);
  integerValue4 = QFile_DeviceIndex(&localValue_80);
  while( true ) {
    if ((integerValue4 < 1) || (4 < integerValue4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,parameter1);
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
    characterValue2 = localValue_80;
    while ((characterValue2 != '\0' && (characterValue2 != ':'))) {
      codePointer1 = acStack_7f + integerValue6;
      integerValue6 = integerValue6 + 1;
      characterValue2 = *codePointer1;
    }
    (**(CodePointer **)(&globalData_009436ec + integerValue4 * 0x8c))(integerValue4,acStack_7f + integerValue6,parameter2,parameter3);
    if (integerValue3 == 0) break;
    integerValue3 = QFile_AliasResolve(&localValue_80,parameter1,integerValue3);
    integerValue4 = QFile_DeviceIndex(&localValue_80);
  }
  return;
}
