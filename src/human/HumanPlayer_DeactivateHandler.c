/*
 * Project I.G.I. (2000) - decompiled function 00410900
 *
 * Name      : HumanPlayer_DeactivateHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_DeactivateHandler(int32_t arg1, uint32_t arg2)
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

uint32_t HumanPlayer_DeactivateHandler(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;

  iVal1 = Computer_Get();
  if (iVal1 != 0) {
    Computer_Delete();
  }
  if (*(char *)(arg1 + 0xcf6) != '\0') {
    *(uint8_t *)(arg1 + 0xcf6) = 0;
    uVal2 = World_GetEvent1();
    uVal3 = BoneDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uVal3 & 0xffff)])(arg1,arg2);
  }
  return;
}
