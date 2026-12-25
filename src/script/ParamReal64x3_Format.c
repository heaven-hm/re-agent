/*
 * Project I.G.I. (2000) - decompiled function 004F0020
 *
 * Name      : ParamReal64x3_Format
 * Module    : script
 * Signature : void ParamReal64x3_Format(uint32_t * uintPtr, ParamText * paramText)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal64x3_Format(uint32_t * uintPtr, ParamText * paramText)
{
  rt_native_method_enter(0x004F0020u, "ParamReal64x3_Format", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(uintPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(paramText)));
  uint32_t value_address = (uint32_t)igi_guest_addr((const void *)(uintPtr));
  uint32_t text_address = (uint32_t)igi_guest_addr((const void *)(paramText));
  uint32_t name_address = *((uint32_t *)igi_ptr((uintptr_t)(text_address + 4u)));
  uint32_t terminator_address = name_address;
  if (*((uint8_t *)igi_ptr((uintptr_t)(terminator_address))) != 0u) {
    while (*((uint8_t *)igi_ptr((uintptr_t)(terminator_address + 1u))) != 0u) {
      terminator_address = terminator_address + 1u;
    }
    terminator_address = terminator_address + 1u;
  }
  Game_DataSymbolLoad((uint8_t *)igi_ptr((uintptr_t)(terminator_address)),
                      (uint32_t)(uintptr_t)igi_ptr((uintptr_t)(0x0054E00Cu)),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address))),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address + 4u))),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address + 8u))),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address + 0xcu))),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address + 0x10u))),
                      *((uint32_t *)igi_ptr((uintptr_t)(value_address + 0x14u))));
  return;
}
