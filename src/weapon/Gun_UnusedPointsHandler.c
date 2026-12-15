/*
 * Project I.G.I. (2000) - decompiled function 00479CA0
 *
 * Name      : Gun_UnusedPointsHandler
 * Module    : weapon
 * Signature : uint32_t Gun_UnusedPointsHandler(uint32_t object, float * out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_UnusedPointsHandler(uint32_t object, float * out)
{
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  Model_GetLocalPoint(&stackFloat_c,object,0);
  *out = stackFloat_c + 143.36;
  out[1] = stackFloat_8 - 389.12;
  out[2] = stackFloat_4 - 20.48;
  Model_GetLocalPoint(&stackFloat_c,object,1);
  out[4] = stackFloat_8;
  out[3] = stackFloat_c - 409.6;
  out[5] = stackFloat_4 + 40.96;
  return 0;
}
