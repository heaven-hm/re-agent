/*
 * Project I.G.I. (2000) - decompiled function 0046C2B0
 *
 * Name      : GenericPickup_Create
 * Module    : genericpickup
 * Signature : void GenericPickup_Create(GenericPickup * genericPickup)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Create(GenericPickup * genericPickup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericPickup));
  float floatValue1;
  uint32_t taskList2;
  long double radius;

  taskList2 = Game_GetTaskList2();
  QTaskList_Add((QTaskList *)(uintptr_t)((QTaskList *)(taskList2)), (void *)(uintptr_t)(genericPickup));
  *(uint32_t *)(task + 0xf0) = 0;
  *(uint32_t *)(task + 0xf8) = 0;
  *(uint32_t *)(task + 0x100) = 0;
  *(uint32_t *)(task + 0xf4) = 0;
  *(uint32_t *)(task + 0xfc) = 0;
  *(uint32_t *)(task + 0x104) = 0;
  taskList2 = Game_GetWorld(task,0);
  RigidDynCubeObj_Init(taskList2);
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c),2);
  taskList2 = Game_GetWorld(task,(uint32_t *)(task + 0xf0),(float)(radius * (long double)floatValue1));
  DynCube_Add(taskList2);
  taskList2 = DynCubeObj_GetPosition(task);
  taskList2 = Game_GetWorld(task,taskList2);
  Sector_AddObject(taskList2);
  *(uint8_t *)(task + 0x118) = 0;
  *(uint8_t *)(task + 0x119) = 0;
  *(uint8_t *)(task + 0x11a) = 1;
  *(uint8_t *)(task + 0x108) = 0;
  return;

}
