/*
 * Project I.G.I. (2000) - decompiled function 00531FA0
 *
 * Name      : TransparencyList_Init
 * Module    : transparencylist
 * Signature : void TransparencyList_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Init(void)
{
  rt_native_method_enter(0x00531FA0u, "TransparencyList_Init", 0u);
  uint32_t renderMode;

  /* Retail builds the task type from the parent type global at 0x54875C with pool_count 0
     and stores the 16-bit type at 0x54F884, registers slot 4 with TransparencyList_Render
     and slot 2 with TransparencyList_Delete. It then registers the "TransparencyList" and
     "TransparencyListStart" primitives into 0xC28F90 / 0xC28F94, installs
     TransparencyList_Start as the handler of the second primitive, and installs the first
     primitive as method 0 of the Direct3D render mode with TransparencyList_Draw. The
     decompiled body built the slot types from uninitialised host locals, passed one argument
     to RenderMode_SetMethod where retail pushes three, and passed bare callbacks; the body
     now passes the 16-bit type global, the three RenderMode_SetMethod arguments and
     igi_guest_function callbacks. */
  renderMode = TaskType_New(string_TransparencyList_0054f8c4,0x80,globalData_0054875c,0,0);
  globalData_0054f884 = (uint16_t)renderMode;
  TaskType_SetHandler(renderMode,4,(uint32_t)igi_guest_function("TransparencyList_Render"));
  TaskType_SetHandler2(globalData_0054f884,2,(uint32_t)igi_guest_function("TransparencyList_Delete"));
  globalData_00c28f90 = Primitive_Register((const char *)igi_ptr((uintptr_t)(string_TransparencyListPrimitive_0054f8a8)));
  globalData_00c28f94 = Primitive_Register((const char *)igi_ptr((uintptr_t)(string_TransparencyListStartPrimitive_0054f888)));
  Primitive_SetHandler((int)(globalData_00c28f94),(void *)igi_ptr((uintptr_t)igi_guest_function("TransparencyList_Start")));
  RenderMode_SetMethod(Direct3D_GetRenderMode(),globalData_00c28f90,(uint32_t)igi_guest_function("TransparencyList_Draw"));
  return;
}
