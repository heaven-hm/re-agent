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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Init(void)
{
  uint32_t renderMode;
  uint16_t extraOutVar;

  renderMode = TaskType_New(string_PolyListDynCubeObj_00543c84,0xb8,globalData_0054875c,0,0);
  globalData_00543c64 = (uint16_t)renderMode;
  TaskType_SetHandler(renderMode,4,PolyList_Render);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00543c64) & 0xFFFFULL))),2,PolyList_Delete);
  globalData_00c311bc = Primitive_Register((const char *)(uintptr_t)(string_PolyListDynCubeObjPrimitive_00543c68));
  renderMode = Direct3D_GetRenderMode();
  RenderMode_SetMethod(renderMode);
  globalData_0072057c = PtrList_Add((PtrList *)(uintptr_t)(globalData_00bcade8), (void *)(uintptr_t)(PolyList_SetStagesCB));
  globalData_007205a4 = PtrList_Add((PtrList *)(uintptr_t)(globalData_00bcad7c), (void *)(uintptr_t)(Task_Nothing));
  globalData_007205a8 = PtrList_Add((PtrList *)(uintptr_t)(globalData_00bcadac), (void *)(uintptr_t)(PolyList_SetLightsCB));
  globalData_007205a0 = PtrList_Add((PtrList *)(uintptr_t)(globalData_00bcadc4), (void *)(uintptr_t)(Task_Nothing));
  return;

}
