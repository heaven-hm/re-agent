/*
 * Project I.G.I. (2000) - decompiled function 0045DCB0
 *
 * Name      : HumanPlayerInput_CreateHandler
 * Module    : human
 * Signature : void HumanPlayerInput_CreateHandler(HumanPlayerInput * humanPlayerInput)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_CreateHandler(HumanPlayerInput * humanPlayerInput)
{
  rt_native_method_enter(0x0045DCB0u, "HumanPlayerInput_CreateHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerInput))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerInput)))));
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x80)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x81)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x82)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x184)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x188)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x18c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 400)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((task + 0x194)))));
  return;

}
