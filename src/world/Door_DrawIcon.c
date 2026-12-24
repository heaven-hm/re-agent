/*
 * Project I.G.I. (2000) - decompiled function 00446CE0
 *
 * Name      : Door_DrawIcon
 * Module    : world
 * Signature : void Door_DrawIcon(Door * door, char ** text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_DrawIcon(Door * door, char ** text)
{
  rt_native_method_enter(0x00446CE0u, "Door_DrawIcon", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((door))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((door)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(text));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *arg;
  intValue2 = intValue1 + 0x41c;
  if (*((char *)igi_ptr((uintptr_t)((data + 0x198)))) == '\0') {
    intValue2 = intValue1 + 0x464;
  }
  StatusScreen_DrawActionIcon(((StatusScreen *)igi_ptr((uintptr_t)((intValue1)))), ((void *)igi_ptr((uintptr_t)((intValue2)))));
  return;

}
