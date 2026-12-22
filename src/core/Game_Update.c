/*
 * Project I.G.I. (2000) - decompiled function 00401050
 *
 * Name      : Game_Update
 * Module    : core
 * Signature : void Game_Update(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_Update(void)
{
  CodePointer * charPtr1;
  int32_t get;
  uint32_t get2;

  get = Crt_SetJmp3(&globalData_0054f8e0,0);
  if (get == 0) {
    get = Flow_Get();
    charPtr1 = *(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(get + 0x1c) * 4);
    get2 = Flow_Get();
    (*charPtr1)(get2);
    return;
  }
  AppMain_SetRunning((char)(0));
  return;

}
