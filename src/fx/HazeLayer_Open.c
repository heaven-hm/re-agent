/*
 * Project I.G.I. (2000) - decompiled function 004DA1D0
 *
 * Name      : HazeLayer_Open
 * Module    : fx
 * Signature : void HazeLayer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void HazeLayer_Open(void)
{
  rt_native_method_enter(0x004DA1D0u, "HazeLayer_Open", 0u);
  uint32_t type;

  /* Retail reads the parent type with mov ax, word ptr [0x548638], registers the
     type (TaskType_New's fourth argument is the explicit 0 push) and installs four
     handler slots. The decompiled body built each slot's type argument from an
     uninitialised host local << 16 OR global&0xffff; retail loads the 16-bit type
     from 0x00A5E304. */
  type = TaskType_New(string_Hazinglayers_0054866c,0x90,globalData_00548638,0, 0);
  globalData_00a5e304 = (uint16_t)type;
  TaskType_SetHandler(type,0x11,(uint32_t)igi_guest_function("HazeLayer_Push"));
  TaskType_SetHandler(globalData_00a5e304,0x12,(uint32_t)igi_guest_function("HazeLayer_Pop"));
  TaskType_SetHandler(globalData_00a5e304,4,(uint32_t)igi_guest_function("HazeLayer_Enter"));
  TaskType_SetHandler(globalData_00a5e304,5,(uint32_t)igi_guest_function("HazeLayer_Leave"));
  return;

}
