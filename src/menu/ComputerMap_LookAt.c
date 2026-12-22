/*
 * Project I.G.I. (2000) - decompiled function 00469D00
 *
 * Name      : ComputerMap_LookAt
 * Module    : menu
 * Signature : void ComputerMap_LookAt(ComputerMap * computerMap, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_LookAt(ComputerMap * computerMap, const Vec3d * vec3D)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(computerMap));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  _globalData_005bdd78 = (double)(*(float *)(map + 0x4c) * -921600.0 + (float)*param);
  _globalData_005bdd80 = (double)(*(float *)(map + 0x58) * -921600.0 + (float)param[1]);
  _globalData_005bdd88 = (double)(*(float *)(map + 100) * -921600.0 + (float)param[2]);
  return;

}
