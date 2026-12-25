/*
 * Project I.G.I. (2000) - decompiled function 0051B2C0
 *
 * Name      : SplinePathGuide_ParamsChanged
 * Module    : anim
 * Signature : void SplinePathGuide_ParamsChanged(SplinePathGuide * splinePathGuide)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_ParamsChanged(SplinePathGuide * splinePathGuide)
{
  rt_native_method_enter(0x0051B2C0u, "SplinePathGuide_ParamsChanged", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(splinePathGuide)));
  uint8_t * group = (uint8_t *)igi_ptr((uintptr_t)splinePathGuide);
  __typeof__(1.0) pace;
  __typeof__(1.0) zero = 0.0;
  __typeof__(1.0) one = 1.0;
  uint32_t flags;
  uint32_t byId;
  GuestCodePointer handler;
  uint32_t arguments[2] = { 0u, 0u };

  _globalData_00a8375c = 0;
  pace = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x40))));
  if (!(pace >= zero)) {
    pace = zero;
  } else if (!(pace <= one)) {
    pace = one;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(group + 0x40))) = igi_float_bits(pace);
  if (pace > zero) {
    SplinePathGuide_SetStart((SplinePathGuide *)igi_ptr((uintptr_t)splinePathGuide));
  }
  flags = *((uint32_t *)igi_ptr((uintptr_t)(group + 0x2c)));
  if (*((uint32_t *)igi_ptr((uintptr_t)(group + 0x34))) == 0u) {
    flags = flags & 0xfffffffeu;
  } else {
    flags = flags | 1u;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(group + 0x2c))) = flags;
  pace = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(group + 0x3c))));
  if (!(pace > zero)) {
    pace = zero;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(group + 0x3c))) = igi_float_bits(pace);
  if (*((int32_t *)igi_ptr((uintptr_t)(group + 0x24))) <= 0) {
    return;
  }
  byId = (uint32_t)Task_FindById((int)(*((int32_t *)igi_ptr((uintptr_t)(group + 0x24)))));
  if (byId == 0u) {
    return;
  }
  handler = igi_guest_code_pointer(0x00a96ae0u + ((uint32_t)*((uint8_t *)igi_ptr((uintptr_t)0x0054ed53u)) * 0x180u + (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)(byId + 0x1c)))) * 4u);
  if (handler == 0u) {
    return;
  }
  arguments[0] = byId;
  arguments[1] = 0u;
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
