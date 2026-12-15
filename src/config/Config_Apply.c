/*
 * Project I.G.I. (2000) - decompiled function 00405B30
 *
 * Name      : Config_Apply
 * Module    : config
 * Signature : void Config_Apply(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_Apply(void)
{
  long double floatValue1;
  uint8_t localValue_100 [256];

  if (globalData_00537b90 != '\0') {
    Alias_Remove(string_LANGUAGE_005382dc);
  }
  Game_DataSymbolLoad(localValue_100,string_LOCAL_language_s_0053831c,
                      "ENGLISH" + *(int32_t *)(&globalData_00bc238c + globalData_00bc2384 * 0x564) * 0x10);
  Script_RegisterNamespace(string_LANGUAGE_005382dc,localValue_100);
  globalData_00537b90 = 1;
  floatValue1 = (long double)Profile_GetMusicVolume();
  floatValue1 = (long double)Profile_GetMusicVolume((float)floatValue1);
  Music_SetVolume((float)floatValue1);
  floatValue1 = (long double)Profile_GetSfxVolume();
  Music_SetSfxVolume((float)floatValue1);
  return;
}
