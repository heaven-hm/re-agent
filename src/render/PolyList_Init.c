/*
 * Project I.G.I. (2000) - decompiled function 0049A520
 *
 * Name      : PolyList_Init
 * Module    : render
 * Signature : void PolyList_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = TaskType_Register(string_PolyListDynCubeObj_00543c84,0xb8,globalData_0054875c,0,0);
  globalData_00543c64 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,4,PolyListDynCubeObj_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00543c64) & 0xFFFFULL))),2,PolyListDynCubeObj_Setup);
  globalData_00c311bc = Primitive_Register(string_PolyListDynCubeObjPrimitive_00543c68);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_00c311bc,PolyListDynCubeObj_Process);
  RenderMode_SetMethod(unsignedValue1);
  globalData_0072057c = PtrList_Add(globalData_00bcade8,PolyList_SetStagesCB);
  globalData_007205a4 = PtrList_Add(globalData_00bcad7c,AIGraph_LoadParameters);
  globalData_007205a8 = PtrList_Add(globalData_00bcadac,PolyListDynCubeObj_OnEvent);
  globalData_007205a0 = PtrList_Add(globalData_00bcadc4,AIGraph_LoadParameters);
  return;
}
