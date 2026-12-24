/*
 * Project I.G.I. (2000) - decompiled function 004E8200
 *
 * Name      : Viewport_GetRect
 * Module    : camera
 * Signature : float * Viewport_GetRect(Viewport * viewport)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

float * Viewport_GetRect(Viewport * viewport)
{
  rt_native_method_enter(0x004E8200u, "Viewport_GetRect", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(viewport)));
  int32_t vector = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((viewport)))));
  return ((void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(vector + 0x34)))));

}
