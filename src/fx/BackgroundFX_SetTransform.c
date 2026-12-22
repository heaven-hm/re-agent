/*
 * Project I.G.I. (2000) - decompiled function 004192E0
 *
 * Name      : BackgroundFX_SetTransform
 * Module    : fx
 * Signature : void BackgroundFX_SetTransform(BgTransform * bgTransform, float floatValue, float floatValue3, float floatValue4, float floatValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_SetTransform(BgTransform * bgTransform, float floatValue, float floatValue3, float floatValue4, float floatValue5)
{
  float * task = (float *)igi_ptr((uintptr_t)(bgTransform));
  double angle = (double)(floatValue);
  double scale = (double)(floatValue3);
  double texture = (double)(floatValue4);
  double typeValue = (double)(floatValue5);
  long double floatValue1;
  long double floatValue2;

  floatValue1 = (long double)fcos((long double)angle);
  task[4] = texture;
  task[5] = typeValue;
  task[6] = scale;
  *task = (float)(floatValue1 * (long double)scale);
  floatValue2 = (long double)fsin((long double)angle);
  task[1] = (float)(floatValue2 * (long double)scale);
  task[2] = (float)(-floatValue2 * (long double)scale);
  task[3] = (float)(floatValue1 * (long double)scale);
  return;

}
