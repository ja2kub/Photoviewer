// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RectT<ImagingEngine__IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::GetArea
// Address: 180006a84   Size: 46 bytes
// Mangled: ?GetArea@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_JXZ
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::GetArea(void)const __ptr64 */

__int64 __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__GetArea(RectT__ImagingEngine_IntegerTypes *self)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Width(self);
  iVar2 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Height(self);
  return (longlong)iVar2 * (longlong)iVar1;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Height
// Address: 180007410   Size: 37 bytes
// Mangled: ?Height@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Height(void)const
   __ptr64 */

int __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Height(RectT__ImagingEngine_IntegerTypes *self)

{
  return *(int *)((longlong)&self->field_0x8 + 4) - *(int *)(self->pad_0x0 + 4);
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Width
// Address: 180008e18   Size: 36 bytes
// Mangled: ?Width@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Width(void)const
   __ptr64 */

int __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Width(RectT__ImagingEngine_IntegerTypes *self)

{
  return *(int *)&self->field_0x8 - *(int *)self->pad_0x0;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Intersect
// Address: 18000cad0   Size: 75 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagRECT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Intersect(struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)self->pad_0x0;
  if (*(int *)self->pad_0x0 <= param_1->left) {
    iVar2 = param_1->left;
  }
  *(int *)self->pad_0x0 = iVar2;
  iVar2 = *(int *)(self->pad_0x0 + 4);
  if (*(int *)(self->pad_0x0 + 4) <= param_1->top) {
    iVar2 = param_1->top;
  }
  *(int *)(self->pad_0x0 + 4) = iVar2;
  iVar2 = *(int *)&self->field_0x8;
  if (param_1->right <= *(int *)&self->field_0x8) {
    iVar2 = param_1->right;
  }
  *(int *)&self->field_0x8 = iVar2;
  iVar2 = *(int *)((longlong)&self->field_0x8 + 4);
  if (param_1->bottom <= iVar2) {
    iVar2 = param_1->bottom;
  }
  *(int *)((longlong)&self->field_0x8 + 4) = iVar2;
  bVar1 = IsInverted(self);
  if (bVar1) {
    self->field_0x8 = 0;
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Intersect
// Address: 18000cb24   Size: 42 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBUtagRECT@@0@Z
// ==========================================================================
/* public: static struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Intersect(struct tagRECT const &
   __ptr64,struct tagRECT const & __ptr64) */

tagRECT * __cdecl
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(tagRECT *param_1,tagRECT *param_2)

{
  if (param_1 != (tagRECT *)0x0 && param_2 != (tagRECT *)0x0) {
    *param_1 = *param_2;
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::IsEmpty
// Address: 18000cb58   Size: 21 bytes
// Mangled: ?IsEmpty@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__IsEmpty(void)const
   __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__IsEmpty(RectT__ImagingEngine_IntegerTypes *self)

{
  if ((*(int *)self->pad_0x0 < *(int *)&self->field_0x8) &&
     (*(int *)(self->pad_0x0 + 4) < *(int *)((longlong)&self->field_0x8 + 4))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::IsInverted
// Address: 18000cb78   Size: 21 bytes
// Mangled: ?IsInverted@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::IsInverted(void)const __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__IsInverted
          (RectT__ImagingEngine_IntegerTypes *self)

{
  if ((*(int *)&self->field_0x8 < *(int *)self->pad_0x0) ||
     (*(int *)((longlong)&self->field_0x8 + 4) < *(int *)(self->pad_0x0 + 4))) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::MoveTo
// Address: 18000dc84   Size: 52 bytes
// Mangled: ?MoveTo@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__MoveTo(int,int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__MoveTo
          (RectT__ImagingEngine_IntegerTypes *self,int param_1,int param_2)

{
  int iVar1;
  
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__MoveToX(self,param_1);
  iVar1 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Height(self);
  *(int *)(self->pad_0x0 + 4) = param_2;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetHeight(self,iVar1);
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::MoveToX
// Address: 18000dcc0   Size: 42 bytes
// Mangled: ?MoveToX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__MoveToX(int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__MoveToX
          (RectT__ImagingEngine_IntegerTypes *self,int param_1)

{
  int iVar1;
  
  iVar1 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Width(self);
  *(int *)self->pad_0x0 = param_1;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetWidth(self,iVar1);
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::OffsetRect
// Address: 18000dcf0   Size: 41 bytes
// Mangled: ?OffsetRect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::OffsetRect(int,int) __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__OffsetRect
          (RectT__ImagingEngine_IntegerTypes *self,int param_1,int param_2)

{
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__OffsetRectX(self,param_1);
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__OffsetRectY(self,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::OffsetRectX
// Address: 18000dd20   Size: 86 bytes
// Mangled: ?OffsetRectX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__OffsetRectX(int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__OffsetRectX
          (RectT__ImagingEngine_IntegerTypes *self,int param_1)

{
  *(int *)self->pad_0x0 += param_1;
  *(int *)&self->field_0x8 += param_1;
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::OffsetRectY
// Address: 18000dd80   Size: 88 bytes
// Mangled: ?OffsetRectY@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__OffsetRectY(int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__OffsetRectY
          (RectT__ImagingEngine_IntegerTypes *self,int param_1)

{
  *(int *)(self->pad_0x0 + 4) += param_1;
  *(int *)((longlong)&self->field_0x8 + 4) += param_1;
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::SetHeight
// Address: 18000ea80   Size: 45 bytes
// Mangled: ?SetHeight@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__SetHeight(int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetHeight
          (RectT__ImagingEngine_IntegerTypes *self,int param_1)

{
  *(int *)((longlong)&self->field_0x8 + 4) = *(int *)(self->pad_0x0 + 4) + param_1;
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::SetWidth
// Address: 18000eb30   Size: 44 bytes
// Mangled: ?SetWidth@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__SetWidth(int)
   __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetWidth
          (RectT__ImagingEngine_IntegerTypes *self,int param_1)

{
  *(int *)&self->field_0x8 = *(int *)self->pad_0x0 + param_1;
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Size
// Address: 180010c28   Size: 60 bytes
// Mangled: ?Size@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Size(void)const __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Size(RectT__ImagingEngine_IntegerTypes *self)

{
  static thread_local int s_sz[2];
  s_sz[0] = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Width(self);
  s_sz[1] = ImagingEngine__RectT__ImagingEngine_IntegerTypes__Height(self);
  asm volatile("" : : "a"(s_sz));
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::operator_eq
// Address: 1800114f4   Size: 36 bytes
// Mangled: ??8?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__operator_eq(struct
   tagRECT const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__operator_eq
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1)

{
  if ((((*(int *)self->pad_0x0 == param_1->left) && (*(int *)(self->pad_0x0 + 4) == param_1->top))
      && (*(int *)&self->field_0x8 == param_1->right)) &&
     (*(int *)((longlong)&self->field_0x8 + 4) == param_1->bottom)) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::RectT<ImagingEngine__IntegerTypes>
// Address: 180014764   Size: 70 bytes
// Mangled: ??0?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA@AEBUtagPOINT@@AEBUtagSIZE@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__RectT<struct
   ImagingEngine__IntegerTypes>(struct tagPOINT const & __ptr64,struct tagSIZE const & __ptr64)
   __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
          (RectT__ImagingEngine_IntegerTypes *self,tagPOINT *param_1,tagSIZE *param_2)

{
  int iVar1;
  LONG LVar2;
  
  LVar2 = param_1->y;
  *(LONG *)(self->pad_0x0 + 0) = param_1->x;
  *(LONG *)(self->pad_0x0 + 4) = LVar2;
  iVar1 = param_2->cy;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetWidth(self,param_2->cx);
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__SetHeight(self,iVar1);
  return self;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::TrimBottomEdge
// Address: 1800168f8   Size: 49 bytes
// Mangled: ?TrimBottomEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::TrimBottomEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__TrimBottomEdge
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((longlong)&self->field_0x8 + 4);
  iVar2 = param_1->bottom;
  if (iVar2 < iVar1) {
    uVar3 = *(undefined4 *)&self->field_0x8;
    *(undefined4 *)param_2 = *(undefined4 *)self->pad_0x0;
    *(int *)(param_2 + 4) = iVar2;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(int *)(param_2 + 0xc) = iVar1;
    *(LONG *)((longlong)&self->field_0x8 + 4) = param_1->bottom;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::TrimLeftEdge
// Address: 180016934   Size: 43 bytes
// Mangled: ?TrimLeftEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::TrimLeftEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__TrimLeftEdge
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)self->pad_0x0;
  iVar2 = param_1->left;
  if (iVar1 < iVar2) {
    uVar3 = *(undefined4 *)((longlong)&self->field_0x8 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(self->pad_0x0 + 4);
    *(int *)param_2 = iVar1;
    *(int *)(param_2 + 8) = iVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(LONG *)self->pad_0x0 = param_1->left;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::TrimRightEdge
// Address: 180016968   Size: 47 bytes
// Mangled: ?TrimRightEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::TrimRightEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__TrimRightEdge
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)&self->field_0x8;
  iVar2 = param_1->right;
  if (iVar2 < iVar1) {
    uVar3 = *(undefined4 *)((longlong)&self->field_0x8 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(self->pad_0x0 + 4);
    *(int *)param_2 = iVar2;
    *(int *)(param_2 + 8) = iVar1;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(LONG *)&self->field_0x8 = param_1->right;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::TrimTopEdge
// Address: 1800169a0   Size: 49 bytes
// Mangled: ?TrimTopEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__TrimTopEdge(struct
   tagRECT const & __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes *
   __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__TrimTopEdge
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(self->pad_0x0 + 4);
  iVar2 = param_1->top;
  if (iVar1 < iVar2) {
    uVar3 = *(undefined4 *)&self->field_0x8;
    *(undefined4 *)param_2 = *(undefined4 *)self->pad_0x0;
    *(int *)(param_2 + 4) = iVar1;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(int *)(param_2 + 0xc) = iVar2;
    *(LONG *)(self->pad_0x0 + 4) = param_1->top;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Contains
// Address: 180017124   Size: 64 bytes
// Mangled: ?Contains@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Contains(struct
   tagRECT const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Contains
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__IsEmpty((RectT__ImagingEngine_IntegerTypes *)param_1);
  bVar2 = false;
  if ((bVar1) ||
     ((((*(int *)self->pad_0x0 <= param_1->left && (param_1->right <= *(int *)&self->field_0x8)) &&
       (*(int *)(self->pad_0x0 + 4) <= param_1->top)) &&
      (param_1->bottom <= *(int *)((longlong)&self->field_0x8 + 4))))) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::GetFloorCeiling
// Address: 180019674   Size: 279 bytes
// Mangled: ?GetFloorCeiling@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBURectF@API@@@Z
// ==========================================================================
/* public: static struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__GetFloorCeiling(struct API__RectF const
   & __ptr64) */

RectT__ImagingEngine_IntegerTypes *
ImagingEngine__RectT_GetFloorCeiling2(RectT__ImagingEngine_IntegerTypes *out, const float *in)
{
  ImagingEngine__CheckCoordinateOrThrow(in[0]);
  ImagingEngine__CheckCoordinateOrThrow(in[1]);
  ImagingEngine__CheckCoordinateOrThrow(in[2]);
  ImagingEngine__CheckCoordinateOrThrow(in[3]);
  float fLeft = in[0];
  float fTop = in[1];
  float fRight = in[2];
  float fBottom = in[3];
  int iLeft = (int)(double)_o_floor((double)fLeft);
  int iRight = iLeft;
  if (0.0f < fRight - fLeft) {
    iRight = -(int)(double)_o_floor((double)-fRight);
  }
  int iTop = (int)(double)_o_floor((double)fTop);
  int iBottom = iTop;
  if (0.0f < fBottom - fTop) {
    iBottom = -(int)(double)_o_floor((double)-fBottom);
  }
  int *dst = (int *)out;
  dst[0] = iLeft;
  dst[1] = iTop;
  dst[2] = iRight;
  dst[3] = iBottom;
  return out;
}

RectF * __cdecl ImagingEngine__RectT__ImagingEngine_IntegerTypes__GetFloorCeiling(RectF *param_1)

{
  if (param_1) {
    memset(param_1, 0, 16);
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Union
// Address: 18001a174   Size: 136 bytes
// Mangled: ?Union@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagRECT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Union(struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union
          (RectT__ImagingEngine_IntegerTypes *self,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  tagRECT *ptVar6;
  int iVar7;
  int iVar8;
  
  ptVar6 = param_1;
  bVar3 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__IsEmpty((RectT__ImagingEngine_IntegerTypes *)param_1);
  if (!bVar3) {
    bVar3 = ImagingEngine__RectT__ImagingEngine_IntegerTypes__IsEmpty(self);
    if (bVar3) {
      *(LONG *)self->pad_0x0 = ptVar6->left;
      *(LONG *)(self->pad_0x0 + 4) = ptVar6->top;
      *(LONG *)&self->field_0x8 = ptVar6->right;
      *(LONG *)((longlong)&self->field_0x8 + 4) = ptVar6->bottom;
    }
    else {
      iVar1 = ptVar6->bottom;
      iVar2 = ptVar6->right;
      iVar4 = *(int *)self->pad_0x0;
      if (param_1->left <= *(int *)self->pad_0x0) {
        iVar4 = param_1->left;
      }
      iVar7 = *(int *)&self->field_0x8;
      iVar8 = *(int *)((longlong)&self->field_0x8 + 4);
      iVar5 = *(int *)(self->pad_0x0 + 4);
      if (param_1->top <= *(int *)(self->pad_0x0 + 4)) {
        iVar5 = param_1->top;
      }
      *(int *)self->pad_0x0 = iVar4;
      *(int *)(self->pad_0x0 + 4) = iVar5;
      if (iVar7 <= iVar2) {
        iVar7 = iVar2;
      }
      *(int *)&self->field_0x8 = iVar7;
      if (iVar8 <= iVar1) {
        iVar8 = iVar1;
      }
      *(int *)((longlong)&self->field_0x8 + 4) = iVar8;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::Union
// Address: 18001a204   Size: 48 bytes
// Mangled: ?Union@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBUtagRECT@@0@Z
// ==========================================================================
/* public: static struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__Union(struct tagRECT const &
   __ptr64,struct tagRECT const & __ptr64) */

tagRECT * __cdecl
ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union(tagRECT *param_1,tagRECT *param_2)

{
  tagRECT *in_R8;
  
  param_1->left = param_2->left;
  param_1->top = param_2->top;
  param_1->right = param_2->right;
  param_1->bottom = param_2->bottom;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union((RectT__ImagingEngine_IntegerTypes *)param_1,in_R8);
  return param_1;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::InflateRect
// Address: 18002e398   Size: 144 bytes
// Mangled: ?InflateRect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>::InflateRect(int,int) __ptr64 */

void __thiscall
ImagingEngine__RectT__ImagingEngine_IntegerTypes__InflateRect
          (RectT__ImagingEngine_IntegerTypes *self,int param_1,int param_2)

{
  *(int *)self->pad_0x0 -= param_1;
  *(int *)&self->field_0x8 += param_1;
  *(int *)(self->pad_0x0 + 4) -= param_2;
  *(int *)((longlong)&self->field_0x8 + 4) += param_2;
  return;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__IntegerTypes>::GetRounded
// Address: 18005fab0   Size: 279 bytes
// Mangled: ?GetRounded@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBURectF@API@@@Z
// ==========================================================================
/* public: static struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes__GetRounded(struct API__RectF const &
   __ptr64) */

RectF * __cdecl ImagingEngine__RectT__ImagingEngine_IntegerTypes__GetRounded(RectF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *in_RDX;
  double dVar6;
  
  ImagingEngine__CheckCoordinateOrThrow(*in_RDX);
  ImagingEngine__CheckCoordinateOrThrow(in_RDX[1]);
  ImagingEngine__CheckCoordinateOrThrow(in_RDX[2]);
  ImagingEngine__CheckCoordinateOrThrow(in_RDX[3]);
  fVar1 = in_RDX[3];
  fVar2 = in_RDX[1];
  fVar3 = in_RDX[2];
  dVar6 = (double)ceil((double)(*in_RDX - 0.5));
  iVar5 = (int)dVar6;
  fVar4 = *in_RDX;
  *(int *)param_1 = iVar5;
  if (0.0 < fVar3 - fVar4) {
    dVar6 = (double)ceil((double)(fVar3 - 0.5));
    iVar5 = (int)dVar6;
  }
  *(int *)(param_1 + 8) = iVar5;
  dVar6 = (double)ceil((double)(fVar2 - 0.5));
  iVar5 = (int)dVar6;
  *(int *)(param_1 + 4) = iVar5;
  if (0.0 < fVar1 - fVar2) {
    dVar6 = (double)ceil((double)(fVar1 - 0.5));
    iVar5 = (int)dVar6;
  }
  *(int *)(param_1 + 0xc) = iVar5;
  return param_1;
}

