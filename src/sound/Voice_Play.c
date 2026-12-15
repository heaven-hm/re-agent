/*
 * Project I.G.I. (2000) - decompiled function 00496770
 *
 * Name      : Voice_Play
 * Module    : sound
 * Signature : int32_t Voice_Play(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint8_t *parameter4)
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

int32_t Voice_Play(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint8_t *parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t localValue_60;
  uint8_t localValue_58 [88];

  if (globalData_006840e9 == '\0') {
    return 0;
  }
  if (parameter4 == (uint8_t *)0x0) {
    SoundParams_Init(localValue_58);
    parameter4 = localValue_58;
  }
  integerValue1 = Voice_Create(parameter1,parameter2,parameter3,parameter4);
  if (integerValue1 == 0) {
    return 0;
  }
  Voice_SetParams(integerValue1,parameter4);
  integerValue2 = *(int32_t *)(integerValue1 + 0xc);
  if ((*(int16_t *)(integerValue2 + 0x14) == 2) || (*(int16_t *)(integerValue2 + 0x14) == 0)) {
    (**(CodePointer **)(**(int32_t **)(integerValue1 + 0x10) + 0x30))(*(int32_t **)(integerValue1 + 0x10),0,0,1);
    return integerValue1;
  }
  integerValue2 = (int32_t)*(int16_t *)(integerValue2 + 0x18) * (int32_t)*(int16_t *)(integerValue2 + 0x16) * *(int32_t *)(integerValue2 + 0x1c);
  localValue_60 = (uint32_t)
             (int64_t)
             ROUND((float)((int32_t)(integerValue2 + (integerValue2 >> 0x1f & 7U)) >> 3) * *(float *)(parameter4 + 0x50));
  (**(CodePointer **)(**(int32_t **)(integerValue1 + 0x10) + 0x34))(*(int32_t **)(integerValue1 + 0x10),localValue_60);
  (**(CodePointer **)(**(int32_t **)(integerValue1 + 0x10) + 0x30))(*(int32_t **)(integerValue1 + 0x10),0,0,parameter3 >> 4 & 1);
  return integerValue1;
}
