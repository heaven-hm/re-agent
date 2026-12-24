/*
 * Project I.G.I. (2000) - decompiled function 004B2740
 *
 * Name      : Texture_ResetColorParams
 * Module    : render
 * Signature : void Texture_ResetColorParams(float * params)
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

void Texture_ResetColorParams(float * params)
{
  rt_native_method_enter(0x004B2740u, "Texture_ResetColorParams", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((params))))));
  uint32_t *color = (uint32_t *)igi_ptr((uintptr_t)(params));
  color[0] = 0;
  color[1] = 0;
  color[2] = 0;
  color[3] = 0x3F800000u;
  color[4] = 0x3F800000u;
  color[5] = 0x3F800000u;
  color[6] = 0x3F800000u;
  return;

}
