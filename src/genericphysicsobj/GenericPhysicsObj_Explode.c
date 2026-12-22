/*
 * Project I.G.I. (2000) - decompiled function 0043E7A0
 *
 * Name      : GenericPhysicsObj_Explode
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Explode(PhysObj * physObj, HitMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_Explode(PhysObj * physObj, HitMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  float floatValue1;
  double * doublePtr2;
  float floatValue3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  float stackFloat_18;
  float stackFloat_14;
  uint64_t stackUint_10;
  uint64_t stackUint_8;

  doublePtr2 = *(double **)(message + 4);
  floatValue4 = (long double)*(double *)(object + 0x20) - (long double)*doublePtr2;
  floatValue5 = (long double)(*(double *)(object + 0x28) - doublePtr2[1]);
  floatValue6 = (long double)(*(double *)(object + 0x30) - doublePtr2[2]);
  stackFloat_18 = (float)(floatValue4 * (long double)*(float *)(object + 0x70) +
                     floatValue5 * (long double)*(float *)(object + 0x7c) +
                     floatValue6 * (long double)*(float *)(object + 0x88));
  stackFloat_14 = (float)(floatValue4 * (long double)*(float *)(object + 0x74) +
                     floatValue5 * (long double)*(float *)(object + 0x80) +
                     floatValue6 * (long double)*(float *)(object + 0x8c));
  floatValue1 = (float)(floatValue4 * (long double)*(float *)(object + 0x78) +
                 floatValue5 * (long double)*(float *)(object + 0x84) +
                 floatValue6 * (long double)*(float *)(object + 0x90));
  floatValue3 = (*(float *)(*(int32_t *)(object + 0x1b4) + 8) * 200.0) /
          SQRT(floatValue1 * floatValue1 + stackFloat_14 * stackFloat_14 + stackFloat_18 * stackFloat_18);
  stackFloat_18 = stackFloat_18 * floatValue3;
  stackFloat_14 = stackFloat_14 * floatValue3;
  stackUint_10 = (uint64_t)(uint32_t)(floatValue1 * floatValue3);
  stackUint_8 = 0;
  Body_AddForce((Body *)(uintptr_t)(object + 0xf0), (BodyForce *)(uintptr_t)(&stackFloat_18));
  return;

}
