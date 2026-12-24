/*
 * Project I.G.I. (2000) - decompiled function 0041A370
 *
 * Name      : TypeWriterBox_Create
 * Module    : menu
 * Signature : void TypeWriterBox_Create(TypeWriterBox * typeWriterBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Create(TypeWriterBox * typeWriterBox, void * dataPtr)
{
  rt_native_method_enter(0x0041A370u, "TypeWriterBox_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((typeWriterBox))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t typewriter = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((typeWriterBox)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t type = (uint32_t)MenuWindow_GetType();
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + (type & 0xFFFFu) * 4u);
  uint32_t arguments[2] = { typewriter, argument };
  (void)igi_call_guest(handler, 2u, arguments);
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x28u)) = 100u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x2Cu)) = 100u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x3Cu)) = 1u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x40u)) = 1u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x78u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x7Cu)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x80u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x84u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(typewriter + 0x54u)) = 0u;
  return;
}
