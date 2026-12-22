/*
 * Project I.G.I. (2000) - decompiled function 00405B30
 *
 * Name      : Config_Apply
 * Module    : config
 * Signature : void Config_Apply(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_Apply(void)
{
  long double musicVolume;
  uint8_t localVar_100 [256];

  if (globalData_00537b90 != '\0') {
    Alias_Remove((const char *)(uintptr_t)(string_LANGUAGE_005382dc));
  }
  Game_DataSymbolLoad(localVar_100,string_LOCAL_language_s_0053831c,
                      "ENGLISH" + *(int32_t *)(&globalData_00bc238c + globalData_00bc2384 * 0x564) * 0x10);
  Alias_Set((const char *)(uintptr_t)(string_LANGUAGE_005382dc), (const char *)(uintptr_t)(localVar_100));
  globalData_00537b90 = 1;
  musicVolume = (long double)Profile_GetMusicVolume();
  musicVolume = (long double)Profile_GetMusicVolume();
  Music_SetVolume((float)((float)((float)musicVolume)), (float)((float)0));
  musicVolume = (long double)Profile_GetSfxVolume();
  Music_SetSfxVolume((float)((float)musicVolume));
  return;

}
