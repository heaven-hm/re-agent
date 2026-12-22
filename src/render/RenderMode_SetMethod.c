/*
 * Project I.G.I. (2000) - decompiled function 004B0EC0
 *
 * Name      : RenderMode_SetMethod
 * Module    : render
 * Signature : uint32_t RenderMode_SetMethod(int32_t modeArg, int32_t methodArg, uint32_t callback)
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

#define RENDER_MODES_BASE 0x00A950A0u
#define RENDER_MODE_STRIDE 0x208u
#define RENDER_MODE_METHODS 4u

uint32_t RenderMode_SetMethod(int32_t modeArg, int32_t methodArg, uint32_t callback)
{
  rt_native_method_enter(0x004B0EC0u, "RenderMode_SetMethod", 3u, (uint64_t)(uint32_t)(modeArg), (uint64_t)(uint32_t)(methodArg), (uint64_t)(uint32_t)(callback));
  /* Each mode owns a 0x208-byte record: a 4-byte id followed by a method
   * table of 32-bit callbacks. */
  uint32_t methodAddress = RENDER_MODES_BASE + (uint32_t)modeArg * RENDER_MODE_STRIDE
                         + RENDER_MODE_METHODS + (uint32_t)methodArg * 4u;
  uint32_t *method = (uint32_t *)igi_ptr((uintptr_t)methodAddress);

  *method = callback;
  /* Retail returns the word index it stored through: eax = methodArg + 130*modeArg
   * (65*2 from `shl ecx,6; add ecx,eax` then `lea eax,[edx+ecx*2]`). */
  return (uint32_t)methodArg + 130u * (uint32_t)modeArg;
}
