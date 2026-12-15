/*
 * Project I.G.I. (2000) - decompiled function 0043B490
 *
 * Name      : Generator_Create
 * Module    : generator
 * Signature : uint32_t Generator_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;

  uVal1 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x238) = 0;
  *(uint8_t *)(arg1 + 0x23c) = 0;
  *(uint8_t *)(arg1 + 0x23d) = 0;
  VarString_Init(arg1 + 0x240);
  *(uint8_t *)(arg1 + 0x290) = 0;
  *(uint8_t *)(arg1 + 0x2a0) = 0;
  *(uint32_t *)(arg1 + 0x2b0) = 0x41200000;
  *(uint8_t *)(arg1 + 0x2b4) = 1;
  *(uint32_t *)(arg1 + 0x2b8) = 0xffffffff;
  return;
}
