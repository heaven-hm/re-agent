/*
 * Project I.G.I. (2000) - decompiled function 004E5EC0
 *
 * Name      : SoundSysDef_Create
 * Module    : sound
 * Signature : void SoundSysDef_Create(int32_t parameter1,char *parameter2)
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

void SoundSysDef_Create(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;

  unsignedValue3 = 0xffffffff;
  codePointer5 = parameter2;
  do {
    codePointer6 = codePointer5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer6 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer6 + -unsignedValue3;
  codePointer6 = (char *)(parameter1 + 0x20);
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer6 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer6 = codePointer6 + 1;
  }
  DynObj_QtasklistIsFull(globalData_00a5e610,parameter1);
  Script_SetSymbolContext(string_DefineGroup_00548858,parameter1);
  Script_SetSymbolContext(string_DefineSound_0054884c,parameter1);
  Script_SetSymbolContext(string_DefineGraph_00548840,parameter1);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,parameter1);
  integerValue2 = Qvm_Load(parameter2);
  if (integerValue2 != 0) {
    Qvm_Execute(integerValue2);
    Qvm_Cleanup(integerValue2);
  }
  return;
}
