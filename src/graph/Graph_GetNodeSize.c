/*
 * Project I.G.I. (2000) - decompiled function 004F94D0
 *
 * Name      : Graph_GetNodeSize
 * Module    : graph
 * Signature : int Graph_GetNodeSize(Graph * g)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

int Graph_GetNodeSize(Graph * g)
{
  rt_native_method_enter(0x004F94D0u, "Graph_GetNodeSize", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int16_t * shortPtr1;
  int32_t intValue2;

  intValue2 = 0;
  shortPtr1 = &globalData_00a77228;
  do {
    if (*((int16_t *)igi_ptr((uintptr_t)((group + 0x1c)))) == *shortPtr1) {
      return (int)((&globalData_00a7722c)[intValue2 * 2]);
    }
    shortPtr1 = shortPtr1 + 4;
    intValue2 = intValue2 + 1;
  } while ((int32_t)shortPtr1 < 0xa77248);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Undefined_GraphNodeDataSize_0054e390)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
