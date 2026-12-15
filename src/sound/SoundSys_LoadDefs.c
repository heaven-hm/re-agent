/*
 * Project I.G.I. (2000) - decompiled function 004E6550
 *
 * Name      : SoundSys_LoadDefs
 * Module    : sound
 * Signature : uint32_t SoundSys_LoadDefs(uint32_t arg1, char *arg2)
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

uint32_t SoundSys_LoadDefs(uint32_t arg1, char *arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  char * cPtr4;
  uint8_t local_400 [1024];

  uVal2 = Task_New(arg1,globalData_0054880e,arg2);
  uVal3 = 0xffffffff;
  cPtr4 = arg2;
  do {
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr4 + 1;
  } while (cVal1 != '\0');
  if ((arg2[~uVal3 - 2] == '/') || (arg2[~uVal3 - 2] == '\\')) {
    cPtr4 = string_ssounds_qsc_00548898;
  }
  else {
    cPtr4 = string_s_sounds_qsc_005488a8;
  }
  Game_DataSymbolLoad(local_400,cPtr4,arg2);
  SoundSys_NewDef(uVal2,local_400);
  return uVal2;
}
