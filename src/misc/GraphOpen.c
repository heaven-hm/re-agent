/*
 * Project I.G.I. (2000) - decompiled function 004F9FF0
 *
 * Name      : GraphOpen
 * Module    : misc
 * Signature : uint32_t GraphOpen(uint32_t group, int32_t path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GraphOpen(uint32_t group, int32_t path)
{
  uint32_t uintValue1;
  int32_t find;
  uint32_t localVar_20;
  uint8_t localVar_1c [4];
  int32_t open_004B1510;
  uint8_t * localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  find = path;
  open_004B1510 = File_Open_004B1510(path,&globalData_0053b604);
  if (open_004B1510 == 0) {
    Warning_Show(string_Unable_to_open_s_for_reading_0054e410,find);
    return 0;
  }
  localVar_14 = localVar_1c;
  File_Read(open_004B1510,&path,4);
  uintValue1 = group;
  if (path == -0x112234) {
    localVar_10 = group;
    localVar_c = 0;
    localVar_8 = 0;
    find = File_Eof(open_004B1510);
    while (find == 0) {
      GraphStream_ReadInt(localVar_1c,&localVar_20);
      find = GraphStream_Find(localVar_20);
      if (find == 0) {
        GraphStream_Skip(localVar_1c,2);
      }
      else {
        GraphStream_ReadByte(localVar_1c,&group);
        localVar_4 = group & 0xff;
        (**(CodePointer **)(find + 0x10))(&localVar_14);
      }
      find = File_Eof(open_004B1510);
    }
    Debug_Log(uintValue1,0);
  }
  else {
    File_Flush(open_004B1510);
    File_Seek(open_004B1510,0,0);
    Graph_Read(group,localVar_1c);
  }
  File_Flush(open_004B1510);
  File_Close(open_004B1510);
  return 0;
}
