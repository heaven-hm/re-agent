/*
 * Project I.G.I. (2000) - decompiled function 004A68FD
 *
 * Name      : Unresolved_004A68FD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A68FD(uint8_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A68FD(uint8_t * param1)
{
  uint32_t * uintPtr1;
  uint8_t ** uintPtrPtr2;
  DWORD DVar3;
  size_t shortValue4;
  HANDLE hFile;
  int32_t intValue5;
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
  CHAR localVar_1a8 [260];
  uint8_t localVar_a4 [160];

  intValue5 = 0;
  uintPtrPtr2 = (uint8_t **)&globalData_00543fc0;
  do {
    if (param1 == *uintPtrPtr2) break;
    uintPtrPtr2 = uintPtrPtr2 + 2;
    intValue5 = intValue5 + 1;
  } while (uintPtrPtr2 < &globalPointer_Unresolved_004AD0A5_00544050);
  if (param1 == (uint8_t *)(&globalData_00543fc0)[intValue5 * 2]) {
    if ((globalData_00936054 == 1) || ((globalData_00936054 == 0 && (globalData_00543e80 == 1)))) {
      lpNumberOfBytesWritten = (LPDWORD)&param1;
      uintPtr1 = (uint32_t *)(intValue5 * 8 + 0x543fc4);
      lpOverlapped = (LPOVERLAPPED)0x0;
      shortValue4 = Crt_StringLength((char *)*uintPtr1);
      lpBuffer = (LPCVOID)*uintPtr1;
      puStackY_1c4 = (uint8_t *)0x4a6a46;
      hFile = GetStdHandle(0xfffffff4);
      puStackY_1c4 = (uint8_t *)0x4a6a4d;
      WriteFile(hFile,lpBuffer,shortValue4,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param1 != (uint8_t *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,localVar_1a8,0x104);
      if (DVar3 == 0) {
        Crt_StringCopy();
      }
      shortValue4 = Crt_StringLength(localVar_1a8);
      if (0x3c < shortValue4 + 1) {
        shortValue4 = Crt_StringLength(localVar_1a8);
        puStackY_1c4 = (uint8_t *)0x4a69c7;
        Crt_StringCopyBounded(acStackY_1e3 + shortValue4,&globalData_0053b6b8,3);
      }
      Crt_StringCopy();
      puStackY_1c4 = (uint8_t *)(uintptr_t)(int64_t)(0x4a69e8);
      Unresolved_004AA590();
      puStackY_1c8 = localVar_a4;
      puStackY_1c4 = &globalData_00534608;
      uStackY_1cc = 0x4a69f9;
      Unresolved_004AA590();
      uStackY_1cc = *(uint32_t *)(intValue5 * 8 + 0x543fc4);
      puStackY_1d0 = localVar_a4;
      uStackY_1d4 = 0x4a6a0b;
      Unresolved_004AA590();
      uStackY_1d4 = 0x12010;
      puStackY_1dc = localVar_a4;
      pcStackY_1d8 = "Microsoft Visual C++ Runtime Library";
      strncpy(acStackY_1e3 + 3,"!jJ",4);
      Camera_User32Dll();
    }
  }
  return 0;
}
