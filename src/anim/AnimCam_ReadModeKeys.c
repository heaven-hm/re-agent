/*
 * Project I.G.I. (2000) - decompiled function 00529C20
 *
 * Name      : AnimCam_ReadModeKeys
 * Module    : anim
 * Signature : void AnimCam_ReadModeKeys(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_ReadModeKeys(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  double localValue_60;
  double stackDoubleValue_58;
  double stackDoubleValue_50;
  float stackFloatValue_3c;
  float stackFloatValue_38;
  float stackFloatValue_30;
  float stackFloatValue_2c;
  float stackFloatValue_24;
  float stackFloatValue_20;
  uint32_t localValue_10;

  if (((globalData_00c28c83 & 0x80) == 0) || ((globalData_00c28d83 & 0x80) != 0)) goto label_00529dd9;
  if (*(int32_t *)(parameter1 + 0x1bc) < 0) {
label_00529d45:
    floatValue1 = (float)localValue_80;
  }
  else {
    integerValue2 = Task_FindById(*(int32_t *)(parameter1 + 0x1bc));
    if (integerValue2 == 0) goto label_00529d45;
    localValue_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c) * 4) == (CodePointer *)0x0)
    goto label_00529d45;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c) * 4))(integerValue2,&localValue_60);
    localValue_90 = (double)((float)localValue_60 + stackFloatValue_3c * 40960.0 + stackFloatValue_38 * 204800.0);
    localValue_88 = stackDoubleValue_58 + (double)stackFloatValue_30 * 40960.0 + (double)stackFloatValue_2c * 204800.0;
    floatValue1 = (float)stackDoubleValue_50 + stackFloatValue_24 * 40960.0 + stackFloatValue_20 * 204800.0;
  }
  *(uint32_t *)*parameter2 = 0x40000000;
  *(uint32_t *)(*parameter2 + 4) = 0xbf800000;
  *(float *)(*parameter2 + 8) = (float)*(int32_t *)(parameter1 + 0x1bc);
  *(float *)(*parameter2 + 0xc) = (float)localValue_90;
  *(float *)(*parameter2 + 0x10) = (float)localValue_88;
  *(float *)(*parameter2 + 0x14) = floatValue1;
  *(float *)(*parameter2 + 0x18) = (float)*(double *)(parameter1 + 0x1d8);
  *(float *)(*parameter2 + 0x1c) = (float)*(double *)(parameter1 + 0x1e0);
  *(float *)(*parameter2 + 0x20) = (float)*(double *)(parameter1 + 0x1e8);
  *(float *)(*parameter2 + 0x48) = (float)(int32_t)*(char *)(parameter1 + 0x214);
  *(float *)(*parameter2 + 0x4c) = (float)(int32_t)*(char *)(parameter1 + 0x215);
  *(float *)(*parameter2 + 0x50) = (float)(int32_t)*(char *)(parameter1 + 0x216);
label_00529dd9:
  if (((globalData_00c28c90 & 0x80) != 0) && ((globalData_00c28d90 & 0x80) == 0)) {
    *(uint32_t *)*parameter2 = 0x3f800000;
    *(float *)(*parameter2 + 4) = (float)*(int32_t *)(parameter1 + 0x1b8);
    *(float *)(*parameter2 + 8) = (float)*(int32_t *)(parameter1 + 0x1bc);
    *(float *)(*parameter2 + 0xc) = (float)*(double *)(parameter1 + 0x1c0);
    *(float *)(*parameter2 + 0x10) = (float)*(double *)(parameter1 + 0x1c8);
    *(float *)(*parameter2 + 0x14) = (float)*(double *)(parameter1 + 0x1d0);
    *(float *)(*parameter2 + 0x18) = (float)*(double *)(parameter1 + 0x1d8);
    *(float *)(*parameter2 + 0x1c) = (float)*(double *)(parameter1 + 0x1e0);
    *(float *)(*parameter2 + 0x20) = (float)*(double *)(parameter1 + 0x1e8);
    *(float *)(*parameter2 + 0x48) = (float)(int32_t)*(char *)(parameter1 + 0x214);
    *(float *)(*parameter2 + 0x4c) = (float)(int32_t)*(char *)(parameter1 + 0x215);
    *(float *)(*parameter2 + 0x50) = (float)(int32_t)*(char *)(parameter1 + 0x216);
  }
  if (((globalData_00c28c80 & 0x80) != 0) && ((globalData_00c28d80 & 0x80) == 0)) {
    *(uint32_t *)*parameter2 = 0x40000000;
    *(float *)(*parameter2 + 4) = (float)*(int32_t *)(parameter1 + 0x1b8);
    *(float *)(*parameter2 + 8) = (float)*(int32_t *)(parameter1 + 0x1bc);
    *(float *)(*parameter2 + 0xc) = (float)*(double *)(parameter1 + 0x1c0);
    *(float *)(*parameter2 + 0x10) = (float)*(double *)(parameter1 + 0x1c8);
    *(float *)(*parameter2 + 0x14) = (float)*(double *)(parameter1 + 0x1d0);
    *(float *)(*parameter2 + 0x18) = (float)*(double *)(parameter1 + 0x1d8);
    *(float *)(*parameter2 + 0x1c) = (float)*(double *)(parameter1 + 0x1e0);
    *(float *)(*parameter2 + 0x20) = (float)*(double *)(parameter1 + 0x1e8);
    *(float *)(*parameter2 + 0x48) = (float)(int32_t)*(char *)(parameter1 + 0x214);
    *(float *)(*parameter2 + 0x4c) = (float)(int32_t)*(char *)(parameter1 + 0x215);
    *(float *)(*parameter2 + 0x50) = (float)(int32_t)*(char *)(parameter1 + 0x216);
  }
  if (((globalData_00c28c75 & 0x80) != 0) && ((globalData_00c28d75 & 0x80) == 0)) {
    *(uint32_t *)*parameter2 = 0x40400000;
    *(float *)(*parameter2 + 4) = (float)*(int32_t *)(parameter1 + 0x1b8);
    *(float *)(*parameter2 + 8) = (float)*(int32_t *)(parameter1 + 0x1bc);
    *(float *)(*parameter2 + 0xc) = (float)*(double *)(parameter1 + 0x1c0);
    *(float *)(*parameter2 + 0x10) = (float)*(double *)(parameter1 + 0x1c8);
    *(float *)(*parameter2 + 0x14) = (float)*(double *)(parameter1 + 0x1d0);
    *(float *)(*parameter2 + 0x18) = (float)*(double *)(parameter1 + 0x1d8);
    *(float *)(*parameter2 + 0x1c) = (float)*(double *)(parameter1 + 0x1e0);
    *(float *)(*parameter2 + 0x20) = (float)*(double *)(parameter1 + 0x1e8);
    *(float *)(*parameter2 + 0x48) = (float)(int32_t)*(char *)(parameter1 + 0x214);
    *(float *)(*parameter2 + 0x4c) = (float)(int32_t)*(char *)(parameter1 + 0x215);
    *(float *)(*parameter2 + 0x50) = (float)(int32_t)*(char *)(parameter1 + 0x216);
  }
  if ((globalData_00c28c74 & 0x80) != 0) {
    *(uint32_t *)*parameter2 = 0x40800000;
  }
  return;
}
