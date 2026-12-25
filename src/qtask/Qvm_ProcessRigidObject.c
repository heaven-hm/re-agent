/*
 * Project I.G.I. (2000) - decompiled function 004C3110
 *
 * Name      : Qvm_ProcessRigidObject
 * Module    : qtask
 * Signature : uint32_t Qvm_ProcessRigidObject(int32_t param1, uint32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_ProcessRigidObject(int32_t param1, uint32_t * param2)
{
  uint32_t source = (uint32_t)igi_guest_addr((const void *)(uintptr_t)param1);
  uint32_t destination = (uint32_t)igi_guest_addr((const void *)(param2));
  __typeof__(0.0L) maximum = (__typeof__(0.0L))*(__typeof__(0.0f) *)igi_ptr((uintptr_t)(source + 0x9cu));

  for (uint32_t word = 0; word < 6u; word++) {
    *(uint32_t *)igi_ptr((uintptr_t)(destination + word * 4u)) =
        *(uint32_t *)igi_ptr((uintptr_t)(source + 0x20u + word * 4u));
  }
  for (uint32_t word = 6u; word < 9u; word++) {
    *(uint32_t *)igi_ptr((uintptr_t)(destination + word * 4u)) = 0u;
  }
  for (uint32_t word = 0; word < 10u; word++) {
    *(uint32_t *)igi_ptr((uintptr_t)(destination + 0x24u + word * 4u)) =
        *(uint32_t *)igi_ptr((uintptr_t)(source + 0x70u + word * 4u));
  }
  if ((__typeof__(0.0L))*(__typeof__(0.0f) *)igi_ptr((uintptr_t)(source + 0x98u)) > maximum) {
    maximum = (__typeof__(0.0L))*(__typeof__(0.0f) *)igi_ptr((uintptr_t)(source + 0x98u));
  }
  if ((__typeof__(0.0L))*(__typeof__(0.0f) *)igi_ptr((uintptr_t)(source + 0xa0u)) > maximum) {
    maximum = (__typeof__(0.0L))*(__typeof__(0.0f) *)igi_ptr((uintptr_t)(source + 0xa0u));
  }
  __typeof__(0.0L) radius = (__typeof__(0.0L))VirModel_GetRadius(*(uint32_t *)igi_ptr((uintptr_t)(source + 0x6cu)));
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(destination + 0x4cu)) = (__typeof__(0.0f))(radius * maximum);
  uint32_t label = *(uint32_t *)igi_ptr((uintptr_t)(destination + 0x50u));
  if (label != 0u) {
    for (uint32_t word = 0; word < 3u; word++) {
      *(uint32_t *)igi_ptr((uintptr_t)(label + word * 4u)) =
          *(uint32_t *)igi_ptr((uintptr_t)(0x00547f4cu + word * 4u));
    }
    *(uint8_t *)igi_ptr((uintptr_t)(label + 0xcu)) = *(uint8_t *)igi_ptr((uintptr_t)0x00547f58u);
  }
  return 0u;
}
