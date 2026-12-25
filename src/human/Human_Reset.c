/*
 * Project I.G.I. (2000) - decompiled function 0045ECD0
 *
 * Name      : Human_Reset
 * Module    : human
 * Signature : void Human_Reset(Human * human2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Reset(Human * human2)
{
  rt_native_method_enter(0x0045ECD0u, "Human_Reset", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  int32_t intValue1;

  for (intValue1 = 0; intValue1 < 0x28; intValue1 = intValue1 + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(human + 0x110 + intValue1 * 4)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(human + 0x1b0 + intValue1 * 4)) = 0;
  }
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x250)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x33c)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x33d)) = 0;
  AmmoList_Init((AmmoList *)igi_ptr((uintptr_t)(human + 0x340)));
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x4f0)) = 1;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x4f4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x4f8)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x4fc)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x500)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x504)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x508)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x50c)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x510)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x514)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x518)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x51c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x520)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x524)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x528)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x52c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x530)) = 0x3f800000;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x538)) = 0xffffffff;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x64c)) = 1;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x664)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x668)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x66c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x670)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x674)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x678)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x67c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x680)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x684)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x688)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x68c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x690)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x694)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x695)) = 1;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x696)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x697)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x698)) = 0;
  for (intValue1 = 0; intValue1 < 0x1c; intValue1 = intValue1 + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(human + 0x6a0 + intValue1 * 4)) = 0;
  }
  Human_EnableCollision((Human *)igi_ptr((uintptr_t)(human)));
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x710)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x720)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x714)) = 0x41d00000;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x718)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x724)) = 0x41d00000;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x768)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x76c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x7b0)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x7b4)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x7b8)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0x7b9)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x7bc)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x838)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x83c)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x840)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x844)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x848)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(human + 0x84c)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0xcf5)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)(human + 0xcf6)) = 1;
  return;

}
