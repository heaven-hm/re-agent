/*
 * Project I.G.I. (2000) - decompiled function 00528760
 *
 * Name      : AnimCam_Create
 * Module    : anim
 * Signature : void AnimCam_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Create(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)(parameter1 + 0xd8);
  for (integerValue1 = 10; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = 0xffffffff;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  *(uint32_t *)(parameter1 + 0x1b8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x1bc) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x1c0) = 0;
  *(uint32_t *)(parameter1 + 0x1c8) = 0;
  *(uint32_t *)(parameter1 + 0x1d0) = 0;
  *(uint32_t *)(parameter1 + 0x1d8) = 0;
  *(uint32_t *)(parameter1 + 0x1e0) = 0;
  *(uint32_t *)(parameter1 + 0x1e8) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x1c4) = 0;
  *(uint32_t *)(parameter1 + 0x1cc) = 0;
  *(uint32_t *)(parameter1 + 0x1d4) = 0;
  *(uint32_t *)(parameter1 + 0x1dc) = 0;
  *(uint32_t *)(parameter1 + 0x1e4) = 0;
  *(uint32_t *)(parameter1 + 0x1ec) = 0;
  *(uint32_t *)(parameter1 + 0x1f0) = 0;
  *(uint32_t *)(parameter1 + 500) = 0;
  *(uint32_t *)(parameter1 + 0x1f8) = 0;
  *(uint32_t *)(parameter1 + 0x1fc) = 0;
  *(uint32_t *)(parameter1 + 0x200) = 0;
  *(uint32_t *)(parameter1 + 0x204) = 0;
  *(uint32_t *)(parameter1 + 0x208) = 0;
  *(uint32_t *)(parameter1 + 0x20c) = 0;
  *(uint32_t *)(parameter1 + 0x210) = 0;
  *(uint8_t *)(parameter1 + 0x214) = 0;
  *(uint8_t *)(parameter1 + 0x215) = 0;
  *(uint8_t *)(parameter1 + 0x216) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = igi_subpiece32((const void *)&(string_Default_0054f418), 0);
  *(uint32_t *)(parameter1 + 0x1ac) = igi_subpiece32((const void *)&(string_Default_0054f418), 4);
  *(uint16_t *)(parameter1 + 0x1b0) = igi_subpiece16((const void *)&(string_Default_0054f418), 8);
  AnimCam_Reset(parameter1);
  return;
}
