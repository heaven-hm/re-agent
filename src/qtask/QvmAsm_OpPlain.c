/*
 * Project I.G.I. (2000) - decompiled function 004C0F50
 *
 * Name      : QvmAsm_OpPlain
 * Module    : qtask
 * Signature : uint32_t QvmAsm_OpPlain(uint32_t *arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_OpPlain(uint32_t *arg1, int32_t arg2, uint32_t arg3)
{
  uint32_t * uPtr1;

  uPtr1 = arg1;
  arg1 = (uint32_t *)((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(arg1), 1)) << 8) | ((uint64_t)(arg3) & 0xFFULL)));
  *uPtr1 = 1;
  File_Write(*(uint32_t *)(arg2 + 0x10),&arg1,1);
  return;
}
