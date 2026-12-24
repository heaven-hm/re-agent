/*
 * Project I.G.I. (2000) - decompiled function 004D0930
 *
 * Name      : Mesh3D_GetBoneWorldVertex
 * Module    : render
 * Signature : uint32_t Mesh3D_GetBoneWorldVertex(uint32_t * out)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Mesh3D_GetBoneWorldVertex(uint32_t * out)
{
  rt_native_method_enter(0x004D0930u, "Mesh3D_GetBoneWorldVertex", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(out)));
  *out = 0;
  out[2] = 0;
  out[4] = 0;
  out[1] = 0;
  out[3] = 0;
  out[5] = 0;
  /* retail leaves eax holding the out pointer it loaded from [esp + 4] */
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(out))));
}
