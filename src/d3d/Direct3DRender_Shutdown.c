/*
 * Project I.G.I. (2000) - decompiled function 004A0110
 *
 * Name      : Direct3DRender_Shutdown
 * Module    : d3d
 * Signature : void Direct3DRender_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_Shutdown(void)
{
  rt_native_method_enter(0x004A0110u, "Direct3DRender_Shutdown", 0u);
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcad7c)))), (int)(globalData_007205b8));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadac)))), (int)(globalData_00723508));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadac)))), (int)(globalData_007205bc));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcade8)))), (int)(globalData_00723504));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadac)))), (int)(globalData_007addd4));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcade8)))), (int)(globalData_007205b0));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcad7c)))), (int)(globalData_007ac09c));
  PtrList_Clear(((PtrList *)igi_ptr((uintptr_t)((globalData_00bcadac)))), (int)(globalData_007234b8));
  return;

}
