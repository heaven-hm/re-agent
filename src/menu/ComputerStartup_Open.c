/*
 * Project I.G.I. (2000) - decompiled function 004663D0
 *
 * Name      : ComputerStartup_Open
 * Module    : menu
 * Signature : void ComputerStartup_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Open(void)
{
  rt_native_method_enter(0x004663D0u, "ComputerStartup_Open", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores the
     16-bit type at 0x53F520, registers the draw event through Screen_GetDrawEvent with
     ComputerStartup_Draw, slot 1 with ComputerStartup_Run and slot 2 with
     ComputerStartup_Delete. It then creates the "ComputerStartup" render method into
     0x5BDC54 and installs it on the Direct3D render mode with ComputerStartup_Render, and
     registers the "ComputerStartup" primitive into 0x5BDC50 with ComputerStartup_SortDraw.
     The decompiled body built the slot types from uninitialised host locals, passed one
     argument to RenderMode_SetMethod where retail pushes three, and passed bare callbacks;
     the body now passes the 16-bit type global, the three RenderMode_SetMethod arguments and
     igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  globalData_0053f520 = (uint16_t)TaskType_New(string_ComputerStartup_0053f540,0x90,rootType,0,0);
  TaskType_SetHandler2(globalData_0053f520,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("ComputerStartup_Draw"));
  TaskType_SetHandler2(globalData_0053f520,1,(uint32_t)igi_guest_function("ComputerStartup_Run"));
  TaskType_SetHandler2(globalData_0053f520,2,(uint32_t)igi_guest_function("ComputerStartup_Delete"));
  globalData_005bdc54 = RenderMode_CreateMethod((const char *)igi_ptr((uintptr_t)(string_ComputerStartup_0053f540)));
  RenderMode_SetMethod(Direct3D_GetRenderMode(),globalData_005bdc54,(uint32_t)igi_guest_function("ComputerStartup_Render"));
  globalData_005bdc50 = Primitive_Register((const char *)igi_ptr((uintptr_t)(string_ComputerStartup_0053f540)));
  Primitive_SetHandler((int)(globalData_005bdc50),(void *)igi_ptr((uintptr_t)igi_guest_function("ComputerStartup_SortDraw")));
  return;
}
