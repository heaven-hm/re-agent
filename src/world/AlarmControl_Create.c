/*
 * Project I.G.I. (2000) - decompiled function 00440840
 *
 * Name      : AlarmControl_Create
 * Module    : world
 * Signature : uint32_t AlarmControl_Create(int32_t valueA, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmControl_Create(int32_t valueA, uint32_t arg)
{
  uint32_t type;

  type = Terminal_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(valueA,arg);
  *(uint8_t *)(valueA + 0x2a0) = 0;
  *(uint8_t *)(valueA + 0x2a1) = 0;
  *(uint8_t *)(valueA + 0x2a2) = 0;
  *(uint32_t *)(valueA + 0x2a4) = 0xffffd8f0;
  *(uint8_t *)(valueA + 0x2a8) = 0;
  VarString_Init(valueA + 0x2ac);
  VarString_Init(valueA + 0x2fc);
  return 0;
}
