/*
 * Project I.G.I. (2000) - decompiled function 004AD809
 *
 * Name      : Unresolved_004AD809
 * Module    : unknown
 * Signature : void * Unresolved_004AD809(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void * Unresolved_004AD809(int32_t param1, int32_t param2)
{
  void * _Dst;
  LPVOID ptrVal1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;

  uintValue3 = param1 * param2;
  uintValue4 = uintValue3;
  if (uintValue3 < 0xffffffe1) {
    if (uintValue3 == 0) {
      uintValue4 = 1;
    }
    uintValue4 = uintValue4 + 0xf & 0xfffffff0;
  }
  do {
    if (uintValue4 < 0xffffffe1) {
      if (globalData_00c3242c == 3) {
        if ((uintValue3 <= globalData_00c321fc) &&
           (_Dst = (void *)(uintptr_t)(int64_t)(Unresolved_004AB0E4(uintValue3)), _Dst != (void *)0x0)) {
          uintValue4 = uintValue3;
          goto label_004ad8a2;
        }
      }
      else if (((globalData_00c3242c == 2) && (uintValue4 <= globalData_005466d4)) &&
              (_Dst = (void *)Unresolved_004AB891(uintValue4 >> 4), _Dst != (void *)0x0)) {
label_004ad8a2:
        Crt_MemorySet(_Dst,0,uintValue4);
        return _Dst;
      }
      ptrVal1 = HeapAlloc(globalData_00c32428,8,uintValue4);
      if (ptrVal1 != (LPVOID)0x0) {
        return ptrVal1;
      }
    }
    if (globalData_00936250 == 0) {
      return (void *)0x0;
    }
    intValue2 = Unresolved_004AD722(uintValue4);
    if (intValue2 == 0) {
      return (void *)0x0;
    }
  } while( true );
}
