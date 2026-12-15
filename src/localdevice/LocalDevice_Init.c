/*
 * Project I.G.I. (2000) - decompiled function 00509F50
 *
 * Name      : LocalDevice_Init
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Init(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_Init(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;

  unsignedValue1 = Device_New();
  Device_SetInit(unsignedValue1,LocalDevice_Init);
  Device_SetShutdown(unsignedValue1,AnimSound_LoadParameters);
  Device_SetOpen(unsignedValue1,AnimSpline_ProcessIllegalopenmodeX);
  Device_SetClose(unsignedValue1,LocalDevice_Close);
  Device_SetRead(unsignedValue1,LocalDevice_Read);
  Device_SetWrite(unsignedValue1,LocalDevice_Write);
  Device_SetSeek(unsignedValue1,LocalDevice_Seek);
  Device_SetTell(unsignedValue1,LocalDevice_Tell);
  Device_SetSize(unsignedValue1,LocalDevice_Size);
  Device_SetEof(unsignedValue1,AnimSpline_Invoke11);
  Device_SetUnused(unsignedValue1,LocalDevice_GetUnused);
  Device_SetError(unsignedValue1,LocalDevice_GetError);
  Device_SetControl(unsignedValue1,LocalDevice_Control);
  Device_SetEnumDir(unsignedValue1,LocalDevice_EnumDir);
  Device_SetGetTime(unsignedValue1,LocalDevice_GetTime);
  Device_SetDelete(unsignedValue1,AnimSpline_Invoke4);
  Device_SetName(unsignedValue1,parameter1);
  unsignedPointer2 = &globalData_00a7b6e8;
  do {
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 0x2b;
  } while ((int32_t)unsignedPointer2 < 0xa7c1a8);
  return unsignedValue1;
}
