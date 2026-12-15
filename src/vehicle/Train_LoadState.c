/*
 * Project I.G.I. (2000) - decompiled function 0042B280
 *
 * Name      : Train_LoadState
 * Module    : vehicle
 * Signature : uint32_t Train_LoadState(int32_t task, int32_t * message)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_LoadState(int32_t task, int32_t * message)
{
  uint32_t * uintPtr1;

  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*message)));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x764)))) = *uintPtr1;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x768)))) = uintPtr1[1];
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x720)))) = uintPtr1[2];
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x730)))) = uintPtr1[3];
  Train_Place(task,0);
  return 0;
}
