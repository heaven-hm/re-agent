/*
 * Project I.G.I. (2000) - decompiled function 004EDB60
 *
 * Name      : ModelLODSettings_Changed
 * Module    : render
 * Signature : void ModelLODSettings_Changed(ModelLODSettings * modelLODSettings)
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

void ModelLODSettings_Changed(ModelLODSettings * modelLODSettings)
{
  rt_native_method_enter(0x004EDB60u, "ModelLODSettings_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(modelLODSettings)));
  uint32_t settings = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(modelLODSettings))));
  uint8_t * data = (uint8_t *)igi_ptr((uintptr_t)modelLODSettings);
  int32_t index;
  uint32_t found;
  __typeof__(1.0) current;
  __typeof__(1.0) previous;
  __typeof__(1.0) scale = (__typeof__(1.0))igi_bits_float(0x45800000u);

  for (index = 1; index < 5; index++) {
    current = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(data + 0x30 + index * 4))));
    previous = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(data + 0x2c + index * 4))));
    if (!(current >= previous)) {
      *((uint32_t *)igi_ptr((uintptr_t)(data + 0x30 + index * 4))) = *((uint32_t *)igi_ptr((uintptr_t)(data + 0x2c + index * 4)));
    }
  }
  found = (uint32_t)VirModel_Find(((const char *)igi_ptr((uintptr_t)((settings + 0x20)))));
  if (found != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)(found + 0x24))) = 1;
    for (index = 0; index < 5; index++) {
      current = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(data + 0x30 + index * 4))));
      *((uint32_t *)igi_ptr((uintptr_t)(found + 0x28 + index * 4))) = igi_float_bits(current * scale);
    }
  }
  return;
}
