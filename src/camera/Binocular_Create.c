/*
 * Project I.G.I. (2000) - decompiled function 00470760
 *
 * Name      : Binocular_Create
 * Module    : camera
 * Signature : uint32_t Binocular_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Binocular_Create(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;

  uVal1 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  Game_DataSymbolLoad(arg1 + 0x104,string_WEAPON_ID_BINOCULARS_00538e40);
  *(uint32_t *)(arg1 + 0x1b0) = 0;
  *(uint32_t *)(arg1 + 0x1b4) = 0;
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  *(uint32_t *)(arg1 + 0x1bc) = 0;
  uVal2 = BinocularOverlay_New(arg1);
  uVal2 = TaskRef_Add(uVal2);
  *(uint32_t *)(arg1 + 0x1c4) = 0;
  *(uint32_t *)(arg1 + 0x1c0) = uVal2;
  return;
}
