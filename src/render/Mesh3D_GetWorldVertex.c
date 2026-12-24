/*
 * Project I.G.I. (2000) - decompiled function 004D0A50
 *
 * Name      : Mesh3D_GetWorldVertex
 * Module    : render
 * Signature : void Mesh3D_GetWorldVertex(double * doublePtr, RigidMeshObj * rigidMeshObj, int intValue)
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

void Mesh3D_GetWorldVertex(double * doublePtr, RigidMeshObj * rigidMeshObj, int intValue)
{
  rt_native_method_enter(0x004D0A50u, "Mesh3D_GetWorldVertex", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(rigidMeshObj)), (uint64_t)(uint32_t)(intValue));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)doublePtr);
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(rigidMeshObj))));
  uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)(object + 0x6c));
  if (first != 0) {
    uint32_t vertex_list = *(uint32_t *)igi_ptr((uintptr_t)first);
    uint32_t a = *(uint32_t *)igi_ptr((uintptr_t)(vertex_list + 0x0c));
    uint32_t b = *(uint32_t *)igi_ptr((uintptr_t)(a + 0x0c));
    uint32_t vertices = *(uint32_t *)igi_ptr((uintptr_t)(b + 0x88));
    uint32_t source = vertices + (uint32_t)intValue * 0x10u;
    __typeof__(0.0L) x = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)source)) *
        (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x98)));
    __typeof__(0.0L) y = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(source + 4))) *
        (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x9c)));
    __typeof__(0.0L) z = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(source + 8))) *
        (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0xa0)));
    __typeof__(0.0L) m00 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x70)));
    __typeof__(0.0L) m01 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x74)));
    __typeof__(0.0L) m02 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x78)));
    __typeof__(0.0L) m10 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x7c)));
    __typeof__(0.0L) m11 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x80)));
    __typeof__(0.0L) m12 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x84)));
    __typeof__(0.0L) m20 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x88)));
    __typeof__(0.0L) m21 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x8c)));
    __typeof__(0.0L) m22 = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(object + 0x90)));
    *(__typeof__(1.0) *)igi_ptr((uintptr_t)out) = (__typeof__(1.0))(x * m00 + y * m01 + z * m02);
    *(__typeof__(1.0) *)igi_ptr((uintptr_t)(out + 8)) = (__typeof__(1.0))(x * m10 + y * m11 + z * m12);
    *(__typeof__(1.0) *)igi_ptr((uintptr_t)(out + 16)) = (__typeof__(1.0))(x * m20 + y * m21 + z * m22);
  }
  return;
}
