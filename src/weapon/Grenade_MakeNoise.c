/*
 * Project I.G.I. (2000) - decompiled function 00476D40
 *
 * Name      : Grenade_MakeNoise
 * Module    : weapon
 * Signature : void Grenade_MakeNoise(Grenade * grenade, int intValue, int intValue2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_MakeNoise(Grenade * grenade, int intValue, int intValue2, float floatValue)
{
  rt_native_method_enter(0x00476D40u, "Grenade_MakeNoise", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(grenade)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2), (uint64_t)(uint32_t)(floatValue));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grenade)))));
  uint32_t kind = (uint32_t)(intValue);
  uint32_t unk8 = (uint32_t)(intValue2);
  uint32_t radius = igi_float_bits(floatValue);
  uint32_t message = scratch_alloc(0x1c, 4);

  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x00))) = kind;
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x04))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x08))) = unk8;
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x0c))) = radius;
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x10))) = (uint32_t)(group + 0x20);
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x14))) = (uint32_t)(group);
  *((uint32_t *)igi_ptr((uintptr_t)(message + 0x18))) = 0;
  HumanAI_Broadcast(((AIMessage *)igi_ptr((uintptr_t)(igi_guest_ptr(message)))));
  return;

}
