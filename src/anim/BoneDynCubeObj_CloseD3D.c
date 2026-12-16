/*
 * Project I.G.I. (2000) - decompiled function 005127D0
 *
 * Name      : BoneDynCubeObj_CloseD3D
 * Module    : anim
 * Signature : void BoneDynCubeObj_CloseD3D(void)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_CloseD3D(void)
{
  TaskType_Free((uint16_t)(globalData_00548618));
  globalData_00548618 = 0x181;
  TaskEvent_Free(globalData_0054861a);
  globalData_0054861a = 0xff;
  return;

}
