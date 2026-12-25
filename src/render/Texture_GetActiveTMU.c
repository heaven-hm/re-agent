/*
 * Project I.G.I. (2000) - decompiled function 004B2640
 *
 * Name      : Texture_GetActiveTMU
 * Module    : render
 * Signature : int Texture_GetActiveTMU(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

int Texture_GetActiveTMU(void)
{
  rt_native_method_enter(0x004B2640u, "Texture_GetActiveTMU", 0u);
  uint32_t result = 0u;
  GuestCodePointer handler = igi_guest_code_pointer(0x00A94E84u + (uint32_t)globalData_00546fbc * 4u);
  if (handler != 0u) {
    uint32_t out_word = scratch_alloc(4u, 4u);
    *(uint32_t *)igi_ptr((uintptr_t)out_word) = 0u;
    uint32_t arguments[1] = { out_word };
    (void)igi_call_guest(handler, 1u, arguments);
    result = *(uint32_t *)igi_ptr((uintptr_t)out_word);
  }
  return (int)result;
}
