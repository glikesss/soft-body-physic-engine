#ifndef IVECTOR_H
#define IVECTOR_H

#include "../raylib/raylib.h"

Vector2 MVector2(float x, float y);
Vector3 MVector3(float x, float y, float z);
Vector4 MVector4(float x, float y, float z, float w);

char *int_to_string(int n);
char *uint_to_string(unsigned int n);
char *long_to_string(long n);
char *ulong_to_string(unsigned long n);
char *float_to_string(float n);
char *double_to_string(double n);

char *vector2_to_string(Vector2 vector);
char *vector3_to_string(Vector3 vector);
char *vector4_to_string(Vector4 vector);

float DotProdVector2(Vector2 vec1, Vector2 vec2);
float DotProdVector3(Vector3 vec1, Vector3 vec2);
float DotProdVector4(Vector4 vec1, Vector4 vec2);

Vector2 AddVector2(Vector2 vec1, Vector2 vec2);
Vector3 AddVector3(Vector3 vec1, Vector3 vec2);
Vector4 AddVector4(Vector4 vec1, Vector4 vec2);

Vector2 SubVector2(Vector2 vec1, Vector2 vec2);
Vector3 SubVector3(Vector3 vec1, Vector3 vec2);
Vector4 SubVector4(Vector4 vec1, Vector4 vec2);

Vector2 MulVector2(Vector2 vec1, double n);
Vector3 MulVector3(Vector3 vec1, double n);
Vector4 MulVector4(Vector4 vec1, double n);

float LengthVector2(Vector2 vec);
float LengthVector3(Vector3 vec);
float LengthVector4(Vector4 vec);

Vector3 CrossProdVector3(Vector3 vec1, Vector3 vec2);

Vector3 NormalizeVector2(Vector2 vec);
Vector3 NormalizeVector3(Vector3 vec);
Vector3 NormalizeVector4(Vector4 vec);

#endif
