/*
 * Project I.G.I. (2000) - decompiled function 004D0A50
 *
 * Name      : Mesh3D_GetWorldVertex
 * Module    : render
 * Signature : void Mesh3D_GetWorldVertex(double *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Mesh3D_GetWorldVertex(double *parameter1,int32_t parameter2,int32_t parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float *floatPointer10;

  if (*(int32_t **)(parameter2 + 0x6c) != (int32_t *)0x0) {
    floatPointer10 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(parameter2 + 0x6c) + 0xc) + 0xc) + 0x88)
                       + parameter3 * 0x10);
    floatValue7 = *floatPointer10 * *(float *)(parameter2 + 0x98);
    floatValue9 = floatPointer10[1] * *(float *)(parameter2 + 0x9c);
    floatValue8 = floatPointer10[2] * *(float *)(parameter2 + 0xa0);
    floatValue1 = *(float *)(parameter2 + 0x84);
    floatValue2 = *(float *)(parameter2 + 0x80);
    floatValue3 = *(float *)(parameter2 + 0x7c);
    floatValue4 = *(float *)(parameter2 + 0x90);
    floatValue5 = *(float *)(parameter2 + 0x8c);
    floatValue6 = *(float *)(parameter2 + 0x88);
    *parameter1 = (double)(floatValue7 * *(float *)(parameter2 + 0x70) +
                       floatValue9 * *(float *)(parameter2 + 0x74) + floatValue8 * *(float *)(parameter2 + 0x78));
    parameter1[1] = (double)(floatValue7 * floatValue3 + floatValue9 * floatValue2 + floatValue8 * floatValue1);
    parameter1[2] = (double)(floatValue7 * floatValue6 + floatValue9 * floatValue5 + floatValue8 * floatValue4);
  }
  return;
}
