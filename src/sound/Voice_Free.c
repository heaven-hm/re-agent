/*
 * Project I.G.I. (2000) - decompiled function 00496650
 *
 * Name      : Voice_Free
 * Module    : sound
 * Signature : void Voice_Free(Voice * voice)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_Free(Voice * voice)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(voice));
  if (globalData_006840e9 != '\0') {
    (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 8))(*(int32_t **)(vector + 0x10));
    if ((*(uint8_t *)(vector + 8) & 4) != 0) {
      (**(CodePointer **)(**(int32_t **)(vector + 0x14) + 8))(*(int32_t **)(vector + 0x14));
    }
    if (*(int32_t *)(vector + 0x18) != 0) {
      File_Close((File *)(uintptr_t)(*(int32_t *)(vector + 0x18)));
      *(uint32_t *)(vector + 0x18) = 0;
    }
    Voice_Unlink((Voice *)(uintptr_t)(vector), (Voice **)(uintptr_t)(&globalData_006840f4));
    Sound_ListPush((SoundNode *)(uintptr_t)(vector), (SoundNode **)(uintptr_t)(&globalData_006840f8));
  }
  return;

}
