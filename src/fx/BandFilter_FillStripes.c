/*
 * Project I.G.I. (2000) - decompiled function 004A2600
 *
 * Name      : BandFilter_FillStripes
 * Module    : fx
 * Signature : void BandFilter_FillStripes(BandFilter * bandFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_FillStripes(BandFilter * bandFilter)
{
  rt_native_method_enter(0x004A2600u, "BandFilter_FillStripes", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bandFilter)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bandFilter)))));
  int32_t entryOffset;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  int32_t * ptrVal7;
  int32_t localVar_8;

  intValue4 = 4;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 100))))) * -128.0);
  entryOffset = localVar_8 * 0x100;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68))))) * -128.0);
  entryOffset = entryOffset + localVar_8;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))))) * 128.0);
  intValue5 = localVar_8 + entryOffset * -0x100;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 100))))) * -255.0);
  entryOffset = localVar_8 * 0x100;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68))))) * -255.0);
  entryOffset = entryOffset + localVar_8;
  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))))) * 255.0);
  uint32_t * palette = &globalData_00935c10;
  for (intValue4 = 0; intValue4 != 4; intValue4 = intValue4 + 1) {
    for (intValue2 = 0; intValue2 != 0x20; intValue2 = intValue2 + 1) {
      palette[intValue4 * 0x40 + intValue2] = intValue5;
      palette[intValue4 * 0x40 + 0x20 + intValue2] = localVar_8 + entryOffset * -0x100;
    }
  }
  return;

}
