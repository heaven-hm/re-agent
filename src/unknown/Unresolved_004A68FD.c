/*
 * Project I.G.I. (2000) - decompiled function 004A68FD
 *
 * Name      : Unresolved_004A68FD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A68FD(uint8_t *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A68FD(uint8_t *arg1)
{
  uint32_t * uPtr1;
  uint8_t ** uPtrPtr2;
  DWORD DVar3;
  size_t sVal4;
  HANDLE hFile;
  int32_t iVal5;
  char acStackY_1e3 [7];
  uint8_t * puStackY_1dc;
  char * pcStackY_1d8;
  uint32_t uStackY_1d4;
  uint8_t * puStackY_1d0;
  uint32_t uStackY_1cc;
  uint8_t * puStackY_1c8;
  uint8_t * puStackY_1c4;
  LPCVOID lpBuffer;
  LPDWORD lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  CHAR local_1a8 [260];
  uint8_t local_a4 [160];

  iVal5 = 0;
  uPtrPtr2 = (uint8_t **)&globalData_00543fc0;
  do {
    if (arg1 == *uPtrPtr2) break;
    uPtrPtr2 = uPtrPtr2 + 2;
    iVal5 = iVal5 + 1;
  } while (uPtrPtr2 < &globalPointer_Unresolved_004AD0A5_00544050);
  if (arg1 == (uint8_t *)(&globalData_00543fc0)[iVal5 * 2]) {
    if ((globalData_00936054 == 1) || ((globalData_00936054 == 0 && (globalData_00543e80 == 1)))) {
      lpNumberOfBytesWritten = (LPDWORD)&arg1;
      uPtr1 = (uint32_t *)(iVal5 * 8 + 0x543fc4);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVal4 = Unresolved_004AA730((char *)*uPtr1);
      lpBuffer = (LPCVOID)*uPtr1;
      puStackY_1c4 = (uint8_t *)0x4a6a46;
      hFile = GetStdHandle(0xfffffff4);
      puStackY_1c4 = (uint8_t *)0x4a6a4d;
      WriteFile(hFile,lpBuffer,sVal4,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (arg1 != (uint8_t *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_1a8,0x104);
      if (DVar3 == 0) {
        Unresolved_004AA580();
      }
      sVal4 = Unresolved_004AA730(local_1a8);
      if (0x3c < sVal4 + 1) {
        sVal4 = Unresolved_004AA730(local_1a8);
        puStackY_1c4 = (uint8_t *)0x4a69c7;
        Unresolved_004A5500(acStackY_1e3 + sVal4,&globalData_0053b6b8,3);
      }
      Unresolved_004AA580();
      puStackY_1c4 = (uint8_t *)(uintptr_t)(int64_t)(0x4a69e8);
      Unresolved_004AA590();
      puStackY_1c8 = local_a4;
      puStackY_1c4 = &globalData_00534608;
      uStackY_1cc = 0x4a69f9;
      Unresolved_004AA590();
      uStackY_1cc = *(uint32_t *)(iVal5 * 8 + 0x543fc4);
      puStackY_1d0 = local_a4;
      uStackY_1d4 = 0x4a6a0b;
      Unresolved_004AA590();
      uStackY_1d4 = 0x12010;
      puStackY_1dc = local_a4;
      pcStackY_1d8 = "Microsoft Visual C++ Runtime Library";
      builtin_strncpy(acStackY_1e3 + 3,"!jJ",4);
      Camera_User32Dll();
    }
  }
  return;
}
