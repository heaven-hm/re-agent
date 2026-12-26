/*
 * Project I.G.I. (2000) - decompiled function 005033F0
 *
 * Name      : EditorRigidObj_Open
 * Module    : misc
 * Signature : void EditorRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void EditorRigidObj_Open(void)
{
  rt_native_method_enter(0x005033F0u, "EditorRigidObj_Open", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores the
     16-bit type at 0x54E634, registers slots 4, 9, 0xA, 0xB, 7 and 8 and the near-clip and
     both world events with a null handler, reading the near-clip event through
     QCube_GetNearClipEvent and the two world events through World_GetEvent1 and
     World_GetEvent0. The decompiled body built the slot types from uninitialised host
     locals; the body now passes the 16-bit type global. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_EditorRigidObj_0054e638,0x20,rootType,0,0);
  globalData_0054e634 = (uint16_t)rootType;
  TaskType_SetHandler(globalData_0054e634,4,0);
  TaskType_SetHandler(globalData_0054e634,9,0);
  TaskType_SetHandler(globalData_0054e634,0xa,0);
  TaskType_SetHandler(globalData_0054e634,0xb,0);
  TaskType_SetHandler(globalData_0054e634,QCube_GetNearClipEvent(),0);
  TaskType_SetHandler(globalData_0054e634,7,0);
  TaskType_SetHandler(globalData_0054e634,World_GetEvent1(),0);
  TaskType_SetHandler(globalData_0054e634,World_GetEvent0(),0);
  TaskType_SetHandler(globalData_0054e634,8,0);
  return;
}
