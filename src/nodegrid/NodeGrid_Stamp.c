/*
 * Project I.G.I. (2000) - decompiled function 00452B80
 *
 * Name      : NodeGrid_Stamp
 * Module    : nodegrid
 * Signature : void NodeGrid_Stamp(NodeGrid * nodeGrid, int offset_x, int offset_y, char add_value)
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

void NodeGrid_Stamp(NodeGrid * nodeGrid, int offset_x, int offset_y, char add_value)
{
  rt_native_method_enter(0x00452B80u, "NodeGrid_Stamp", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((nodeGrid))))), (uint64_t)(uint32_t)(offset_x), (uint64_t)(uint32_t)(offset_y), (uint64_t)(uint32_t)(add_value));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((nodeGrid)))));
  int32_t coordX = (int32_t)(offset_x);
  int32_t coordY = (int32_t)(offset_y);
  int32_t add = (int32_t)(add_value);
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;

  ptrVal4 = &globalData_0053caa0;
  do {
    intValue2 = ptrVal4[-2] + coordX;
    intValue3 = ptrVal4[-1] + coordY;
    if ((((-1 < intValue2) && (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))))) && (-1 < intValue3)) &&
       (intValue3 < *((int32_t *)igi_ptr((uintptr_t)((group + 0x18)))))) {
      ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((group + 0x20 + (intValue3 + intValue2 * 0x14) * 4))));
      if (add == '\0') {
        *ptrVal1 = *ptrVal1 - *ptrVal4;
      }
      else {
        *ptrVal1 = *ptrVal1 + *ptrVal4;
      }
    }
    ptrVal4 = ptrVal4 + 3;
  } while ((int32_t)ptrVal4 < 0x53cbcc);
  return;

}
