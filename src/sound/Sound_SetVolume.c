/*
 * Project I.G.I. (2000) - decompiled function 004E6C60
 *
 * Name      : Sound_SetVolume
 * Module    : sound
 * Signature : uint32_t Sound_SetVolume(int32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_SetVolume(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t local_8;
  uint32_t local_4;

  local_8 = arg2;
  local_4 = arg3;
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00548817 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
            (arg1,&local_8);
  return;
}
