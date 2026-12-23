/*
 * Project I.G.I. (2000) - decompiled function 0046C3C0
 *
 * Name      : GenericPickup_LoadParameters
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_LoadParameters(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_LoadParameters(int32_t param1)
{
  uint32_t world;

  if ((*((char *)igi_ptr((uintptr_t)((param1 + 0x119)))) != '\0') && (*((char *)igi_ptr((uintptr_t)((param1 + 0x11a)))) != '\0')) {
    Sound_PlayDefined(((void *)igi_ptr((uintptr_t)(string_pickup_0053fdc8))),0,0);
    Sector_RemoveObject(((RigidDynCubeObj *)igi_ptr((uintptr_t)((param1)))));
    world = Game_GetWorld(param1);
    DynCube_Remove(world);
    *((uint8_t *)igi_ptr((uintptr_t)((param1 + 0x11a)))) = 0;
  }
  return 0;
}
