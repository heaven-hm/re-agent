/*
 * Project I.G.I. (2000) - decompiled function 004F19C0
 *
 * Name      : ParamType_New
 * Module    : script
 * Signature : uint32_t ParamType_New(uint32_t name, int32_t parent)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamType_New(uint32_t name, int32_t parent)
{
  rt_native_method_enter(0x004F19C0u, "ParamType_New", 2u, (uint64_t)(uint32_t)(name), (uint64_t)(uint32_t)(parent));
  int32_t slot;
  int32_t index;
  uint32_t * used;
  uint32_t * entry;

  used = (uint32_t *)igi_ptr(0x00A75928u);
  entry = (uint32_t *)igi_ptr(0x00A758E0u);
  slot = 0;
  while (slot < 0x40) {
    if (used[slot * 0x13] == 0) {
      break;
    }
    slot = slot + 1;
  }
  if (slot >= 0x40) {
    Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unable_to_allocate_parameter_typ_0054e0ec)))));
    do {
      // WARNING: Do nothing block with infinite loop
    } while (true);
  }
  if (parent != -1) {
    for (index = 0; index != 0x13; index = index + 1) {
      entry[slot * 0x13 + index] = entry[parent * 0x13 + index];
    }
  }
  used[slot * 0x13] = 1;
  entry[slot * 0x13] = name;
  ((uint32_t *)igi_ptr(0x00A758E4u))[slot * 0x13] = parent;
  return (uint32_t)slot;
}
