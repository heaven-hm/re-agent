/*
 * Project I.G.I. (2000) - decompiled function 00478540
 *
 * Name      : Gun_CreateHandler
 * Module    : weapon
 * Signature : uint32_t Gun_CreateHandler(int32_t group)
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

uint32_t Gun_CreateHandler(int32_t group)
{
  uint32_t listeners;

  listeners = Camera_GetListeners(group);
  QTaskList_Add(listeners);
  listeners = Game_GetWorld(group,0);
  RigidDynCubeObj_Init(listeners);
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xf1)))) = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x100)))) = 0;
  *((uint16_t *)igi_ptr((uintptr_t)((group + 0x124)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x104)))) = 0;
  Gun_Reset(group);
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0xfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x144)))) = 0xfffffffe;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x138)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x194)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 400)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x128)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 300)))) = 0;
  listeners = Level_GetDynamic(group,*((uint32_t *)igi_ptr((uintptr_t)((group + 0x14)))));
  listeners = GunShot_New(listeners);
  listeners = TaskRef_Add(listeners);
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x130)))) = listeners;
  listeners = MagicObjContainer_New(0,group);
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0xe8)))) = listeners;
  return 0;
}
