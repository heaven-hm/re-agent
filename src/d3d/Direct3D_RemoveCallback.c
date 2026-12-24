/*
 * Project I.G.I. (2000) - decompiled function 00495220
 *
 * Name      : Direct3D_RemoveCallback
 * Module    : d3d
 * Signature : uint32_t Direct3D_RemoveCallback(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_RemoveCallback(int32_t param1, uint32_t * param2)
{
  rt_native_method_enter(0x00495220u, "Direct3D_RemoveCallback", 2u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((param2))))));
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr2 = (uint32_t *)0x0;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*param2)));
  while( true ) {
    if (uintPtr3 == (uint32_t *)0x0) {
      return 0;
    }
    if (uintPtr3[1] == param1) break;
    uintPtr2 = uintPtr3;
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)));
  }
  if (uintPtr2 == (uint32_t *)0x0) {
    *param2 = *uintPtr3;
    return ((uint32_t)(((uint64_t)((int3)((uint32_t)uintPtr3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
  }
  uintValue1 = *uintPtr3;
  *uintPtr2 = uintValue1;
  return ((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
}
