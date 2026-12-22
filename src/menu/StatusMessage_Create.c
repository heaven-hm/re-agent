/*
 * Project I.G.I. (2000) - decompiled function 00485570
 *
 * Name      : StatusMessage_Create
 * Module    : menu
 * Signature : uint32_t StatusMessage_Create(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Create(int32_t param1)
{
  rt_native_method_enter(0x00485570u, "StatusMessage_Create", 1u, (uint64_t)(uint32_t)(param1));
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0xb0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0xb4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1b4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1c4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1c5)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1c6)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((param1 + 0x60)))));
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x1c8)))) = 0xfffe7960;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1d4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1d5)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x1cc)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x1d0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x1d6)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x1d8)))) = 0x40000000;
  return 0;
}
