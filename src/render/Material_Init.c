/*
 * Project I.G.I. (2000) - decompiled function 00407D60
 *
 * Name      : Material_Init
 * Module    : render
 * Signature : uint32_t Material_Init(void)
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

uint32_t Material_Init(void)
{
  uint8_t * uintPtr1;

  uintPtr1 = &globalData_00569474;
  do {
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 0x268;
  } while ((int32_t)uintPtr1 < 0x56e174);
  globalData_00538518 = TaskEvent_Alloc(0);
  globalData_00538519 = TaskEvent_Alloc(0);
  globalData_0053851a = TaskEvent_Alloc(0);
  Script_RegisterFunction(string_SetActiveMaterial_00538544,GameMaterial_SetActive,0,0xffffffff);
  Script_RegisterFunction(string_DefineQMaterial_00538534,DefineQMaterial,0,0xffffffff);
  Script_RegisterFunction(string_DefineGameMaterial_00538520,DefineGameMaterial,0,0xffffffff);
  return 0;
}
