/*
 * Project I.G.I. (2000) - decompiled function 004EDCC0
 *
 * Name      : Lod_SendChanged
 * Module    : render
 * Signature : void Lod_SendChanged(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Lod_SendChanged(void)
{
  rt_native_method_enter(0x004EDCC0u, "Lod_SendChanged", 0u);
  uint32_t changedEvent;

  if (globalData_00a5efd4 != 0) {
    changedEvent = Param_GetChangedEvent();
    Task_Broadcast(((Task *)igi_ptr((uintptr_t)((((Task *)igi_ptr((uintptr_t)((globalData_00a5efd4)))))))), (uint8_t)((uint8_t)(changedEvent)), ((void *)igi_ptr((uintptr_t)(((void *)0)))));
  }
  return;

}
