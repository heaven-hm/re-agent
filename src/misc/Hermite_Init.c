/*
 * Project I.G.I. (2000) - decompiled function 00518130
 *
 * Name      : Hermite_Init
 * Module    : misc
 * Signature : void Hermite_Init(double *parameter1,uint32_t parameter2,uint32_t parameter3,double parameter4, double parameter5,double parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hermite_Init(double *parameter1,uint32_t parameter2,uint32_t parameter3,double parameter4, double parameter5,double parameter6)
{
  *parameter1 = parameter5;
  *(uint32_t *)(parameter1 + 1) = parameter2;
  *(uint32_t *)((int32_t)parameter1 + 0xc) = parameter3;
  parameter1[2] = (((double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL))) + (double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL)))) -
               (parameter4 + parameter4)) + parameter5 + parameter6;
  parameter1[3] = ((parameter4 * 3.0 - (double)((uint64_t)(((uint64_t)(parameter3) << 32) | ((uint64_t)(parameter2) & 0xFFFFFFFFULL))) * 3.0) - (parameter5 + parameter5)) -
               parameter6;
  return;
}
