/*
 * Project I.G.I. (2000) - decompiled function 0043FE50
 *
 * Name      : Fence_Delete
 * Module    : world
 * Signature : void Fence_Delete(Fence * fence)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_Delete(Fence * fence)
{
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fence)))));
  uint32_t taskList0;

  taskList0 = Game_GetTaskList0();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((taskList0)))))))), ((void *)igi_ptr((uintptr_t)((fence)))));
  taskList0 = Game_GetTaskList1();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((taskList0)))))))), ((void *)igi_ptr((uintptr_t)((fence)))));
  taskList0 = Game_GetWorld(filePtr);
  DynCube_Remove(taskList0);
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((filePtr + 0x120)))));
  return;

}
