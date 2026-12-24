/*
 * Project I.G.I. (2000) - decompiled function 004F64F0
 *
 * Name      : CutScene_InputInfoHandler
 * Module    : cutscene
 * Signature : void CutScene_InputInfoHandler(void * dataPtr, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_InputInfoHandler(void * dataPtr, int * intPtr)
{
  rt_native_method_enter(0x004F64F0u, "CutScene_InputInfoHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t info = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  *((uint32_t *)igi_ptr((uintptr_t)((info + 4)))) = 0;
  return;

}
