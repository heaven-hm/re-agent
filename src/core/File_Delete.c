/*
 * Project I.G.I. (2000) - decompiled function 004B1AC0
 *
 * Name      : File_Delete
 * Module    : core
 * Signature : void File_Delete(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void File_Delete(const char * text)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  char * charPtr1;
  char charValue2;
  int32_t intValue3;
  int32_t find;
  uint32_t name;
  int32_t intValue6;

  intValue3 = File_ResolvePath(&globalData_00943a98,path,0);
  find = Device_Find(&globalData_00943a98);
  while( true ) {
    if ((find < 1) || (4 < find)) {
      Error_Show((const char *)(uintptr_t)(string_Illegal_device_name_in_path_s_00546f4c), &globalData_00943a98);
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
    charValue2 = globalData_00943a98;
    while ((charValue2 != '\0' && (charValue2 != ':'))) {
      charPtr1 = &globalData_00943a99 + intValue6;
      intValue6 = intValue6 + 1;
      charValue2 = *charPtr1;
    }
    if (*(CodePointer **)(&globalData_009436fc + find * 0x8c) != (CodePointer *)0x0) {
      (**(CodePointer **)(&globalData_009436fc + find * 0x8c))(find,&globalData_00943a99 + intValue6);
    }
    if (intValue3 == 0) break;
    intValue3 = File_ResolvePath(&globalData_00943a98,path,intValue3);
    find = Device_Find(&globalData_00943a98);
  }
  return;

}
