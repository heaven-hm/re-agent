/*
 * Project I.G.I. (2000) - decompiled function 0044C2C0
 *
 * Name      : AmbientArea_Create
 * Module    : ambientarea
 * Signature : void AmbientArea_Create(AmbientArea * ambientArea)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Create(AmbientArea * ambientArea)
{
  rt_native_method_enter(0x0044C2C0u, "AmbientArea_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(ambientArea)));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ambientArea)))));
  uint8_t * uintPtr1;
  int32_t intValue2;

  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x38)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x3c)))) = 0x3ff00000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x44)))) = 0x3ff00000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x4c)))) = 0x3ff00000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x50)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x60)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x70)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x80)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x68)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x6c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x84)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x8c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x90)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x1b4)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x94)))) = 0;
  uintPtr1 = ((uint8_t *)igi_ptr((uintptr_t)((valueA + 0xb4))));
  intValue2 = 8;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x20;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x1b8)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((valueA + 0x1bc)))));
  return;

}
