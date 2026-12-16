/*
 * Project I.G.I. (2000) - decompiled function 004B1420
 *
 * Name      : File_ScanDir
 * Module    : core
 * Signature : uint32_t File_ScanDir(uint32_t path, uint32_t callback, uint32_t user)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_ScanDir(uint32_t path, uint32_t callback, uint32_t user)
{
  char * charPtr1;
  char charValue2;
  int32_t intValue3;
  int32_t find;
  uint32_t name;
  int32_t intValue6;
  char localVar_80;
  char acStack_7f [127];

  intValue3 = File_ResolvePath(&localVar_80,path,0);
  find = Device_Find(&localVar_80);
  while( true ) {
    if ((find < 1) || (4 < find)) {
      Error_Show((const char *)(uintptr_t)(string_Illegal_device_name_in_path_s_00546f4c), path);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(int32_t *)(&globalData_00943708 + find * 0x8c) == 0) {
      name = Device_GetName((int)(find));
      Error_Show((const char *)(uintptr_t)(string_Device_not_present_s_00546f34), name);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    intValue6 = 0;
    charValue2 = localVar_80;
    while ((charValue2 != '\0' && (charValue2 != ':'))) {
      charPtr1 = acStack_7f + intValue6;
      intValue6 = intValue6 + 1;
      charValue2 = *charPtr1;
    }
    (**(CodePointer **)(&globalData_009436ec + find * 0x8c))(find,acStack_7f + intValue6,callback,user);
    if (intValue3 == 0) break;
    intValue3 = File_ResolvePath(&localVar_80,path,intValue3);
    find = Device_Find(&localVar_80);
  }
  return 0;
}
