/*
 * Project I.G.I. (2000) - decompiled function 00529AA0
 *
 * Name      : AnimCam_ReadKeys
 * Module    : anim
 * Signature : void AnimCam_ReadKeys(AnimCam * animCam, float ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_ReadKeys(AnimCam * animCam, float ** msg)
{
  uint32_t count = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animCam)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = 0;
  do {
    intValue2 = intValue1 + 4;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + *message)))) = 0xc479c000;
    intValue1 = intValue2;
  } while (intValue2 < 0x58);
  AnimCam_ReadSelectKeys((void *)(uintptr_t)((void *)(count)), (AnimCam *)(uintptr_t)((AnimCam *)(count)));
  AnimCam_ReadModeKeys((AnimCam *)(uintptr_t)(count), (float **)(uintptr_t)(message));
  AnimCam_DrawInfo((AnimCam *)(uintptr_t)((AnimCam *)(count)));
  return;

}
