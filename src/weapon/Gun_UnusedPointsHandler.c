/*
 * Project I.G.I. (2000) - decompiled function 00479CA0
 *
 * Name      : Gun_UnusedPointsHandler
 * Module    : weapon
 * Signature : void Gun_UnusedPointsHandler(void * obj, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_UnusedPointsHandler(void * obj, float * floatPtr)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(obj));
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  Model_GetLocalPoint((int *)(uintptr_t)(&stackFloat_c), (ModelTask *)(uintptr_t)(object), (int)(0));
  *out = stackFloat_c + 143.36;
  out[1] = stackFloat_8 - 389.12;
  out[2] = stackFloat_4 - 20.48;
  Model_GetLocalPoint((int *)(uintptr_t)(&stackFloat_c), (ModelTask *)(uintptr_t)(object), (int)(1));
  out[4] = stackFloat_8;
  out[3] = stackFloat_c - 409.6;
  out[5] = stackFloat_4 + 40.96;
  return;

}
