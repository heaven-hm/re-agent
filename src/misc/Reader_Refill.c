/*
 * Project I.G.I. (2000) - decompiled function 004BF1E0
 *
 * Name      : Reader_Refill
 * Module    : misc
 * Signature : int Reader_Refill(Reader * reader)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int Reader_Refill(Reader * reader)
{
  rt_native_method_enter(0x004BF1E0u, "Reader_Refill", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((reader))))));
  uint32_t reader_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((reader)))));
  /* retail is `call dword ptr [eax + 0x18]` with the reader pushed: one cdecl arg,
   * and the callee's eax is the return value (there is no `xor eax,eax` on this path). */
  GuestCodePointer refill = igi_guest_code_pointer(reader_address + 0x18);
  uint32_t arguments[1] = { reader_address };
  return (int)igi_call_guest(refill, 1u, arguments);

}
