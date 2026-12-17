/*
 * Project I.G.I. (2000) - decompiled function 004D6FC0
 *
 * Name      : Anim_GetPosKey
 * Module    : anim
 * Signature : uint32_t Anim_GetPosKey(uint32_t * position, uint32_t * time, int32_t * object, int32_t itemId, int32_t key)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_GetPosKey(uint32_t * position, uint32_t * time, int32_t * object, int32_t itemId, int32_t key)
{
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = *(int32_t *)((&globalData_00a538f4)[*object * 10] + itemId * 4);
  if (position != (uint32_t *)0x0) {
    uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 8)))) + 4)))) + key * 0x28))));
    *position = *uintPtr1;
    position[1] = uintPtr1[1];
    position[2] = uintPtr1[2];
  }
  if (time != (uint32_t *)0x0) {
    *time = *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 8)))) + 4)))) + 0xc + key * 0x28))));
  }
  return 0;
}
