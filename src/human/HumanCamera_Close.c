/*
 * Project I.G.I. (2000) - decompiled function 00484CF0
 *
 * Name      : HumanCamera_Close
 * Module    : human
 * Signature : void HumanCamera_Close(void)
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

void HumanCamera_Close(void)
{
  rt_native_method_enter(0x00484CF0u, "HumanCamera_Close", 0u);
  uint32_t walker;

  TaskEvent_Free(globalData_00540992);
  /* Retail reads only `mov cx, word ptr [0x540990]`, so TaskType_Free takes that word. */
  TaskType_Free(globalData_00540990);
  /* The list walk reads one byte every 8 bytes from 0x5c118d up to 0x5c158d. */
  for (walker = 0x005c118du; walker < 0x005c158du; walker = walker + 8u) {
    if (*(uint8_t *)igi_ptr((uintptr_t)walker) != 0) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_HumanCamera_humanlist_not_empty_005409c0)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  return;
}
