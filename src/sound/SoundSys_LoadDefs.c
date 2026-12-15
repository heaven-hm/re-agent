/*
 * Project I.G.I. (2000) - decompiled function 004E6550
 *
 * Name      : SoundSys_LoadDefs
 * Module    : sound
 * Signature : uint32_t SoundSys_LoadDefs(uint32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSys_LoadDefs(uint32_t parameter1,char *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  uint8_t localValue_400 [1024];

  unsignedValue2 = Object_Create(parameter1,globalData_0054880e,parameter2);
  unsignedValue3 = 0xffffffff;
  codePointer4 = parameter2;
  do {
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer4 + 1;
  } while (characterValue1 != '\0');
  if ((parameter2[~unsignedValue3 - 2] == '/') || (parameter2[~unsignedValue3 - 2] == '\\')) {
    codePointer4 = string_ssounds_qsc_00548898;
  }
  else {
    codePointer4 = string_s_sounds_qsc_005488a8;
  }
  Game_DataSymbolLoad(localValue_400,codePointer4,parameter2);
  SoundSys_NewDef(unsignedValue2,localValue_400);
  return unsignedValue2;
}
