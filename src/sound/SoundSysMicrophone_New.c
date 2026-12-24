/*
 * Project I.G.I. (2000) - decompiled function 004EBBA0
 *
 * Name      : SoundSysMicrophone_New
 * Module    : sound
 * Signature : uint32_t SoundSysMicrophone_New(uint32_t parent, uint32_t unknownValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSysMicrophone_New(uint32_t parent, uint32_t unknownValue)
{
  rt_native_method_enter(0x004EBBA0u, "SoundSysMicrophone_New", 2u, (uint64_t)(uint32_t)(parent), (uint64_t)(uint32_t)(unknownValue));
  int32_t intValue1;

  intValue1 = Task_New(parent,globalData_0054db68,0);
  if (intValue1 != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x24)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x2c)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x30)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x34)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x38)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x3c)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x40)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x44)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x60)))) = unknownValue;
  }
  return (uint32_t)intValue1;
}
