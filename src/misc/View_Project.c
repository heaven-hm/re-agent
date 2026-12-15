/*
 * Project I.G.I. (2000) - decompiled function 00470EC0
 *
 * Name      : View_Project
 * Module    : misc
 * Signature : void View_Project(float *parameter1,float *parameter2,float *parameter3,double *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void View_Project(float *parameter1,float *parameter2,float *parameter3,double *parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;

  floatValue7 = (long double)*parameter4 - (long double)*(double *)(parameter1 + 10);
  floatValue8 = (long double)parameter4[1] - (long double)*(double *)(parameter1 + 0xc);
  floatValue9 = (long double)parameter4[2] - (long double)*(double *)(parameter1 + 0xe);
  floatValue1 = parameter1[2];
  floatValue2 = parameter1[1];
  floatValue3 = *parameter1;
  floatValue4 = parameter1[5];
  floatValue5 = parameter1[4];
  floatValue6 = parameter1[3];
  floatValue10 = floatValue7 * (long double)parameter1[6] + floatValue8 * (long double)parameter1[7] + floatValue9 * (long double)parameter1[8];
  *parameter3 = (float)floatValue10;
  if ((long double)0.0 < floatValue10) {
    *parameter2 = (float)((long double)parameter1[0x12] *
                       (long double)(float)(floatValue7 * (long double)floatValue3 +
                                       floatValue8 * (long double)floatValue2 + floatValue9 * (long double)floatValue1) *
                       ((long double)1.0 / floatValue10) + (long double)parameter1[0x14]);
    parameter2[1] = (float)((long double)parameter1[0x13] *
                         (long double)(float)(floatValue7 * (long double)floatValue6 +
                                         floatValue8 * (long double)floatValue5 + floatValue9 * (long double)floatValue4) *
                         ((long double)1.0 / floatValue10) + (long double)parameter1[0x15]);
    return;
  }
  return;
}
