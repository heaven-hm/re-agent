/*
 * Project I.G.I. (2000) - decompiled function 0051BC60
 *
 * Name      : LevelTimer_Create
 * Module    : core
 * Signature : void LevelTimer_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_Create(int32_t parameter1)
{
  VarString_Init(parameter1 + 0x6c);
  VarString_Init(parameter1 + 0xbc);
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint32_t *)(parameter1 + 0x28) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x3c) = 0;
  *(uint32_t *)(parameter1 + 0x40) = 0;
  *(uint32_t *)(parameter1 + 0x44) = 0;
  *(uint32_t *)(parameter1 + 0x48) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x4c) = 0;
  *(uint32_t *)(parameter1 + 0x50) = 0;
  *(uint32_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x58) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint8_t *)(parameter1 + 0x68) = 0;
  *(uint8_t *)(parameter1 + 0x60) = 1;
  *(uint32_t *)(parameter1 + 100) = 0;
  return;
}
