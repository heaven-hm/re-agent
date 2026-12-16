/*
 * Project I.G.I. (2000) - decompiled function 00496770
 *
 * Name      : Voice_Play
 * Module    : sound
 * Signature : int32_t Voice_Play(uint32_t key1, uint32_t key2, uint32_t flags, uint8_t * param)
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

int32_t Voice_Play(uint32_t key1, uint32_t key2, uint32_t flags, uint8_t * param)
{
  int32_t create;
  int32_t intValue2;
  uint32_t localVar_60;
  uint8_t localVar_58 [88];

  if (globalData_006840e9 == '\0') {
    return 0;
  }
  if (param == (uint8_t *)0x0) {
    SoundParams_Init((SoundParams *)(uintptr_t)(localVar_58));
    param = localVar_58;
  }
  create = Voice_Create(key1,key2,flags,param);
  if (create == 0) {
    return 0;
  }
  Voice_SetParams((Voice *)(uintptr_t)(create), (SoundParams *)(uintptr_t)(param));
  intValue2 = *(int32_t *)(create + 0xc);
  if ((*(int16_t *)(intValue2 + 0x14) == 2) || (*(int16_t *)(intValue2 + 0x14) == 0)) {
    (**(CodePointer **)(**(int32_t **)(create + 0x10) + 0x30))(*(int32_t **)(create + 0x10),0,0,1);
    return create;
  }
  intValue2 = (int32_t)*(int16_t *)(intValue2 + 0x18) * (int32_t)*(int16_t *)(intValue2 + 0x16) * *(int32_t *)(intValue2 + 0x1c);
  localVar_60 = (uint32_t)
             (int64_t)
             ROUND((float)((int32_t)(intValue2 + (intValue2 >> 0x1f & 7U)) >> 3) * *(float *)(param + 0x50));
  (**(CodePointer **)(**(int32_t **)(create + 0x10) + 0x34))(*(int32_t **)(create + 0x10),localVar_60);
  (**(CodePointer **)(**(int32_t **)(create + 0x10) + 0x30))(*(int32_t **)(create + 0x10),0,0,flags >> 4 & 1);
  return create;
}
