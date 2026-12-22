/*
 * Project I.G.I. (2000) - decompiled function 004083C0
 *
 * Name      : GameMaterial_Impact
 * Module    : core
 * Signature : uint32_t GameMaterial_Impact(uint32_t type, uint32_t valueA, uint32_t valueB, uint32_t count, uint32_t * position)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t GameMaterial_Impact(uint32_t type, uint32_t valueA, uint32_t valueB, uint32_t count, uint32_t * position)
{
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_14 = valueA;
  localVar_18 = valueB;
  localVar_4 = count;
  localVar_10 = *position;
  localVar_c = position[1];
  localVar_8 = position[2];
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0053851a * 0x180 + (type & 0xffff)])(0,&localVar_18);
  return 0;
}
