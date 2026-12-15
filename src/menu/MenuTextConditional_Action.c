/*
 * Project I.G.I. (2000) - decompiled function 00420500
 *
 * Name      : MenuTextConditional_Action
 * Module    : menu
 * Signature : uint32_t MenuTextConditional_Action(int32_t param1, uint32_t param2)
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

uint32_t MenuTextConditional_Action(int32_t param1, uint32_t param2)
{
  uint32_t placeEvent;
  uint32_t type;

  if (*(int32_t *)(param1 + 0x214) != 0) {
    placeEvent = MenuWindow_GetPlaceEvent();
    type = MenuWindow_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(placeEvent & 0xff) * 0x180 + (type & 0xffff)])(param1,param2);
  }
  return 0;
}
