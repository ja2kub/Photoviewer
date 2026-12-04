// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CachedBitmapSource
#include "../types.h"

// ==========================================================================
// ImagingEngine::CachedBitmapSource::CachedBitmapSource
// Address: 180067d88   Size: 153 bytes
// Mangled: ??0CachedBitmapSource@ImagingEngine@@QEAA@PEAUIWICBitmapSource@@AEBVImageLevelInfo@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::CachedBitmapSource::CachedBitmapSource(struct IWICBitmapSource *
   __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) __ptr64 */

CachedBitmapSource * __thiscall
ImagingEngine::CachedBitmapSource::CachedBitmapSource
          (CachedBitmapSource *this,IWICBitmapSource *param_1,ImageLevelInfo *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  
  *(IWICBitmapSource **)this->pad_0x0 = param_1;
  this->field_0x18 = 0;
  uVar2 = *(undefined4 *)(param_2->pad_0x0 + 4);
  uVar3 = *(undefined4 *)(param_2->pad_0x0 + 8);
  uVar4 = *(undefined4 *)(param_2->pad_0x0 + 0xc);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)param_2->pad_0x0;
  *(undefined4 *)((longlong)&this->field_0x28 + 4) = uVar2;
  *(undefined4 *)&this->field_0x30 = uVar3;
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = uVar4;
  this->field_0x38 = param_2->field_0x10;
  *(undefined4 *)&this->field_0x40 = *(undefined4 *)param_2[1].pad_0x0;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  uVar6 = *(uint *)&this->field_0x28;
  if (0x4b000 < uVar6) {
    uVar6 = 0x4b000;
  }
  uVar6 = uVar6 * *(int *)&this->field_0x40 * *(int *)&this->field_0x38;
  *(uint *)((longlong)&this->field_0x40 + 4) = uVar6;
  pvVar5 = BasePrivate::New((ulonglong)uVar6,true);
  pvVar1 = (void *)this->field_0x18;
  if (pvVar1 != pvVar5) {
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1,1);
    }
    this->field_0x18 = pvVar5;
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CachedBitmapSource::`scalar_deleting_destructor'
// Address: 1800680ac   Size: 55 bytes
// Mangled: ??_GCachedBitmapSource@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::CachedBitmapSource::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CachedBitmapSource::_scalar_deleting_destructor_
          (CachedBitmapSource *this,uint param_1)

{
  if ((void *)this->field_0x18 != (void *)0x0) {
    operator_delete__((void *)this->field_0x18,1);
    this->field_0x18 = 0;
  }
  operator_delete__(this,0x48);
  return this;
}

// ==========================================================================
// ImagingEngine::CachedBitmapSource::CopyPixels
// Address: 18006812c   Size: 410 bytes
// Mangled: ?CopyPixels@CachedBitmapSource@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAEII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::CachedBitmapSource::CopyPixels(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,unsigned char *
   __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::CachedBitmapSource::CopyPixels
          (CachedBitmapSource *this,RectT<ImagingEngine::IntegerTypes> *param_1,uchar *param_2,
          uint param_3,uint param_4)

{
  undefined8 *this_00;
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  tagRECT *ptVar8;
  uchar *puVar9;
  int iVar10;
  tagRECT *ptVar11;
  uint uVar12;
  uint uVar13;
  void *_Src;
  ulonglong _Size;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  this_00 = &this->field_0x8;
  ptVar8 = (tagRECT *)param_1;
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,(tagRECT *)this_00);
  ptVar11 = ptVar8;
  bVar2 = RectT<ImagingEngine::IntegerTypes>::operator==
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_58,ptVar8);
  iVar10 = 0;
  if (!bVar2) {
    uVar7 = *(uint *)&this->field_0x28;
    iVar4 = ptVar8->left;
    uVar12 = *(uint *)((longlong)&this->field_0x28 + 4);
    iVar3 = ptVar11->top;
    uVar13 = *(int *)&this->field_0x38 + iVar3;
    *(int *)this_00 = iVar4;
    uVar1 = iVar4 + 0x4b000;
    *(int *)((longlong)&this->field_0x8 + 4) = iVar3;
    if (uVar1 <= uVar7) {
      uVar7 = uVar1;
    }
    *(uint *)&this->field_0x10 = uVar7;
    if (uVar13 <= uVar12) {
      uVar12 = uVar13;
    }
    *(uint *)((longlong)&this->field_0x10 + 4) = uVar12;
    local_58.left = *(LONG *)this_00;
    local_58.top = *(LONG *)((longlong)&this->field_0x8 + 4);
    local_58.right =
         RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)this_00);
    local_58.bottom =
         RectT<ImagingEngine::IntegerTypes>::Height((RectT<ImagingEngine::IntegerTypes> *)this_00);
    iVar4 = *(int *)&this->field_0x40;
    iVar3 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)this_00)
    ;
    local_68 = this->field_0x18;
    iVar4 = (**(code **)(**(longlong **)this->pad_0x0 + 0x38))
                      (*(longlong **)this->pad_0x0,&local_58,iVar3 * iVar4,
                       *(undefined4 *)((longlong)&this->field_0x40 + 4));
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
  }
  iVar4 = *(int *)&this->field_0x40;
  _Src = (void *)((ulonglong)(uint)((*(int *)param_1->pad_0x0 - *(int *)this_00) * iVar4) +
                 this->field_0x18);
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)this_00);
  iVar3 = *(int *)&this->field_0x40;
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Width(param_1);
  _Size = (ulonglong)(uint)(iVar3 * iVar6);
  puVar9 = param_2 + (param_3 - _Size);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_1);
  if (0 < iVar3) {
    do {
      if (puVar9 < param_2) {
        return;
      }
      memcpy(param_2,_Src,_Size);
      _Src = (void *)((longlong)_Src + (ulonglong)(uint)(iVar5 * iVar4));
      iVar10 = iVar10 + 1;
      param_2 = param_2 + param_4;
      iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_1);
    } while (iVar10 < iVar3);
  }
  return;
}

