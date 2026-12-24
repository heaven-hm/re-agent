/*
 * Project I.G.I. (2000) - decompiled function 0049A350
 *
 * Name      : PolyList_Delete
 * Module    : render
 * Signature : void PolyList_Delete(PolyList * polyList)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Delete(PolyList * polyList)
{
  rt_native_method_enter(0x0049A350u, "PolyList_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((polyList))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((polyList)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((param + 0xa8)))) != 0) {
    DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((param + 0x68)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((param)))), (int)(0));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((param + 0xb4)))) != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param + 0xb4)))))))));
  }
  return;

}
