/*
 * Project I.G.I. (2000) - decompiled function 004EDAA0
 *
 * Name      : LODSettings_Changed
 * Module    : render
 * Signature : void LODSettings_Changed(LODSettings * lodSettings)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void LODSettings_Changed(LODSettings * lodSettings)
{
  rt_native_method_enter(0x004EDAA0u, "LODSettings_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lodSettings)));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lodSettings)))));
  _globalData_00a4ee88 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x20))))) * igi_bits_float(0x3ca3d70au));
  _globalData_00a4ee80 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x24))))) * igi_bits_float(0x3ca3d70au));
  _globalData_00a4ee84 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x28))))) * igi_bits_float(0x3ca3d70au));
  _globalData_00a4ee94 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x2c))))) * igi_bits_float(0x3ca3d70au));
  _globalData_00a4ee8c = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x30))))) * igi_bits_float(0x3ca3d70au));
  _globalData_00a4ee90 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x34))))) * igi_bits_float(0x3ca3d70au));
  _globalData_0054835c = *((uint32_t *)igi_ptr((uintptr_t)((text + 0x38))));
  _globalData_00a4ee98 = igi_float_bits(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((text + 0x3c))))) * igi_bits_float(0x45800000u));
  return;

}
