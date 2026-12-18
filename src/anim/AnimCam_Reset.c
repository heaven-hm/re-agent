/*
 * Project I.G.I. (2000) - decompiled function 00528850
 *
 * Name      : AnimCam_Reset
 * Module    : anim
 * Signature : void AnimCam_Reset(AnimCam * animCam)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Reset(AnimCam * animCam)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(animCam));
  *(uint32_t *)(count + 0x148) = 0;
  *(uint32_t *)(count + 0x150) = 0;
  *(uint32_t *)(count + 0x158) = 0;
  *(uint32_t *)(count + 0x160) = 0;
  *(uint32_t *)(count + 0x168) = 0;
  *(uint32_t *)(count + 0x170) = 0;
  *(uint8_t *)(count + 0xd4) = 0;
  *(uint8_t *)(count + 0x19f) = 1;
  *(CodePointer **)(count + 0x100) = AnimCam_Relative;
  *(uint32_t *)(count + 0x108) = 0xffffffff;
  *(uint32_t *)(count + 0x10c) = 0xffffffff;
  *(uint32_t *)(count + 0x14c) = 0;
  *(uint32_t *)(count + 0x154) = 0;
  *(uint32_t *)(count + 0x15c) = 0;
  *(uint32_t *)(count + 0x164) = 0;
  *(uint32_t *)(count + 0x16c) = 0;
  *(uint32_t *)(count + 0x174) = 0;
  *(uint8_t *)(count + 0x140) = 0;
  *(uint8_t *)(count + 0x141) = 0;
  *(uint32_t *)(count + 0x178) = 0;
  *(uint32_t *)(count + 0x17c) = 0;
  *(uint32_t *)(count + 0x180) = 0;
  *(uint32_t *)(count + 0x184) = 0;
  *(uint32_t *)(count + 0x188) = 0;
  *(uint32_t *)(count + 0x18c) = 0;
  *(uint32_t *)(count + 400) = 0;
  *(uint32_t *)(count + 0x194) = 0;
  *(uint32_t *)(count + 0x198) = 0;
  *(uint8_t *)(count + 0x19c) = 0;
  *(uint8_t *)(count + 0x19d) = 0;
  *(uint8_t *)(count + 0x19e) = 0;
  *(uint32_t *)(count + 0x1a0) = 1;
  return;

}
