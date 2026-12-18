/*
 * Project I.G.I. (2000) - decompiled function 004DBCC0
 *
 * Name      : SectorObject_LocateHandler
 * Module    : object
 * Signature : void SectorObject_LocateHandler(SectorObject * sectorObject, LocateArg * locateArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_LocateHandler(SectorObject * sectorObject, LocateArg * locateArg)
{
  int32_t * sectorObj = (int32_t *)igi_ptr((uintptr_t)(sectorObject));
  uint32_t * arg = (uint32_t *)igi_ptr((uintptr_t)(locateArg));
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
  int32_t intValue13;
  uint32_t * uintPtr14;
  int32_t * ptrVal15;
  uint32_t * uintPtr16;
  long double radius;
  uint32_t * stackUintPtr_c4;
  uint32_t * stackUintPtr_c0;
  uint32_t stackUint_bc;
  uint8_t stackUint_b8;
  uint32_t stackUint_b4;
  uint32_t stackUint_b0;
  uint32_t stackUint_ac;
  uint32_t stackUint_a8;
  int32_t * piStack_a4;
  uint32_t stackBytes_a0 [4];
  double stackDouble_90;
  uint32_t stackBytes_88 [4];
  double stackDouble_78;
  int32_t aiStack_70 [2];
  uint32_t stackBytes_68 [20];
  int32_t stackInt_18;

  if (sectorObj[0x52] != 0) {
    uintPtr14 = (uint32_t *)*arg;
    uintPtr16 = stackBytes_a0;
    for (intValue13 = 6; intValue13 != 0; intValue13 = intValue13 + -1) {
      *uintPtr16 = *uintPtr14;
      uintPtr14 = uintPtr14 + 1;
      uintPtr16 = uintPtr16 + 1;
    }
    uintPtr14 = stackBytes_a0;
    uintPtr16 = stackBytes_88;
    for (intValue13 = 6; intValue13 != 0; intValue13 = intValue13 + -1) {
      *uintPtr16 = *uintPtr14;
      uintPtr14 = uintPtr14 + 1;
      uintPtr16 = uintPtr16 + 1;
    }
    if (arg[1] == 0) {
      floatValue1 = 0.0;
    }
    else {
      floatValue1 = 409.6;
    }
    stackDouble_90 = (double)(floatValue1 + (float)stackDouble_90);
    if ((float)sectorObj[0x27] <= (float)sectorObj[0x28]) {
      floatValue1 = (float)sectorObj[0x28];
    }
    else {
      floatValue1 = (float)sectorObj[0x27];
    }
    if ((float)sectorObj[0x26] <= floatValue1) {
      if ((float)sectorObj[0x27] <= (float)sectorObj[0x28]) {
        floatValue1 = (float)sectorObj[0x28];
      }
      else {
        floatValue1 = (float)sectorObj[0x27];
      }
    }
    else {
      floatValue1 = (float)sectorObj[0x26];
    }
    radius = (long double)VirModel_GetRadius(sectorObj[0x1b]);
    aiStack_70[0] = 0;
    stackInt_18 = 0;
    piStack_a4 = aiStack_70;
    stackUintPtr_c0 = stackBytes_88;
    stackDouble_78 = (double)((long double)stackDouble_78 - (radius * (long double)floatValue1 + radius * (long double)floatValue1));
    uintPtr14 = stackBytes_88;
    uintPtr16 = stackBytes_68;
    for (intValue13 = 6; intValue13 != 0; intValue13 = intValue13 + -1) {
      *uintPtr16 = *uintPtr14;
      uintPtr14 = uintPtr14 + 1;
      uintPtr16 = uintPtr16 + 1;
    }
    stackUintPtr_c4 = stackBytes_a0;
    stackUint_b8 = 0xff;
    stackUint_b4 = 0;
    stackUint_bc = 1;
    stackUint_b0 = 0;
    stackUint_ac = 1;
    stackUint_a8 = 0x41424344;
    ptrVal15 = sectorObj;
    if (sectorObj != (int32_t *)0x0) {
      do {
        (**(CodePointer **)(&globalData_00a9a0e0 + (uint32_t)*(uint16_t *)(ptrVal15 + 7) * 4))(ptrVal15,&stackUintPtr_c4);
        if (ptrVal15 == sectorObj) {
          if (ptrVal15[0x52] == 0) {
label_004dbe39:
            if (stackInt_18 == 0) {
              return;
            }
            arg[2] = aiStack_70[0];
            arg[3] = sectorObj;
            floatValue1 = (float)sectorObj[0x21];
            floatValue2 = (float)sectorObj[0x66];
            floatValue3 = (float)sectorObj[0x20];
            floatValue4 = (float)sectorObj[0x65];
            floatValue5 = (float)sectorObj[0x1f];
            floatValue6 = (float)sectorObj[100];
            floatValue7 = (float)sectorObj[0x24];
            floatValue8 = (float)sectorObj[0x66];
            floatValue9 = (float)sectorObj[0x23];
            floatValue10 = (float)sectorObj[0x65];
            floatValue11 = (float)sectorObj[0x22];
            floatValue12 = (float)sectorObj[100];
            *(double *)(arg + 4) =
                 (double)((float)sectorObj[0x1c] * (float)sectorObj[100] +
                          (float)sectorObj[0x1d] * (float)sectorObj[0x65] +
                          (float)sectorObj[0x1e] * (float)sectorObj[0x66] +
                         (float)*(double *)(aiStack_70[0] + 0x20));
            *(double *)(arg + 6) =
                 (double)(floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue1 * floatValue2 +
                         (float)*(double *)(aiStack_70[0] + 0x28));
            *(double *)(arg + 8) =
                 (double)(floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue7 * floatValue8 +
                         (float)*(double *)(aiStack_70[0] + 0x30));
            arg[10] = sectorObj[0x67];
            return;
          }
          ptrVal15 = *(int32_t **)(ptrVal15[0x52] + 8);
          intValue13 = *ptrVal15;
        }
        else {
          ptrVal15 = (int32_t *)*ptrVal15;
          if (ptrVal15 == (int32_t *)0x0) goto label_004dbe39;
          intValue13 = *ptrVal15;
        }
        if ((intValue13 == 0) || (ptrVal15 == (int32_t *)0x0)) goto label_004dbe39;
      } while( true );
    }
  }
  return;

}
