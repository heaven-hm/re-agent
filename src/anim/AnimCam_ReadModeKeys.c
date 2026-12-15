/*
 * Project I.G.I. (2000) - decompiled function 00529C20
 *
 * Name      : AnimCam_ReadModeKeys
 * Module    : anim
 * Signature : uint32_t AnimCam_ReadModeKeys(int32_t arg1, int32_t *arg2)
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

uint32_t AnimCam_ReadModeKeys(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  double local_90;
  double local_88;
  double local_80;
  double local_60;
  double stackD_58;
  double stackD_50;
  float stackF_3c;
  float stackF_38;
  float stackF_30;
  float stackF_2c;
  float stackF_24;
  float stackF_20;
  uint32_t local_10;

  if (((globalData_00c28c83 & 0x80) == 0) || ((globalData_00c28d83 & 0x80) != 0)) goto label_00529dd9;
  if (*(int32_t *)(arg1 + 0x1bc) < 0) {
label_00529d45:
    fVal1 = (float)local_80;
  }
  else {
    iVal2 = Task_FindById(*(int32_t *)(arg1 + 0x1bc));
    if (iVal2 == 0) goto label_00529d45;
    local_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c) * 4) == (CodePointer *)0x0)
    goto label_00529d45;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c) * 4))(iVal2,&local_60);
    local_90 = (double)((float)local_60 + stackF_3c * 40960.0 + stackF_38 * 204800.0);
    local_88 = stackD_58 + (double)stackF_30 * 40960.0 + (double)stackF_2c * 204800.0;
    fVal1 = (float)stackD_50 + stackF_24 * 40960.0 + stackF_20 * 204800.0;
  }
  *(uint32_t *)*arg2 = 0x40000000;
  *(uint32_t *)(*arg2 + 4) = 0xbf800000;
  *(float *)(*arg2 + 8) = (float)*(int32_t *)(arg1 + 0x1bc);
  *(float *)(*arg2 + 0xc) = (float)local_90;
  *(float *)(*arg2 + 0x10) = (float)local_88;
  *(float *)(*arg2 + 0x14) = fVal1;
  *(float *)(*arg2 + 0x18) = (float)*(double *)(arg1 + 0x1d8);
  *(float *)(*arg2 + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e0));
  *(float *)(*arg2 + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e8));
  *(float *)(*arg2 + 0x48) = (float)(int32_t)*(char *)(arg1 + 0x214);
  *(float *)(*arg2 + 0x4c) = (float)(int32_t)*(char *)(arg1 + 0x215);
  *(float *)(*arg2 + 0x50) = (float)(int32_t)*(char *)(arg1 + 0x216);
label_00529dd9:
  if (((globalData_00c28c90 & 0x80) != 0) && ((globalData_00c28d90 & 0x80) == 0)) {
    *(uint32_t *)*arg2 = 0x3f800000;
    *(float *)(*arg2 + 4) = (float)*(int32_t *)(arg1 + 0x1b8);
    *(float *)(*arg2 + 8) = (float)*(int32_t *)(arg1 + 0x1bc);
    *(float *)(*arg2 + 0xc) = (float)*(double *)(arg1 + 0x1c0);
    *(float *)(*arg2 + 0x10) = (float)*(double *)(arg1 + 0x1c8);
    *(float *)(*arg2 + 0x14) = (float)*(double *)(arg1 + 0x1d0);
    *(float *)(*arg2 + 0x18) = (float)*(double *)(arg1 + 0x1d8);
    *(float *)(*arg2 + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e0));
    *(float *)(*arg2 + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e8));
    *(float *)(*arg2 + 0x48) = (float)(int32_t)*(char *)(arg1 + 0x214);
    *(float *)(*arg2 + 0x4c) = (float)(int32_t)*(char *)(arg1 + 0x215);
    *(float *)(*arg2 + 0x50) = (float)(int32_t)*(char *)(arg1 + 0x216);
  }
  if (((globalData_00c28c80 & 0x80) != 0) && ((globalData_00c28d80 & 0x80) == 0)) {
    *(uint32_t *)*arg2 = 0x40000000;
    *(float *)(*arg2 + 4) = (float)*(int32_t *)(arg1 + 0x1b8);
    *(float *)(*arg2 + 8) = (float)*(int32_t *)(arg1 + 0x1bc);
    *(float *)(*arg2 + 0xc) = (float)*(double *)(arg1 + 0x1c0);
    *(float *)(*arg2 + 0x10) = (float)*(double *)(arg1 + 0x1c8);
    *(float *)(*arg2 + 0x14) = (float)*(double *)(arg1 + 0x1d0);
    *(float *)(*arg2 + 0x18) = (float)*(double *)(arg1 + 0x1d8);
    *(float *)(*arg2 + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e0));
    *(float *)(*arg2 + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e8));
    *(float *)(*arg2 + 0x48) = (float)(int32_t)*(char *)(arg1 + 0x214);
    *(float *)(*arg2 + 0x4c) = (float)(int32_t)*(char *)(arg1 + 0x215);
    *(float *)(*arg2 + 0x50) = (float)(int32_t)*(char *)(arg1 + 0x216);
  }
  if (((globalData_00c28c75 & 0x80) != 0) && ((globalData_00c28d75 & 0x80) == 0)) {
    *(uint32_t *)*arg2 = 0x40400000;
    *(float *)(*arg2 + 4) = (float)*(int32_t *)(arg1 + 0x1b8);
    *(float *)(*arg2 + 8) = (float)*(int32_t *)(arg1 + 0x1bc);
    *(float *)(*arg2 + 0xc) = (float)*(double *)(arg1 + 0x1c0);
    *(float *)(*arg2 + 0x10) = (float)*(double *)(arg1 + 0x1c8);
    *(float *)(*arg2 + 0x14) = (float)*(double *)(arg1 + 0x1d0);
    *(float *)(*arg2 + 0x18) = (float)*(double *)(arg1 + 0x1d8);
    *(float *)(*arg2 + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e0));
    *(float *)(*arg2 + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((arg1 + 0x1e8));
    *(float *)(*arg2 + 0x48) = (float)(int32_t)*(char *)(arg1 + 0x214);
    *(float *)(*arg2 + 0x4c) = (float)(int32_t)*(char *)(arg1 + 0x215);
    *(float *)(*arg2 + 0x50) = (float)(int32_t)*(char *)(arg1 + 0x216);
  }
  if ((globalData_00c28c74 & 0x80) != 0) {
    *(uint32_t *)*arg2 = 0x40800000;
  }
  return;
}
