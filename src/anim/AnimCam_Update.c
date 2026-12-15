/*
 * Project I.G.I. (2000) - decompiled function 00529A10
 *
 * Name      : AnimCam_Update
 * Module    : anim
 * Signature : void AnimCam_Update(int32_t parameter1)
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

void AnimCam_Update(int32_t parameter1)
{
  uint32_t unsignedValue1;

  (**(CodePointer **)(parameter1 + 0x100))(parameter1);
  *(uint32_t *)(parameter1 + 0x104) = *(uint32_t *)(parameter1 + 0x100);
  unsignedValue1 = Screen_GetFrame(0,0,0);
  Camera_SubmitFrame(*(uint32_t *)(parameter1 + 0x88),parameter1 + 0xb8,parameter1 + 0x8c,
                     *(uint32_t *)(parameter1 + 0xd0),0x3f800000,0,unsignedValue1);
  return;
}
