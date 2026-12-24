/*
 * Project I.G.I. (2000) - decompiled function 00516C67
 *
 * Name      : crt_remove
 * Module    : core
 * Signature : int crt_remove(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int crt_remove(const char * text)
{
  rt_native_method_enter(0x00516C67u, "crt_remove", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  LPCSTR path = (LPCSTR)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  BOOL BVar1;
  DWORD DVar2;

  BVar1 = DeleteFileA(path);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
  }
  else {
    DVar2 = 0;
  }
  if (DVar2 == 0) {
    return (int)(0);
  }
  Crt_DosMapError(((void *)igi_ptr((uintptr_t)(DVar2))));
  return (int)(0xffffffff);

}
