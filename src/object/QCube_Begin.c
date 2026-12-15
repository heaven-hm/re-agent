/*
 * Project I.G.I. (2000) - decompiled function 004D2540
 *
 * Name      : QCube_Begin
 * Module    : object
 * Signature : uint32_t QCube_Begin(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_Begin(int32_t arg1)
{
  long double fVal1;
  long double extraOutST1;
  int32_t local_8;

  globalData_00b12c58 = globalData_00b16c98;
  _globalData_00b97df0 = 0xffffffff;
  _globalData_00a538dc = 0;
  _globalData_00a538e0 = 0;
  globalData_00b12c20 = 0;
  _globalData_00b12b40 = 0;
  _globalData_00b16ca0 = arg1;
  globalData_00b12bc0 = *(uint32_t *)(arg1 + 0xde0);
  globalData_00b12bc4 = *(uint32_t *)(arg1 + 0xde4);
  globalData_00b12bc8 = *(uint32_t *)(arg1 + 0xde8);
  _globalData_00b16c70 = (float)*(int32_t *)(arg1 + 0xde0);
  _globalData_00b16c74 = (float)*(int32_t *)(arg1 + 0xde4);
  _globalData_00b16c78 = (float)*(int32_t *)(arg1 + 0xde8);
  _globalData_00b12ba0 = (double)*(int32_t *)(arg1 + 0xde0);
  _globalData_00b12ba8 = (double)*(int32_t *)(arg1 + 0xde4);
  _globalData_00b12bb0 = (double)*(int32_t *)(arg1 + 0xde8);
  globalData_00a538d8 = 0;
  if (globalData_00bcab20 <= 1.0) {
    fVal1 = (long double)Unresolved_004A5760();
    local_8 = (int32_t)(int64_t)ROUND(extraOutST1 / fVal1);
    globalData_00b16c6c = local_8;
  }
  else {
    globalData_00b16c6c = globalData_0054844c;
  }
  if (globalData_00b16c6c < 0x46) {
    globalData_00b16c6c = 0x46;
  }
  QCube_Walk(arg1);
  return;
}
