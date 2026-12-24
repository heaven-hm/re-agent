/*
 * Project I.G.I. (2000) - decompiled function 00523420
 *
 * Name      : LightmapInfo_ScanFile
 * Module    : fx
 * Signature : void LightmapInfo_ScanFile(ScanEntry * scanEntry)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_ScanFile(ScanEntry * scanEntry)
{
  rt_native_method_enter(0x00523420u, "LightmapInfo_ScanFile", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scanEntry))))));
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(scanEntry));
  int32_t intValue1;

  if (*((char *)igi_ptr((uintptr_t)((entry + 2)))) == '\0') {
    intValue1 = Crt_StringSearch(((void *)igi_ptr((uintptr_t)(*entry))),((void *)igi_ptr((uintptr_t)(globalData_00a83b24))));
    if (intValue1 != 0) {
      globalData_00a83978 = 1;
    }
  }
  return;

}
