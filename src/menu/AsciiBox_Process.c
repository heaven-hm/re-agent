/*
 * Project I.G.I. (2000) - decompiled function 0041C940
 *
 * Name      : AsciiBox_Process
 * Module    : menu
 * Signature : uint32_t AsciiBox_Process(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_Process(int32_t param1)
{
  int32_t deactivateEvent;

  MenuManager_Free((void *)(uintptr_t)(*(uint32_t *)(param1 + 0xf4)));
  if (*(int32_t *)(param1 + 0xd8) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(param1 + 0xd8)));
    *(uint32_t *)(param1 + 0xd8) = 0;
  }
  if (*(int32_t *)(param1 + 0xdc) != 0) {
    Mem_PushMode(1);
    Mem_Free((void *)(uintptr_t)(*(uint32_t *)(param1 + 0xdc)));
    *(uint32_t *)(param1 + 0xdc) = 0;
    Mem_PopMode();
    *(uint32_t *)(param1 + 0xdc) = 0;
  }
  deactivateEvent = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)])(param1);
  return 0;
}
