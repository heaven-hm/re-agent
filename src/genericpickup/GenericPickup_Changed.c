/*
 * Project I.G.I. (2000) - decompiled function 0046C490
 *
 * Name      : GenericPickup_Changed
 * Module    : genericpickup
 * Signature : void GenericPickup_Changed(GenericPickup * genericPickup)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Changed(GenericPickup * genericPickup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericPickup));
  float floatValue1;
  int32_t find;
  uint32_t world;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(task + 0x108));
  if (find != 0) {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(task), (void **)(uintptr_t)(find));
  }
  if (*(char *)(task + 0x11a) != '\0') {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
    if (*(float *)(task + 0x98) <= floatValue1) {
      if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
        floatValue1 = *(float *)(task + 0xa0);
      }
      else {
        floatValue1 = *(float *)(task + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(task + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c));
    world = Game_GetWorld(task,task + 0xf0,(float)(radius * (long double)floatValue1));
    DynCube_Move(world);
    world = DynCubeObj_GetPosition(task);
    world = Game_GetWorld(task,world);
    Sector_MoveObject(world);
  }
  return;

}
