/*
 * Project I.G.I. (2000) - decompiled function 00484E60
 *
 * Name      : MissionOpen
 * Module    : misc
 * Signature : uint32_t MissionOpen(uint32_t *arg1)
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

uint32_t MissionOpen(uint32_t *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  char acStack_104 [260];

  if (*(char *)(arg1 + 2) == '\0') {
    uVal3 = 0xffffffff;
    cPtr6 = (char *)*arg1;
    do {
      cPtr5 = cPtr6;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr5 = cPtr6 + 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr5;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    cPtr6 = cPtr5 + -uVal3;
    cPtr5 = acStack_104;
    for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
      *(uint32_t *)cPtr5 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr5 = cPtr5 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr5 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr5 = cPtr5 + 1;
    }
    crt_strlwr(acStack_104);
    iVal2 = AppContext_GetQvmOnly();
    cPtr6 = string_mission_qvm_00540a18;
    if (iVal2 == 0) {
      cPtr6 = string_mission_qsc_00540a0c;
    }
    iVal2 = Wildcard_Find(0,0,0,cPtr6,acStack_104,1);
    if (iVal2 != 0) {
      iVal2 = Script_Load(*arg1);
      if (iVal2 != 0) {
        Script_Run(iVal2);
        Script_Free(iVal2);
        return;
      }
      Error_Show(string_Mission_Open_Couldn_t_load_sc_005409e0,cPtr6);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  else {
    File_ScanDir(*arg1,MissionOpen,0);
  }
  return;
}
