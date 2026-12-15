/*
 * Project I.G.I. (2000) - decompiled function 00440D30
 *
 * Name      : SCameraControl_Create
 * Module    : scameracontrol
 * Signature : uint32_t SCameraControl_Create(int32_t count, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

uint32_t SCameraControl_Create(int32_t count, uint32_t arg)
{
  uint32_t type;

  type = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(count,arg);
  *(uint8_t *)(count + 0x2a0) = 0;
  *(uint8_t *)(count + 0x2a1) = 0;
  VarString_Init(count + 0x2a4);
  return 0;
}
