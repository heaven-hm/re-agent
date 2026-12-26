/*
 * Project I.G.I. (2000) - decompiled function 00476600
 *
 * Name      : M203_DeleteHandler
 * Module    : core
 * Signature : void M203_DeleteHandler(M203 * m203)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_DeleteHandler(M203 * m203)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((m203)))));
  uint32_t cutsceneList;

  cutsceneList = Game_GetCutsceneList();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((cutsceneList)))))))), ((void *)igi_ptr((uintptr_t)((m203)))));
  cutsceneList = Game_GetWorld(group);
  DynCube_Remove(cutsceneList);
  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x114)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0x114)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x114)))) = 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x118)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0x118)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x118)))) = 0;
  }
  return;

}
