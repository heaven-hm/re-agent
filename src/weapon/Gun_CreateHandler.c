/*
 * Project I.G.I. (2000) - decompiled function 00478540
 *
 * Name      : Gun_CreateHandler
 * Module    : weapon
 * Signature : void Gun_CreateHandler(Gun * g)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_CreateHandler(Gun * g)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  uint32_t listeners;

  listeners = Camera_GetListeners();
  QTaskList_Add(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((listeners)))))))), ((void *)igi_ptr((uintptr_t)(((void *)0)))));
  listeners = Game_GetWorld(group,0);
  RigidDynCubeObj_Init(listeners);
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xf1)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x100)))) = 0;
  *((uint16_t *)igi_ptr((uintptr_t)((group + 0x124)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x104)))) = 0;
  Gun_Reset(((Gun *)igi_ptr((uintptr_t)((group)))));
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x144)))) = 0xfffffffe;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x138)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x194)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 400)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x128)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 300)))) = 0;
  listeners = Level_GetDynamic(group,*((uint32_t *)igi_ptr((uintptr_t)((group + 0x14)))));
  listeners = GunShot_New(((void *)igi_ptr((uintptr_t)((((void *)igi_ptr((uintptr_t)((listeners)))))))), ((void *)igi_ptr((uintptr_t)(((void *)0)))), ((void *)igi_ptr((uintptr_t)(((void *)0)))));
  listeners = TaskRef_Add(((Task *)igi_ptr((uintptr_t)((listeners)))));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x130)))) = listeners;
  listeners = MagicObjContainer_New(((Task *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)((group)))));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0xe8)))) = listeners;
  return;

}
