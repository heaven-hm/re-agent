/*
 * Project I.G.I. (2000) - decompiled function 00530520
 *
 * Name      : Lzss_ContractNode
 * Module    : lzss
 * Signature : void Lzss_ContractNode(LzssNode * lzssNode, short int16Value, short int16Value2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_ContractNode(LzssNode * lzssNode, short int16Value, short int16Value2)
{
  rt_native_method_enter(0x00530520u, "Lzss_ContractNode", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lzssNode))))), (uint64_t)(uint32_t)(int16Value), (uint64_t)(uint32_t)(int16Value2));
  int32_t tree = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lzssNode)))));
  int32_t old = (int32_t)(int16Value);
  int32_t new = (int32_t)(int16Value2);
  int16_t * shortPtr1;
  int32_t intValue2;

  shortPtr1 = ((int16_t *)igi_ptr((uintptr_t)((tree + old * 6))));
  *((uint16_t *)igi_ptr((uintptr_t)((tree + new * 6)))) = *((uint16_t *)igi_ptr((uintptr_t)((tree + old * 6))));
  intValue2 = tree + *shortPtr1 * 6;
  if (*((int16_t *)igi_ptr((uintptr_t)((tree + 4 + *shortPtr1 * 6)))) == old) {
    *((int16_t *)igi_ptr((uintptr_t)((intValue2 + 4)))) = new;
    *shortPtr1 = 0;
    return;
  }
  *((int16_t *)igi_ptr((uintptr_t)((intValue2 + 2)))) = new;
  *shortPtr1 = 0;
  return;

}
