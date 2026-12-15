/*
 * Project I.G.I. (2000) - decompiled function 00496650
 *
 * Name      : Voice_Free
 * Module    : sound
 * Signature : void Voice_Free(int32_t parameter1)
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

void Voice_Free(int32_t parameter1)
{
  if (globalData_006840e9 != '\0') {
    (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 8))(*(int32_t **)(parameter1 + 0x10));
    if ((*(uint8_t *)(parameter1 + 8) & 4) != 0) {
      (**(CodePointer **)(**(int32_t **)(parameter1 + 0x14) + 8))(*(int32_t **)(parameter1 + 0x14));
    }
    if (*(int32_t *)(parameter1 + 0x18) != 0) {
      File_Close(*(int32_t *)(parameter1 + 0x18));
      *(uint32_t *)(parameter1 + 0x18) = 0;
    }
    Voice_Unlink(parameter1,&globalData_006840f4);
    Sound_ListPush(parameter1,&globalData_006840f8);
  }
  return;
}
