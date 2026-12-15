/*
 * Project I.G.I. (2000) - decompiled function 004F4EE0
 *
 * Name      : CutScene_CreateHandler
 * Module    : cutscene
 * Signature : void CutScene_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_CreateHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;

  VarString_Init(parameter1 + 0x7c);
  VarString_Init(parameter1 + 0xcc);
  VarString_Init(parameter1 + 0x11c);
  VarString_Init(parameter1 + 0x16c);
  VarString_Init(parameter1 + 0x1bc);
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
  *(uint8_t *)(parameter1 + 0x62) = 0;
  unsignedValue1 = globalData_00a76c7c;
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x6c) = 0x3f800000;
  *(uint32_t *)(parameter1 + 600) = unsignedValue1;
  *(uint8_t *)(parameter1 + 0x60) = 1;
  *(uint8_t *)(parameter1 + 0x26d) = 0;
  *(uint8_t *)(parameter1 + 0x61) = 0;
  *(uint32_t *)(parameter1 + 100) = 0;
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x210) = 0;
  *(uint32_t *)(parameter1 + 0x20c) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x25c) = 0;
  *(uint32_t *)(parameter1 + 0x264) = 0;
  *(uint32_t *)(parameter1 + 0x260) = 0;
  *(uint32_t *)(parameter1 + 0x268) = 0;
  *(uint32_t *)(parameter1 + 0x270) = 0xffffffff;
  return;
}
