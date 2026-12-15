/*
 * Project I.G.I. (2000) - decompiled function 0047E700
 *
 * Name      : FlashBang_Init
 * Module    : flashbang
 * Signature : void FlashBang_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  globalData_00540914 = QTask_UnableToAllocateEven(0);
  unsignedValue1 = Task_GetRootType(4,0);
  unsignedValue1 = TaskType_Register(string_FlashBang_00540924,0x48,unsignedValue1);
  globalData_005c1144 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,FlashBang_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1144) & 0xFFFFULL))),1,FlashBang_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1144) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  globalData_005c1148 = Game_AddTexture(string_burn1_tex_00540918);
  globalData_005c114c = Game_AddSprite(string_smoke1_spr_0053c13c);
  return;
}
