/*
 * Project I.G.I. (2000) - decompiled function 004EBBF0
 *
 * Name      : SoundSysMicrophone_Set
 * Module    : sound
 * Signature : uint32_t SoundSysMicrophone_Set(int32_t arg1, uint32_t *arg2, uint32_t *arg3)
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

uint32_t SoundSysMicrophone_Set(int32_t arg1, uint32_t *arg2, uint32_t *arg3)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_18 = 0;
  uPtr2 = arg2;
  uPtr3 = (uint32_t *)(arg1 + 0x20);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  uPtr2 = arg3;
  uPtr3 = (uint32_t *)(arg1 + 0x48);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr3 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr3 = uPtr3 + 1;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  Sound_SetListener(arg2,arg3,&local_18);
  return;
}
