/*
 * Project I.G.I. (2000) - graphstream module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GRAPHSTREAM_GRAPHSTREAM_H
#define IGI_GRAPHSTREAM_GRAPHSTREAM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t GraphStream_AddHandler();
uint32_t * GraphStream_Find();
int32_t GraphStream_Hash();
uint32_t GraphStream_PeekByte();
uint32_t GraphStream_ReadBlob();
uint32_t GraphStream_ReadByte();
uint32_t GraphStream_ReadDouble();
uint32_t GraphStream_ReadFloat();
uint32_t GraphStream_ReadInt();
uint32_t GraphStream_ReadShort();
uint32_t GraphStream_ReadString();
uint32_t GraphStream_ReadValue();
uint32_t GraphStream_ReadVec3d();
uint32_t GraphStream_Skip();
uint32_t GraphStream_WriteBlob();
uint32_t GraphStream_WriteByte();
uint32_t GraphStream_WriteDouble();
uint32_t GraphStream_WriteFloat();
uint32_t GraphStream_WriteInt();
uint32_t GraphStream_WriteShort();
uint32_t GraphStream_WriteString();
uint32_t GraphStream_WriteUByte();
uint32_t GraphStream_WriteUInt();
uint32_t GraphStream_WriteUShort();
uint32_t GraphStream_WriteValue();
uint32_t GraphStream_WriteVec3d();

#ifdef __cplusplus
}
#endif

#endif
