/*
 * Project I.G.I. (2000) - decompiled function 004E7C50
 *
 * Name      : CameraControl_Init
 * Module    : camera
 * Signature : uint32_t CameraControl_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t CameraControl_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_CameraControlTask_0054d978,0x2c,rootType);
  globalData_0054d974 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,CameraControl_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054d974) & 0xFFFFULL))),2,Task_Nothing);
  return 0;
}
