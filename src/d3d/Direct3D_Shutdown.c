/*
 * Project I.G.I. (2000) - decompiled function 00495060
 *
 * Name      : Direct3D_Shutdown
 * Module    : d3d
 * Signature : void Direct3D_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_Shutdown(void)
{
  Direct3D_RemoveRestoreCallback(Direct3D_RestoreVertexBuffers);
  AppMain_RemoveWinProcCallback(Direct3D_WinProcCB);
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadc4)))), (int)(globalData_00bcacec));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadc4)))), (int)(globalData_00bcade0));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00bcade8)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00bcad7c)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00bcadac)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_00bcadc4)))));
  RenderMode_Delete((int)(globalData_005ca0e0));
  return;

}
