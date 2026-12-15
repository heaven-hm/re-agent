/*
 * Project I.G.I. (2000) - decompiled function 004BD430
 *
 * Name      : Qvm_Init
 * Module    : qtask
 * Signature : void Qvm_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_Init(void)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  do {
    integerValue1 = 0;
    do {
      Qvm_SetHandler(integerValue1,integerValue2,Qvm_ProcessInstructionnotim);
      integerValue1 = integerValue1 + 1;
    } while (integerValue1 < 0x31);
    integerValue2 = integerValue2 + 1;
  } while (integerValue2 < 4);
  integerValue2 = 0;
  do {
    Qvm_SetHandler(integerValue2,0,Qvm_OpIllegal);
    Qvm_SetHandler(integerValue2,1,Qvm_ProcessPUSH);
    integerValue2 = integerValue2 + 1;
  } while (integerValue2 < 0x31);
  Qvm_SetHandler(0,0,Qvm_OpBrk);
  Qvm_SetHandler(1,0,Qvm_OpNop);
  Qvm_SetHandler(3,0,Sys_InternalError);
  Qvm_SetHandler(4,0,Qvm_OpPushW);
  Qvm_SetHandler(2,0,Qvm_OpPush);
  Qvm_SetHandler(5,0,Qvm_OpPushF);
  Qvm_SetHandler(6,0,Qvm_OpPush);
  Qvm_SetHandler(7,0,Sys_UnhandledOpcode);
  Qvm_SetHandler(0xb,0,Sys_UnhandledOpcode);
  Qvm_SetHandler(0xf,0,Qvm_OpPush0);
  Qvm_SetHandler(0x10,0,Qvm_OpPush1);
  Qvm_SetHandler(0x11,0,Qvm_OpPushM);
  Qvm_SetHandler(0x13,0,Qvm_OpIllegal);
  Qvm_SetHandler(0x17,0,Qvm_OpIllegal);
  Qvm_SetHandler(0x18,0,Qvm_OpCall);
  Qvm_SetHandler(0x19,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1a,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1b,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1c,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1d,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1e,0,Qvm_Invoke5);
  Qvm_SetHandler(0x1f,0,Qvm_Invoke5);
  Qvm_SetHandler(0x20,0,Qvm_Invoke5);
  Qvm_SetHandler(0x21,0,Qvm_Invoke5);
  Qvm_SetHandler(0x22,0,Qvm_Invoke5);
  Qvm_SetHandler(0x23,0,Qvm_Invoke5);
  Qvm_SetHandler(0x24,0,Qvm_Invoke5);
  Qvm_SetHandler(0x25,0,Qvm_Invoke5);
  Qvm_SetHandler(0x26,0,Qvm_Invoke5);
  Qvm_SetHandler(0x27,0,Qvm_Invoke5);
  Qvm_SetHandler(0x28,0,Qvm_Invoke5);
  Qvm_SetHandler(0x29,0,Qvm_Invoke5);
  Qvm_SetHandler(0x2b,0,Qvm_Invoke29);
  Qvm_SetHandler(0x2c,0,Qvm_Invoke29);
  Qvm_SetHandler(0x2d,0,Qvm_Invoke29);
  Qvm_SetHandler(0x2e,0,Qvm_Invoke29);
  Qvm_SetHandler(0x2a,0,Qvm_OpAssign);
  Qvm_SetHandler(0x12,0,Qvm_OpPop);
  Qvm_SetHandler(0x14,0,Qvm_Invoke28);
  Qvm_SetHandler(0x16,0,Qvm_Invoke28);
  Qvm_SetHandler(0x15,0,Qvm_Invoke28);
  Qvm_SetHandler(0x2f,0,Qvm_OpBlk);
  Qvm_SetHandler(0xc,0,Qvm_OpPushIndexed);
  Qvm_SetHandler(0xd,0,Qvm_OpPushIndexed);
  Qvm_SetHandler(0xe,0,Qvm_OpPushIndexed);
  Qvm_SetHandler(8,0,Qvm_OpPushIndexed);
  Qvm_SetHandler(9,0,Qvm_OpPushIndexed);
  Qvm_SetHandler(10,0,Qvm_OpPushIndexed);
  _globalData_00a442f8 = 0;
  _globalData_00a442ec = 0;
  _globalData_00a44300 = 0;
  _globalData_00a442fc = 0;
  _globalData_00a44308 = 0;
  _globalData_00a442f4 = 0;
  return;
}
