/*
 * Project I.G.I. (2000) - decompiled function 00450DE0
 *
 * Name      : HumanAI_FindFreeAction
 * Module    : human
 * Signature : AIAction * HumanAI_FindFreeAction(HumanAI * humanAI)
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

AIAction * HumanAI_FindFreeAction(HumanAI * humanAI)
{
  rt_native_method_enter(0x00450DE0u, "HumanAI_FindFreeAction", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI))))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t intValue1;

  intValue1 = 0;
  aiState = aiState + 0x908;
  do {
    if (*((char *)igi_ptr((uintptr_t)((aiState + 0x2c)))) == '\0') {
      /* Retail returns the address of the free 0x30-byte slot it found (0x00450DEB). */
      return ((AIAction *)igi_ptr((uintptr_t)(aiState)));
    }
    intValue1 = intValue1 + 1;
    aiState = aiState + 0x30;
  } while (intValue1 < 0x20);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_ActionStack_full_0053de98)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
