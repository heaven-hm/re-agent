/*
 * Project I.G.I. (2000) - decompiled function 00410900
 *
 * Name      : HumanPlayer_DeactivateHandler
 * Module    : human
 * Signature : void HumanPlayer_DeactivateHandler(HumanPlayer * humanPlayer, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_DeactivateHandler(HumanPlayer * humanPlayer, void * dataPtr)
{
  rt_native_method_enter(0x00410900u, "HumanPlayer_DeactivateHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t human = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));

  if (Computer_Get() != (Computer *)0) {
    Computer_Delete();
  }
  if (*(char *)igi_ptr((uintptr_t)(human + 0xCF6u)) != '\0') {
    *(uint8_t *)igi_ptr((uintptr_t)(human + 0xCF6u)) = 0u;
    uint32_t event1 = (uint32_t)World_GetEvent1();
    uint32_t type = (uint32_t)BoneDynCubeObj_GetType();
    uint32_t slotAddress = 0x00A96AE0u +
        ((event1 & 0xFFu) * 0x180u + (type & 0xFFFFu)) * 4u;
    GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
    uint32_t arguments[2] = { human, argument };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  return;
}
