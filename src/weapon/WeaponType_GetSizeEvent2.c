/*
 * Project I.G.I. (2000) - decompiled function 00413B30
 *
 * Name      : WeaponType_GetSizeEvent2
 * Module    : weapon
 * Signature : uint8_t WeaponType_GetSizeEvent2(void)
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

uint8_t WeaponType_GetSizeEvent2(void)
{
  rt_native_method_enter(0x00413B30u, "WeaponType_GetSizeEvent2", 0u);
  return *(((uint8_t *)igi_ptr((uintptr_t)((g_mem + 0x005391AFu)))));
}
