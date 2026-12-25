/*
 * Project I.G.I. (2000) - decompiled function 0051D8F0
 *
 * Name      : FlatWater_ParamsChanged
 * Module    : flatwater
 * Signature : void FlatWater_ParamsChanged(FlatWater * flatWater)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_ParamsChanged(FlatWater * flatWater)
{
  rt_native_method_enter(0x0051D8F0u, "FlatWater_ParamsChanged", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(flatWater)));
  uint8_t * self = (uint8_t *)igi_ptr((uintptr_t)flatWater);
  uint16_t childType = (uint16_t)(*((uint32_t *)igi_ptr((uintptr_t)0x00BA2018u)) & 0xFFFFu);
  uint32_t child;
  int32_t count = 0;
  __typeof__(1.0) totalX = 0.0;
  __typeof__(1.0) totalY = 0.0;
  __typeof__(1.0) totalZ = 0.0;
  __typeof__(1.0) factor;
  __typeof__(1.0) value;

  *((uint32_t *)igi_ptr((uintptr_t)0x00BA2000u)) = *((uint32_t *)igi_ptr((uintptr_t)(self + 0x70)));
  *((uint32_t *)igi_ptr((uintptr_t)0x00BA2004u)) = *((uint32_t *)igi_ptr((uintptr_t)(self + 0x74)));
  *((uint32_t *)igi_ptr((uintptr_t)0x00BA2008u)) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)0x00BA200Cu)) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)0x00BA2010u)) = 0u;
  child = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Task_FindChild(((Task *)igi_ptr((uintptr_t)(self))), childType)))));
  while (child != 0u) {
    totalX = totalX + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(child + 0x260))));
    count = count + 1;
    totalY = totalY + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(child + 0x264))));
    totalZ = totalZ + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(child + 0x268))));
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA2008u)) = igi_float_bits(totalX);
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA200Cu)) = igi_float_bits(totalY);
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA2010u)) = igi_float_bits(totalZ);
    child = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Task_FindNext((Task *)igi_ptr((uintptr_t)child), childType)))));
  }
  if (count > 0) {
    factor = 1.0 / (__typeof__(1.0))count;
    totalX = totalX * factor;
    totalY = totalY * factor;
    totalZ = totalZ * factor;
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA2008u)) = igi_float_bits(totalX);
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA200Cu)) = igi_float_bits(totalY);
    *((uint32_t *)igi_ptr((uintptr_t)0x00BA2010u)) = igi_float_bits(totalZ);
  }
  value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(self + 0x80))));
  if (!(value >= 0.0)) {
    value = 0.0;
  } else if (value > 1.0) {
    value = 1.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(self + 0x80))) = igi_float_bits(value);
  value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(self + 0x84))));
  if (!(value >= 0.0)) {
    value = 0.0;
  } else if (value > 1.0) {
    value = 1.0;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(self + 0x84))) = igi_float_bits(value);
  value = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(self + 0x88))));
  if (!(value >= 0.0)) {
    *((uint32_t *)igi_ptr((uintptr_t)(self + 0x88))) = 0u;
    return;
  }
  if (value > 1.0) {
    *((uint32_t *)igi_ptr((uintptr_t)(self + 0x88))) = 0x3F800000u;
  }
  return;
}
