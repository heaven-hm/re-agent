/*
 * Project I.G.I. (2000) - decompiled function 0043B490
 *
 * Name      : Generator_Create
 * Module    : generator
 * Signature : void Generator_Create(Generator * generator, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

void Generator_Create(Generator * generator, void * dataPtr)
{
  rt_native_method_enter(0x0043B490u, "Generator_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(generator)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((generator)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t type;

  type = ExplodeObject_GetType();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((type & 0xffff) * 4u)); uint32_t arguments[2] = { group,arg }; (void)igi_call_guest(handler, 2u, arguments); }
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x238)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x23c)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x23d)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((group + 0x240)))));
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x290)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x2a0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x2b0)))) = 0x41200000;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x2b4)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x2b8)))) = 0xffffffff;
  return;

}
