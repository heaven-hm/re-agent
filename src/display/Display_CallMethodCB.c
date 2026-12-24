/*
 * Project I.G.I. (2000) - decompiled function 00491910
 *
 * Name      : Display_CallMethodCB
 * Module    : display
 * Signature : void Display_CallMethodCB(RenderModeInfo * renderModeInfo, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_CallMethodCB(RenderModeInfo * renderModeInfo, int * intPtr)
{
  rt_native_method_enter(0x00491910u, "Display_CallMethodCB", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((renderModeInfo))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(renderModeInfo));
  uint32_t * args = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  RenderMode_Call(*info,*args,args[1]);
  return;

}
