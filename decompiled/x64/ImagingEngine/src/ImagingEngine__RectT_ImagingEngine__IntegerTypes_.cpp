// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectT<ImagingEngine::IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetArea
// Address: 180006a84   Size: 46 bytes
// Mangled: ?GetArea@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_JXZ
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::GetArea(void)const __ptr64 */

__int64 __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetArea(RectT<ImagingEngine::IntegerTypes> *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Width(this);
  iVar2 = Height(this);
  return (longlong)iVar2 * (longlong)iVar1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Height
// Address: 180007410   Size: 37 bytes
// Mangled: ?Height@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Height(void)const
   __ptr64 */

int __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Height(RectT<ImagingEngine::IntegerTypes> *this)

{
  int *piVar1;
  undefined4 local_res8 [2];
  undefined1 local_res10 [24];
  
  local_res8[0] = *(undefined4 *)((longlong)&this->field_0x8 + 4);
  piVar1 = (int *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res10);
  return *piVar1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Width
// Address: 180008e18   Size: 36 bytes
// Mangled: ?Width@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Width(void)const
   __ptr64 */

int __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Width(RectT<ImagingEngine::IntegerTypes> *this)

{
  int *piVar1;
  undefined4 local_res8 [2];
  undefined1 local_res10 [24];
  
  local_res8[0] = *(undefined4 *)&this->field_0x8;
  piVar1 = (int *)Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res10);
  return *piVar1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
// Address: 18000cad0   Size: 75 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagRECT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Intersect(struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)this->pad_0x0;
  if (*(int *)this->pad_0x0 <= param_1->left) {
    iVar2 = param_1->left;
  }
  *(int *)this->pad_0x0 = iVar2;
  iVar2 = *(int *)(this->pad_0x0 + 4);
  if (*(int *)(this->pad_0x0 + 4) <= param_1->top) {
    iVar2 = param_1->top;
  }
  *(int *)(this->pad_0x0 + 4) = iVar2;
  iVar2 = *(int *)&this->field_0x8;
  if (param_1->right <= *(int *)&this->field_0x8) {
    iVar2 = param_1->right;
  }
  *(int *)&this->field_0x8 = iVar2;
  iVar2 = *(int *)((longlong)&this->field_0x8 + 4);
  if (param_1->bottom <= iVar2) {
    iVar2 = param_1->bottom;
  }
  *(int *)((longlong)&this->field_0x8 + 4) = iVar2;
  bVar1 = IsInverted(this);
  if (bVar1) {
    this->field_0x8 = 0;
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
// Address: 18000cb24   Size: 42 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBUtagRECT@@0@Z
// ==========================================================================
/* public: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Intersect(struct tagRECT const &
   __ptr64,struct tagRECT const & __ptr64) */

tagRECT * __cdecl
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect(tagRECT *param_1,tagRECT *param_2)

{
  tagRECT *in_R8;
  
  param_1->left = param_2->left;
  param_1->top = param_2->top;
  param_1->right = param_2->right;
  param_1->bottom = param_2->bottom;
  Intersect((RectT<ImagingEngine::IntegerTypes> *)param_1,in_R8);
  return param_1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsEmpty
// Address: 18000cb58   Size: 21 bytes
// Mangled: ?IsEmpty@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::IsEmpty(void)const
   __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsEmpty(RectT<ImagingEngine::IntegerTypes> *this)

{
  if ((*(int *)this->pad_0x0 < *(int *)&this->field_0x8) &&
     (*(int *)(this->pad_0x0 + 4) < *(int *)((longlong)&this->field_0x8 + 4))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsInverted
// Address: 18000cb78   Size: 21 bytes
// Mangled: ?IsInverted@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::IsInverted(void)const __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsInverted
          (RectT<ImagingEngine::IntegerTypes> *this)

{
  if ((*(int *)&this->field_0x8 < *(int *)this->pad_0x0) ||
     (*(int *)((longlong)&this->field_0x8 + 4) < *(int *)(this->pad_0x0 + 4))) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveTo
// Address: 18000dc84   Size: 52 bytes
// Mangled: ?MoveTo@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::MoveTo(int,int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveTo
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1,int param_2)

{
  int iVar1;
  
  MoveToX(this,param_1);
  iVar1 = Height(this);
  *(int *)(this->pad_0x0 + 4) = param_2;
  SetHeight(this,iVar1);
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveToX
// Address: 18000dcc0   Size: 42 bytes
// Mangled: ?MoveToX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::MoveToX(int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveToX
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  int iVar1;
  
  iVar1 = Width(this);
  *(int *)this->pad_0x0 = param_1;
  SetWidth(this,iVar1);
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRect
// Address: 18000dcf0   Size: 41 bytes
// Mangled: ?OffsetRect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::OffsetRect(int,int) __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRect
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1,int param_2)

{
  OffsetRectX(this,param_1);
  OffsetRectY(this,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectX
// Address: 18000dd20   Size: 86 bytes
// Mangled: ?OffsetRectX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::OffsetRectX(int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectX
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_res8 [2];
  undefined1 local_res18 [16];
  
  local_res8[0] = *(undefined4 *)this->pad_0x0;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  local_res8[0] = *(undefined4 *)&this->field_0x8;
  *(undefined4 *)this->pad_0x0 = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  *(undefined4 *)&this->field_0x8 = *puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectY
// Address: 18000dd80   Size: 88 bytes
// Mangled: ?OffsetRectY@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::OffsetRectY(int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectY
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_res8 [2];
  undefined1 local_res18 [16];
  
  local_res8[0] = *(undefined4 *)(this->pad_0x0 + 4);
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  local_res8[0] = *(undefined4 *)((longlong)&this->field_0x8 + 4);
  *(undefined4 *)(this->pad_0x0 + 4) = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = *puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetHeight
// Address: 18000ea80   Size: 45 bytes
// Mangled: ?SetHeight@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::SetHeight(int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetHeight
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_res8 [4];
  undefined1 local_res18 [16];
  
  local_res8[0] = *(undefined4 *)(this->pad_0x0 + 4);
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = *puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetWidth
// Address: 18000eb30   Size: 44 bytes
// Mangled: ?SetWidth@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::SetWidth(int)
   __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetWidth
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_res8 [4];
  undefined1 local_res18 [16];
  
  local_res8[0] = *(undefined4 *)this->pad_0x0;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res18);
  *(undefined4 *)&this->field_0x8 = *puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Size
// Address: 180010c28   Size: 60 bytes
// Mangled: ?Size@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Size(void)const __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Size(RectT<ImagingEngine::IntegerTypes> *this)

{
  int iVar1;
  int iVar2;
  int *in_RDX;
  
  iVar1 = Height(this);
  iVar2 = Width(this);
  *in_RDX = iVar2;
  in_RDX[1] = iVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::operator==
// Address: 1800114f4   Size: 36 bytes
// Mangled: ??8?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::operator==(struct
   tagRECT const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::operator==
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  if ((((*(int *)this->pad_0x0 == param_1->left) && (*(int *)(this->pad_0x0 + 4) == param_1->top))
      && (*(int *)&this->field_0x8 == param_1->right)) &&
     (*(int *)((longlong)&this->field_0x8 + 4) == param_1->bottom)) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
// Address: 180014764   Size: 70 bytes
// Mangled: ??0?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA@AEBUtagPOINT@@AEBUtagSIZE@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::RectT<struct
   ImagingEngine::IntegerTypes>(struct tagPOINT const & __ptr64,struct tagSIZE const & __ptr64)
   __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
          (RectT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1,tagSIZE *param_2)

{
  int iVar1;
  LONG LVar2;
  
  LVar2 = param_1->y;
  *(LONG *)(this->pad_0x0 + 0) = param_1->x;
  *(LONG *)(this->pad_0x0 + 4) = LVar2;
  iVar1 = *(int *)(param_2 + 4);
  SetWidth(this,*(int *)param_2);
  SetHeight(this,iVar1);
  return this;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimBottomEdge
// Address: 1800168f8   Size: 49 bytes
// Mangled: ?TrimBottomEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::TrimBottomEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimBottomEdge
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((longlong)&this->field_0x8 + 4);
  iVar2 = param_1->bottom;
  if (iVar2 < iVar1) {
    uVar3 = *(undefined4 *)&this->field_0x8;
    *(undefined4 *)param_2 = *(undefined4 *)this->pad_0x0;
    *(int *)(param_2 + 4) = iVar2;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(int *)(param_2 + 0xc) = iVar1;
    *(LONG *)((longlong)&this->field_0x8 + 4) = param_1->bottom;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimLeftEdge
// Address: 180016934   Size: 43 bytes
// Mangled: ?TrimLeftEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::TrimLeftEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimLeftEdge
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this->pad_0x0;
  iVar2 = param_1->left;
  if (iVar1 < iVar2) {
    uVar3 = *(undefined4 *)((longlong)&this->field_0x8 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this->pad_0x0 + 4);
    *(int *)param_2 = iVar1;
    *(int *)(param_2 + 8) = iVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(LONG *)this->pad_0x0 = param_1->left;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimRightEdge
// Address: 180016968   Size: 47 bytes
// Mangled: ?TrimRightEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::TrimRightEdge(struct tagRECT const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimRightEdge
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)&this->field_0x8;
  iVar2 = param_1->right;
  if (iVar2 < iVar1) {
    uVar3 = *(undefined4 *)((longlong)&this->field_0x8 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this->pad_0x0 + 4);
    *(int *)param_2 = iVar2;
    *(int *)(param_2 + 8) = iVar1;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(LONG *)&this->field_0x8 = param_1->right;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimTopEdge
// Address: 1800169a0   Size: 49 bytes
// Mangled: ?TrimTopEdge@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAA_NAEBUtagRECT@@PEAU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::TrimTopEdge(struct
   tagRECT const & __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> *
   __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::TrimTopEdge
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(this->pad_0x0 + 4);
  iVar2 = param_1->top;
  if (iVar1 < iVar2) {
    uVar3 = *(undefined4 *)&this->field_0x8;
    *(undefined4 *)param_2 = *(undefined4 *)this->pad_0x0;
    *(int *)(param_2 + 4) = iVar1;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(int *)(param_2 + 0xc) = iVar2;
    *(LONG *)(this->pad_0x0 + 4) = param_1->top;
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Contains
// Address: 180017124   Size: 64 bytes
// Mangled: ?Contains@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBUtagRECT@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Contains(struct
   tagRECT const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Contains
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = IsEmpty((RectT<ImagingEngine::IntegerTypes> *)param_1);
  bVar2 = false;
  if ((bVar1) ||
     ((((*(int *)this->pad_0x0 <= param_1->left && (param_1->right <= *(int *)&this->field_0x8)) &&
       (*(int *)(this->pad_0x0 + 4) <= param_1->top)) &&
      (param_1->bottom <= *(int *)((longlong)&this->field_0x8 + 4))))) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetFloorCeiling
// Address: 180019674   Size: 279 bytes
// Mangled: ?GetFloorCeiling@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBURectF@API@@@Z
// ==========================================================================
/* public: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::GetFloorCeiling(struct API::RectF const
   & __ptr64) */

RectF * __cdecl ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetFloorCeiling(RectF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *in_RDX;
  double dVar6;
  
  CheckCoordinateOrThrow(*in_RDX);
  CheckCoordinateOrThrow(in_RDX[1]);
  CheckCoordinateOrThrow(in_RDX[2]);
  CheckCoordinateOrThrow(in_RDX[3]);
  fVar1 = in_RDX[3];
  fVar2 = in_RDX[1];
  fVar3 = in_RDX[2];
  dVar6 = (double)_o_floor((double)*in_RDX);
  iVar5 = (int)dVar6;
  fVar4 = *in_RDX;
  *(int *)param_1 = iVar5;
  if (0.0 < fVar3 - fVar4) {
    dVar6 = (double)_o_floor((double)-fVar3);
    iVar5 = -(int)dVar6;
  }
  *(int *)(param_1 + 8) = iVar5;
  dVar6 = (double)_o_floor((double)fVar2);
  iVar5 = (int)dVar6;
  *(int *)(param_1 + 4) = iVar5;
  if (0.0 < fVar1 - fVar2) {
    dVar6 = (double)_o_floor((double)-fVar1);
    iVar5 = -(int)dVar6;
  }
  *(int *)(param_1 + 0xc) = iVar5;
  return param_1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union
// Address: 18001a174   Size: 136 bytes
// Mangled: ?Union@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXAEBUtagRECT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Union(struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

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
  bVar3 = IsEmpty((RectT<ImagingEngine::IntegerTypes> *)param_1);
  if (!bVar3) {
    bVar3 = IsEmpty(this);
    if (bVar3) {
      *(LONG *)this->pad_0x0 = ptVar6->left;
      *(LONG *)(this->pad_0x0 + 4) = ptVar6->top;
      *(LONG *)&this->field_0x8 = ptVar6->right;
      *(LONG *)((longlong)&this->field_0x8 + 4) = ptVar6->bottom;
    }
    else {
      iVar1 = ptVar6->bottom;
      iVar2 = ptVar6->right;
      iVar4 = *(int *)this->pad_0x0;
      if (param_1->left <= *(int *)this->pad_0x0) {
        iVar4 = param_1->left;
      }
      iVar7 = *(int *)&this->field_0x8;
      iVar8 = *(int *)((longlong)&this->field_0x8 + 4);
      iVar5 = *(int *)(this->pad_0x0 + 4);
      if (param_1->top <= *(int *)(this->pad_0x0 + 4)) {
        iVar5 = param_1->top;
      }
      *(int *)this->pad_0x0 = iVar4;
      *(int *)(this->pad_0x0 + 4) = iVar5;
      if (iVar7 <= iVar2) {
        iVar7 = iVar2;
      }
      *(int *)&this->field_0x8 = iVar7;
      if (iVar8 <= iVar1) {
        iVar8 = iVar1;
      }
      *(int *)((longlong)&this->field_0x8 + 4) = iVar8;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union
// Address: 18001a204   Size: 48 bytes
// Mangled: ?Union@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBUtagRECT@@0@Z
// ==========================================================================
/* public: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Union(struct tagRECT const &
   __ptr64,struct tagRECT const & __ptr64) */

tagRECT * __cdecl
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union(tagRECT *param_1,tagRECT *param_2)

{
  tagRECT *in_R8;
  
  param_1->left = param_2->left;
  param_1->top = param_2->top;
  param_1->right = param_2->right;
  param_1->bottom = param_2->bottom;
  Union((RectT<ImagingEngine::IntegerTypes> *)param_1,in_R8);
  return param_1;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::InflateRect
// Address: 18002e398   Size: 144 bytes
// Mangled: ?InflateRect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::InflateRect(int,int) __ptr64 */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::InflateRect
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 local_res8 [2];
  undefined1 local_res20 [8];
  
  local_res8[0] = *(undefined4 *)this->pad_0x0;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res20);
  local_res8[0] = *(undefined4 *)&this->field_0x8;
  *(undefined4 *)this->pad_0x0 = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res20);
  local_res8[0] = *(undefined4 *)(this->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator-<int>((SafeInt<int> *)local_res8,(int)local_res20);
  local_res8[0] = *(undefined4 *)((longlong)&this->field_0x8 + 4);
  *(undefined4 *)(this->pad_0x0 + 4) = *puVar1;
  puVar1 = (undefined4 *)
           Base::SafeInt<int>::operator+<int>((SafeInt<int> *)local_res8,(int)local_res20);
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = *puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetRounded
// Address: 18005fab0   Size: 279 bytes
// Mangled: ?GetRounded@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SA?AU12@AEBURectF@API@@@Z
// ==========================================================================
/* public: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::GetRounded(struct API::RectF const &
   __ptr64) */

RectF * __cdecl ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetRounded(RectF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *in_RDX;
  double dVar6;
  
  CheckCoordinateOrThrow(*in_RDX);
  CheckCoordinateOrThrow(in_RDX[1]);
  CheckCoordinateOrThrow(in_RDX[2]);
  CheckCoordinateOrThrow(in_RDX[3]);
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

