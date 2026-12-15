/*
 * Project I.G.I. (2000) - decompiled function 004ED5E0
 *
 * Name      : InputPort_Setup
 * Module    : inputport
 * Signature : void InputPort_Setup(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13,uint32_t parameter14,uint32_t parameter15,uint32_t parameter16 )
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

void InputPort_Setup(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13,uint32_t parameter14,uint32_t parameter15,uint32_t parameter16 )
{
  parameter1 = parameter1 * 0xb0;
  *(uint32_t *)(&globalData_00bc20a4 + parameter1) = parameter2;
  *(uint32_t *)(&globalData_00bc20a8 + parameter1) = parameter3;
  *(uint32_t *)(&globalData_00bc20ac + parameter1) = parameter4;
  *(uint32_t *)(&globalData_00bc20b0 + parameter1) = 0;
  *(uint32_t *)(&globalData_00bc20b4 + parameter1) = 0;
  *(uint32_t *)(&globalData_00bc20b8 + parameter1) = 0;
  *(uint32_t *)(&globalData_00bc20c0 + parameter1) = parameter5;
  *(uint32_t *)(&globalData_00bc20c4 + parameter1) = parameter5;
  *(uint32_t *)(&globalData_00bc20c8 + parameter1) = parameter11;
  *(uint32_t *)(&globalData_00bc20cc + parameter1) = parameter14;
  *(uint32_t *)(&globalData_00bc20d0 + parameter1) = parameter6;
  *(uint32_t *)(&globalData_00bc20d4 + parameter1) = parameter9;
  *(uint32_t *)(&globalData_00bc20d8 + parameter1) = parameter12;
  *(uint32_t *)(&globalData_00bc20dc + parameter1) = parameter15;
  *(uint32_t *)(&globalData_00bc20e0 + parameter1) = parameter7;
  *(uint32_t *)(&globalData_00bc20e4 + parameter1) = parameter10;
  *(uint32_t *)(&globalData_00bc20e8 + parameter1) = parameter13;
  *(uint32_t *)(&globalData_00bc20ec + parameter1) = parameter16;
  Controller_Setup(&globalData_00bc20f0 + parameter1,InputPort_InputHandler);
  return;
}
