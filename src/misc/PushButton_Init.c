/*
 * Project I.G.I. (2000) - decompiled function 0052CA70
 *
 * Name      : PushButton_Init
 * Module    : misc
 * Signature : void PushButton_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PushButton_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = MenuItem_GetType(0,0);
  globalData_0054f718 = TaskType_Register(string_PushButton_0054dee8,0x7c,unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(RenderLight_Invoke18);
  QTask_TriggerEvent(globalData_0054f718,unsignedValue1);
  unsignedValue1 = EditRigidObjAttachedToBone_Action(PushButton_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f718) & 0xFFFFULL))),unsignedValue1);
  return;
}
