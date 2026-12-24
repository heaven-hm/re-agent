/*
 * Project I.G.I. (2000) - decompiled function 0046AA80
 *
 * Name      : ComputerMap_Delete
 * Module    : menu
 * Signature : void ComputerMap_Delete(ComputerMap * computerMap)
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

void ComputerMap_Delete(ComputerMap * computerMap)
{
  rt_native_method_enter(0x0046AA80u, "ComputerMap_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap))))));
  int32_t map = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap)))));
  int32_t view;

  view = Computer_GetView();
  globalData_005bdd98 = 0;
  if (*((int32_t *)igi_ptr((uintptr_t)((map + 0x90)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((map + 0x90)))))))));
  }
  if (view != 0) {
    Viewport_SetDrawWorld(view,0);
    Viewport_SetList(view,0,0);
  }
  return;

}
