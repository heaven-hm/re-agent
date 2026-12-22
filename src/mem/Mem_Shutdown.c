/*
 * Project I.G.I. (2000) - decompiled function 004B0BE0
 *
 * Name      : Mem_Shutdown
 * Module    : mem
 * Signature : void Mem_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

void Mem_Shutdown(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint8_t * uintPtr4;
  int32_t intValue5;

  intValue5 = 0;
  Debug_Log();
  uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a960f0));
  uintPtr2 = globalData_00a960f0;
  while (uintPtr1 = uintPtr3, uintPtr1 != (uint32_t *)0x0) {
    Mem_Free((void *)(uintptr_t)(uintPtr2[2]));
    intValue5 = intValue5 + 1;
    uintPtr2 = uintPtr1;
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
  }
  globalData_009422fc = 0;
  Mem_ClearMode();
  if (intValue5 != 0) {
    uintPtr4 = &globalData_00567c74;
    if (intValue5 != 1) {
      uintPtr4 = &globalData_00541078;
    }
    Warning_Show((const char *)(uintptr_t)(string_d_block_s_of_memory_have_not_be_00546e0c), intValue5, uintPtr4);
  }
  if (globalData_00942300 != 0) {
    Warning_Show((const char *)(uintptr_t)(string_Internal_memory_allocator_incons_00546dd4), globalData_00942300);
  }
  return;

}
