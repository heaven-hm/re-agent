/*
 * Project I.G.I. (2000) - decompiled function 004776A0
 *
 * Name      : GunFlame_DeleteHandler
 * Module    : weapon
 * Signature : void GunFlame_DeleteHandler(GunPart * gunPart)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunFlame_DeleteHandler(GunPart * gunPart)
{
  rt_native_method_enter(0x004776A0u, "GunFlame_DeleteHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunPart))))));
  uint32_t param = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunPart)))));
  uint32_t listeners;

  listeners = Camera_GetListeners();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((listeners)))))))), ((void *)igi_ptr((uintptr_t)((gunPart)))));
  return;

}
