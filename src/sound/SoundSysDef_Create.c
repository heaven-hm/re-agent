/*
 * Project I.G.I. (2000) - decompiled function 004E5EC0
 *
 * Name      : SoundSysDef_Create
 * Module    : sound
 * Signature : uint32_t SoundSysDef_Create(int32_t data, char * path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSysDef_Create(int32_t data, char * path)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;

  uintValue3 = 0xffffffff;
  charPtr5 = path;
  do {
    charPtr6 = charPtr5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr6 + -uintValue3;
  charPtr6 = (char *)(data + 0x20);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr6 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr6 = charPtr6 + 1;
  }
  QTaskList_Add(globalData_00a5e610,data);
  Script_SetSymbolContext(string_DefineGroup_00548858,data);
  Script_SetSymbolContext(string_DefineSound_0054884c,data);
  Script_SetSymbolContext(string_DefineGraph_00548840,data);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,data);
  intValue2 = Script_Load(path);
  if (intValue2 != 0) {
    Script_Run(intValue2);
    Script_Free(intValue2);
  }
  return 0;
}
