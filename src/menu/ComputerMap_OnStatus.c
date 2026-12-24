/*
 * Project I.G.I. (2000) - decompiled function 00469660
 *
 * Name      : ComputerMap_OnStatus
 * Module    : menu
 * Signature : void ComputerMap_OnStatus(ComputerMap * computerMap, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_OnStatus(ComputerMap * computerMap, int intValue)
{
  rt_native_method_enter(0x00469660u, "ComputerMap_OnStatus", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap))))), (uint64_t)(uint32_t)(intValue));
  int32_t map = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap)))));
  int32_t state = (int32_t)(intValue);
  if (state == 0) {
    ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),4);
  }
  else if (state != 1) {
    if (state == 2) {
      ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),0x1f);
      return;
    }
    return;
  }
  ComputerObject_SetFlags(*((uint32_t *)igi_ptr((uintptr_t)((map + 0xa0)))),0x15);
  return;

}
