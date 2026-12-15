/*
 * Project I.G.I. (2000) - decompiled function 004707D0
 *
 * Name      : Binocular_Delete
 * Module    : camera
 * Signature : void Binocular_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;

  Binocular_StopSound(parameter1);
  TaskRef_Remove(*(uint32_t *)(parameter1 + 0x1c0));
  unsignedValue1 = Gun_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (unsignedValue1 & 0xffff) * 4))(parameter1);
  return;
}
