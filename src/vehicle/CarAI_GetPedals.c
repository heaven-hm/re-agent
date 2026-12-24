/*
 * Project I.G.I. (2000) - decompiled function 00426260
 *
 * Name      : CarAI_GetPedals
 * Module    : vehicle
 * Signature : void CarAI_GetPedals(float * floatPtr, float * floatPtr2, CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_GetPedals(float * floatPtr, float * floatPtr2, CarAI * carAI)
{
  rt_native_method_enter(0x00426260u, "CarAI_GetPedals", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(carAI)));
  uint32_t * throttle = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * brake = (uint32_t *)igi_ptr((uintptr_t)(floatPtr2));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((carAI)))));

  uint32_t floatValue1 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((aiState + 100))))) - igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x4c)))) + 0xf8))))) * igi_bits_float(0x3cd80000u));
  uint32_t floatValue2 = igi_float_bits(igi_bits_float(floatValue1) * igi_bits_float(0x3c23d70au) + igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x4c)))) + 0x720))))));
  *throttle = floatValue2;
  if (igi_bits_float(floatValue2) >= 0.0) {
    if (igi_bits_float(floatValue2) > 1.0) {
      *throttle = 0x3f800000;
    }
  }
  else {
    *throttle = 0;
  }
  if ((igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x70))))) == 0.0) && (igi_bits_float(floatValue1) >= -5.0)) {
    *brake = 0;
    return;
  }
  *brake = 0x3f800000;
  return;

}
