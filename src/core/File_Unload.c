/*
 * Project I.G.I. (2000) - decompiled function 004B1A30
 *
 * Name      : File_Unload
 * Module    : core
 * Signature : uint32_t File_Unload(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Unload(uint32_t arg1)
{
  int32_t iVal1;

  iVal1 = File_FindLoaded(arg1);
  if (*(CodePointer **)(&globalData_00943700 + *(int32_t *)(iVal1 + 0xc) * 0x8c) == (CodePointer *)0x0) {
    Mem_Free(arg1);
    Script_FreeRefBlock(iVal1);
    return;
  }
  (**(CodePointer **)(&globalData_00943700 + *(int32_t *)(iVal1 + 0xc) * 0x8c))(*(int32_t *)(iVal1 + 0xc),iVal1);
  Script_FreeRefBlock(iVal1);
  return;
}
