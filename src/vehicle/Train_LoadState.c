/*
 * Project I.G.I. (2000) - decompiled function 0042B280
 *
 * Name      : Train_LoadState
 * Module    : vehicle
 * Signature : void Train_LoadState(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_LoadState(int32_t parameter1,int32_t *parameter2)
{
  uint32_t *unsignedPointer1;

  unsignedPointer1 = (uint32_t *)*parameter2;
  *(uint32_t *)(parameter1 + 0x764) = *unsignedPointer1;
  *(uint32_t *)(parameter1 + 0x768) = unsignedPointer1[1];
  *(uint32_t *)(parameter1 + 0x720) = unsignedPointer1[2];
  *(uint32_t *)(parameter1 + 0x730) = unsignedPointer1[3];
  Train_Place(parameter1,0);
  return;
}
