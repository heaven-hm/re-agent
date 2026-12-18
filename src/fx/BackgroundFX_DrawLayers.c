/*
 * Project I.G.I. (2000) - decompiled function 00419860
 *
 * Name      : BackgroundFX_DrawLayers
 * Module    : fx
 * Signature : void BackgroundFX_DrawLayers(BackgroundFX * backgroundFX, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawLayers(BackgroundFX * backgroundFX, float floatValue)
{
  uint32_t effect = (uint32_t)igi_guest_addr((const void *)(backgroundFX));
  double time = (double)(floatValue);
  long double floatValue1;
  uint8_t localVar_1c [28];

  floatValue1 = (long double)fcos((long double)time * (long double)0.005);
  BackgroundFX_SetTransform
            ((BgTransform *)(uintptr_t)(localVar_1c), (float)(time * 0.002), (float)((float)(floatValue1 * (long double)0.25 + (long double)1.25)), (float)(0x43480000), (float)(0x43960000));
  BackgroundFX_DrawShape((BgShape *)(uintptr_t)(&globalData_00539be8), (BgTransform *)(uintptr_t)(localVar_1c));
  floatValue1 = (long double)fcos((long double)time * (long double)0.0025);
  BackgroundFX_SetTransform
            ((BgTransform *)(uintptr_t)(localVar_1c), (float)(time * -0.0014285714), (float)((float)(floatValue1 * (long double)0.15 + (long double)1.15)), (float)(0x43c80000), (float)(0x437a0000));
  BackgroundFX_DrawShape((BgShape *)(uintptr_t)(&globalPointer_globalData_00539bf8), (BgTransform *)(uintptr_t)(localVar_1c));
  floatValue1 = (long double)fsin((long double)time * (long double)0.0033333334);
  BackgroundFX_SetTransform
            ((BgTransform *)(uintptr_t)(localVar_1c), (float)(time * 0.0011111111), (float)((float)(floatValue1 + (long double)2.0)), (float)(0x43160000), (float)(0x437a0000));
  BackgroundFX_DrawShape((BgShape *)(uintptr_t)(&globalPointer_globalData_00539c08), (BgTransform *)(uintptr_t)(localVar_1c));
  return;

}
