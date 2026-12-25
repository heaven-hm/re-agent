/*
 * Project I.G.I. (2000) - decompiled function 0052DD70
 *
 * Name      : WaterMesh_Open
 * Module    : fx
 * Signature : void WaterMesh_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Open(void)
{
  rt_native_method_enter(0x0052DD70u, "WaterMesh_Open", 0u);
  globalData_00a84578 = Primitive_Register(((const char *)igi_ptr((uintptr_t)((string_WaterMesh_0054f75c)))));
  Primitive_SetHandler((int)(globalData_00a84578), ((void *)igi_ptr((uintptr_t)igi_guest_function("WaterMesh_Draw"))));
  return;

}
