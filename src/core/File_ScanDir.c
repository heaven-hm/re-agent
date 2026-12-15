/*
 * Project I.G.I. (2000) - decompiled function 004B1420
 *
 * Name      : File_ScanDir
 * Module    : core
 * Signature : uint32_t File_ScanDir(uint32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t File_ScanDir(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  char local_80;
  char acStack_7f [127];

  iVal3 = QFile_AliasResolve(&local_80,arg1,0);
  iVal4 = QFile_DeviceIndex(&local_80);
  while( true ) {
    if ((iVal4 < 1) || (4 < iVal4)) {
      Error_Show(string_Illegal_device_name_in_path_s_00546f4c,arg1);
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
    cVal2 = local_80;
    while ((cVal2 != '\0' && (cVal2 != ':'))) {
      cPtr1 = acStack_7f + iVal6;
      iVal6 = iVal6 + 1;
      cVal2 = *cPtr1;
    }
    (**(CodePointer **)(&globalData_009436ec + iVal4 * 0x8c))(iVal4,acStack_7f + iVal6,arg2,arg3);
    if (iVal3 == 0) break;
    iVal3 = QFile_AliasResolve(&local_80,arg1,iVal3);
    iVal4 = QFile_DeviceIndex(&local_80);
  }
  return;
}
