/*
 * Project I.G.I. (2000) - decompiled function 004658D0
 *
 * Name      : HumanView_SetCamera
 * Module    : human
 * Signature : void HumanView_SetCamera(HumanView * humanView, const double * pos, const Matrix * rot)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_SetCamera(HumanView * humanView, const double * pos, const Matrix * rot)
{
  rt_native_method_enter(0x004658D0u, "HumanView_SetCamera", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanView)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(rot)));
  uint32_t view = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanView)))));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * rotation = (uint32_t *)igi_ptr((uintptr_t)(rot));

  *(uint8_t *)igi_ptr((uintptr_t)(view + 0x13a)) = 1;
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x140)) = position[0];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x144)) = position[1];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x148)) = position[2];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x14c)) = position[3];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x150)) = position[4];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x154)) = position[5];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x158)) = rotation[0];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x15c)) = rotation[1];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x160)) = rotation[2];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x164)) = rotation[3];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x168)) = rotation[4];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x16c)) = rotation[5];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x170)) = rotation[6];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x174)) = rotation[7];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x178)) = rotation[8];
  *(uint32_t *)igi_ptr((uintptr_t)(view + 0x17c)) = rotation[9];
  return;

}
