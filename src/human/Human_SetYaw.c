/*
 * Project I.G.I. (2000) - decompiled function 00463220
 *
 * Name      : Human_SetYaw
 * Module    : human
 * Signature : void Human_SetYaw(Human * human2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SetYaw(Human * human2, float floatValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t yaw = (uint32_t)(floatValue);
  *(uint32_t *)(human + 0x50c) = yaw;
  *(uint32_t *)(human + 0x508) = yaw;
  Matrix_SetRotZ((Matrix *)(uintptr_t)(human + 0x78), (float)(yaw));
  BoneObj_Update((const Matrix *)(uintptr_t)(human + 0x78), (BoneObj *)(uintptr_t)(human + 0x68));
  return;

}
