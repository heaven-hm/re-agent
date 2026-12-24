/*
 * Project I.G.I. (2000) - decompiled function 00401810
 *
 * Name      : TaskEvent_Alloc2
 * Module    : qtask
 * Signature : int TaskEvent_Alloc2(uint16_t uint16Value)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int TaskEvent_Alloc2(uint16_t uint16Value)
{
  rt_native_method_enter(0x00401810u, "TaskEvent_Alloc2", 1u, (uint64_t)(uint32_t)(uint16Value));
  uint32_t type = (uint32_t)(uint16Value);
  int32_t intValue1;
  int32_t slot;
  char * charPtr2;

  intValue1 = 0x20;
  charPtr2 = &globalData_0054f9f2;
  do {
    if (*charPtr2 == '\0') {
      slot = intValue1;
      intValue1 = intValue1 * 6;
      (&globalData_0054f932)[intValue1] = 1;
      *((uint16_t *)igi_ptr((uintptr_t)((&globalData_0054f930 + intValue1)))) = type;
      (&globalData_0054f933)[intValue1] = 0;
      return slot;
    }
    charPtr2 = charPtr2 + 6;
    intValue1 = intValue1 + 1;
  } while ((int32_t)charPtr2 < 0x54ff26);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unable_to_allocate_event_005361a8)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
