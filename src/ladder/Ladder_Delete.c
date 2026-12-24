/*
 * Project I.G.I. (2000) - decompiled function 004403C0
 *
 * Name      : Ladder_Delete
 * Module    : ladder
 * Signature : void Ladder_Delete(Ladder * ladder)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

void Ladder_Delete(Ladder * ladder)
{
  rt_native_method_enter(0x004403C0u, "Ladder_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ladder))))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ladder)))));
  uint32_t taskList0;

  taskList0 = Game_GetTaskList0();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((taskList0)))))))), ((void *)igi_ptr((uintptr_t)((ladder)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((length + 0x68)))),length);
  return;

}
