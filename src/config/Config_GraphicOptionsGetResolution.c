/*
 * Project I.G.I. (2000) - decompiled function 004045B0
 *
 * Name      : Config_GraphicOptionsGetResolution
 * Module    : config
 * Signature : ScriptValue * Config_GraphicOptionsGetResolution(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * Config_GraphicOptionsGetResolution(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t args = (int32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t argInt;
  int32_t * ptrVal2;
  int32_t graphicOptions;
  int32_t graphicOptions2;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  int32_t intValue13;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  ptrVal2 = (int32_t *)Config_GetGraphicOptions();
  intValue7 = *ptrVal2;
  graphicOptions = Config_GetGraphicOptions();
  graphicOptions = *(int32_t *)(graphicOptions + 4);
  graphicOptions2 = Config_GetGraphicOptions();
  uintPtr11 = (uint32_t *)0x0;
  intValue13 = 0x7fffffff;
  uintPtr12 = (uint32_t *)(&globalData_00567d98 + argInt * 0x404);
  args = (&globalData_00568098)[argInt * 0x101];
  if (0 < args) {
    do {
      uintValue5 = uintPtr12[1] - graphicOptions;
      uintValue8 = (int32_t)uintValue5 >> 0x1f;
      uintValue9 = (int32_t)(*uintPtr12 - intValue7) >> 0x1f;
      uintValue6 = uintPtr12[2] - *(int32_t *)(graphicOptions2 + 8);
      uintValue10 = (int32_t)uintValue6 >> 0x1f;
      argInt = ((uintValue5 ^ uintValue8) - uintValue8) * ((*uintPtr12 - intValue7 ^ uintValue9) - uintValue9) +
              ((uintValue6 ^ uintValue10) - uintValue10) * 0x1000000;
      if (argInt < intValue13) {
        uintPtr11 = uintPtr12;
        intValue13 = argInt;
      }
      uintPtr12 = uintPtr12 + 3;
      args = args + -1;
    } while (args != 0);
  }
  stackUintPtr_8 = &globalData_00567c74;
  stackBytes_18[0] = (uintPtr11[2] << 0xd | *uintPtr11) << 0xd | uintPtr11[1];
  stackDouble_10 = (double)(int32_t)stackBytes_18[0];
  uintPtr12 = stackBytes_18;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *out = *uintPtr12;
    uintPtr12 = uintPtr12 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
