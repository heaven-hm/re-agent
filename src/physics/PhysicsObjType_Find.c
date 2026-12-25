/*
 * Project I.G.I. (2000) - decompiled function 004EE140
 *
 * Name      : PhysicsObjType_Find
 * Module    : physics
 * Signature : PhysicsObjType * PhysicsObjType_Find(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

PhysicsObjType * PhysicsObjType_Find(const char * text)
{
  rt_native_method_enter(0x004EE140u, "PhysicsObjType_Find", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t model = igi_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint8_t byteValue1;
  int32_t count;
  uint32_t entry;
  uint32_t name;
  uint32_t offset;
  int32_t intValue4;
  int32_t intValue5;
  bool byteValue7;

  intValue5 = 0;
  count = PhysicsObjType_GetCount();
  while (intValue5 < count) {
    entry = igi_addr(((const void *)igi_ptr((uintptr_t)(PhysicsObjType_Get((int)(intValue5))))));
    name = entry + 0x138;
    offset = 0;
    do {
      byteValue1 = *(uint8_t *)igi_ptr((uintptr_t)(name + offset));
      byteValue7 = byteValue1 < *(const uint8_t *)igi_ptr((uintptr_t)(model + offset));
      if (byteValue1 != *(const uint8_t *)igi_ptr((uintptr_t)(model + offset))) {
        intValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
        goto compared;
      }
      if (byteValue1 == 0) break;
      byteValue1 = *(uint8_t *)igi_ptr((uintptr_t)(name + offset + 1));
      byteValue7 = byteValue1 < *(const uint8_t *)igi_ptr((uintptr_t)(model + offset + 1));
      if (byteValue1 != *(const uint8_t *)igi_ptr((uintptr_t)(model + offset + 1))) {
        intValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
        goto compared;
      }
      offset = offset + 2;
    } while (byteValue1 != 0);
    intValue4 = 0;
compared:
    if (intValue4 == 0) {
      return ((PhysicsObjType *)igi_ptr((uintptr_t)(igi_guest_ptr(entry))));
    }
    intValue5 = intValue5 + 1;
  }
  return ((PhysicsObjType *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
}
