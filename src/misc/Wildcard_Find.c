/*
 * Project I.G.I. (2000) - decompiled function 004B09C0
 *
 * Name      : Wildcard_Find
 * Module    : misc
 * Signature : void Wildcard_Find(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Wildcard_Find(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6)
{
  uint8_t localValue_200 [512];

  Sys_PopStack(localValue_200,parameter4);
  Sys_DispatchOpcode(parameter1,parameter2,parameter3,localValue_200,parameter5,parameter6);
  return;
}
