/*
 * Project I.G.I. (2000) - decompiled function 0052A180
 *
 * Name      : AnimCam_Run
 * Module    : anim
 * Signature : void AnimCam_Run(int32_t parameter1)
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

void AnimCam_Run(int32_t parameter1)
{
  if ((globalData_00c28c9b & 0x80) != 0) {
    *(uint8_t *)(parameter1 + 0x19f) = 0;
  }
  *(uint8_t *)(parameter1 + 0xd4) = 0;
  if (*(char *)(parameter1 + 0x19f) != '\0') {
    *(uint8_t *)(parameter1 + 0xd4) = 1;
  }
  AnimCam_Update(parameter1);
  return;
}
