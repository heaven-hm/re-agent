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
GraphStreamHandler * GraphStream_Find(int intValue);
int32_t GraphStream_Hash();
int GraphStream_PeekByte(GraphStream * graphStream);
char GraphStream_ReadBlob(GraphStream * graphStream, void * dataPtr, int intValue);
char GraphStream_ReadByte(GraphStream * graphStream, uint8_t * bytePtr);
char GraphStream_ReadDouble(GraphStream * graphStream, double * out);
char GraphStream_ReadFloat(GraphStream * graphStream, float * floatPtr);
char GraphStream_ReadInt(GraphStream * graphStream, int * intPtr);
char GraphStream_ReadShort(GraphStream * graphStream, uint16_t * out);
uint32_t GraphStream_ReadString();
void GraphStream_ReadValue(GraphStreamValue * graphStreamValue, void * dataPtr, int intValue);
char GraphStream_ReadVec3d(GraphStream * graphStream, Vec3d * vec3D);
void GraphStream_Skip(GraphStream * graphStream, int intValue);
char GraphStream_WriteBlob(GraphStream * graphStream, const void * dataPtr, int intValue);
uint32_t GraphStream_WriteByte();
uint32_t GraphStream_WriteDouble();
char GraphStream_WriteFloat(GraphStream * graphStream, float floatValue);
char GraphStream_WriteInt(GraphStream * graphStream, int intValue);
char GraphStream_WriteShort(GraphStream * graphStream, int16_t int16Value);
char GraphStream_WriteString(GraphStream * graphStream, const char * text);
char GraphStream_WriteUByte(GraphStream * graphStream, uint8_t byteValue);
char GraphStream_WriteUInt(GraphStream * graphStream, uint32_t uintValue);
char GraphStream_WriteUShort(GraphStream * graphStream, uint16_t uint16Value);
void GraphStream_WriteValue(GraphStream * graphStream, const char * text2, int intValue, const void * dataPtr, int intValue2);
char GraphStream_WriteVec3d(GraphStream * graphStream, const Vec3d * vec3D);
#ifdef __cplusplus
}
#endif

#endif
