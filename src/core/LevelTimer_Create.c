/*
 * Project I.G.I. (2000) - decompiled function 0051BC60
 *
 * Name      : LevelTimer_Create
 * Module    : core
 * Signature : void LevelTimer_Create(LevelTimer * levelTimer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_Create(LevelTimer * levelTimer)
{
  rt_native_method_enter(0x0051BC60u, "LevelTimer_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((levelTimer))))));
  int32_t timeValue = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((levelTimer)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((timeValue + 0x6c)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((timeValue + 0xbc)))));
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x48)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 0x5c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((timeValue + 0x68)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((timeValue + 0x60)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((timeValue + 100)))) = 0;
  return;

}
