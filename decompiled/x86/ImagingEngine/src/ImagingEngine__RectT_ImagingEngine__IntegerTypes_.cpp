// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectT<ImagingEngine::IntegerTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetArea
// Address: 1003c830   Size: 119 bytes
// Mangled: ?GetArea@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE_JXZ
// ==========================================================================
/* public: __int64 __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::GetArea(void)const  */

__int64 __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::GetArea(RectT<ImagingEngine::IntegerTypes> *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)&this->field_0x8;
  uVar1 = *(uint *)this->pad_0x0;
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    uVar4 = *(uint *)((int)&this->field_0x8 + 4);
    uVar1 = *(uint *)(this->pad_0x0 + 4);
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) &&
       (((uVar4 < 0x80000000 || (0x7fffffff < uVar2)) &&
        (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))))) {
      return (longlong)(int)uVar2 * (longlong)(int)uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Width
// Address: 1003ed70   Size: 60 bytes
// Mangled: ?Width@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBEHXZ
// ==========================================================================
/* public: int __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Width(void)const
    */

int __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Width(RectT<ImagingEngine::IntegerTypes> *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&this->field_0x8;
  uVar1 = *(uint *)this->pad_0x0;
  uVar2 = uVar3 - uVar1;
  uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
  if ((((int)uVar3 < -1) || (((0x7fffffff < uVar3 && (uVar2 < 0x80000000)) || (0 < (int)uVar3)))) ||
     ((-1 < (int)uVar3 && (0x7fffffff < uVar2)))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Height
// Address: 1003ede0   Size: 61 bytes
// Mangled: ?Height@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBEHXZ
// ==========================================================================
/* public: int __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::Height(void)const  */

int __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Height(RectT<ImagingEngine::IntegerTypes> *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)((int)&this->field_0x8 + 4);
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  uVar2 = uVar3 - uVar1;
  uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
  if ((((int)uVar3 < -1) || (((0x7fffffff < uVar3 && (uVar2 < 0x80000000)) || (0 < (int)uVar3)))) ||
     ((-1 < (int)uVar3 && (0x7fffffff < uVar2)))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
// Address: 10040b00   Size: 45 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@SG?AU12@ABUtagRECT@@0@Z
// ==========================================================================
/* public: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __stdcall
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Intersect(struct tagRECT const &,struct
   tagRECT const &) */

void ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect(tagRECT *param_1,tagRECT *param_2)

{
  RectT<ImagingEngine::IntegerTypes> *in_ECX;
  undefined4 *in_EDX;
  
  *(undefined4 *)in_ECX->pad_0x0 = *in_EDX;
  *(undefined4 *)(in_ECX->pad_0x0 + 4) = in_EDX[1];
  *(undefined4 *)&in_ECX->field_0x8 = in_EDX[2];
  *(undefined4 *)((int)&in_ECX->field_0x8 + 4) = in_EDX[3];
  Intersect(in_ECX,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
// Address: 10045060   Size: 107 bytes
// Mangled: ?Intersect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXABUtagRECT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::Intersect(struct tagRECT const &) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Intersect
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(this->pad_0x0 + 4);
  iVar4 = *(int *)this->pad_0x0;
  if (*(int *)this->pad_0x0 <= param_1->left) {
    iVar4 = param_1->left;
  }
  iVar1 = *(int *)&this->field_0x8;
  *(int *)this->pad_0x0 = iVar4;
  if (iVar3 <= param_1->top) {
    iVar3 = param_1->top;
  }
  *(int *)(this->pad_0x0 + 4) = iVar3;
  if (param_1->right <= iVar1) {
    iVar1 = param_1->right;
  }
  *(int *)&this->field_0x8 = iVar1;
  iVar2 = *(int *)((int)&this->field_0x8 + 4);
  if (param_1->bottom <= iVar2) {
    iVar2 = param_1->bottom;
  }
  *(int *)((int)&this->field_0x8 + 4) = iVar2;
  if ((iVar1 < iVar4) || (iVar2 < iVar3)) {
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    *(undefined4 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsEmpty
// Address: 10045180   Size: 21 bytes
// Mangled: ?IsEmpty@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::IsEmpty(void)const  */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::IsEmpty(RectT<ImagingEngine::IntegerTypes> *this)

{
  if ((*(int *)this->pad_0x0 < *(int *)&this->field_0x8) &&
     (*(int *)(this->pad_0x0 + 4) < *(int *)((int)&this->field_0x8 + 4))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
// Address: 100451a0   Size: 3 bytes
// Mangled: ??0?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::RectT<struct
   ImagingEngine::IntegerTypes>(void) */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
          (RectT<ImagingEngine::IntegerTypes> *this)

{
  return this;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveTo
// Address: 10046d90   Size: 125 bytes
// Mangled: ?MoveTo@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::MoveTo(int,int)
    */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveTo
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  MoveToX(this,param_1);
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  uVar3 = *(uint *)((int)&this->field_0x8 + 4);
  uVar1 = uVar3 - uVar2;
  uVar2 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
  if ((-2 < (int)uVar2) &&
     ((((uVar2 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar2 < 1)) &&
      (((int)uVar2 < 0 || (uVar1 < 0x80000000)))))) {
    *(int *)(this->pad_0x0 + 4) = param_2;
    uVar2 = uVar1 + param_2;
    uVar3 = ((int)uVar1 >> 0x1f) + (param_2 >> 0x1f) + (uint)CARRY4(uVar1,param_2);
    if (((int)uVar3 < 1) &&
       ((((int)uVar3 < 0 || (uVar2 < 0x80000000)) &&
        ((-2 < (int)uVar3 && ((uVar3 < 0x80000000 || (0x7fffffff < uVar2)))))))) {
      *(uint *)((int)&this->field_0x8 + 4) = uVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveToX
// Address: 10046ea0   Size: 113 bytes
// Mangled: ?MoveToX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::MoveToX(int) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::MoveToX
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)this->pad_0x0;
  uVar3 = *(uint *)&this->field_0x8;
  uVar1 = uVar3 - uVar2;
  uVar2 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
  if ((-2 < (int)uVar2) &&
     ((((uVar2 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar2 < 1)) &&
      (((int)uVar2 < 0 || (uVar1 < 0x80000000)))))) {
    *(int *)this->pad_0x0 = param_1;
    uVar2 = uVar1 + param_1;
    uVar3 = ((int)uVar1 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
    if (((int)uVar3 < 1) &&
       ((((int)uVar3 < 0 || (uVar2 < 0x80000000)) &&
        ((-2 < (int)uVar3 && ((uVar3 < 0x80000000 || (0x7fffffff < uVar2)))))))) {
      *(uint *)&this->field_0x8 = uVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetHeight
// Address: 10047090   Size: 68 bytes
// Mangled: ?SetHeight@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::SetHeight(int)
    */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::SetHeight
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  uVar1 = uVar2 + param_1;
  uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  if (((0 < (int)uVar2) || (((-1 < (int)uVar2 && (0x7fffffff < uVar1)) || ((int)uVar2 < -1)))) ||
     ((0x7fffffff < uVar2 && (uVar1 < 0x80000000)))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  *(uint *)((int)&this->field_0x8 + 4) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectY
// Address: 100470e0   Size: 104 bytes
// Mangled: ?OffsetRectY@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::OffsetRectY(int) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectY
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  uVar1 = uVar2 + param_1;
  uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  if (((int)uVar2 < 1) &&
     (((((int)uVar2 < 0 || (uVar1 < 0x80000000)) && (-2 < (int)uVar2)) &&
      ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))) {
    *(uint *)(this->pad_0x0 + 4) = uVar1;
    uVar2 = *(uint *)((int)&this->field_0x8 + 4);
    uVar1 = uVar2 + param_1;
    uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
    if (((int)uVar2 < 1) &&
       ((((int)uVar2 < 0 || (uVar1 < 0x80000000)) &&
        ((-2 < (int)uVar2 && ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))))) {
      *(uint *)((int)&this->field_0x8 + 4) = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectX
// Address: 10047150   Size: 102 bytes
// Mangled: ?OffsetRectX@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::OffsetRectX(int) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::OffsetRectX
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)this->pad_0x0;
  uVar1 = uVar2 + param_1;
  uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  if (((int)uVar2 < 1) &&
     (((((int)uVar2 < 0 || (uVar1 < 0x80000000)) && (-2 < (int)uVar2)) &&
      ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))) {
    *(uint *)this->pad_0x0 = uVar1;
    uVar2 = *(uint *)&this->field_0x8;
    uVar1 = uVar2 + param_1;
    uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
    if (((int)uVar2 < 1) &&
       ((((int)uVar2 < 0 || (uVar1 < 0x80000000)) &&
        ((-2 < (int)uVar2 && ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))))) {
      *(uint *)&this->field_0x8 = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Size
// Address: 10049bf0   Size: 119 bytes
// Mangled: ?Size@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE?AU?$SizeT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Size(void)const  */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Size(RectT<ImagingEngine::IntegerTypes> *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *in_stack_00000004;
  
  uVar4 = *(uint *)((int)&this->field_0x8 + 4);
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    uVar4 = *(uint *)&this->field_0x8;
    uVar1 = *(uint *)this->pad_0x0;
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) &&
       (((uVar4 < 0x80000000 || (0x7fffffff < uVar2)) &&
        (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000)))))))) {
      in_stack_00000004[1] = uVar3;
      *in_stack_00000004 = uVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
// Address: 10050ea0   Size: 172 bytes
// Mangled: ??0?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAE@ABUtagPOINT@@ABUtagSIZE@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::RectT<struct
   ImagingEngine::IntegerTypes>(struct tagPOINT const &,struct tagSIZE const &) */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
          (RectT<ImagingEngine::IntegerTypes> *this,tagPOINT *param_1,tagSIZE *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = param_1->x;
  uVar5 = param_1->y;
  *(uint *)(this->pad_0x0 + 4) = uVar5;
  *(uint *)this->pad_0x0 = uVar3;
  uVar1 = *(uint *)(param_2 + 4);
  uVar2 = *(uint *)param_2;
  uVar4 = uVar2 + uVar3;
  uVar3 = ((int)uVar2 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  if (((int)uVar3 < 1) &&
     (((((int)uVar3 < 0 || (uVar4 < 0x80000000)) && (-2 < (int)uVar3)) &&
      ((uVar3 < 0x80000000 || (0x7fffffff < uVar4)))))) {
    *(uint *)&this->field_0x8 = uVar4;
    uVar3 = uVar5 + uVar1;
    uVar5 = ((int)uVar5 >> 0x1f) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
    if (((int)uVar5 < 1) &&
       ((((int)uVar5 < 0 || (uVar3 < 0x80000000)) &&
        ((-2 < (int)uVar5 && ((uVar5 < 0x80000000 || (0x7fffffff < uVar3)))))))) {
      *(uint *)((int)&this->field_0x8 + 4) = uVar3;
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::operator!=
// Address: 10050f60   Size: 50 bytes
// Mangled: ??9?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE_NABUtagRECT@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::operator!=(struct tagRECT const &)const  */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::operator!=
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  if ((((*(int *)this->pad_0x0 == param_1->left) && (*(int *)(this->pad_0x0 + 4) == param_1->top))
      && (*(int *)&this->field_0x8 == param_1->right)) &&
     (*(int *)((int)&this->field_0x8 + 4) == param_1->bottom)) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Contains
// Address: 10052660   Size: 68 bytes
// Mangled: ?Contains@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QBE_NABUtagRECT@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Contains(struct
   tagRECT const &)const  */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Contains
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  if (((param_1->left < param_1->right) && (param_1->top < param_1->bottom)) &&
     ((param_1->left < *(int *)this->pad_0x0 ||
      (((*(int *)&this->field_0x8 < param_1->right || (param_1->top < *(int *)(this->pad_0x0 + 4)))
       || (*(int *)((int)&this->field_0x8 + 4) < param_1->bottom)))))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union
// Address: 100555c0   Size: 132 bytes
// Mangled: ?Union@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXABUtagRECT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::Union(struct
   tagRECT const &) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::Union
          (RectT<ImagingEngine::IntegerTypes> *this,tagRECT *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1->left;
  iVar1 = param_1->right;
  if ((iVar4 < iVar1) && (param_1->top < param_1->bottom)) {
    if ((*(int *)this->pad_0x0 < *(int *)&this->field_0x8) &&
       (iVar2 = *(int *)(this->pad_0x0 + 4), iVar2 < *(int *)((int)&this->field_0x8 + 4))) {
      iVar3 = *(int *)((int)&this->field_0x8 + 4);
      if (iVar3 <= param_1->bottom) {
        iVar3 = param_1->bottom;
      }
      if (iVar1 < *(int *)&this->field_0x8) {
        iVar1 = *(int *)&this->field_0x8;
      }
      if (param_1->top <= iVar2) {
        iVar2 = param_1->top;
      }
      if (*(int *)this->pad_0x0 < iVar4) {
        iVar4 = *(int *)this->pad_0x0;
      }
      *(int *)this->pad_0x0 = iVar4;
      *(int *)(this->pad_0x0 + 4) = iVar2;
      *(int *)&this->field_0x8 = iVar1;
      *(int *)((int)&this->field_0x8 + 4) = iVar3;
      return;
    }
    *(int *)this->pad_0x0 = iVar4;
    *(LONG *)(this->pad_0x0 + 4) = param_1->top;
    *(LONG *)&this->field_0x8 = param_1->right;
    *(LONG *)((int)&this->field_0x8 + 4) = param_1->bottom;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
// Address: 10055650   Size: 379 bytes
// Mangled: ??0?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAE@ABURectF@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>::RectT<struct
   ImagingEngine::IntegerTypes>(struct API::RectF const &) */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
          (RectT<ImagingEngine::IntegerTypes> *this,RectF *param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (((((-16777216.0 <= *(float *)param_1) && (*(float *)param_1 <= 16777215.0)) &&
       (-16777216.0 <= *(float *)(param_1 + 4))) &&
      ((*(float *)(param_1 + 4) <= 16777215.0 && (-16777216.0 <= *(float *)(param_1 + 8))))) &&
     ((*(float *)(param_1 + 8) <= 16777215.0 &&
      ((-16777216.0 <= *(float *)(param_1 + 0xc) && (*(float *)(param_1 + 0xc) <= 16777215.0)))))) {
    iVar1 = (int)ROUND(*(float *)param_1);
    iVar3 = iVar1;
    if (0.0 < *(float *)(param_1 + 8) - *(float *)param_1) {
      iVar3 = -(int)ROUND(-*(float *)(param_1 + 8));
    }
    fVar2 = *(float *)(param_1 + 4);
    iVar4 = (int)ROUND(fVar2);
    if (0.0 < *(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)) {
      iVar4 = -(int)ROUND(-*(float *)(param_1 + 0xc));
    }
    *(int *)this->pad_0x0 = iVar1;
    *(int *)(this->pad_0x0 + 4) = (int)ROUND(fVar2);
    *(int *)&this->field_0x8 = iVar3;
    *(int *)((int)&this->field_0x8 + 4) = iVar4;
    return this;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::IntegerTypes>::InflateRect
// Address: 100709a0   Size: 200 bytes
// Mangled: ?InflateRect@?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>::InflateRect(int,int) */

void __thiscall
ImagingEngine::RectT<ImagingEngine::IntegerTypes>::InflateRect
          (RectT<ImagingEngine::IntegerTypes> *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)this->pad_0x0;
  uVar1 = uVar2 - param_1;
  uVar2 = (((int)uVar2 >> 0x1f) - (param_1 >> 0x1f)) - (uint)(uVar2 < (uint)param_1);
  if ((-2 < (int)uVar2) &&
     ((((uVar2 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar2 < 1)) &&
      (((int)uVar2 < 0 || (uVar1 < 0x80000000)))))) {
    *(uint *)this->pad_0x0 = uVar1;
    uVar2 = *(uint *)&this->field_0x8;
    uVar1 = uVar2 + param_1;
    uVar2 = ((int)uVar2 >> 0x1f) + (param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
    if (((int)uVar2 < 1) &&
       ((((int)uVar2 < 0 || (uVar1 < 0x80000000)) &&
        ((-2 < (int)uVar2 && ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))))) {
      *(uint *)&this->field_0x8 = uVar1;
      uVar2 = *(uint *)(this->pad_0x0 + 4);
      uVar1 = uVar2 - param_2;
      uVar2 = (((int)uVar2 >> 0x1f) - (param_2 >> 0x1f)) - (uint)(uVar2 < (uint)param_2);
      if ((-2 < (int)uVar2) &&
         ((((uVar2 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar2 < 1)) &&
          (((int)uVar2 < 0 || (uVar1 < 0x80000000)))))) {
        *(uint *)(this->pad_0x0 + 4) = uVar1;
        uVar2 = *(uint *)((int)&this->field_0x8 + 4);
        uVar1 = uVar2 + param_2;
        uVar2 = ((int)uVar2 >> 0x1f) + (param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
        if ((((int)uVar2 < 1) && (((int)uVar2 < 0 || (uVar1 < 0x80000000)))) &&
           ((-2 < (int)uVar2 && ((uVar2 < 0x80000000 || (0x7fffffff < uVar1)))))) {
          *(uint *)((int)&this->field_0x8 + 4) = uVar1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

