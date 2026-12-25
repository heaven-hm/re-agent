/*
 * Project I.G.I. (2000) - decompiled function 004B73C0
 *
 * Name      : SortRender_Init
 * Module    : sortrender
 * Signature : void SortRender_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Init(void)
{
  rt_native_method_enter(0x004B73C0u, "SortRender_Init", 0u);
  globalData_00943e48 = Primitive_Register(((const char *)igi_ptr((uintptr_t)((string_SortRender_005471e0)))));
  Primitive_SetHandler((int)(globalData_00943e48), ((void *)igi_ptr((uintptr_t)igi_guest_function("SortRender_Flush"))));
  return;

}
