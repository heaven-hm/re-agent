/*
 * Project I.G.I. (2000) - decompiled function 004D09E0
 *
 * Name      : Mesh3D_GetModelVertex
 * Module    : render
 * Signature : void Mesh3D_GetModelVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue, const char * text)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_GetModelVertex(float * floatPtr, RigidMeshObj * rigidMeshObj, int intValue, const char * text)
{
  rt_native_method_enter(0x004D09E0u, "Mesh3D_GetModelVertex", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(rigidMeshObj)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  uint8_t * mesh = (uint8_t *)igi_ptr((uintptr_t)rigidMeshObj);
  int32_t index = (int32_t)intValue;
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(text))));
  uint32_t found;
  uint32_t model;
  uint32_t firstLevel;
  uint32_t secondLevel;
  uint32_t vertex;
  __typeof__(1.0) scale;

  found = (uint32_t)VirModel_Find(((const char *)igi_ptr((uintptr_t)(name))));
  if (found == 0) {
    return;
  }
  model = *((uint32_t *)igi_ptr((uintptr_t)found));
  if (model == 0) {
    return;
  }
  firstLevel = *((uint32_t *)igi_ptr((uintptr_t)(model + 0x0c)));
  secondLevel = *((uint32_t *)igi_ptr((uintptr_t)(firstLevel + 0x0c)));
  vertex = *((uint32_t *)igi_ptr((uintptr_t)(secondLevel + 0x88))) + (uint32_t)index * 0x10;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(vertex + 0x00)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = *((uint32_t *)igi_ptr((uintptr_t)(vertex + 0x04)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = *((uint32_t *)igi_ptr((uintptr_t)(vertex + 0x08)));
  scale = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(mesh + 0x98))));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = igi_float_bits(scale * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(out + 0x00)))));
  scale = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(mesh + 0x9c))));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = igi_float_bits(scale * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(out + 0x04)))));
  scale = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(mesh + 0xa0))));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = igi_float_bits(scale * (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(out + 0x08)))));
  return;
}
