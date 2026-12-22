/*
 * Project I.G.I. (2000) - decompiled function 004D2F80
 *
 * Name      : Bone_Init
 * Module    : anim
 * Signature : void Bone_Init(Bone * bone, Bone * bone2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Bone_Init(Bone * bone, Bone * bone2)
{
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(bone));
  int32_t parent = (int32_t)igi_guest_addr((const void *)(bone2));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = valueB;
  for (intValue1 = 0x21; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  valueB[0x1e] = 0;
  valueB[0x1d] = parent;
  valueB[0x1f] = *(uint32_t *)(parent + 0x78);
  *(uint32_t **)(parent + 0x78) = valueB;
  return;

}
