/*
 * Project I.G.I. (2000) - decompiled function 00495260
 *
 * Name      : Direct3D_RemoveRestoreCallback
 * Module    : d3d
 * Signature : uint32_t Direct3D_RemoveRestoreCallback(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_RemoveRestoreCallback(uint32_t param1)
{
  rt_native_method_enter(0x00495260u, "Direct3D_RemoveRestoreCallback", 1u, (uint64_t)(uint32_t)(param1));
  Direct3D_RemoveCallback(param1,&globalData_005ca120);
  return 0;
}
