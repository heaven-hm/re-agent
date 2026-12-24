/*
 * Project I.G.I. (2000) - decompiled function 00528760
 *
 * Name      : AnimCam_Create
 * Module    : anim
 * Signature : void AnimCam_Create(AnimCam * animCam)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Create(AnimCam * animCam)
{
  rt_native_method_enter(0x00528760u, "AnimCam_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animCam)));
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animCam)))));
  int32_t intValue1;

  for (intValue1 = 0; intValue1 < 10; intValue1 = intValue1 + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((count + 0xd8 + intValue1 * 4)))) = 0xffffffff;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1b8)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1bc)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1c0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1c8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1d0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1d8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1e0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1e8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x88)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1c4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1cc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1d4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1dc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1e4)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1ec)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1f0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 500)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1f8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1fc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x200)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x204)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x208)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x20c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x210)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x214)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x215)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x216)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1a8)))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F418u)))));
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0x1ac)))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F41Cu)))));
  *((uint16_t *)igi_ptr((uintptr_t)((count + 0x1b0)))) = *(((uint16_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F420u)))));
  AnimCam_Reset(((AnimCam *)igi_ptr((uintptr_t)((count)))));
  return;

}
