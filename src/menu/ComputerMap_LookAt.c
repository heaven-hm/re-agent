/*
 * Project I.G.I. (2000) - decompiled function 00469D00
 *
 * Name      : ComputerMap_LookAt
 * Module    : menu
 * Signature : void ComputerMap_LookAt(ComputerMap * computerMap, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_LookAt(ComputerMap * computerMap, const Vec3d * vec3D)
{
  rt_native_method_enter(0x00469D00u, "ComputerMap_LookAt", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerMap)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  uint8_t * map = (uint8_t *)igi_ptr((uintptr_t)computerMap);
  uint8_t * point = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  union { uint64_t bits; __typeof__(1.0) value; } coordinate, result;

  coordinate.bits = *((uint64_t *)igi_ptr((uintptr_t)((point))));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((map + 0x4c))))) * -921600.0 + coordinate.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005BDD78u)) = result.bits;
  coordinate.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 8))));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((map + 0x58))))) * -921600.0 + coordinate.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005BDD80u)) = result.bits;
  coordinate.bits = *((uint64_t *)igi_ptr((uintptr_t)((point + 0x10))));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((map + 100))))) * -921600.0 + coordinate.value;
  *((uint64_t *)igi_ptr((uintptr_t)0x005BDD88u)) = result.bits;
  return;

}
