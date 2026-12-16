/*
 * Project I.G.I. (2000) - decompiled function 00496450
 *
 * Name      : Sound_Find
 * Module    : sound
 * Signature : uint32_t Sound_Find(uint32_t key1, uint32_t key2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Find(uint32_t key1, uint32_t key2)
{
  SoundList_Find((SoundList *)(uintptr_t)(&globalData_005ca1b8), (int)(key1), (int)(key2));
  return 0;
}
