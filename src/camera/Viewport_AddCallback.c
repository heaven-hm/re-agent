/*
 * Project I.G.I. (2000) - decompiled function 004E8290
 *
 * Name      : Viewport_AddCallback
 * Module    : camera
 * Signature : uint32_t Viewport_AddCallback(uint32_t callback)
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

#define US_VIEWPORT_CALLBACKS_END 0x00A5EC1Cu

uint32_t Viewport_AddCallback(uint32_t callback)
{
  rt_native_method_enter(0x004E8290u, "Viewport_AddCallback", 1u, (uint64_t)(uint32_t)(callback));
  uint32_t *callbacks = (uint32_t *)igi_ptr((uintptr_t)(&globalData_00a5ebe0));
  for (int32_t slot = 0; slot < 15; slot++) {
    if (callbacks[slot] == 0) {
      callbacks[slot] = callback;
      return callback;
    }
  }
  /* Retail leaves eax at the loop's terminal value: the end of the table. */
  return US_VIEWPORT_CALLBACKS_END;
}
