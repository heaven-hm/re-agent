/*
 * Project I.G.I. (2000) - decompiled function 004D0970
 *
 * Name      : Mesh3D_GetVertex
 * Module    : render
 * Signature : void Mesh3D_GetVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_GetVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue)
{
  rt_native_method_enter(0x004D0970u, "Mesh3D_GetVertex", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(rigidMeshObj)), (uint64_t)(uint32_t)(intValue));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(rigidMeshObj))));
  uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)(object + 0x6c));
  if (first != 0) {
    uint32_t vertex_list = *(uint32_t *)igi_ptr((uintptr_t)first);
    if (vertex_list != 0) {
      uint32_t a = *(uint32_t *)igi_ptr((uintptr_t)(vertex_list + 0x0c));
      uint32_t b = *(uint32_t *)igi_ptr((uintptr_t)(a + 0x0c));
      uint32_t vertices = *(uint32_t *)igi_ptr((uintptr_t)(b + 0x88));
      uint32_t source = vertices + (uint32_t)intValue * 0x10u;
      __typeof__(0.0L) x = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)source));
      __typeof__(0.0L) y = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(source + 4)));
      __typeof__(0.0L) z = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(source + 8)));
      x = x * (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x98)));
      y = y * (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x9c)));
      z = z * (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0xa0)));
      *(uint32_t *)igi_ptr((uintptr_t)out) = igi_float_bits(x);
      *(uint32_t *)igi_ptr((uintptr_t)(out + 4)) = igi_float_bits(y);
      *(uint32_t *)igi_ptr((uintptr_t)(out + 8)) = igi_float_bits(z);
    }
  }
  return;
}
