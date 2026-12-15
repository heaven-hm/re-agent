/*
 * Project I.G.I. (2000) - decompiled function 00496770
 *
 * Name      : Voice_Play
 * Module    : sound
 * Signature : int32_t Voice_Play(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t *arg4)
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

int32_t Voice_Play(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t *arg4)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t local_60;
  uint8_t local_58 [88];

  if (globalData_006840e9 == '\0') {
    return 0;
  }
  if (arg4 == (uint8_t *)0x0) {
    SoundParams_Init(local_58);
    arg4 = local_58;
  }
  iVal1 = Voice_Create(arg1,arg2,arg3,arg4);
  if (iVal1 == 0) {
    return 0;
  }
  Voice_SetParams(iVal1,arg4);
  iVal2 = *(int32_t *)(iVal1 + 0xc);
  if ((*(int16_t *)(iVal2 + 0x14) == 2) || (*(int16_t *)(iVal2 + 0x14) == 0)) {
    (**(CodePointer **)(**(int32_t **)(iVal1 + 0x10) + 0x30))(*(int32_t **)(iVal1 + 0x10),0,0,1);
    return iVal1;
  }
  iVal2 = (int32_t)*(int16_t *)(iVal2 + 0x18) * (int32_t)*(int16_t *)(iVal2 + 0x16) * *(int32_t *)(iVal2 + 0x1c);
  local_60 = (uint32_t)
             (int64_t)
             ROUND((float)((int32_t)(iVal2 + (iVal2 >> 0x1f & 7U)) >> 3) * *(float *)(arg4 + 0x50));
  (**(CodePointer **)(**(int32_t **)(iVal1 + 0x10) + 0x34))(*(int32_t **)(iVal1 + 0x10),local_60);
  (**(CodePointer **)(**(int32_t **)(iVal1 + 0x10) + 0x30))(*(int32_t **)(iVal1 + 0x10),0,0,arg3 >> 4 & 1);
  return iVal1;
}
