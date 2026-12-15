/*
 * Project I.G.I. (2000) - decompiled function 00419860
 *
 * Name      : BackgroundFX_DrawLayers
 * Module    : fx
 * Signature : void BackgroundFX_DrawLayers(uint32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawLayers(uint32_t parameter1,float parameter2)
{
  long double floatValue1;
  uint8_t localValue_1c [28];

  floatValue1 = (long double)fcos((long double)parameter2 * (long double)0.005);
  BackgroundFX_SetTransform
            (localValue_1c,parameter2 * 0.002,(float)(floatValue1 * (long double)0.25 + (long double)1.25),0x43480000,
             0x43960000);
  BackgroundFX_DrawShape(&globalData_00539be8,localValue_1c);
  floatValue1 = (long double)fcos((long double)parameter2 * (long double)0.0025);
  BackgroundFX_SetTransform
            (localValue_1c,parameter2 * -0.0014285714,(float)(floatValue1 * (long double)0.15 + (long double)1.15),
             0x43c80000,0x437a0000);
  BackgroundFX_DrawShape(&globalPointer_globalData_00539bf8,localValue_1c);
  floatValue1 = (long double)fsin((long double)parameter2 * (long double)0.0033333334);
  BackgroundFX_SetTransform
            (localValue_1c,parameter2 * 0.0011111111,(float)(floatValue1 + (long double)2.0),0x43160000,0x437a0000);
  BackgroundFX_DrawShape(&globalPointer_globalData_00539c08,localValue_1c);
  return;
}
