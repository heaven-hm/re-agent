/*
 * Project I.G.I. (2000) - decompiled function 004D9810
 *
 * Name      : Camera_Open
 * Module    : camera
 * Signature : void Camera_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Camera_Open(void)
{
  rt_native_method_enter(0x004D9810u, "Camera_Open", 0u);
  globalData_00548644 = TaskEvent_Alloc(0);
  globalData_00a54690 = QTaskList_New((int)(0x100));
  return;

}
