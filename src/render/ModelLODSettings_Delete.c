/*
 * Project I.G.I. (2000) - decompiled function 004EDBD0
 *
 * Name      : ModelLODSettings_Delete
 * Module    : render
 * Signature : void ModelLODSettings_Delete(ModelLODSettings * modelLODSettings)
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

void ModelLODSettings_Delete(ModelLODSettings * modelLODSettings)
{
  rt_native_method_enter(0x004EDBD0u, "ModelLODSettings_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelLODSettings))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelLODSettings)))));
  int32_t find;

  find = VirModel_Find(((const char *)igi_ptr((uintptr_t)((text + 0x20)))));
  if (find != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((find + 0x24)))) = 0;
  }
  return;

}
