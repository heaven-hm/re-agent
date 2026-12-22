/*
 * Project I.G.I. (2000) - decompiled function 004B25B0
 *
 * Name      : Texture_BeginList
 * Module    : render
 * Signature : uint32_t Texture_BeginList(uint32_t valueA, uint32_t valueB)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_BeginList(uint32_t valueA, uint32_t valueB)
{
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_4 = valueB;
  localVar_8 = valueA;
  if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fa0]) != (CodePointer *)0x0) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00546fa0]))(&localVar_8);
  }
  return 0;
}
