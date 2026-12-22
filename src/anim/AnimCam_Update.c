/*
 * Project I.G.I. (2000) - decompiled function 00529A10
 *
 * Name      : AnimCam_Update
 * Module    : anim
 * Signature : void AnimCam_Update(AnimCam * animCam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Update(AnimCam * animCam)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(animCam));
  uint32_t frame;

  (**(CodePointer **)(count + 0x100))(count);
  *(uint32_t *)(count + 0x104) = *(uint32_t *)(count + 0x100);
  frame = Screen_GetFrame();
  Camera_Set(*(uint32_t *)(count + 0x88),count + 0xb8,count + 0x8c,
                     *(uint32_t *)(count + 0xd0),0x3f800000,0,frame);
  return;

}
