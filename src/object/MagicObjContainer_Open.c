/*
 * Project I.G.I. (2000) - decompiled function 004E0840
 *
 * Name      : MagicObjContainer_Open
 * Module    : object
 * Signature : void MagicObjContainer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObjContainer_Open(void)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_MagicObjContainer_005486f0,0x24,unsignedValue1);
  globalData_00a5e364 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,SubLevel_Run);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(Sound_ProcessShadow);
  QTask_RemoveEventCallback(globalData_00a5e364,unsignedValue1);
  return;
}
