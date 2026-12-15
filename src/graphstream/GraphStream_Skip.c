/*
 * Project I.G.I. (2000) - decompiled function 004FA3B0
 *
 * Name      : GraphStream_Skip
 * Module    : graphstream
 * Signature : void GraphStream_Skip(uint32_t arg1,uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_Skip(uint32_t arg1,uint32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t inECX;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t local_4;

  uVal1 = arg1;
  local_4 = inECX;
  uVal3 = arg2;
  do {
    if (uVal3 == 0) {
      return;
    }
    uVal3 = uVal3 - 1;
    iVal2 = File_Eof(*(uint32_t *)(uVal1 + 4));
    if (iVal2 != 0) {
      return;
    }
    File_Flush(*(uint32_t *)(uVal1 + 4));
    File_Read(*(uint32_t *)(uVal1 + 4),&arg2,1);
    switch(arg2 & 0xff) {
    case 0:
    case 1:
      uVal4 = 1;
      break;
    case 2:
    case 3:
      uVal4 = 2;
      break;
    case 4:
    case 5:
    case 6:
      uVal4 = 4;
      break;
    case 7:
      uVal4 = 8;
      break;
    case 8:
      uVal4 = 0x18;
      break;
    case 9:
      File_Flush(*(uint32_t *)(uVal1 + 4));
      File_Read(*(uint32_t *)(uVal1 + 4),&arg1,1);
      uVal4 = arg1 & 0xff;
      goto label_004fa47b;
    case 10:
      File_Flush(*(uint32_t *)(uVal1 + 4));
      File_Read(*(uint32_t *)(uVal1 + 4),&local_4,4);
      uVal4 = local_4;
label_004fa47b:
      if (uVal4 != 0) break;
    default:
      goto switchTable_004fa409_default;
    }
    File_Flush(*(uint32_t *)(uVal1 + 4));
    File_Seek(*(uint32_t *)(uVal1 + 4),uVal4,1);
switchTable_004fa409_default:
  } while( true );
}
