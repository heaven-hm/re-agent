/*
 * Project I.G.I. (2000) - decompiled function 004B7CF0
 *
 * Name      : Palette_Create
 * Module    : misc
 * Signature : void Palette_Create(Palette * palette, void * dataPtr, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Palette_Create(Palette * palette, void * dataPtr, int intValue)
{
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(palette));
  uint32_t colors = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t count = (uint32_t)(intValue);
  uint32_t current;
  uint32_t * localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  current = RenderMode_GetCurrent();
  localVar_c = param;
  localVar_4 = colors;
  *param = current;
  localVar_8 = count;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a48]))(&localVar_c);
  return;

}
