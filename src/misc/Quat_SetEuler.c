/*
 * Project I.G.I. (2000) - decompiled function 004B45A0
 *
 * Name      : Quat_SetEuler
 * Module    : misc
 * Signature : void Quat_SetEuler(Quat * quat2, float floatValue, float floatValue10, float floatValue11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SetEuler(Quat * quat2, float floatValue, float floatValue10, float floatValue11)
{
  float * quat = (float *)igi_ptr((uintptr_t)(quat2));
  double axisX = (double)(floatValue);
  double axisY = (double)(floatValue10);
  double axisZ = (double)(floatValue11);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  long double floatValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;

  floatValue5 = (long double)fsin((long double)axisX * (long double)0.5);
  quat[4] = 0.0;
  floatValue6 = (long double)fcos((long double)axisX * (long double)0.5);
  floatValue7 = (long double)fsin((long double)axisY * (long double)0.5);
  floatValue8 = (long double)fcos((long double)axisY * (long double)0.5);
  floatValue9 = (long double)fsin((long double)axisZ * (long double)0.5);
  floatValue1 = (float)floatValue9;
  floatValue9 = (long double)fcos((long double)axisZ * (long double)0.5);
  floatValue2 = (float)floatValue9;
  floatValue3 = (float)(floatValue8 * (long double)(float)floatValue5);
  floatValue4 = (float)((long double)(float)floatValue7 * floatValue6);
  floatValue5 = (long double)(float)floatValue7 * (long double)(float)floatValue5;
  *quat = floatValue3 * floatValue2 - floatValue4 * floatValue1;
  quat[1] = floatValue3 * floatValue1 + floatValue4 * floatValue2;
  quat[2] = (float)(floatValue8 * floatValue6 * (long double)floatValue1 - floatValue5 * (long double)floatValue2);
  quat[3] = (float)(floatValue5 * (long double)floatValue1 + floatValue8 * floatValue6 * (long double)floatValue2);
  return;

}
