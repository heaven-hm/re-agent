/*
 * Project I.G.I. (2000) - decompiled function 004B7D30
 *
 * Name      : Palette_Free
 * Module    : misc
 * Signature : void Palette_Free(Palette * palette)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Palette_Free(Palette * palette)
{
  rt_native_method_enter(0x004B7D30u, "Palette_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((palette))))));
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(palette));
  RenderMode_Call(*param,globalData_00a84a40,param);
  return;

}
