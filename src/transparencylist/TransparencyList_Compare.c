/*
 * Project I.G.I. (2000) - decompiled function 005320D0
 *
 * Name      : TransparencyList_Compare
 * Module    : transparencylist
 * Signature : int TransparencyList_Compare(const TransEntry * transEntry, const TransEntry * transEntry2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

int TransparencyList_Compare(const TransEntry * transEntry, const TransEntry * transEntry2)
{
  rt_native_method_enter(0x005320D0u, "TransparencyList_Compare", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(transEntry)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(transEntry2)));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(transEntry));
  uint32_t * valueB = (uint32_t *)igi_ptr((uintptr_t)(transEntry2));
  if (igi_nan_cmp(igi_bits_float(valueA[0])) || igi_nan_cmp(igi_bits_float(valueB[0]))) {
    return 1;
  }
  if (igi_bits_float(valueB[0]) < igi_bits_float(valueA[0])) {
    return (int)(0xffffffff);
  }
  if (igi_bits_float(valueA[0]) < igi_bits_float(valueB[0])) {
    return (int)(1);
  }
  return (int)(0);

}
