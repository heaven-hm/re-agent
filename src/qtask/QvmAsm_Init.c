/*
 * Project I.G.I. (2000) - decompiled function 004BBC80
 *
 * Name      : QvmAsm_Init
 * Module    : qtask
 * Signature : uint32_t QvmAsm_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_Init(void)
{
  globalData_00a43ed8 = 0;
  _globalData_00a43ecc = 0;
  globalData_00a43ed4 = 0;
  globalData_00a43ec0 = 0;
  _globalData_00a43ec4 = 0;
  globalData_00a43ec8 = 0;
  QvmAsm_RegisterOps();
  return 0;
}
