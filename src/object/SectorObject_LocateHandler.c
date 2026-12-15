/*
 * Project I.G.I. (2000) - decompiled function 004DBCC0
 *
 * Name      : SectorObject_LocateHandler
 * Module    : object
 * Signature : void SectorObject_LocateHandler(int32_t *parameter1,uint32_t *parameter2)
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

void SectorObject_LocateHandler(int32_t *parameter1,uint32_t *parameter2)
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
  float floatValue10;
  float floatValue11;
  float floatValue12;
  int32_t integerValue13;
  uint32_t *unsignedPointer14;
  int32_t *pointerValue15;
  uint32_t *unsignedPointer16;
  long double floatValue17;
  uint32_t *stackUnsignedPointer_c4;
  uint32_t *stackUnsignedPointer_c0;
  uint32_t stackUnsignedValue_bc;
  uint8_t stackUnsignedValue_b8;
  uint32_t stackUnsignedValue_b4;
  uint32_t stackUnsignedValue_b0;
  uint32_t stackUnsignedValue_ac;
  uint32_t stackUnsignedValue_a8;
  int32_t *piStack_a4;
  uint32_t stackArray_a0 [4];
  double stackDoubleValue_90;
  uint32_t stackArray_88 [4];
  double stackDoubleValue_78;
  int32_t aiStack_70 [2];
  uint32_t stackArray_68 [20];
  int32_t stackIntegerValue_18;

  if (parameter1[0x52] != 0) {
    unsignedPointer14 = (uint32_t *)*parameter2;
    unsignedPointer16 = stackArray_a0;
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer16 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      unsignedPointer16 = unsignedPointer16 + 1;
    }
    unsignedPointer14 = stackArray_a0;
    unsignedPointer16 = stackArray_88;
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer16 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      unsignedPointer16 = unsignedPointer16 + 1;
    }
    if (parameter2[1] == 0) {
      floatValue1 = 0.0;
    }
    else {
      floatValue1 = 409.6;
    }
    stackDoubleValue_90 = (double)(floatValue1 + (float)stackDoubleValue_90);
    if ((float)parameter1[0x27] <= (float)parameter1[0x28]) {
      floatValue1 = (float)parameter1[0x28];
    }
    else {
      floatValue1 = (float)parameter1[0x27];
    }
    if ((float)parameter1[0x26] <= floatValue1) {
      if ((float)parameter1[0x27] <= (float)parameter1[0x28]) {
        floatValue1 = (float)parameter1[0x28];
      }
      else {
        floatValue1 = (float)parameter1[0x27];
      }
    }
    else {
      floatValue1 = (float)parameter1[0x26];
    }
    floatValue17 = (long double)Render_ComputeNormals(parameter1[0x1b]);
    aiStack_70[0] = 0;
    stackIntegerValue_18 = 0;
    piStack_a4 = aiStack_70;
    stackUnsignedPointer_c0 = stackArray_88;
    stackDoubleValue_78 = (double)((long double)stackDoubleValue_78 - (floatValue17 * (long double)floatValue1 + floatValue17 * (long double)floatValue1));
    unsignedPointer14 = stackArray_88;
    unsignedPointer16 = stackArray_68;
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer16 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      unsignedPointer16 = unsignedPointer16 + 1;
    }
    stackUnsignedPointer_c4 = stackArray_a0;
    stackUnsignedValue_b8 = 0xff;
    stackUnsignedValue_b4 = 0;
    stackUnsignedValue_bc = 1;
    stackUnsignedValue_b0 = 0;
    stackUnsignedValue_ac = 1;
    stackUnsignedValue_a8 = 0x41424344;
    pointerValue15 = parameter1;
    if (parameter1 != (int32_t *)0x0) {
      do {
        (**(CodePointer **)(&globalData_00a9a0e0 + (uint32_t)*(uint16_t *)(pointerValue15 + 7) * 4))(pointerValue15,&stackUnsignedPointer_c4);
        if (pointerValue15 == parameter1) {
          if (pointerValue15[0x52] == 0) {
label_004dbe39:
            if (stackIntegerValue_18 == 0) {
              return;
            }
            parameter2[2] = aiStack_70[0];
            parameter2[3] = parameter1;
            floatValue1 = (float)parameter1[0x21];
            floatValue2 = (float)parameter1[0x66];
            floatValue3 = (float)parameter1[0x20];
            floatValue4 = (float)parameter1[0x65];
            floatValue5 = (float)parameter1[0x1f];
            floatValue6 = (float)parameter1[100];
            floatValue7 = (float)parameter1[0x24];
            floatValue8 = (float)parameter1[0x66];
            floatValue9 = (float)parameter1[0x23];
            floatValue10 = (float)parameter1[0x65];
            floatValue11 = (float)parameter1[0x22];
            floatValue12 = (float)parameter1[100];
            *(double *)(parameter2 + 4) =
                 (double)((float)parameter1[0x1c] * (float)parameter1[100] +
                          (float)parameter1[0x1d] * (float)parameter1[0x65] +
                          (float)parameter1[0x1e] * (float)parameter1[0x66] +
                         (float)*(double *)(aiStack_70[0] + 0x20));
            *(double *)(parameter2 + 6) =
                 (double)(floatValue5 * floatValue6 + floatValue3 * floatValue4 + floatValue1 * floatValue2 +
                         (float)*(double *)(aiStack_70[0] + 0x28));
            *(double *)(parameter2 + 8) =
                 (double)(floatValue11 * floatValue12 + floatValue9 * floatValue10 + floatValue7 * floatValue8 +
                         (float)*(double *)(aiStack_70[0] + 0x30));
            parameter2[10] = parameter1[0x67];
            return;
          }
          pointerValue15 = *(int32_t **)(pointerValue15[0x52] + 8);
          integerValue13 = *pointerValue15;
        }
        else {
          pointerValue15 = (int32_t *)*pointerValue15;
          if (pointerValue15 == (int32_t *)0x0) goto label_004dbe39;
          integerValue13 = *pointerValue15;
        }
        if ((integerValue13 == 0) || (pointerValue15 == (int32_t *)0x0)) goto label_004dbe39;
      } while( true );
    }
  }
  return;
}
