/*
 * Project I.G.I. (2000) - decompiled function 0043B490
 *
 * Name      : Generator_Create
 * Module    : generator
 * Signature : uint32_t Generator_Create(int32_t group, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Create(int32_t group, uint32_t arg)
{
  uint32_t type;

  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(group,arg);
  *(uint32_t *)(group + 0x238) = 0;
  *(uint8_t *)(group + 0x23c) = 0;
  *(uint8_t *)(group + 0x23d) = 0;
  VarString_Init(group + 0x240);
  *(uint8_t *)(group + 0x290) = 0;
  *(uint8_t *)(group + 0x2a0) = 0;
  *(uint32_t *)(group + 0x2b0) = 0x41200000;
  *(uint8_t *)(group + 0x2b4) = 1;
  *(uint32_t *)(group + 0x2b8) = 0xffffffff;
  return 0;
}
