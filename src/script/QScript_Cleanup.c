/*
 * Project I.G.I. (2000) - decompiled function 004B1AC0
 *
 * Name      : QScript_Cleanup
 * Module    : script
 * Signature : uint32_t QScript_Cleanup(uint32_t arg1)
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

uint32_t QScript_Cleanup(uint32_t arg1)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;

  iVal3 = QFile_AliasResolve(&globalData_00943a98,arg1,0);
  iVal4 = QFile_DeviceIndex(&globalData_00943a98);
  while( true ) {
    if ((iVal4 < 1) || (4 < iVal4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,&globalData_00943a98);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + iVal4 * 0x8c) == 0) {
      uVal5 = Device_GetName(iVal4);
      Error_Show(string_Device_not_present_s_00546f34,uVal5);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    iVal6 = 0;
    cVal2 = globalData_00943a98;
    while ((cVal2 != '\0' && (cVal2 != ':'))) {
      cPtr1 = &globalData_00943a99 + iVal6;
      iVal6 = iVal6 + 1;
      cVal2 = *cPtr1;
    }
    if (*(CodePointer **)(&globalData_009436fc + iVal4 * 0x8c) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_009436fc + iVal4 * 0x8c))(iVal4,&globalData_00943a99 + iVal6);
    }
    if (iVal3 == 0) break;
    iVal3 = QFile_AliasResolve(&globalData_00943a98,arg1,iVal3);
    iVal4 = QFile_DeviceIndex(&globalData_00943a98);
  }
  return;
}
