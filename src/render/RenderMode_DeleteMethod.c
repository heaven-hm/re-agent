/*
 * Project I.G.I. (2000) - decompiled function 004B0EB0
 *
 * Name      : RenderMode_DeleteMethod
 * Module    : render
 * Signature : void RenderMode_DeleteMethod(int methodArg)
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
#include "../us_guest_types.h"

#define RENDER_METHODS_BASE 0x00A94A80u
#define RENDER_METHOD_STRIDE 8u

void RenderMode_DeleteMethod(int methodArg)
{
  rt_native_method_enter(0x004B0EB0u, "RenderMode_DeleteMethod", 1u, (uint64_t)(uint32_t)(methodArg));
  GuestRenderModeMethod *method = (GuestRenderModeMethod *)igi_ptr((uintptr_t)(RENDER_METHODS_BASE + (uint32_t)(methodArg) * RENDER_METHOD_STRIDE));

  /* Mark the method slot free; name and tail bytes are kept. */
  method->used = 0;
}
