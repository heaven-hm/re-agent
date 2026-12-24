/*
 * Project I.G.I. (2000) - decompiled function 004601A0
 *
 * Name      : Human_GetViewBarrelHandler
 * Module    : human
 * Signature : void Human_GetViewBarrelHandler(Human * human, double * out)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetViewBarrelHandler(Human * human, double * out)
{
  rt_native_method_enter(0x004601A0u, "Human_GetViewBarrelHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(human)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(out)));
  uint8_t * humanState = (uint8_t *)igi_ptr((uintptr_t)human);
  uint8_t * view = (uint8_t *)igi_ptr((uintptr_t)out);
  uint8_t * part;
  uint8_t * source;
  int index;
  union { __typeof__(1.0) value; uint64_t bits; } offset;
  union { __typeof__(1.0) value; uint64_t bits; } result;

  part = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(humanState + 0x4ec)))));
  if (*((uint8_t *)igi_ptr((uintptr_t)(part + 0xd9))) == 0) {
    return;
  }
  source = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(part + 0x70)))));
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)(part + 0x20)));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(source + 0x1ae8)))) +
      offset.value;
  *((uint64_t *)igi_ptr((uintptr_t)(view + 0x00))) = result.bits;
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)(part + 0x28)));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(source + 0x1aec)))) +
      offset.value;
  *((uint64_t *)igi_ptr((uintptr_t)(view + 0x08))) = result.bits;
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)(part + 0x30)));
  result.value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(source + 0x1af0)))) +
      offset.value;
  *((uint64_t *)igi_ptr((uintptr_t)(view + 0x10))) = result.bits;
  for (index = 0; index < 10; index++) {
    *((uint32_t *)igi_ptr((uintptr_t)(view + 0x18 + index * 4))) =
        *((uint32_t *)igi_ptr((uintptr_t)(source + 0x1af4 + index * 4)));
  }
  return;

}
