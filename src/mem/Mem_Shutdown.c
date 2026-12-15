/*
 * Project I.G.I. (2000) - decompiled function 004B0BE0
 *
 * Name      : Mem_Shutdown
 * Module    : mem
 * Signature : uint32_t Mem_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_Shutdown(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  uint8_t * uPtr4;
  int32_t iVal5;

  iVal5 = 0;
  Debug_Log();
  uPtr3 = (uint32_t *)*globalData_00a960f0;
  uPtr2 = globalData_00a960f0;
  while (uPtr1 = uPtr3, uPtr1 != (uint32_t *)0x0) {
    Mem_Free(uPtr2[2]);
    iVal5 = iVal5 + 1;
    uPtr2 = uPtr1;
    uPtr3 = (uint32_t *)*uPtr1;
  }
  globalData_009422fc = 0;
  Mem_ClearMode();
  if (iVal5 != 0) {
    uPtr4 = &globalData_00567c74;
    if (iVal5 != 1) {
      uPtr4 = &globalData_00541078;
    }
    Warning_Show(string_d_block_s_of_memory_have_not_be_00546e0c,iVal5,uPtr4);
  }
  if (globalData_00942300 != 0) {
    Warning_Show(string_Internal_memory_allocator_incons_00546dd4,globalData_00942300);
  }
  return;
}
