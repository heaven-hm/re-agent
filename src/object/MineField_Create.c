/*
 * Project I.G.I. (2000) - decompiled function 0043AB50
 *
 * Name      : MineField_Create
 * Module    : object
 * Signature : void MineField_Create(MineField * m)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Create(MineField * m)
{
  rt_native_method_enter(0x0043AB50u, "MineField_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(m)));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((m)))));
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x88)))) = 0x40400000;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x90)))) = 0x40400000;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x8c)))) = 0x3fc00000;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x94)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x98)))) = 3;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x9c)))) = 3;
  *((uint8_t *)igi_ptr((uintptr_t)((matrix + 0xa0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0xc4)))) = 0x40a00000;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0xcc)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((matrix + 200)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0xc0)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((matrix + 0x38)))));
  return;

}
