/*
 * Project I.G.I. (2000) - decompiled function 00484E60
 *
 * Name      : MissionOpen
 * Module    : misc
 * Signature : uint32_t MissionOpen(uint32_t * entry)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t MissionOpen(uint32_t * entry)
{
  char charValue1;
  int32_t qvmOnly;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  char acStack_104 [260];

  if (*(char *)(entry + 2) == '\0') {
    uintValue3 = 0xffffffff;
    charPtr6 = (char *)*entry;
    do {
      charPtr5 = charPtr6;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr5 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr5;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    charPtr6 = charPtr5 + -uintValue3;
    charPtr5 = acStack_104;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr5 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr5 = charPtr5 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr5 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr5 = charPtr5 + 1;
    }
    crt_strlwr(acStack_104);
    qvmOnly = AppContext_GetQvmOnly();
    charPtr6 = string_mission_qvm_00540a18;
    if (qvmOnly == 0) {
      charPtr6 = string_mission_qsc_00540a0c;
    }
    qvmOnly = Wildcard_Find(0,0,0,charPtr6,acStack_104,1);
    if (qvmOnly != 0) {
      qvmOnly = Script_Load(*entry);
      if (qvmOnly != 0) {
        Script_Run(qvmOnly);
        Script_Free(qvmOnly);
        return 0;
      }
      Error_Show(string_Mission_Open_Couldn_t_load_sc_005409e0,charPtr6);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  else {
    File_ScanDir(*entry,MissionOpen,0);
  }
  return 0;
}
