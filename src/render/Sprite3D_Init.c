/*
 * Project I.G.I. (2000) - decompiled function 00531EF0
 *
 * Name      : Sprite3D_Init
 * Module    : render
 * Signature : void Sprite3D_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

#define US_SPRITE3D_PARENT_TYPE_ADDR 0x0054875Cu
#define US_SPRITE3D_TYPE_ADDR 0x00C28F98u
#define US_SPRITE3D_POOL_ADDR 0x00C28FA0u

void Sprite3D_Init(void)
{
  uint32_t type = TaskType_New(string_Sprite3D_0054f874, 0x88,
                              *(uint16_t *)igi_ptr((uintptr_t)US_SPRITE3D_PARENT_TYPE_ADDR), 0, 0);

  *(uint16_t *)igi_ptr((uintptr_t)US_SPRITE3D_TYPE_ADDR) = (uint16_t)type;
  TaskType_SetHandler(type, 4, (uint32_t)Sprite3D_Draw);
  Pool_Init((int32_t *)igi_ptr((uintptr_t)US_SPRITE3D_POOL_ADDR), 0x88, 100, 4);
}
