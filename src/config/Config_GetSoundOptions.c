/*
 * Project I.G.I. (2000) - decompiled function 00404A70
 *
 * Name      : Config_GetSoundOptions
 * Module    : config
 * Signature : SoundOptions * Config_GetSoundOptions(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* The sound options live at +0x224 of the active player profile; retail
 * scales the profile index by 0x159 dwords (0x564 bytes). */
#define US_PROFILE_INDEX_ADDR 0x00BC2384u
#define US_PROFILE_STRIDE 0x564u
#define US_SOUND_OPTIONS_BASE 0x00BC25ACu

#include "config.h"

SoundOptions * Config_GetSoundOptions(void)
{
  rt_native_method_enter(0x00404A70u, "Config_GetSoundOptions", 0u);
  uint32_t index = (uint32_t)*(const int32_t *)igi_ptr(US_PROFILE_INDEX_ADDR);
  return (SoundOptions *)igi_ptr(US_SOUND_OPTIONS_BASE + index * US_PROFILE_STRIDE);
}
