/*
 * Project I.G.I. (2000) - decompiled function 00484E60
 *
 * Name      : MissionOpen
 * Module    : misc
 * Signature : void MissionOpen(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MissionOpen(uint32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  char acStack_104 [260];

  if (*(char *)(parameter1 + 2) == '\0') {
    unsignedValue3 = 0xffffffff;
    codePointer6 = (char *)*parameter1;
    do {
      codePointer5 = codePointer6;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer5 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer5;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    codePointer6 = codePointer5 + -unsignedValue3;
    codePointer5 = acStack_104;
    for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer5 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer5 = codePointer5 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer5 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer5 = codePointer5 + 1;
    }
    crt_strlwr(acStack_104);
    integerValue2 = AppContext_GetQvmOnly();
    codePointer6 = string_mission_qvm_00540a18;
    if (integerValue2 == 0) {
      codePointer6 = string_mission_qsc_00540a0c;
    }
    integerValue2 = Sys_ResolveSymbol(0,0,0,codePointer6,acStack_104,1);
    if (integerValue2 != 0) {
      integerValue2 = Qvm_Load(*parameter1);
      if (integerValue2 != 0) {
        Qvm_Execute(integerValue2);
        Qvm_Cleanup(integerValue2);
        return;
      }
      Error_Show(string_Mission_Open_Couldn_t_load_sc_005409e0,codePointer6);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  else {
    Sys_IllegalDeviceNameInP(*parameter1,MissionOpen,0);
  }
  return;
}
