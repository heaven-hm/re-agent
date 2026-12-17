/*
 * Project I.G.I. (2000) - decompiled function 004D0C50
 *
 * Name      : Mesh3D_Shutdown
 * Module    : render
 * Signature : void Mesh3D_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_Shutdown(void)
{
  rt_native_method_enter(0x004D0C50u, "Mesh3D_Shutdown", 0u);
  RenderMode_DeleteMethod((int)(globalData_00b817a0));
  RenderMode_DeleteMethod((int)(globalData_00b8170c));
  RenderMode_DeleteMethod((int)(globalData_00b46d14));
  RenderMode_DeleteMethod((int)(globalData_00b81880));
  RenderMode_DeleteMethod((int)(globalData_00b46ce0));
  RenderMode_DeleteMethod((int)(globalData_00b818dc));
  RenderMode_DeleteMethod((int)(globalData_00a4ee78));
  TaskEvent_Free2(globalData_0054836c);
  TaskEvent_Free(globalData_00548367);
  TaskEvent_Free(globalData_00548366);
  TaskEvent_Free(globalData_00548365);
  TaskEvent_Free(globalData_00548364);
  TaskEvent_Free(globalData_00548368);
  return;

}
