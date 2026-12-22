/*
 * Project I.G.I. (2000) - decompiled function 004FC620
 *
 * Name      : PhysicsObj_CheckContacts
 * Module    : physics
 * Signature : int PhysicsObj_CheckContacts(PhysObj * physObj, void * dataPtr, int intValue, void * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int PhysicsObj_CheckContacts(PhysObj * physObj, void * dataPtr, int intValue, void * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  uint32_t world = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t event = (uint32_t)(intValue);
  uint32_t message = (uint32_t)igi_guest_addr((const void *)(msg));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  float * floatPtr19;
  int32_t intValue20;
  double * doublePtr21;
  double * doublePtr22;
  int32_t * ptrVal23;
  uint32_t * uintPtr24;
  int32_t localVar_cd4;
  int32_t localVar_cd0;
  int32_t localVar_cc0 [22];
  uint32_t localVar_c68 [44];
  uint8_t localVar_bb8 [8];
  double localVar_bb0 [65];
  uint8_t localVar_9a8 [80];
  int32_t localVar_958 [597];

  localVar_cd4 = 0;
  localVar_cd0 = 0;
  uintPtr24 = localVar_c68;
  ptrVal23 = localVar_cc0;
  floatPtr19 = (float *)(object + 0x1d0);
  doublePtr21 = localVar_bb0;
  do {
    doublePtr22 = doublePtr21;
    if ((*(char *)(uintptr_t)(int64_t)(((int32_t)floatPtr19 + 5)) != '\0') && (*(char *)(floatPtr19 + 1) != '\0')) {
      floatValue1 = *(float *)(object + 0x78);
      floatValue2 = *floatPtr19;
      floatValue3 = *(float *)(object + 0x74);
      floatValue4 = floatPtr19[-1];
      *ptrVal23 = localVar_cd0;
      localVar_cd4 = localVar_cd4 + 1;
      *uintPtr24 = 0;
      floatValue5 = *(float *)(object + 0x70);
      floatValue6 = floatPtr19[-2];
      uintPtr24[1] = 0x40d40000;
      doublePtr22 = doublePtr21 + 3;
      floatValue7 = *(float *)(object + 0x84);
      floatValue8 = *floatPtr19;
      floatValue9 = *(float *)(object + 0x80);
      floatValue10 = floatPtr19[-1];
      ptrVal23 = ptrVal23 + 1;
      uintPtr24 = uintPtr24 + 2;
      floatValue11 = *(float *)(object + 0x7c);
      floatValue12 = floatPtr19[-2];
      floatValue13 = *(float *)(object + 0x90);
      floatValue14 = *floatPtr19;
      floatValue15 = *(float *)(object + 0x8c);
      floatValue16 = floatPtr19[-1];
      floatValue17 = *(float *)(object + 0x88);
      floatValue18 = floatPtr19[-2];
      doublePtr21[-1] = (double)(floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue1 * floatValue2);
      *doublePtr21 = (double)(floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue7 * floatValue8);
      doublePtr21[1] = (double)(floatValue17 * floatValue18 + floatValue15 * floatValue16 + floatValue13 * floatValue14);
      doublePtr21[-1] = *(double *)(object + 0x20) + doublePtr21[-1];
      *doublePtr21 = *(double *)(object + 0x28) + *doublePtr21;
      doublePtr21[1] = *(double *)(object + 0x30) + doublePtr21[1];
    }
    localVar_cd0 = localVar_cd0 + 1;
    floatPtr19 = floatPtr19 + 0xe;
    doublePtr21 = doublePtr22;
  } while (localVar_cd0 < 0x16);
  if (localVar_cd4 != 0) {
    Coll_DropPointsMat(world,localVar_9a8,localVar_bb8,localVar_cd4,localVar_c68,event,message,0xffffffff);
    intValue20 = 0;
    if (0 < localVar_cd4) {
      ptrVal23 = localVar_958;
      do {
        if ((ptrVal23[2] != 0) && (*ptrVal23 != 0)) {
          *(uint8_t *)(object + 0x1d6 + localVar_cc0[intValue20] * 0x38) = 1;
          *(int32_t *)(object + 0x1b8) = *(int32_t *)(object + 0x1b8) + 1;
          return (int)(0);
        }
        intValue20 = intValue20 + 1;
        ptrVal23 = ptrVal23 + 0x1c;
      } while (intValue20 < localVar_cd4);
    }
  }
  return (int)(1);

}
