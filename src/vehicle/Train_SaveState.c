/*
 * Project I.G.I. (2000) - decompiled function 0042B240
 *
 * Name      : Train_SaveState
 * Module    : vehicle
 * Signature : uint32_t Train_SaveState(int32_t task, int32_t * message)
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

uint32_t Train_SaveState(int32_t task, int32_t * message)
{
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*message)));
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x20))));
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)(message[2])));
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *uintPtr1 = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x764))));
  uintPtr1[1] = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x768))));
  uintPtr1[2] = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x720))));
  uintPtr1[3] = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x730))));
  return 0;
}
