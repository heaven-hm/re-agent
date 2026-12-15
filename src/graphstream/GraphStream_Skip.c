/*
 * Project I.G.I. (2000) - decompiled function 004FA3B0
 *
 * Name      : GraphStream_Skip
 * Module    : graphstream
 * Signature : uint32_t GraphStream_Skip(uint32_t arg1, uint32_t arg2)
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

uint32_t GraphStream_Skip(uint32_t arg1, uint32_t arg2)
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
    switch(igi_float_bits(arg2 & 0xff)) {
    case 0u:
    case 1065353216u:
      uVal4 = 1;
      break;
    case 1073741824u:
    case 1077936128u:
      uVal4 = 2;
      break;
    case 1082130432u:
    case 1084227584u:
    case 1086324736u:
      uVal4 = 4;
      break;
    case 1088421888u:
      uVal4 = 8;
      break;
    case 1090519040u:
      uVal4 = 0x18;
      break;
    case 1091567616u:
      File_Flush(*(uint32_t *)(uVal1 + 4));
      File_Read(*(uint32_t *)(uVal1 + 4),&arg1,1);
      uVal4 = arg1 & 0xff;
      goto label_004fa47b;
    case 1092616192u:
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
