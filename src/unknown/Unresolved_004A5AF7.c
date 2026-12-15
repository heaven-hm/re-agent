/*
 * Project I.G.I. (2000) - decompiled function 004A5AF7
 *
 * Name      : Unresolved_004A5AF7
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5AF7(UINT arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5AF7(UINT arg1, int32_t arg2, int32_t arg3)
{
  HANDLE hProcess;
  uint32_t * uPtr1;
  UINT uExitCode;

  if (globalData_009360ac == 1) {
    uExitCode = arg1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _globalData_009360a8 = 1;
  globalData_009360a4 = (uint8_t)arg3;
  if (arg2 == 0) {
    if ((globalData_00c32550 != (uint32_t *)0x0) &&
       (uPtr1 = (uint32_t *)(globalData_00c3254c - 4), globalData_00c32550 <= uPtr1)) {
      do {
        if ((CodePointer *)*uPtr1 != (CodePointer *)0x0) {
          (*(CodePointer *)*uPtr1)();
        }
        uPtr1 = uPtr1 + -1;
      } while (globalData_00c32550 <= uPtr1);
    }
    Unresolved_004A5B90(&globalData_00536018,&globalData_00536020);
  }
  Unresolved_004A5B90(&globalData_00536024,&globalData_00536028);
  if (arg3 == 0) {
    globalData_009360ac = 1;
                    // WARNING: Subroutine does not return
    ExitProcess(arg1);
  }
  return;
}
