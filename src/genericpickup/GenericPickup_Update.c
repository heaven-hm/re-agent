/*
 * Project I.G.I. (2000) - decompiled function 0046C570
 *
 * Name      : GenericPickup_Update
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Update(int32_t arg1)
{
  uint8_t stackArr_c0 [64];
  uint8_t stackArr_80 [128];

  if (*(char *)(arg1 + 0x118) == '\0') {
    *(uint8_t *)(arg1 + 0x118) = 1;
    Task_GetName(stackArr_c0,arg1);
    Game_DataSymbolLoad(stackArr_80,string_s_isPickedUp_0053fdd0,stackArr_c0);
    Script_RegisterBool8(stackArr_80,arg1 + 0x119);
  }
  return;
}
