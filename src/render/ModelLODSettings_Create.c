/*
 * Project I.G.I. (2000) - decompiled function 004EDB30
 *
 * Name      : ModelLODSettings_Create
 * Module    : render
 * Signature : void ModelLODSettings_Create(ModelLODSettings * modelLODSettings)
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

void ModelLODSettings_Create(ModelLODSettings * modelLODSettings)
{
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelLODSettings)))));
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((text + 0x3c)))) = 0;
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(text + 0x20))),&globalData_00567c74);
  return;

}
