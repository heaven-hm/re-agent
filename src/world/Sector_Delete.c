/*
 * Project I.G.I. (2000) - decompiled function 004DE740
 *
 * Name      : Sector_Delete
 * Module    : world
 * Signature : void Sector_Delete(Sector * sector)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Sector_Delete(Sector * sector)
{
  rt_native_method_enter(0x004DE740u, "Sector_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sector))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sector)))));
  Sector_RemoveAllObjects(((Sector *)igi_ptr((uintptr_t)((text)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((text + 0x130)))));
  Task_Delete(((Task *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((text + 0xe8)))))))));
  return;

}
