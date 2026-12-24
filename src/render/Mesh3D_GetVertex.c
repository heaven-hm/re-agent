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
  uint8_t * object = (uint8_t *)igi_ptr((uintptr_t)rigidMeshObj);
  int32_t index = (int32_t)intValue;
  uint32_t holder;
  uint32_t model;
  uint32_t list;
  uint32_t vertices;
  uint32_t vertex;
  int component;

  holder = *((uint32_t *)igi_ptr((uintptr_t)(object + 0x6c)));
  if (holder == 0) {
    return;
  }
  model = *((uint32_t *)igi_ptr((uintptr_t)holder));
  if (model == 0) {
    return;
  }
  list = *((uint32_t *)igi_ptr((uintptr_t)(model + 0x0c)));
  vertices = *((uint32_t *)igi_ptr((uintptr_t)(list + 0x0c)));
  vertices = *((uint32_t *)igi_ptr((uintptr_t)(vertices + 0x88)));
  vertex = vertices + (uint32_t)index * 0x10;
  for (component = 0; component < 3; component++) {
    *((uint32_t *)igi_ptr((uintptr_t)(out + component * 4))) =
        *((uint32_t *)igi_ptr((uintptr_t)(vertex + component * 4)));
  }
  for (component = 0; component < 3; component++) {
    uint32_t scale = *((uint32_t *)igi_ptr((uintptr_t)(object + 0x98 + component * 4)));
    uint32_t value = *((uint32_t *)igi_ptr((uintptr_t)(out + component * 4)));
    *((uint32_t *)igi_ptr((uintptr_t)(out + component * 4))) =
        igi_float_bits(igi_bits_float(scale) * igi_bits_float(value));
  }
  return;

}
