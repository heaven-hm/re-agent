/*
 * Project I.G.I. (2000) - decompiled function 00529C20
 *
 * Name      : AnimCam_ReadModeKeys
 * Module    : anim
 * Signature : void AnimCam_ReadModeKeys(AnimCam * animCam, float ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_ReadModeKeys(AnimCam * animCam, float ** msg)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(animCam));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  int32_t byId;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  double localVar_60;
  double stackDouble_58;
  double stackDouble_50;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_30;
  float stackFloat_2c;
  float stackFloat_24;
  float stackFloat_20;
  uint32_t localVar_10;

  if (((globalData_00c28c83 & 0x80) == 0) || ((globalData_00c28d83 & 0x80) != 0)) goto label_00529dd9;
  if (*(int32_t *)(count + 0x1bc) < 0) {
label_00529d45:
    floatValue1 = (float)localVar_80;
  }
  else {
    byId = Task_FindById((int)(*(int32_t *)(count + 0x1bc)));
    if (byId == 0) goto label_00529d45;
    localVar_10 = 0;
    if (*(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4) == (CodePointer *)0x0)
    goto label_00529d45;
    (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId + 0x1c) * 4))(byId,&localVar_60);
    localVar_90 = (double)((float)localVar_60 + stackFloat_3c * 40960.0 + stackFloat_38 * 204800.0);
    localVar_88 = stackDouble_58 + (double)stackFloat_30 * 40960.0 + (double)stackFloat_2c * 204800.0;
    floatValue1 = (float)stackDouble_50 + stackFloat_24 * 40960.0 + stackFloat_20 * 204800.0;
  }
  *(uint32_t *)*message = 0x40000000;
  *(uint32_t *)(*message + 4) = 0xbf800000;
  *(float *)(*message + 8) = (float)*(int32_t *)(count + 0x1bc);
  *(float *)(*message + 0xc) = (float)localVar_90;
  *(float *)(*message + 0x10) = (float)localVar_88;
  *(float *)(*message + 0x14) = floatValue1;
  *(float *)(*message + 0x18) = (float)*(double *)(count + 0x1d8);
  *(float *)(*message + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e0));
  *(float *)(*message + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e8));
  *(float *)(*message + 0x48) = (float)(int32_t)*(char *)(count + 0x214);
  *(float *)(*message + 0x4c) = (float)(int32_t)*(char *)(count + 0x215);
  *(float *)(*message + 0x50) = (float)(int32_t)*(char *)(count + 0x216);
label_00529dd9:
  if (((globalData_00c28c90 & 0x80) != 0) && ((globalData_00c28d90 & 0x80) == 0)) {
    *(uint32_t *)*message = 0x3f800000;
    *(float *)(*message + 4) = (float)*(int32_t *)(count + 0x1b8);
    *(float *)(*message + 8) = (float)*(int32_t *)(count + 0x1bc);
    *(float *)(*message + 0xc) = (float)*(double *)(count + 0x1c0);
    *(float *)(*message + 0x10) = (float)*(double *)(count + 0x1c8);
    *(float *)(*message + 0x14) = (float)*(double *)(count + 0x1d0);
    *(float *)(*message + 0x18) = (float)*(double *)(count + 0x1d8);
    *(float *)(*message + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e0));
    *(float *)(*message + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e8));
    *(float *)(*message + 0x48) = (float)(int32_t)*(char *)(count + 0x214);
    *(float *)(*message + 0x4c) = (float)(int32_t)*(char *)(count + 0x215);
    *(float *)(*message + 0x50) = (float)(int32_t)*(char *)(count + 0x216);
  }
  if (((globalData_00c28c80 & 0x80) != 0) && ((globalData_00c28d80 & 0x80) == 0)) {
    *(uint32_t *)*message = 0x40000000;
    *(float *)(*message + 4) = (float)*(int32_t *)(count + 0x1b8);
    *(float *)(*message + 8) = (float)*(int32_t *)(count + 0x1bc);
    *(float *)(*message + 0xc) = (float)*(double *)(count + 0x1c0);
    *(float *)(*message + 0x10) = (float)*(double *)(count + 0x1c8);
    *(float *)(*message + 0x14) = (float)*(double *)(count + 0x1d0);
    *(float *)(*message + 0x18) = (float)*(double *)(count + 0x1d8);
    *(float *)(*message + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e0));
    *(float *)(*message + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e8));
    *(float *)(*message + 0x48) = (float)(int32_t)*(char *)(count + 0x214);
    *(float *)(*message + 0x4c) = (float)(int32_t)*(char *)(count + 0x215);
    *(float *)(*message + 0x50) = (float)(int32_t)*(char *)(count + 0x216);
  }
  if (((globalData_00c28c75 & 0x80) != 0) && ((globalData_00c28d75 & 0x80) == 0)) {
    *(uint32_t *)*message = 0x40400000;
    *(float *)(*message + 4) = (float)*(int32_t *)(count + 0x1b8);
    *(float *)(*message + 8) = (float)*(int32_t *)(count + 0x1bc);
    *(float *)(*message + 0xc) = (float)*(double *)(count + 0x1c0);
    *(float *)(*message + 0x10) = (float)*(double *)(count + 0x1c8);
    *(float *)(*message + 0x14) = (float)*(double *)(count + 0x1d0);
    *(float *)(*message + 0x18) = (float)*(double *)(count + 0x1d8);
    *(float *)(*message + 0x1c) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e0));
    *(float *)(*message + 0x20) = (float)*(double *)(uintptr_t)(int64_t)((count + 0x1e8));
    *(float *)(*message + 0x48) = (float)(int32_t)*(char *)(count + 0x214);
    *(float *)(*message + 0x4c) = (float)(int32_t)*(char *)(count + 0x215);
    *(float *)(*message + 0x50) = (float)(int32_t)*(char *)(count + 0x216);
  }
  if ((globalData_00c28c74 & 0x80) != 0) {
    *(uint32_t *)*message = 0x40800000;
  }
  return;

}
