/*
 * Project I.G.I. (2000) - decompiled function 004F6500
 *
 * Name      : CutScene_ControlHandler
 * Module    : cutscene
 * Signature : void CutScene_ControlHandler(CutScene * cutScene, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_ControlHandler(CutScene * cutScene, int * intPtr)
{
  rt_native_method_enter(0x004F6500u, "CutScene_ControlHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutScene))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutScene)))));
  uint32_t * tick = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  *((uint32_t *)igi_ptr((uintptr_t)((count + 100)))) = *tick;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x26c)))) = 1;
  CutScene_Update(((CutScene *)igi_ptr((uintptr_t)((count)))));
  return;

}
