/*
 * Project I.G.I. (2000) - decompiled function 00465820
 *
 * Name      : Human_GetEyePos
 * Module    : human
 * Signature : void Human_GetEyePos(double * doublePtr, Human * human2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetEyePos(double * doublePtr, Human * human2)
{
  rt_native_method_enter(0x00465820u, "Human_GetEyePos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)));
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)doublePtr);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)human2);
  char crouching;
  union { __typeof__(1.0) value; uint64_t bits; } eye, offset;

  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x10))) = 0xe147ae14u;
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x14))) = 0x40a6147au;
  crouching = Human_IsCrouching(((Human *)igi_ptr((uintptr_t)(human2))));
  if (crouching != '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x10))) = 0x66666666u;
    *((uint32_t *)igi_ptr((uintptr_t)(out + 0x14))) = 0x40966666u;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x00))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0x20)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x04))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0x24)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x08))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0x28)));
  *((uint32_t *)igi_ptr((uintptr_t)(out + 0x0c))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0x2c)));
  eye.bits = *((uint64_t *)igi_ptr((uintptr_t)(human + 0x30)));
  offset.bits = *((uint64_t *)igi_ptr((uintptr_t)(out + 0x10)));
  eye.value = eye.value + offset.value;
  *((uint64_t *)igi_ptr((uintptr_t)(out + 0x10))) = eye.bits;
  return;

}
