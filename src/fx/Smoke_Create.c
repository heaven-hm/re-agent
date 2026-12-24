/*
 * Project I.G.I. (2000) - decompiled function 00437B90
 *
 * Name      : Smoke_Create
 * Module    : fx
 * Signature : void Smoke_Create(Smoke * smoke)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Create(Smoke * smoke)
{
  rt_native_method_enter(0x00437B90u, "Smoke_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((smoke))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((smoke)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x98)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x3c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xf4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x80)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x88)))) = 0x40900000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x8c)))) = 0x40c00000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x90)))) = 0x3f490fdb;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x9c)))) = 0x403e0000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xa0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xf8)))) = 100;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x100)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xfc)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x104)))) = 0x40000000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x108)))) = 0x40000000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x10c)))) = 0x40000000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x110)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x114)))) = 0x402aaaab;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x84)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x118)))) = 3;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x11c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x120)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x124)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x128)))) = 0x3f800000;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x170)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x171)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((task + 0xa4)))));
  Random_Init(((Random *)igi_ptr((uintptr_t)((&globalData_0057bde8)))));
  return;

}
