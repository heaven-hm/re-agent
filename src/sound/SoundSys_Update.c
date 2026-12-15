/*
 * Project I.G.I. (2000) - decompiled function 004E62C0
 *
 * Name      : SoundSys_Update
 * Module    : sound
 * Signature : void SoundSys_Update(void)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_Update(void)
{
  int32_t integerValue1;
  int32_t integerValue2;
  char characterValue3;
  uint32_t unsignedValue4;

  integerValue1 = globalData_00a5e5f4;
  do {
    while( true ) {
      integerValue2 = integerValue1;
      if (integerValue2 == 0) {
        return;
      }
      integerValue1 = *(int32_t *)(integerValue2 + 4);
      if ((*(uint8_t *)(integerValue2 + 8) & 1) == 0) break;
      if ((*(int32_t *)(integerValue2 + 0x1c) == 0) ||
         (characterValue3 = Voice_IsPlaying(*(int32_t *)(integerValue2 + 0x1c)), characterValue3 != '\0')) {
        if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
          Voice_SetParams(*(int32_t *)(integerValue2 + 0x1c),integerValue2 + 0x20);
        }
        if (*(float *)(integerValue2 + 0x20) == 0.0) {
          if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
            Voice_Stop(*(int32_t *)(integerValue2 + 0x1c));
            unsignedValue4 = *(uint32_t *)(integerValue2 + 0x1c);
label_004e6354:
            Voice_Free(unsignedValue4);
          }
label_004e635c:
          SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
          SoundInst_Push(integerValue2,&globalData_00a5e5ec);
        }
      }
      else {
        Voice_Stop(*(uint32_t *)(integerValue2 + 0x1c));
        Voice_Free(*(uint32_t *)(integerValue2 + 0x1c));
        SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
        SoundInst_Push(integerValue2,&globalData_00a5e5ec);
      }
    }
    if (*(int32_t *)(integerValue2 + 0x18) != 0) {
      if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
        Voice_Stop(*(int32_t *)(integerValue2 + 0x1c));
        unsignedValue4 = *(uint32_t *)(integerValue2 + 0x1c);
        goto label_004e6354;
      }
      goto label_004e635c;
    }
    *(uint32_t *)(integerValue2 + 0x18) = 1;
  } while( true );
}
