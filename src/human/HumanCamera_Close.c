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
  char * charPtr1;
  uint16_t extraOutVar;

  TaskEvent_Free(globalData_00540992);
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL)))));
  charPtr1 = &globalData_005c118d;
  do {
    if (*charPtr1 != '\0') {
      Error_Show((const char *)(uintptr_t)(string_HumanCamera_humanlist_not_empty_005409c0));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    charPtr1 = charPtr1 + 8;
  } while ((int32_t)charPtr1 < 0x5c158d);
  return;

}
