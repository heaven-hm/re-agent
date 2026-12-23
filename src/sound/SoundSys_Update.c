/*
 * Project I.G.I. (2000) - decompiled function 004E62C0
 *
 * Name      : SoundSys_Update
 * Module    : sound
 * Signature : void SoundSys_Update(void)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_Update(void)
{
  int32_t intValue1;
  int32_t intValue2;
  char charValue3;
  uint32_t uintValue4;

  intValue1 = globalData_00a5e5f4;
  do {
    while( true ) {
      intValue2 = intValue1;
      if (intValue2 == 0) {
        return;
      }
      intValue1 = *(int32_t *)(intValue2 + 4);
      if ((*(uint8_t *)(intValue2 + 8) & 1) == 0) break;
      if ((*(int32_t *)(intValue2 + 0x1c) == 0) ||
         (charValue3 = Voice_IsPlaying((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c))), charValue3 != '\0')) {
        if (*(int32_t *)(intValue2 + 0x1c) != 0) {
          Voice_SetParams((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)), (SoundParams *)(uintptr_t)(intValue2 + 0x20));
        }
        if (*(float *)(intValue2 + 0x20) == 0.0) {
          if (*(int32_t *)(intValue2 + 0x1c) != 0) {
            Voice_Stop((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)));
            uintValue4 = *(uint32_t *)(intValue2 + 0x1c);
label_004e6354:
            Voice_Free((Voice *)(uintptr_t)(uintValue4));
          }
label_004e635c:
          SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
          SoundInst_Push((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
        }
      }
      else {
        Voice_Stop((Voice *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x1c)));
        Voice_Free((Voice *)(uintptr_t)(*(uint32_t *)(intValue2 + 0x1c)));
        SoundInst_Unlink((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5f4));
        SoundInst_Push((SoundInst *)(uintptr_t)(intValue2), (SoundInst **)(uintptr_t)(&globalData_00a5e5ec));
      }
    }
    if (*(int32_t *)(intValue2 + 0x18) != 0) {
      if (*(int32_t *)(intValue2 + 0x1c) != 0) {
        Voice_Stop((Voice *)(uintptr_t)(*(int32_t *)(intValue2 + 0x1c)));
        uintValue4 = *(uint32_t *)(intValue2 + 0x1c);
        goto label_004e6354;
      }
      goto label_004e635c;
    }
    *(uint32_t *)(intValue2 + 0x18) = 1;
  } while( true );

}
