/*
 * Project I.G.I. (2000) - decompiled function 0052AE50
 *
 * Name      : AnimScaleTask_Create
 * Module    : anim
 * Signature : void AnimScaleTask_Create(AnimScaleTask * animScaleTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimScaleTask_Create(AnimScaleTask * animScaleTask)
{
  rt_native_method_enter(0x0052AE50u, "AnimScaleTask_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animScaleTask)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animScaleTask)))));
  uint32_t list;
  int32_t intValue2;
  uint32_t * uintPtr3;

  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2014c)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x3c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x40)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x48)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x58)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20150)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xf4)))) = 0x20;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xf8)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x200f4)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0x200f5)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20148)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((task + 0x200f8)))));
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))));
  for (intValue2 = 0x22; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((task + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x60)))) = 0;
  list = AnimTask_GetList();
  List_AddTail(((List *)igi_ptr((uintptr_t)((((List *)igi_ptr((uintptr_t)((list)))))))), ((Node *)igi_ptr((uintptr_t)((task + 0x60)))));
  *((int32_t *)igi_ptr((uintptr_t)((task + 0x68)))) = task;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20160)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20164)))) = 0;
  return;

}
