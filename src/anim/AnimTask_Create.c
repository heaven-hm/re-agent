/*
 * Project I.G.I. (2000) - decompiled function 004F3A00
 *
 * Name      : AnimTask_Create
 * Module    : anim
 * Signature : void AnimTask_Create(AnimTask * animTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Create(AnimTask * animTask)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animTask)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x48)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2014c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20150)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xf4)))) = 0x20;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xf8)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x200f4)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x200f5)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20148)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((task + 0x200f8)))));
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))));
  for (intValue1 = 0x22; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((task + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x60)))) = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((&globalData_00a76c28)))), ((Node *)igi_ptr((uintptr_t)((((uint32_t *)igi_ptr((uintptr_t)((task + 0x60)))))))));
  *((int32_t *)igi_ptr((uintptr_t)((task + 0x68)))) = task;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x20158)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x20159)))) = 0;
  return;

}
