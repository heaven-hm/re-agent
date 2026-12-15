/*
 * Project I.G.I. (2000) - decompiled function 004E5EC0
 *
 * Name      : SoundSysDef_Create
 * Module    : sound
 * Signature : uint32_t SoundSysDef_Create(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSysDef_Create(int32_t arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;

  uVal3 = 0xffffffff;
  cPtr5 = arg2;
  do {
    cPtr6 = cPtr5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr6 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr6;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr6 + -uVal3;
  cPtr6 = (char *)(arg1 + 0x20);
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr6 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr6 = cPtr6 + 1;
  }
  QTaskList_Add(globalData_00a5e610,arg1);
  Script_SetSymbolContext(string_DefineGroup_00548858,arg1);
  Script_SetSymbolContext(string_DefineSound_0054884c,arg1);
  Script_SetSymbolContext(string_DefineGraph_00548840,arg1);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,arg1);
  iVal2 = Script_Load(arg2);
  if (iVal2 != 0) {
    Script_Run(iVal2);
    Script_Free(iVal2);
  }
  return;
}
