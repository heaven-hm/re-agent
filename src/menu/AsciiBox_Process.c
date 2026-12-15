/*
 * Project I.G.I. (2000) - decompiled function 0041C940
 *
 * Name      : AsciiBox_Process
 * Module    : menu
 * Signature : uint32_t AsciiBox_Process(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_Process(int32_t arg1)
{
  int32_t iVal1;

  MenuManager_Free(*(uint32_t *)(arg1 + 0xf4));
  if (*(int32_t *)(arg1 + 0xd8) != 0) {
    Text_Free(*(int32_t *)(arg1 + 0xd8));
    *(uint32_t *)(arg1 + 0xd8) = 0;
  }
  if (*(int32_t *)(arg1 + 0xdc) != 0) {
    Mem_PushMode(1);
    Mem_Free(*(uint32_t *)(arg1 + 0xdc));
    *(uint32_t *)(arg1 + 0xdc) = 0;
    Mem_PopMode();
    *(uint32_t *)(arg1 + 0xdc) = 0;
  }
  iVal1 = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[iVal1 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
  return;
}
