/*
 * Project I.G.I. (2000) - decompiled function 00403CC0
 *
 * Name      : Config_VerifyContentControlPassword
 * Module    : config
 * Signature : ScriptValue * Config_VerifyContentControlPassword(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_VerifyContentControlPassword(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t * bytePtr4;
  uint32_t * uintPtr5;
  bool byteValue6;
  uint32_t stackBytes_38 [2];
  double stackDouble_30;
  uint8_t * stackUintPtr_28;
  uint8_t abStack_20 [32];

  Script_GetArgString(args,0,abStack_20,0x20);
  bytePtr4 = &globalData_00bc79c8;
  bytePtr2 = abStack_20;
  do {
    byteValue1 = *bytePtr2;
    byteValue6 = byteValue1 < *bytePtr4;
    if (byteValue1 != *bytePtr4) {
label_00403d0d:
      intValue3 = (1 - (uint32_t)byteValue6) - (uint32_t)(byteValue6 != 0);
      goto label_00403d12;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue6 = byteValue1 < bytePtr4[1];
    if (byteValue1 != bytePtr4[1]) goto label_00403d0d;
    bytePtr2 = bytePtr2 + 2;
    bytePtr4 = bytePtr4 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_00403d12:
  bytePtr4 = &globalData_00bc79c8;
  stackBytes_38[0] = (uint32_t)(intValue3 == 0);
  bytePtr2 = abStack_20;
  do {
    byteValue1 = *bytePtr2;
    byteValue6 = byteValue1 < *bytePtr4;
    if (byteValue1 != *bytePtr4) {
label_00403d4e:
      intValue3 = (1 - (uint32_t)byteValue6) - (uint32_t)(byteValue6 != 0);
      goto label_00403d53;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePtr2[1];
    byteValue6 = byteValue1 < bytePtr4[1];
    if (byteValue1 != bytePtr4[1]) goto label_00403d4e;
    bytePtr2 = bytePtr2 + 2;
    bytePtr4 = bytePtr4 + 2;
  } while (byteValue1 != 0);
  intValue3 = 0;
label_00403d53:
  stackUintPtr_28 = &globalData_00567c74;
  stackDouble_30 = (double)(intValue3 == 0);
  uintPtr5 = stackBytes_38;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *out = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
