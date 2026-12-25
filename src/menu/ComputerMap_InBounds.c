/*
 * Project I.G.I. (2000) - decompiled function 0046A970
 *
 * Name      : ComputerMap_InBounds
 * Module    : menu
 * Signature : char ComputerMap_InBounds(ComputerMap * computerMap, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

char ComputerMap_InBounds(ComputerMap * computerMap, const Vec3d * vec3D)
{
  rt_native_method_enter(0x0046A970u, "ComputerMap_InBounds", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerMap)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  uint8_t * limits = (uint8_t *)igi_ptr((uintptr_t)ComputerLimit_Get());
  uint8_t * position = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  __typeof__(1.0) halfExtent;
  __typeof__(1.0) offsetX;
  __typeof__(1.0) offsetY;

  if (limits == (uint8_t *)0) {
    return 1;
  }
  halfExtent = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(limits + 0x18))));
  halfExtent = (halfExtent * 0.5) * 4096.0;
  offsetX = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x00))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(limits + 0x00)));
  offsetY = *((__typeof__(1.0) *)igi_ptr((uintptr_t)(position + 0x08))) - *((__typeof__(1.0) *)igi_ptr((uintptr_t)(limits + 0x08)));
  if (!(offsetX >= -halfExtent)) {
    return 0;
  }
  if (offsetX > halfExtent) {
    return 0;
  }
  if (!(offsetY >= -halfExtent)) {
    return 0;
  }
  if (offsetY > halfExtent) {
    return 0;
  }
  return 1;
}
