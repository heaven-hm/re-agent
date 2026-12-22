/*
 * Project I.G.I. (2000) - decompiled function 00464770
 *
 * Name      : HumanView_SetWeaponTarget
 * Module    : human
 * Signature : void HumanView_SetWeaponTarget(HumanView * humanView, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_SetWeaponTarget(HumanView * humanView, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  uint32_t pitch = (uint32_t)(floatValue);
  uint32_t yaw = (uint32_t)(floatValue2);
  uint32_t pitchSpeed = (uint32_t)(floatValue3);
  uint32_t yawSpeed = (uint32_t)(floatValue4);
  *(uint32_t *)(vector + 0x1dc) = yaw;
  *(uint32_t *)(vector + 0x1d4) = pitchSpeed;
  *(uint32_t *)(vector + 0x1d0) = pitch;
  *(uint32_t *)(uintptr_t)(int64_t)((vector + 0x1e0)) = yawSpeed;
  return;

}
