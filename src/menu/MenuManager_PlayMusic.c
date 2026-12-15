/*
 * Project I.G.I. (2000) - decompiled function 00418520
 *
 * Name      : MenuManager_PlayMusic
 * Module    : menu
 * Signature : uint32_t MenuManager_PlayMusic(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_PlayMusic(int32_t arg1)
{
  uint32_t uVal1;

  if (*(int32_t *)(arg1 + 0x2838) == 0) {
    uVal1 = Sound_HashBucket(string_menu_music_00539a64);
    *(uint32_t *)(arg1 + 0x2830) = uVal1;
    uVal1 = Sound_HashName(string_menu_music_00539a64);
    *(uint32_t *)(arg1 + 0x2834) = uVal1;
    *(uint32_t *)(arg1 + 0x283c) = 0x30;
    SoundParams_Init(arg1 + 0x2840);
  }
  SoundHandle_Play(arg1 + 0x2830);
  return;
}
