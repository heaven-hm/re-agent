/*
 * Project I.G.I. (2000) - decompiled function 004D0950
 *
 * Name      : VirModel_GetRadius
 * Module    : virmodel
 * Signature : long double VirModel_GetRadius(int32_t * virtualMachine)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

long double VirModel_GetRadius(int32_t * virtualMachine)
{
  if ((virtualMachine == (int32_t *)0x0) || (*virtualMachine == 0)) {
    return (long double)1.0;
  }
  return (long double)*(float *)(*(int32_t *)(*(int32_t *)(*virtualMachine + 0xc) + 0xc) + 0x78);
}
