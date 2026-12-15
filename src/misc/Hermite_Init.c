/*
 * Project I.G.I. (2000) - decompiled function 00518130
 *
 * Name      : Hermite_Init
 * Module    : misc
 * Signature : uint32_t Hermite_Init(double * param1, uint32_t param2, uint32_t param3, double param4, double param5, double param6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Hermite_Init(double * param1, uint32_t param2, uint32_t param3, double param4, double param5, double param6)
{
  *param1 = param5;
  *(uint32_t *)(param1 + 1) = param2;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xc)) = param3;
  param1[2] = (((double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL))) + (double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL)))) -
               (param4 + param4)) + param5 + param6;
  param1[3] = ((param4 * 3.0 - (double)((uint64_t)(((uint64_t)(param3) << 32) | ((uint64_t)(param2) & 0xFFFFFFFFULL))) * 3.0) - (param5 + param5)) -
               param6;
  return 0;
}
