/*
 * Project I.G.I. (2000) - decompiled function 00479C20
 *
 * Name      : Gun_DropHandler
 * Module    : weapon
 * Signature : void Gun_DropHandler(Gun * gun, Task ** taskPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DropHandler(Gun * gun, Task ** taskPtr)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(taskPtr));
  int32_t taskList2;
  int32_t * ptrVal2;
  uint32_t dynamic;

  taskList2 = Game_GetTaskList2();
  ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(Game_GetTaskList2())));
  if (*ptrVal2 < *((int32_t *)igi_ptr((uintptr_t)((taskList2 + 4))))) {
    dynamic = Level_GetDynamic(group + 0x20,group + 0x70,*((uint32_t *)igi_ptr((uintptr_t)((group + 0x100)))),
                                *((uint32_t *)igi_ptr((uintptr_t)((group + 0x144)))));
    dynamic = GunPickup_New(dynamic);
    *out = dynamic;
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0xfc)))) = 1;
    return;
  }
  *out = 0;
  return;

}
