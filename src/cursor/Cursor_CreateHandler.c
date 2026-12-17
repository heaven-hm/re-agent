/*
 * Project I.G.I. (2000) - decompiled function 00424C10
 *
 * Name      : Cursor_CreateHandler
 * Module    : cursor
 * Signature : void Cursor_CreateHandler(Cursor * c, void * owner)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_CreateHandler(Cursor * c, void * owner)
{
  rt_native_method_enter(0x00424C10u, "Cursor_CreateHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(c)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(owner)));
  int32_t param1 = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((c)))));
  uint32_t param2 = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((owner)))));
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x20)))) = param2;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x24)))) = 0x140;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x28)))) = 0xf0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x2c)))) = 0xfffffffe;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x3c)))) = 0;
  return;

}
