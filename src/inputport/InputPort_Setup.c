/*
 * Project I.G.I. (2000) - decompiled function 004ED5E0
 *
 * Name      : InputPort_Setup
 * Module    : inputport
 * Signature : uint32_t InputPort_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

uint32_t InputPort_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
{
  arg1 = arg1 * 0xb0;
  *(uint32_t *)(&globalData_00bc20a4 + arg1) = arg2;
  *(uint32_t *)(&globalData_00bc20a8 + arg1) = arg3;
  *(uint32_t *)(&globalData_00bc20ac + arg1) = arg4;
  *(uint32_t *)(&globalData_00bc20b0 + arg1) = 0;
  *(uint32_t *)(&globalData_00bc20b4 + arg1) = 0;
  *(uint32_t *)(&globalData_00bc20b8 + arg1) = 0;
  *(uint32_t *)(&globalData_00bc20c0 + arg1) = arg5;
  *(uint32_t *)(&globalData_00bc20c4 + arg1) = arg5;
  *(uint32_t *)(&globalData_00bc20c8 + arg1) = arg11;
  *(uint32_t *)(&globalData_00bc20cc + arg1) = arg14;
  *(uint32_t *)(&globalData_00bc20d0 + arg1) = arg6;
  *(uint32_t *)(&globalData_00bc20d4 + arg1) = arg9;
  *(uint32_t *)(&globalData_00bc20d8 + arg1) = arg12;
  *(uint32_t *)(&globalData_00bc20dc + arg1) = arg15;
  *(uint32_t *)(&globalData_00bc20e0 + arg1) = arg7;
  *(uint32_t *)(&globalData_00bc20e4 + arg1) = arg10;
  *(uint32_t *)(&globalData_00bc20e8 + arg1) = arg13;
  *(uint32_t *)(&globalData_00bc20ec + arg1) = arg16;
  Controller_Setup(&globalData_00bc20f0 + arg1,InputPort_InputHandler);
  return;
}
