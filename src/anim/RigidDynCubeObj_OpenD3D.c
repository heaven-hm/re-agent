/*
 * Project I.G.I. (2000) - decompiled function 004A1470
 *
 * Name      : RigidDynCubeObj_OpenD3D
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_OpenD3D(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_OpenD3D(void)
{
  uint32_t nearClipEvent;

  RigidDynCubeObj_Open();
  nearClipEvent = QCube_GetNearClipEvent(RigidDynCubeObj_NearZHandler);
  nearClipEvent = RigidDynCubeObj_GetType(nearClipEvent);
  TaskType_SetHandler(nearClipEvent);
  nearClipEvent = QObj_GetEvent(RigidDynCubeObj_GetSphereHandler);
  nearClipEvent = RigidDynCubeObj_GetType(nearClipEvent);
  TaskType_SetHandler(nearClipEvent);
  return 0;
}
