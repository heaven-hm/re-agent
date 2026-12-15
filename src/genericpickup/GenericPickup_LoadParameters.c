/*
 * Project I.G.I. (2000) - decompiled function 0046C3C0
 *
 * Name      : GenericPickup_LoadParameters
 * Module    : genericpickup
 * Signature : void GenericPickup_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_LoadParameters(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if ((*(char *)(parameter1 + 0x119) != '\0') && (*(char *)(parameter1 + 0x11a) != '\0')) {
    Sound_EventTrigger(string_pickup_0053fdc8,0,0);
    Sector_RemoveObject(parameter1);
    unsignedValue1 = Game_GetWorld(parameter1);
    DynCube_Remove(unsignedValue1);
    *(uint8_t *)(parameter1 + 0x11a) = 0;
  }
  return;
}
