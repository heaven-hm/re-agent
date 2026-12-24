/*
 * Project I.G.I. (2000) - decompiled function 005280E0
 *
 * Name      : GlobalLight_Create
 * Module    : globallight
 * Signature : void GlobalLight_Create(GlobalLight * globalLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Create(GlobalLight * globalLight)
{
  rt_native_method_enter(0x005280E0u, "GlobalLight_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(globalLight)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((globalLight)))));
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 5;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x20)))) = globalData_00a44344;
  for (intValue2 = 0; intValue2 != 5; intValue2 = intValue2 + 1) {
    int32_t entry = group + 0x4c + intValue2 * 0x40;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x00)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x04)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x08)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x0c)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x10)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x14)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x18)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x1c)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x20)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x24)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x28)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x2c)))) = 0x3f800000;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x30)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x34)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x38)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((entry + 0x3c)))) = 0x3f800000;
  }
  Texture_ResetColorParams(((void *)igi_ptr((uintptr_t)((group + 0x198)))));
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x1b5)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x1b4)))) = 0;
  globalData_00a8437c = group;
  return;

}
