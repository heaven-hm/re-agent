/*
 * Project I.G.I. (2000) - decompiled function 00531EF0
 *
 * Name      : Sprite3D_Init
 * Module    : render
 * Signature : uint32_t Sprite3D_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite3D_Init(void)
{
  uint32_t uintValue1;

  uintValue1 = TaskType_New(string_Sprite3D_0054f874,0x88,globalData_0054875c,0,0);
  globalData_00c28f98 = (uint16_t)uintValue1;
  TaskType_SetHandler(uintValue1,4,Sprite3D_Draw);
  Pool_Init(&globalData_00c28fa0,0x88,100,4);
  return 0;
}
