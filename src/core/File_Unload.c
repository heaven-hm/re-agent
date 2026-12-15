/*
 * Project I.G.I. (2000) - decompiled function 004B1A30
 *
 * Name      : File_Unload
 * Module    : core
 * Signature : void File_Unload(uint32_t parameter1)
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

void File_Unload(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Sys_NoFilesLoadedAtAddre(parameter1);
  if (*(CodePointer **)(&globalData_00943700 + *(int32_t *)(integerValue1 + 0xc) * 0x8c) == (CodePointer *)0x0) {
    Mem_Free(parameter1);
    Script_FreeRefBlock(integerValue1);
    return;
  }
  (**(CodePointer **)(&globalData_00943700 + *(int32_t *)(integerValue1 + 0xc) * 0x8c))(*(int32_t *)(integerValue1 + 0xc),integerValue1);
  Script_FreeRefBlock(integerValue1);
  return;
}
