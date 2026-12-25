/*
 * Project I.G.I. (2000) - decompiled function 00413C00
 *
 * Name      : WeaponType_FindByKey
 * Module    : weapon
 * Signature : WeaponType * WeaponType_FindByKey(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

WeaponType * WeaponType_FindByKey(const char * text)
{
  rt_native_method_enter(0x00413C00u, "WeaponType_FindByKey", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t key = igi_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint8_t byteValue1;
  int32_t count;
  uint32_t entry;
  uint32_t name;
  uint32_t offset;
  int32_t intValue5;
  int32_t intValue6;
  bool byteValue8;

  count = WeaponType_GetCount();
  for (intValue6 = 0; intValue6 < count; intValue6 = intValue6 + 1) {
    entry = igi_addr(((const void *)igi_ptr((uintptr_t)(WeaponType_Get((int)(intValue6))))));
    name = entry + 0x61c;
    offset = 0;
    do {
      byteValue1 = *(uint8_t *)igi_ptr((uintptr_t)(name + offset));
      byteValue8 = byteValue1 < *(const uint8_t *)igi_ptr((uintptr_t)(key + offset));
      if (byteValue1 != *(const uint8_t *)igi_ptr((uintptr_t)(key + offset))) {
        intValue5 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
        goto compared;
      }
      if (byteValue1 == 0) break;
      byteValue1 = *(uint8_t *)igi_ptr((uintptr_t)(name + offset + 1));
      byteValue8 = byteValue1 < *(const uint8_t *)igi_ptr((uintptr_t)(key + offset + 1));
      if (byteValue1 != *(const uint8_t *)igi_ptr((uintptr_t)(key + offset + 1))) {
        intValue5 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
        goto compared;
      }
      offset = offset + 2;
    } while (byteValue1 != 0);
    intValue5 = 0;
compared:
    if (intValue5 == 0) {
      return ((WeaponType *)igi_ptr((uintptr_t)(igi_guest_ptr(entry))));
    }
  }
  return ((WeaponType *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
}
