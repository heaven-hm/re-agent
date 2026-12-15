/*
 * Project I.G.I. (2000) - decompiled function 00492B70
 *
 * Name      : Direct3D_ZBufferCapsCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_ZBufferCapsCB(int32_t pixelFormat, uint32_t out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_ZBufferCapsCB(int32_t pixelFormat, uint32_t out)
{
  if ((*(uint32_t *)(pixelFormat + 4) & 0x4400) == 0x4400) {
    Game_DataSymbolLoad(out,string_s_d_bits_z_and_stencil_00542874,out,
                        *(uint32_t *)(pixelFormat + 0xc));
    return 1;
  }
  if ((*(uint32_t *)(pixelFormat + 4) & 0x400) == 0x400) {
    Game_DataSymbolLoad(out,string_s_d_bits_z_00542860,out,*(uint32_t *)(pixelFormat + 0xc));
  }
  return 1;
}
