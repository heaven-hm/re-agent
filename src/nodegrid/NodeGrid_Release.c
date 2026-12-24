/*
 * Project I.G.I. (2000) - decompiled function 00452C10
 *
 * Name      : NodeGrid_Release
 * Module    : nodegrid
 * Signature : void NodeGrid_Release(NodeGrid * nodeGrid, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

void NodeGrid_Release(NodeGrid * nodeGrid, int intValue, int intValue2)
{
  rt_native_method_enter(0x00452C10u, "NodeGrid_Release", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((nodeGrid))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  uint32_t * group = (uint32_t *)igi_ptr((uintptr_t)(nodeGrid));
  uint32_t coordX = (uint32_t)(intValue);
  uint32_t coordY = (uint32_t)(intValue2);
  group[4] = group[4] + -1;
  NodeGrid_Stamp(((NodeGrid *)igi_ptr((uintptr_t)((group)))), (int)(coordX), (int)(coordY), (char)(0));
  if (group[4] == 0) {
    List_Remove(((Node *)igi_ptr((uintptr_t)((group)))));
    group[1] = 0;
    *group = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)((&globalData_0058a9e8)))), ((Node *)igi_ptr((uintptr_t)((group)))));
  }
  return;

}
