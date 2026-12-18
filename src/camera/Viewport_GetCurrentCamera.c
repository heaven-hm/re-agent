/*
 * Project I.G.I. (2000) - decompiled function 004E81F0
 *
 * Name      : Viewport_GetCurrentCamera
 * Module    : camera
 * Signature : Camera * Viewport_GetCurrentCamera(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

Camera * Viewport_GetCurrentCamera(void)
{
  rt_native_method_enter(0x004E81F0u, "Viewport_GetCurrentCamera", 0u);
  GuestViewport *current = (GuestViewport *)igi_ptr((uintptr_t)(globalData_00a5ec68));
  return (Camera *)igi_ptr(current->camera);

}
