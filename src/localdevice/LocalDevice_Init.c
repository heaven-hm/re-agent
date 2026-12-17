/*
 * Project I.G.I. (2000) - decompiled function 00509F50
 *
 * Name      : LocalDevice_Init
 * Module    : localdevice
 * Signature : int LocalDevice_Init(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int LocalDevice_Init(const char * arg1)
{
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t uintValue1;
  uint32_t * uintPtr2;

  uintValue1 = Device_New();
  Device_SetInit((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Init)))));
  Device_SetShutdown((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((Debug_Log)))));
  Device_SetOpen((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Open)))));
  Device_SetClose((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Close)))));
  Device_SetRead((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Read)))));
  Device_SetWrite((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Write)))));
  Device_SetSeek((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Seek)))));
  Device_SetTell((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Tell)))));
  Device_SetSize((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Size)))));
  Device_SetEof((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Eof)))));
  Device_SetUnused((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_GetUnused)))));
  Device_SetError((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_GetError)))));
  Device_SetControl((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Control)))));
  Device_SetEnumDir((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_EnumDir)))));
  Device_SetGetTime((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_GetTime)))));
  Device_SetDelete((int)(uintValue1), ((void *)igi_ptr((uintptr_t)((LocalDevice_Delete)))));
  Device_SetName((int)(uintValue1), ((const char *)igi_ptr((uintptr_t)((name)))));
  uintPtr2 = &globalData_00a7b6e8;
  do {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 0x2b;
  } while ((int32_t)uintPtr2 < 0xa7c1a8);
  return (int)(uintValue1);

}
