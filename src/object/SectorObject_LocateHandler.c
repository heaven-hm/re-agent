/*
 * Project I.G.I. (2000) - decompiled function 004DBCC0
 *
 * Name      : SectorObject_LocateHandler
 * Module    : object
 * Signature : uint32_t SectorObject_LocateHandler(int32_t *arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_LocateHandler(int32_t *arg1, uint32_t *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  int32_t iVal13;
  uint32_t * uPtr14;
  int32_t * ptrVal15;
  uint32_t * uPtr16;
  long double fVal17;
  uint32_t * stackUPtr_c4;
  uint32_t * stackUPtr_c0;
  uint32_t stackU_bc;
  uint8_t stackU_b8;
  uint32_t stackU_b4;
  uint32_t stackU_b0;
  uint32_t stackU_ac;
  uint32_t stackU_a8;
  int32_t * piStack_a4;
  uint32_t stackArr_a0 [4];
  double stackD_90;
  uint32_t stackArr_88 [4];
  double stackD_78;
  int32_t aiStack_70 [2];
  uint32_t stackArr_68 [20];
  int32_t stackI_18;

  if (arg1[0x52] != 0) {
    uPtr14 = (uint32_t *)*arg2;
    uPtr16 = stackArr_a0;
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr16 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      uPtr16 = uPtr16 + 1;
    }
    uPtr14 = stackArr_a0;
    uPtr16 = stackArr_88;
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr16 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      uPtr16 = uPtr16 + 1;
    }
    if (arg2[1] == 0) {
      fVal1 = 0.0;
    }
    else {
      fVal1 = 409.6;
    }
    stackD_90 = (double)(fVal1 + (float)stackD_90);
    if ((float)arg1[0x27] <= (float)arg1[0x28]) {
      fVal1 = (float)arg1[0x28];
    }
    else {
      fVal1 = (float)arg1[0x27];
    }
    if ((float)arg1[0x26] <= fVal1) {
      if ((float)arg1[0x27] <= (float)arg1[0x28]) {
        fVal1 = (float)arg1[0x28];
      }
      else {
        fVal1 = (float)arg1[0x27];
      }
    }
    else {
      fVal1 = (float)arg1[0x26];
    }
    fVal17 = (long double)VirModel_GetRadius(arg1[0x1b]);
    aiStack_70[0] = 0;
    stackI_18 = 0;
    piStack_a4 = aiStack_70;
    stackUPtr_c0 = stackArr_88;
    stackD_78 = (double)((long double)stackD_78 - (fVal17 * (long double)fVal1 + fVal17 * (long double)fVal1));
    uPtr14 = stackArr_88;
    uPtr16 = stackArr_68;
    for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
      *uPtr16 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      uPtr16 = uPtr16 + 1;
    }
    stackUPtr_c4 = stackArr_a0;
    stackU_b8 = 0xff;
    stackU_b4 = 0;
    stackU_bc = 1;
    stackU_b0 = 0;
    stackU_ac = 1;
    stackU_a8 = 0x41424344;
    ptrVal15 = arg1;
    if (arg1 != (int32_t *)0x0) {
      do {
        (**(CodePointer **)(&globalData_00a9a0e0 + (uint32_t)*(uint16_t *)(ptrVal15 + 7) * 4))(ptrVal15,&stackUPtr_c4);
        if (ptrVal15 == arg1) {
          if (ptrVal15[0x52] == 0) {
label_004dbe39:
            if (stackI_18 == 0) {
              return;
            }
            arg2[2] = aiStack_70[0];
            arg2[3] = arg1;
            fVal1 = (float)arg1[0x21];
            fVal2 = (float)arg1[0x66];
            fVal3 = (float)arg1[0x20];
            fVal4 = (float)arg1[0x65];
            fVal5 = (float)arg1[0x1f];
            fVal6 = (float)arg1[100];
            fVal7 = (float)arg1[0x24];
            fVal8 = (float)arg1[0x66];
            fVal9 = (float)arg1[0x23];
            fVal10 = (float)arg1[0x65];
            fVal11 = (float)arg1[0x22];
            fVal12 = (float)arg1[100];
            *(double *)(arg2 + 4) =
                 (double)((float)arg1[0x1c] * (float)arg1[100] +
                          (float)arg1[0x1d] * (float)arg1[0x65] +
                          (float)arg1[0x1e] * (float)arg1[0x66] +
                         (float)*(double *)(aiStack_70[0] + 0x20));
            *(double *)(arg2 + 6) =
                 (double)(fVal5 * fVal6 + fVal3 * fVal4 + fVal1 * fVal2 +
                         (float)*(double *)(aiStack_70[0] + 0x28));
            *(double *)(arg2 + 8) =
                 (double)(fVal11 * fVal12 + fVal9 * fVal10 + fVal7 * fVal8 +
                         (float)*(double *)(aiStack_70[0] + 0x30));
            arg2[10] = arg1[0x67];
            return;
          }
          ptrVal15 = *(int32_t **)(ptrVal15[0x52] + 8);
          iVal13 = *ptrVal15;
        }
        else {
          ptrVal15 = (int32_t *)*ptrVal15;
          if (ptrVal15 == (int32_t *)0x0) goto label_004dbe39;
          iVal13 = *ptrVal15;
        }
        if ((iVal13 == 0) || (ptrVal15 == (int32_t *)0x0)) goto label_004dbe39;
      } while( true );
    }
  }
  return;
}
