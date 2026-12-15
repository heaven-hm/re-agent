/*
 * Project I.G.I. (2000) - decompiled function 00531FA0
 *
 * Name      : TransparencyList_Init
 * Module    : transparencylist
 * Signature : void TransparencyList_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = TaskType_Register(string_TransparencyList_0054f8c4,0x80,globalData_0054875c,0,0);
  globalData_0054f884 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,4,TransparencyList_Render);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f884) & 0xFFFFULL))),2,TransparencyList_LoadParameters);
  globalData_00c28f90 = Primitive_Register(string_TransparencyListPrimitive_0054f8a8);
  globalData_00c28f94 = Primitive_Register(string_TransparencyListStartPrimitive_0054f888);
  Primitive_SetHandler(globalData_00c28f94,TransparencyList_Start);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00c28f90,TransparencyList_Setup);
  RenderMode_SetMethod(unsignedValue1);
  return;
}
