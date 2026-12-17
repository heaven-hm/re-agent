/*
 * Project I.G.I. (2000) - decompiled function 004E8090
 *
 * Name      : Viewport_Delete
 * Module    : camera
 * Signature : void Viewport_Delete(Viewport * v)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Viewport_Delete(Viewport * v)
{
  rt_native_method_enter(0x004E8090u, "Viewport_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(v)));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((v)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((vector + 0xc4)))))))));
  globalData_00a5ec60 = globalData_00a5ec60 + -1;
  if (globalData_00a5ec60 == 0) {
    Debug_Log();
  }
  Scene_Free(((Scene *)igi_ptr((uintptr_t)((vector + 0x54)))));
  ViewSlot_Free((int)(*((uint32_t *)igi_ptr((uintptr_t)((vector + 0xac))))));
  return;

}
