/*
 * Project I.G.I. (2000) - decompiled function 004AD809
 *
 * Name      : Unresolved_004AD809
 * Module    : unknown
 * Signature : void * Unresolved_004AD809(int32_t parameter1,int32_t parameter2)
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

void * Unresolved_004AD809(int32_t parameter1,int32_t parameter2)
{
  void *_Dst;
  LPVOID pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;

  unsignedValue3 = parameter1 * parameter2;
  unsignedValue4 = unsignedValue3;
  if (unsignedValue3 < 0xffffffe1) {
    if (unsignedValue3 == 0) {
      unsignedValue4 = 1;
    }
    unsignedValue4 = unsignedValue4 + 0xf & 0xfffffff0;
  }
  do {
    if (unsignedValue4 < 0xffffffe1) {
      if (globalData_00c3242c == 3) {
        if ((unsignedValue3 <= globalData_00c321fc) &&
           (_Dst = (void *)Unresolved_004AB0E4(unsignedValue3), _Dst != (void *)0x0)) {
          unsignedValue4 = unsignedValue3;
          goto label_004ad8a2;
        }
      }
      else if (((globalData_00c3242c == 2) && (unsignedValue4 <= globalData_005466d4)) &&
              (_Dst = (void *)Unresolved_004AB891(unsignedValue4 >> 4), _Dst != (void *)0x0)) {
label_004ad8a2:
        Unresolved_004ACD10(_Dst,0,unsignedValue4);
        return _Dst;
      }
      pointerValue1 = HeapAlloc(globalData_00c32428,8,unsignedValue4);
      if (pointerValue1 != (LPVOID)0x0) {
        return pointerValue1;
      }
    }
    if (globalData_00936250 == 0) {
      return (void *)0x0;
    }
    integerValue2 = Unresolved_004AD722(unsignedValue4);
    if (integerValue2 == 0) {
      return (void *)0x0;
    }
  } while( true );
}
