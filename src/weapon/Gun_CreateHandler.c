/*
 * Project I.G.I. (2000) - decompiled function 00478540
 *
 * Name      : Gun_CreateHandler
 * Module    : weapon
 * Signature : uint32_t Gun_CreateHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_CreateHandler(int32_t arg1)
{
  uint32_t uVal1;

  uVal1 = Camera_GetListeners(arg1);
  QTaskList_Add(uVal1);
  uVal1 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal1);
  *(uint8_t *)(arg1 + 0xf1) = 1;
  *(uint32_t *)(arg1 + 0x100) = 0;
  *(uint16_t *)(arg1 + 0x124) = 0;
  *(uint8_t *)(arg1 + 0x104) = 0;
  Gun_Reset(arg1);
  *(uint8_t *)(arg1 + 0xfc) = 0;
  *(uint32_t *)(arg1 + 0x144) = 0xfffffffe;
  *(uint32_t *)(arg1 + 0x138) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x194) = 0;
  *(uint32_t *)(arg1 + 400) = 0;
  *(uint32_t *)(arg1 + 0x128) = 0;
  *(uint32_t *)(arg1 + 300) = 0;
  uVal1 = Level_GetDynamic(arg1,*(uint32_t *)(arg1 + 0x14));
  uVal1 = GunShot_New(uVal1);
  uVal1 = TaskRef_Add(uVal1);
  *(uint32_t *)(arg1 + 0x130) = uVal1;
  uVal1 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal1;
  return;
}
