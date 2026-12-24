/*
 * Project I.G.I. (2000) - decompiled function 004A26C0
 *
 * Name      : BandFilter_FillSolid
 * Module    : fx
 * Signature : void BandFilter_FillSolid(BandFilter * bandFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_FillSolid(BandFilter * bandFilter)
{
  rt_native_method_enter(0x004A26C0u, "BandFilter_FillSolid", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bandFilter)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bandFilter)))));
  int32_t entryOffset;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t localVar_8;
  __typeof__(ROUND(0.0)) scaled;

  /* An out-of-range x87 integer conversion produces 0x8000000000000000; its low
     word is zero here, which matches the zeroed palette entry retail leaves. */
  scaled = (__typeof__(ROUND(0.0)))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 100))))) * -255.0;
  localVar_8 = (!(scaled == scaled) || scaled < -9223372036854775808.0 || scaled >= 9223372036854775808.0)
      ? (int32_t)(int64_t)0x8000000000000000ULL : (int32_t)(int64_t)ROUND(scaled);
  entryOffset = localVar_8 * 0x100;
  scaled = (__typeof__(ROUND(0.0)))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68))))) * -255.0;
  localVar_8 = (!(scaled == scaled) || scaled < -9223372036854775808.0 || scaled >= 9223372036854775808.0)
      ? (int32_t)(int64_t)0x8000000000000000ULL : (int32_t)(int64_t)ROUND(scaled);
  entryOffset = entryOffset + localVar_8;
  scaled = (__typeof__(ROUND(0.0)))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))))) * 255.0;
  localVar_8 = (!(scaled == scaled) || scaled < -9223372036854775808.0 || scaled >= 9223372036854775808.0)
      ? (int32_t)(int64_t)0x8000000000000000ULL : (int32_t)(int64_t)ROUND(scaled);
  uint32_t * palette = &globalData_00935c10;
  for (intValue2 = 0; intValue2 != 0x100; intValue2 = intValue2 + 1) {
    palette[intValue2] = localVar_8 + entryOffset * -0x100;
  }
  return;

}
