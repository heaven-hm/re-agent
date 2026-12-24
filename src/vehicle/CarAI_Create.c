/*
 * Project I.G.I. (2000) - decompiled function 00425D90
 *
 * Name      : CarAI_Create
 * Module    : vehicle
 * Signature : void CarAI_Create(CarAI * carAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Create(CarAI * carAI)
{
  rt_native_method_enter(0x00425D90u, "CarAI_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((carAI))))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((carAI)))));
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x28)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x20)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x24)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x30)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((aiState + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x60)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 100)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x68)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x70)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x7c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x80)))) = 0;
  return;

}
