/*
 * Project I.G.I. (2000) - decompiled function 004712E0
 *
 * Name      : VUMeter_Init
 * Module    : misc
 * Signature : uint32_t VUMeter_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t VUMeter_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  *arg1 = 0;
  arg1[1] = 0;
  arg1[2] = 0;
  arg1[3] = 0;
  arg1[4] = 0;
  arg1[4] = arg2;
  arg1[2] = arg3;
  return;
}
