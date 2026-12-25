/*
 * Project I.G.I. (2000) - decompiled function 00530220
 *
 * Name      : CamTask_Init
 * Module    : camera
 * Signature : void CamTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void CamTask_Init(void)
{
  rt_native_method_enter(0x00530220u, "CamTask_Init", 0u);
  uint32_t rootType;

  rootType = Task_GetRootType();
  globalData_0054f768 = TaskType_New(string_CamTask_0054f76c,0x88,rootType, 0, 0);
  return;

}
