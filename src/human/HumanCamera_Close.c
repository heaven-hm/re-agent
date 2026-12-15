/*
 * Project I.G.I. (2000) - decompiled function 00484CF0
 *
 * Name      : HumanCamera_Close
 * Module    : human
 * Signature : void HumanCamera_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_Close(void)
{
  char *codePointer1;
  uint16_t extraOutputRegister;

  QTask_InitContext(globalData_00540992);
  TaskType_Free(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540990) & 0xFFFFULL))));
  codePointer1 = &globalData_005c118d;
  do {
    if (*codePointer1 != '\0') {
      Error_Show(string_HumanCamera_humanlist_not_empty_005409c0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    codePointer1 = codePointer1 + 8;
  } while ((int32_t)codePointer1 < 0x5c158d);
  return;
}
