/*
 * Project I.G.I. (2000) - decompiled function 004D27F0
 *
 * Name      : QCube_RunTaskList
 * Module    : object
 * Signature : void QCube_RunTaskList(DynCubeObj * dynCubeObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_RunTaskList(DynCubeObj * dynCubeObj)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(dynCubeObj));
  CodePointer * charPtr1;
  uint32_t renderData;

  for (; task != 0; task = *(int32_t *)(task + 0x58)) {
    charPtr1 = *(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4);
    if (charPtr1 != (CodePointer *)0x0) {
      renderData = QObj_GetRenderData((QObj *)(uintptr_t)(task));
      (*charPtr1)(task,renderData);
    }
    charPtr1 = *(CodePointer **)(&globalData_00a988e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4);
    if (charPtr1 != (CodePointer *)0x0) {
      renderData = QObj_GetRenderData((QObj *)(uintptr_t)(task));
      (*charPtr1)(task,renderData);
    }
  }
  return;

}
