/*
 * Project I.G.I. (2000) - decompiled function 00446470
 *
 * Name      : Door_FindNearest
 * Module    : world
 * Signature : void Door_FindNearest(Door * door, NearQuery * nearQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_FindNearest(Door * door, NearQuery * nearQuery)
{
  rt_native_method_enter(0x00446470u, "Door_FindNearest", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(door)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(nearQuery)));
  uint8_t * door_data = (uint8_t *)igi_ptr((uintptr_t)door);
  uint8_t * query = (uint8_t *)igi_ptr((uintptr_t)nearQuery);
  __typeof__(0.0L) dx = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)query) -
      (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(door_data + 0x20));
  __typeof__(0.0L) dy = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(query + 8)) -
      (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(door_data + 0x28));
  __typeof__(0.0L) dz = (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(query + 16)) -
      (__typeof__(0.0L))*(__typeof__(1.0) *)igi_ptr((uintptr_t)(door_data + 0x30));
  __typeof__(0.0L) distance = dx * dx + dy * dy + dz * dz;
  __typeof__(1.0) stored = *(__typeof__(1.0) *)igi_ptr((uintptr_t)(query + 0x18));
  if (0.0 <= stored && (__typeof__(0.0L))stored <= distance) return;
  *(__typeof__(1.0) *)igi_ptr((uintptr_t)(query + 0x18)) = (__typeof__(1.0))distance;
  *(uint32_t *)igi_ptr((uintptr_t)(query + 0x20)) = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(door))));
  return;
}
