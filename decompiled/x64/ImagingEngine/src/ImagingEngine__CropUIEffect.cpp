// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropUIEffect::CropUIEffect
// Address: 18005e90c   Size: 145 bytes
// Mangled: ??0CropUIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::CropUIEffect::CropUIEffect(void) __ptr64 */

CropUIEffect * __thiscall ImagingEngine::CropUIEffect::CropUIEffect(CropUIEffect *this)

{
  UIEffect::UIEffect((UIEffect *)this);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  *(undefined1 *)&this->field_0xc8 = 0;
  *(undefined8 *)((longlong)&this->field_0xc8 + 4) = 0;
  *(undefined8 *)(this->pad_0xd0 + 4) = 0;
  *(undefined8 *)(this->pad_0xd0 + 0xc) = 0;
  *(undefined8 *)((longlong)&this->field_0xe0 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0xe8 + 4) = 6;
  *(undefined4 *)&this->field_0xf0 = 0xffffffff;
  this->field_0xf8 = 0;
  this->field_0x100 = 0;
  this->field_0x108 = 0;
  *(undefined4 *)&this->field_0x110 = 0x3f800000;
  *(undefined4 *)&this->field_0x10 = 0;
  InitializeUI(this);
  return this;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005ec10   Size: 9 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CropUIEffect::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropUIEffect::_vector_deleting_destructor__adjustor_8__
          (CropUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((CropUIEffect *)&this[-1].field_0x110,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::`vector_deleting_destructor'
// Address: 18005ed14   Size: 73 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CropUIEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropUIEffect::_vector_deleting_destructor_(CropUIEffect *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  UIEffect::~UIEffect((UIEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x118);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::Clone
// Address: 18005ef00   Size: 52 bytes
// Mangled: ?Clone@CropUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropUIEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::Clone(CropUIEffect *this,IEffectNative **param_1)

{
  CropUIEffect *local_res10 [3];
  
  local_res10[0] = (CropUIEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (CropUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::CopyParameters
// Address: 18005ef70   Size: 111 bytes
// Mangled: ?CopyParameters@CropUIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropUIEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::CopyParameters(CropUIEffect *this,IEffectNative *param_1)

{
  undefined8 uVar1;
  IEffectNative *pIVar2;
  IEffectNative *pIVar3;
  bool bVar4;
  
  bVar4 = param_1 == (IEffectNative *)0x0;
  pIVar2 = param_1 + 0xd4;
  if (bVar4) {
    pIVar2 = (IEffectNative *)&DAT_000000dc;
  }
  uVar1 = *(undefined8 *)(pIVar2 + 8);
  pIVar3 = param_1 + 0xc0;
  if (bVar4) {
    pIVar3 = (IEffectNative *)&DAT_000000c8;
  }
  *(undefined8 *)(this->pad_0xd0 + 4) = *(undefined8 *)pIVar2;
  *(undefined8 *)(this->pad_0xd0 + 0xc) = uVar1;
  *(IEffectNative *)&this->field_0xc0 = *pIVar3;
  pIVar2 = param_1 + 0x108;
  if (bVar4) {
    pIVar2 = (IEffectNative *)&DAT_00000110;
  }
  *(undefined4 *)&this->field_0x108 = *(undefined4 *)pIVar2;
  pIVar2 = param_1 + 0xe4;
  if (bVar4) {
    pIVar2 = (IEffectNative *)&DAT_000000ec;
  }
  *(undefined4 *)((longlong)&this->field_0xe0 + 4) = *(undefined4 *)pIVar2;
  UIEffect::CopyParameters((UIEffect *)this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::Create
// Address: 18005f020   Size: 174 bytes
// Mangled: ?Create@CropUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::CropUIEffect::Create(class ImagingEngine::CropUIEffect
   * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::CropUIEffect::Create(CropUIEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0x130,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    CropUIEffect((CropUIEffect *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xf8 + 0x28) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__IUIEffectNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__Effect__;
    *(undefined ***)((longlong)pCVar1->pad_0xf8 + 0x20) =
         &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::_vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xf8 + 0x30) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (CropUIEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::DoCommonRender
// Address: 18005f0d8   Size: 123 bytes
// Mangled: ?DoCommonRender@CropUIEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CropUIEffect::DoCommonRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::DoCommonRender
          (CropUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  
  bVar1 = RepositionUIHandles(this,*(IUIInfoCollectionNative **)(param_2[1].pad_0x30 + 8));
  if (bVar1) {
    UIEffect::DoCommonRender((UIEffect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    *param_6 = (ImageBuffer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::ForwardMessage
// Address: 18005f1c0   Size: 252 bytes
// Mangled: ?ForwardMessage@CropUIEffect@ImagingEngine@@UEAA_JI_K_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __int64 __cdecl ImagingEngine::CropUIEffect::ForwardMessage(unsigned int,unsigned
   __int64,__int64,struct ImagingEngine::IUIInfoCollectionNative const * __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine::CropUIEffect::ForwardMessage
          (CropUIEffect *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollectionNative *param_4,PointT<ImagingEngine::IntegerTypes> *param_5,
          bool *param_6)

{
  bool bVar1;
  __int64 _Var2;
  
  *param_6 = false;
  bVar1 = RepositionUIHandles(this,param_4);
  if (bVar1) {
    if (param_1 == 6) {
      _Var2 = (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,param_2,param_3,param_5,param_6)
      ;
      return _Var2;
    }
    if (param_1 == 0x20) {
      _Var2 = (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,param_2,param_3,param_6);
      return _Var2;
    }
    if (param_1 == 0x200) {
      _Var2 = OnMouseMove(this,(__uint64)param_4,param_3,param_5,param_6);
      return _Var2;
    }
    if (param_1 == 0x201) {
      _Var2 = OnLButtonDown(this,param_2,param_3,param_5,param_6);
      return _Var2;
    }
    if (param_1 == 0x202) {
      _Var2 = OnLButtonUp(this,(__uint64)param_4,param_3,param_5,param_6);
      return _Var2;
    }
  }
  return 1;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetCropRect
// Address: 18005f360   Size: 57 bytes
// Mangled: ?GetCropRect@CropUIEffect@ImagingEngine@@QEAA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::CropUIEffect::GetCropRect(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::GetCropRect(CropUIEffect *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_RDX;
  RectF local_18 [16];
  
  puVar2 = (undefined4 *)RectT<ImagingEngine::IntegerTypes>::GetRounded(local_18);
  *in_RDX = *puVar2;
  in_RDX[1] = puVar2[1];
  uVar1 = puVar2[2];
  in_RDX[3] = puVar2[3];
  in_RDX[2] = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetCropUIRect
// Address: 18005f424   Size: 40 bytes
// Mangled: ?GetCropUIRect@CropUIEffect@ImagingEngine@@QEAA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::CropUIEffect::GetCropUIRect(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::GetCropUIRect(CropUIEffect *this)

{
  UIRectT<ImagingEngine::FloatTypes> *in_RDX;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *(undefined8 *)(this->pad_0xd0 + 0xc);
  uStack_10 = *(undefined8 *)((longlong)&this->field_0xe0 + 4);
  UIEffect::GetUIEffectCoordRect((UIEffect *)this,in_RDX,(DecrementOption)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetInBoundsAnchorCoords
// Address: 18005f5ec   Size: 319 bytes
// Mangled: ?GetInBoundsAnchorCoords@CropUIEffect@ImagingEngine@@AEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PEBU52@PEAJ4@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CropUIEffect::GetInBoundsAnchorCoords(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,enum
   ImagingEngine::CropUIEffect::Aspect,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,long * __ptr64,long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::GetInBoundsAnchorCoords
          (CropUIEffect *this,PointT<ImagingEngine::IntegerTypes> *param_1,
          PointT<ImagingEngine::IntegerTypes> *param_2,PointT<ImagingEngine::IntegerTypes> *param_3,
          Aspect param_4,UIRectT<ImagingEngine::IntegerTypes> *param_5,
          UIRectT<struct_ImagingEngine::IntegerTypes> *param_6,long *param_7,long *param_8)

{
  UIRectT<ImagingEngine::IntegerTypes> *pUVar1;
  int iVar2;
  undefined8 local_res10;
  
  pUVar1 = param_5;
  local_res10 = *(UIRectT<ImagingEngine::IntegerTypes> **)param_1;
  if (((int)local_res10 < *(int *)param_5) || (*(int *)(param_5 + 8) < (int)local_res10)) {
    iVar2 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)param_6)
    ;
    if (iVar2 < 0) {
      local_res10 = *(UIRectT<ImagingEngine::IntegerTypes> **)param_2;
    }
    else {
      iVar2 = (int)((1.0 / *(float *)&this->field_0x110) *
                   (float)(*(int *)param_3 - *(int *)param_2));
      if (param_4 != 0) {
        iVar2 = -iVar2;
      }
      local_res10 = (UIRectT<ImagingEngine::IntegerTypes> *)
                    CONCAT44(iVar2,*(int *)param_3 - *(int *)param_2);
      param_5 = local_res10;
      PointT<ImagingEngine::IntegerTypes>::operator+=
                ((PointT<ImagingEngine::IntegerTypes> *)&param_5,(tagPOINT *)param_2);
      local_res10 = param_5;
    }
  }
  iVar2 = (int)((ulonglong)local_res10 >> 0x20);
  if ((iVar2 < *(int *)(pUVar1 + 4)) || (*(int *)(pUVar1 + 0xc) < iVar2)) {
    iVar2 = RectT<ImagingEngine::IntegerTypes>::Height
                      ((RectT<ImagingEngine::IntegerTypes> *)param_6);
    if (iVar2 < 0) {
      param_5 = *(UIRectT<ImagingEngine::IntegerTypes> **)param_2;
    }
    else {
      iVar2 = (int)((float)(*(int *)(param_3 + 4) - *(int *)(param_2 + 4)) *
                   *(float *)&this->field_0x110);
      if (param_4 != 0) {
        iVar2 = -iVar2;
      }
      local_res10 = (UIRectT<ImagingEngine::IntegerTypes> *)
                    CONCAT44(*(int *)(param_3 + 4) - *(int *)(param_2 + 4),iVar2);
      param_5 = local_res10;
      PointT<ImagingEngine::IntegerTypes>::operator+=
                ((PointT<ImagingEngine::IntegerTypes> *)&param_5,(tagPOINT *)param_2);
    }
    local_res10 = param_5;
  }
  *param_7 = (int)local_res10;
  *param_8 = (long)((ulonglong)local_res10 >> 0x20);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetLockAspectRatio
// Address: 18005f770   Size: 22 bytes
// Mangled: ?GetLockAspectRatio@CropUIEffect@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::CropUIEffect::GetLockAspectRatio(void) __ptr64 */

bool __thiscall ImagingEngine::CropUIEffect::GetLockAspectRatio(CropUIEffect *this)

{
  bool bVar1;
  
  if (((*(byte *)&this->field_0xf8 & 4) != 0) || (bVar1 = false, *(char *)&this->field_0xc8 != '\0')
     ) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetLockedAspectNewCorner
// Address: 18005f80c   Size: 225 bytes
// Mangled: ?GetLockedAspectNewCorner@CropUIEffect@ImagingEngine@@AEAA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU32@0W4Aspect@12@@Z
// ==========================================================================
/* private: struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::CropUIEffect::GetLockedAspectNewCorner(struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum ImagingEngine::CropUIEffect::Aspect) __ptr64 */

PointT<struct_ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::CropUIEffect::GetLockedAspectNewCorner
          (CropUIEffect *this,PointT<struct_ImagingEngine::IntegerTypes> *param_1,
          PointT<struct_ImagingEngine::IntegerTypes> *param_2,Aspect param_3)

{
  undefined8 uVar1;
  undefined4 in_register_0000008c;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_stack_00000028;
  
  uVar1 = *(undefined8 *)CONCAT44(in_register_0000008c,param_3);
  fVar5 = (float)(int)((ulonglong)uVar1 >> 0x20);
  if (in_stack_00000028 == 0) {
    fVar3 = *(float *)&this->field_0x110;
    fVar2 = 1.0;
  }
  else {
    fVar3 = 1.0;
    fVar2 = -(1.0 / *(float *)&this->field_0x110);
  }
  fVar4 = fVar2 * fVar2 + fVar3 * fVar3;
  if (fVar4 == 0.0) {
    *(undefined8 *)param_1 = uVar1;
  }
  else {
    fVar4 = (((float)(int)((ulonglong)*(undefined8 *)param_2 >> 0x20) - fVar5) * fVar2 +
            ((float)(int)*(undefined8 *)param_2 - (float)(int)uVar1) * fVar3) / fVar4;
    *(ulonglong *)param_1 =
         CONCAT44((int)(fVar2 * fVar4 + fVar5),(int)(fVar3 * fVar4 + (float)(int)uVar1));
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetNewAnchorCoords
// Address: 18005f998   Size: 221 bytes
// Mangled: ?GetNewAnchorCoords@CropUIEffect@ImagingEngine@@AEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PEBU52@PEAJ4@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CropUIEffect::GetNewAnchorCoords(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,enum
   ImagingEngine::CropUIEffect::Aspect,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64,long * __ptr64,long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::GetNewAnchorCoords
          (CropUIEffect *this,PointT<ImagingEngine::IntegerTypes> *param_1,
          PointT<ImagingEngine::IntegerTypes> *param_2,PointT<ImagingEngine::IntegerTypes> *param_3,
          Aspect param_4,UIRectT<ImagingEngine::IntegerTypes> *param_5,
          UIRectT<struct_ImagingEngine::IntegerTypes> *param_6,long *param_7,long *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  PointT<ImagingEngine::IntegerTypes> *pPVar4;
  CropUIEffect *this_00;
  long local_18;
  long local_14;
  
  pPVar4 = param_1;
  this_00 = this;
  bVar1 = GetLockAspectRatio(this);
  if (bVar1) {
    GetLockedAspectNewCorner
              (this,(PointT<struct_ImagingEngine::IntegerTypes> *)&local_18,
               (PointT<struct_ImagingEngine::IntegerTypes> *)pPVar4,(Aspect)param_2);
    *param_7 = local_18;
    *param_8 = local_14;
    GetInBoundsAnchorCoords
              (this_00,(PointT<ImagingEngine::IntegerTypes> *)&local_18,param_2,param_3,param_4,
               param_5,param_6,param_7,param_8);
  }
  else {
    iVar2 = *(int *)param_1;
    if (*(int *)(param_5 + 8) <= *(int *)param_1) {
      iVar2 = *(int *)(param_5 + 8);
    }
    iVar3 = *(int *)param_5;
    if (*(int *)param_5 < iVar2) {
      iVar3 = iVar2;
    }
    *param_7 = iVar3;
    iVar2 = *(int *)(pPVar4 + 4);
    if (*(int *)(param_5 + 0xc) <= *(int *)(pPVar4 + 4)) {
      iVar2 = *(int *)(param_5 + 0xc);
    }
    iVar3 = *(int *)(param_5 + 4);
    if (*(int *)(param_5 + 4) < iVar2) {
      iVar3 = iVar2;
    }
    *param_8 = iVar3;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::HardwareRender
// Address: 18005fc30   Size: 48 bytes
// Mangled: ?HardwareRender@CropUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::CropUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::CropUIEffect::HardwareRender
          (CropUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((CropUIEffect *)&this[-1].field_0x110,param_1,param_2,param_3,0,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::InitializeUI
// Address: 18005fca0   Size: 517 bytes
// Mangled: ?InitializeUI@CropUIEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::CropUIEffect::InitializeUI(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::InitializeUI(CropUIEffect *this)

{
  undefined8 *this_00;
  Ptr<ImagingEngine::IUIElement> *pPVar1;
  IUIElement *pIVar2;
  ILayerEventReceiver **ppIVar3;
  __uint64 _Var4;
  int in_R8D;
  GrabHandle *local_res8;
  GhostArea *local_res10;
  
  this_00 = &this->field_0x28;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::SetCount((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)this_00,10,in_R8D);
  _Var4 = 2;
  do {
    local_res8 = (GrabHandle *)0x0;
    GrabHandle::Create(&local_res8);
    pPVar1 = (Ptr<ImagingEngine::IUIElement> *)
             ATL::
             CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
             ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                           *)this_00,_Var4);
    Base::Ptr<ImagingEngine::IUIElement>::Attach(pPVar1,(IUIElement *)local_res8);
    _Var4 = _Var4 + 1;
  } while (_Var4 < 10);
  local_res8 = (GrabHandle *)0x0;
  RectangleHandle::Create((RectangleHandle **)&local_res8);
  pPVar1 = (Ptr<ImagingEngine::IUIElement> *)
           ATL::
           CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
           ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                         *)this_00,1);
  Base::Ptr<ImagingEngine::IUIElement>::Attach(pPVar1,(IUIElement *)local_res8);
  local_res8 = (GrabHandle *)0x0;
  local_res10 = (GhostArea *)0x0;
  local_res10 = BasePrivate::New(0x78,true);
  if (local_res10 == (GhostArea *)0x0) {
    pIVar2 = (IUIElement *)0x0;
  }
  else {
    pIVar2 = (IUIElement *)GhostArea::GhostArea(local_res10);
  }
  local_res10 = (GhostArea *)pIVar2;
  pPVar1 = (Ptr<ImagingEngine::IUIElement> *)
           ATL::
           CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
           ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                         *)this_00,0);
  Base::Ptr<ImagingEngine::IUIElement>::Attach(pPVar1,pIVar2);
  local_res10 = (GhostArea *)0x0;
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,9);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f82);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,7);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f83);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,8);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f82);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,6);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f83);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,2);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f85);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,3);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f84);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,4);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f85);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,5);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f84);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,1);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f86);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::OnLButtonDown
// Address: 18005ffa0   Size: 194 bytes
// Mangled: ?OnLButtonDown@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine::CropUIEffect::OnLButtonDown(unsigned
   __int64,__int64,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine::CropUIEffect::OnLButtonDown
          (CropUIEffect *this,__uint64 param_1,__int64 param_2,
          PointT<ImagingEngine::IntegerTypes> *param_3,bool *param_4)

{
  bool *pbVar1;
  bool bVar2;
  __int64 _Var3;
  undefined8 local_res8;
  
  UIEffect::GetHitPoint
            ((UIEffect *)this,(__int64)&local_res8,
             (PointT<struct_ImagingEngine::IntegerTypes> *)param_2);
  pbVar1 = param_4;
  param_4 = (bool *)0x0;
  *pbVar1 = false;
  *(undefined4 *)&this->field_0xf0 = 0xffffffff;
  bVar2 = UIElementCollection::HitTest((UIElementCollection *)&this->field_0x20,local_res8,&param_4)
  ;
  if (bVar2) {
    *(undefined4 *)&this->field_0xf0 = param_4._0_4_;
    this->field_0x100 = local_res8;
    this->field_0x108 = local_res8;
    this->field_0xf8 = param_1;
    if ((*(char *)&this->field_0xc8 == '\0') && ((param_1 & 4) != 0)) {
      SetAspectRatio(this,true);
    }
    SetCapture((HWND)this->field_0xb0);
    _Var3 = 0;
    *pbVar1 = true;
  }
  else {
    _Var3 = 1;
  }
  return _Var3;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::OnLButtonUp
// Address: 18006006c   Size: 183 bytes
// Mangled: ?OnLButtonUp@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine::CropUIEffect::OnLButtonUp(unsigned __int64,__int64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine::CropUIEffect::OnLButtonUp
          (CropUIEffect *this,__uint64 param_1,__int64 param_2,
          PointT<ImagingEngine::IntegerTypes> *param_3,bool *param_4)

{
  PointT<ImagingEngine::IntegerTypes> *pPVar1;
  bool bVar2;
  __uint64 local_res10;
  UIRectT<ImagingEngine::IntegerTypes> local_18 [16];
  
  *param_4 = false;
  bVar2 = *(int *)&this->field_0xf0 == -1;
  if (!bVar2) {
    *(undefined4 *)&this->field_0xf0 = 0xffffffff;
    this->field_0xf8 = 0;
    this->field_0x100 = 0;
    this->field_0x108 = 0;
    local_res10 = param_1;
    ReleaseCapture();
    pPVar1 = (PointT<ImagingEngine::IntegerTypes> *)
             UIEffect::GetHitPoint
                       ((UIEffect *)this,(__int64)&local_res10,
                        (PointT<struct_ImagingEngine::IntegerTypes> *)param_2);
    UIEffect::SetMouseCursor((UIEffect *)this,pPVar1);
    GetCropRect(this);
    SetCropRect(this,local_18,false);
    *param_4 = true;
  }
  return (ulonglong)bVar2;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::OnMouseMove
// Address: 18006012c   Size: 1100 bytes
// Mangled: ?OnMouseMove@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl ImagingEngine::CropUIEffect::OnMouseMove(unsigned __int64,__int64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine::CropUIEffect::OnMouseMove
          (CropUIEffect *this,__uint64 param_1,__int64 param_2,
          PointT<ImagingEngine::IntegerTypes> *param_3,bool *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  tagPOINT *ptVar5;
  int *piVar6;
  int iVar7;
  UIHandle UVar8;
  UIHandle UVar9;
  undefined1 auStackY_e8 [32];
  UIHandle UVar10;
  int local_98;
  int iStack_94;
  undefined8 local_90;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  long local_70;
  undefined4 local_6c;
  undefined1 local_68 [8];
  undefined8 uStack_60;
  undefined1 local_58 [8];
  int iStack_50;
  int iStack_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  *param_4 = false;
  UIEffect::GetHitPoint
            ((UIEffect *)this,(__int64)&local_98,
             (PointT<struct_ImagingEngine::IntegerTypes> *)param_2);
  if (*(int *)&this->field_0xf0 == -1) {
    UIEffect::SetMouseCursor((UIEffect *)this,(PointT<ImagingEngine::IntegerTypes> *)&local_98);
    return 1;
  }
  GetCropUIRect(this);
  local_70 = local_68._0_4_;
  local_6c = uStack_60._4_4_;
  local_90 = CONCAT44(local_68._4_4_,(int)uStack_60);
  local_88 = *(int *)(this->pad_0x50 + 0x3c);
  local_84 = *(int *)&this->field_0x90;
  local_80 = *(undefined4 *)((longlong)&this->field_0x90 + 4);
  local_7c = *(undefined4 *)&this->field_0x98;
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<struct_ImagingEngine::IntegerTypes> *)local_58,
             (DecrementOption)&local_88);
  iVar4 = iStack_4c;
  iVar1 = iStack_50;
  uVar3 = local_58._4_4_;
  uVar2 = local_58._0_4_;
  iVar7 = *(int *)&this->field_0xf0;
  local_78 = iStack_50;
  local_74 = local_58._4_4_;
  local_88 = local_58._0_4_;
  local_84 = iStack_4c;
  if (iVar7 == 1) {
    local_90 = this->field_0x108;
    ptVar5 = (tagPOINT *)
             PointT<ImagingEngine::IntegerTypes>::operator-
                       ((PointT<ImagingEngine::IntegerTypes> *)&local_98);
    PointT<ImagingEngine::IntegerTypes>::operator+=
              ((PointT<ImagingEngine::IntegerTypes> *)&local_90,ptVar5);
    piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&local_90);
    RectT<ImagingEngine::IntegerTypes>::OffsetRect
              ((RectT<ImagingEngine::IntegerTypes> *)local_68,*piVar6,piVar6[1]);
    this->field_0x108 = CONCAT44(iStack_94,local_98);
    local_58._0_4_ = local_68._0_4_;
    local_58._4_4_ = local_68._4_4_;
    iStack_50 = (long)uStack_60;
    iStack_4c = uStack_60._4_4_;
    if (iVar1 - (long)uStack_60 < 0) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                ((RectT<ImagingEngine::IntegerTypes> *)local_58,iVar1 - (long)uStack_60,0);
    }
    if (iVar4 - uStack_60._4_4_ < 0) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                ((RectT<ImagingEngine::IntegerTypes> *)local_58,0,iVar4 - uStack_60._4_4_);
    }
    if (0 < (int)(uVar3 - local_68._4_4_)) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                ((RectT<ImagingEngine::IntegerTypes> *)local_58,0,uVar3 - local_68._4_4_);
    }
    if (0 < (int)(uVar2 - local_68._0_4_)) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                ((RectT<ImagingEngine::IntegerTypes> *)local_58,uVar2 - local_68._0_4_,0);
    }
    local_68._4_4_ = local_58._4_4_;
    local_68._0_4_ = local_58._0_4_;
    uStack_60 = CONCAT44(iStack_4c,iStack_50);
    goto LAB_18006052d;
  }
  if (iVar7 == 2) {
    iVar7 = iStack_4c;
    if (iStack_94 < iStack_4c) {
      iVar7 = iStack_94;
    }
    local_68._4_4_ = local_58._4_4_;
    if (((int)local_58._4_4_ < iVar7) && (local_68._4_4_ = iStack_4c, iStack_94 < iStack_4c)) {
      local_68._4_4_ = iStack_94;
    }
    UVar9 = 4;
LAB_180060447:
    UVar8 = UVar9;
    UVar10 = UVar9;
  }
  else {
    if (iVar7 == 3) {
      iVar7 = iStack_50;
      if (local_98 < iStack_50) {
        iVar7 = local_98;
      }
      iVar1 = local_58._0_4_;
      if (((int)local_58._0_4_ < iVar7) && (iVar1 = iStack_50, local_98 < iStack_50)) {
        iVar1 = local_98;
      }
      uStack_60 = CONCAT44(uStack_60._4_4_,iVar1);
      UVar9 = 5;
      goto LAB_180060447;
    }
    if (iVar7 == 4) {
      iVar7 = iStack_4c;
      if (iStack_94 < iStack_4c) {
        iVar7 = iStack_94;
      }
      iVar1 = local_58._4_4_;
      if (((int)local_58._4_4_ < iVar7) && (iVar1 = iStack_4c, iStack_94 < iStack_4c)) {
        iVar1 = iStack_94;
      }
      uStack_60 = CONCAT44(iVar1,(long)uStack_60);
      UVar9 = 2;
      goto LAB_180060447;
    }
    if (iVar7 == 5) {
      iVar7 = iStack_50;
      if (local_98 < iStack_50) {
        iVar7 = local_98;
      }
      local_68._0_4_ = local_58._0_4_;
      if (((int)local_58._0_4_ < iVar7) && (local_68._0_4_ = iStack_50, local_98 < iStack_50)) {
        local_68._0_4_ = local_98;
      }
      UVar9 = 3;
      goto LAB_180060447;
    }
    if (iVar7 == 6) {
      GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_98,
                         (PointT<ImagingEngine::IntegerTypes> *)&local_90,
                         (PointT<ImagingEngine::IntegerTypes> *)&local_88,1,
                         (UIRectT<ImagingEngine::IntegerTypes> *)local_58,
                         (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_68,(long *)local_68,
                         (long *)((longlong)&uStack_60 + 4));
      UVar9 = 9;
      UVar8 = 8;
      UVar10 = 7;
    }
    else if (iVar7 == 7) {
      GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_98,
                         (PointT<ImagingEngine::IntegerTypes> *)&local_70,
                         (PointT<ImagingEngine::IntegerTypes> *)&local_78,1,
                         (UIRectT<ImagingEngine::IntegerTypes> *)local_58,
                         (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_68,(long *)&uStack_60,
                         (long *)(local_68 + 4));
      UVar9 = 8;
      UVar8 = 9;
      UVar10 = 6;
    }
    else if (iVar7 == 8) {
      GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_98,
                         (PointT<ImagingEngine::IntegerTypes> *)local_68,
                         (PointT<ImagingEngine::IntegerTypes> *)&iStack_50,0,
                         (UIRectT<ImagingEngine::IntegerTypes> *)local_58,
                         (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_68,(long *)&uStack_60,
                         (long *)((longlong)&uStack_60 + 4));
      UVar9 = 7;
      UVar8 = 6;
      UVar10 = 9;
    }
    else {
      if (iVar7 != 9) goto LAB_18006052d;
      GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_98,
                         (PointT<ImagingEngine::IntegerTypes> *)&uStack_60,
                         (PointT<ImagingEngine::IntegerTypes> *)local_58,0,
                         (UIRectT<ImagingEngine::IntegerTypes> *)local_58,
                         (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_68,(long *)local_68,
                         (long *)(local_68 + 4));
      UVar9 = 6;
      UVar8 = 7;
      UVar10 = 8;
    }
  }
  SwapActiveHandle(this,(UIRectT<ImagingEngine::IntegerTypes> *)local_68,UVar8,UVar9,UVar10);
LAB_18006052d:
  SetCropUIRect(this,(UIRectT<ImagingEngine::IntegerTypes> *)local_68,false);
  RepositionUIHandles(this);
  *param_4 = true;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionGhostArea
// Address: 180060740   Size: 238 bytes
// Mangled: ?RepositionGhostArea@CropUIEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::CropUIEffect::RepositionGhostArea(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::RepositionGhostArea(CropUIEffect *this)

{
  ILayerEventReceiver *pIVar1;
  longlong lVar2;
  ILayerEventReceiver **ppIVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  GetCropUIRect(this);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x28,0);
  pIVar1 = *ppIVar3;
  *(ulonglong *)(pIVar1 + 0x58) = CONCAT44(uStack_34,local_38);
  *(ulonglong *)(pIVar1 + 0x60) = CONCAT44(uStack_2c,uStack_30);
  local_38 = *(undefined4 *)(this->pad_0x50 + 0x3c);
  uStack_34 = *(undefined4 *)&this->field_0x90;
  uStack_30 = *(undefined4 *)((longlong)&this->field_0x90 + 4);
  uStack_2c = *(undefined4 *)&this->field_0x98;
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<struct_ImagingEngine::IntegerTypes> *)&local_28,
             (DecrementOption)&local_38);
  pIVar1 = *ppIVar3;
  lVar2 = *(longlong *)pIVar1;
  *(undefined4 *)(pIVar1 + 0x68) = local_28;
  *(undefined4 *)(pIVar1 + 0x6c) = uStack_24;
  *(undefined4 *)(pIVar1 + 0x70) = uStack_20;
  *(undefined4 *)(pIVar1 + 0x74) = uStack_1c;
  (**(code **)(lVar2 + 0x30))(pIVar1,&local_38);
  (**(code **)(lVar2 + 0x28))(pIVar1);
  ppIVar3 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x28,0);
  (**(code **)(*(longlong *)*ppIVar3 + 0x28))(*ppIVar3,&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionUIHandles
// Address: 180060838   Size: 531 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::CropUIEffect::RepositionUIHandles(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::RepositionUIHandles(CropUIEffect *this)

{
  undefined8 *this_00;
  ILayerEventReceiver **ppIVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [32];
  int local_38;
  int iStack_34;
  RectT<ImagingEngine::IntegerTypes> local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_58;
  GetCropUIRect(this);
  RectT<ImagingEngine::IntegerTypes>::InflateRect(&local_30,1,1);
  local_38 = local_30.pad_0x0._0_4_;
  iStack_34 = local_30.pad_0x0._4_4_;
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)&local_38,(tagPOINT *)&local_30.field_0x8);
  this_00 = &this->field_0x28;
  iVar2 = local_38 / 2;
  iVar3 = iStack_34 / 2;
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,9);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_30);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,2);
  _local_38 = CONCAT44(local_30.pad_0x0._4_4_,iVar2);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,7);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,3);
  _local_38 = CONCAT44(iVar3,(undefined4)local_30.field_0x8);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,8);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,4);
  _local_38 = CONCAT44(local_30.field_0x8._4_4_,iVar2);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,6);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,5);
  _local_38 = CONCAT44(iVar3,local_30.pad_0x0._0_4_);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)this_00,1);
  RectangleHandle::SetRectangleHandleRect((RectangleHandle *)*ppIVar1,&local_30);
  RepositionGhostArea(this);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionUIHandles
// Address: 180060a54   Size: 267 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AEAA_NPEBUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::CropUIEffect::RepositionUIHandles(struct
   ImagingEngine::IUIInfoCollectionNative const * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::CropUIEffect::RepositionUIHandles
          (CropUIEffect *this,IUIInfoCollectionNative *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  undefined1 auStack_88 [32];
  undefined1 local_68 [72];
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  UIInfo::UIInfo((UIInfo *)local_68);
  cVar1 = *(char *)&this->field_0x48;
  bVar4 = UIEffect::LookupUIInfo((UIEffect *)this,param_1,(UIInfo *)local_68);
  if (bVar4) {
    if ((((cVar1 == '\0') ||
         (iVar5 = memcmp(local_68,(void *)((longlong)&this->field_0x48 + 4),0x40), iVar5 != 0)) ||
        (bVar4 = RectT<ImagingEngine::IntegerTypes>::operator==
                           ((RectT<ImagingEngine::IntegerTypes> *)(local_68 + 0x40),
                            (tagRECT *)(this->pad_0x50 + 0x3c)), !bVar4)) ||
       (bVar4 = RectT<ImagingEngine::FloatTypes>::operator==
                          ((RectT<ImagingEngine::FloatTypes> *)((longlong)&this->field_0xc8 + 4),
                           (RectF *)(this->pad_0xd0 + 0xc)), !bVar4)) {
      *(undefined8 *)((longlong)&this->field_0x48 + 4) = local_68._0_8_;
      *(undefined8 *)(this->pad_0x50 + 4) = local_68._8_8_;
      *(undefined8 *)(this->pad_0x50 + 0xc) = local_68._16_8_;
      *(undefined8 *)(this->pad_0x50 + 0x14) = local_68._24_8_;
      *(undefined8 *)(this->pad_0x50 + 0x1c) = local_68._32_8_;
      *(undefined8 *)(this->pad_0x50 + 0x24) = local_68._40_8_;
      *(undefined8 *)(this->pad_0x50 + 0x2c) = local_68._48_8_;
      *(undefined8 *)(this->pad_0x50 + 0x34) = local_68._56_8_;
      uVar2 = *(undefined8 *)(this->pad_0xd0 + 0xc);
      uVar3 = *(undefined8 *)((longlong)&this->field_0xe0 + 4);
      *(undefined8 *)(this->pad_0x50 + 0x3c) = local_68._64_8_;
      *(undefined8 *)((longlong)&this->field_0x90 + 4) = uStack_20;
      *(undefined8 *)((longlong)&this->field_0xc8 + 4) = uVar2;
      *(undefined8 *)(this->pad_0xd0 + 4) = uVar3;
      RepositionUIHandles(this);
    }
    else {
      RepositionGhostArea(this);
    }
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetAspectRatio
// Address: 180060b68   Size: 66 bytes
// Mangled: ?SetAspectRatio@CropUIEffect@ImagingEngine@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CropUIEffect::SetAspectRatio(bool) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::SetAspectRatio(CropUIEffect *this,bool param_1)

{
  bool bVar1;
  
  bVar1 = GetLockAspectRatio(this);
  if ((bVar1) && (param_1 != false)) {
    *(float *)&this->field_0x110 =
         (*(float *)(this->pad_0xd0 + 0xc) - *(float *)((longlong)&this->field_0xe0 + 4)) /
         (*(float *)&this->field_0xe0 - *(float *)&this->field_0xe8);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetCropRect
// Address: 180060c2c   Size: 174 bytes
// Mangled: ?SetCropRect@CropUIEffect@ImagingEngine@@QEAAXPEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::CropUIEffect::SetCropRect(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> const * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::SetCropRect
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  RectT<ImagingEngine::FloatTypes> *this_00;
  long local_res8 [2];
  undefined8 local_res20;
  RectT<ImagingEngine::FloatTypes> local_18;
  
  RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>(&local_18,(tagRECT *)param_1);
  this_00 = (RectT<ImagingEngine::FloatTypes> *)(this->pad_0xd0 + 0xc);
  bVar2 = RectT<ImagingEngine::FloatTypes>::operator==(this_00,(RectF *)&local_18);
  if (!bVar2) {
    *&this_00->pad_0x0 = local_18.pad_0x0;
    this_00->field_0x8 = local_18.field_0x8;
    SetAspectRatio(this,param_2);
    puVar1 = (undefined8 *)this->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)this->field_0x8)
                (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res20,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res8[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetCropUIRect
// Address: 180060da4   Size: 281 bytes
// Mangled: ?SetCropUIRect@CropUIEffect@ImagingEngine@@QEAAXPEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::CropUIEffect::SetCropUIRect(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> const * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::SetCropUIRect
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long local_res8 [2];
  undefined8 local_res20;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  RectT<ImagingEngine::FloatTypes> local_28;
  
  UIEffect::GetLocalEffectCoordRect
            ((UIEffect *)this,(UIRectT<ImagingEngine::IntegerTypes> *)&local_38);
  bVar2 = RectT<ImagingEngine::FloatTypes>::operator==
                    ((RectT<ImagingEngine::FloatTypes> *)(this->pad_0xd0 + 0xc),(RectF *)&local_38);
  if (!bVar2) {
    if (*(char *)&this->field_0x48 != '\0') {
      pfVar3 = (float *)RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
                                  (&local_28,(tagRECT *)(this->pad_0x50 + 0x3c));
      fVar6 = *pfVar3;
      if (*pfVar3 <= local_38) {
        fVar6 = local_38;
      }
      fVar5 = pfVar3[1];
      if (pfVar3[1] <= fStack_34) {
        fVar5 = fStack_34;
      }
      fVar4 = pfVar3[2];
      if (fStack_30 <= pfVar3[2]) {
        fVar4 = fStack_30;
      }
      fVar7 = pfVar3[3];
      if (fStack_2c <= pfVar3[3]) {
        fVar7 = fStack_2c;
      }
      fStack_30 = fVar4;
      if (fVar4 < fVar6) {
        fStack_30 = fVar6;
      }
      local_38 = fVar6;
      fStack_34 = fVar5;
      fStack_2c = fVar7;
      if (fVar7 < fVar5) {
        fStack_2c = fVar5;
      }
    }
    *(ulonglong *)((RectT<ImagingEngine::FloatTypes> *)(this->pad_0xd0 + 0xc))->pad_0x0 =
         CONCAT44(fStack_34,local_38);
    *(ulonglong *)((longlong)&this->field_0xe0 + 4) = CONCAT44(fStack_2c,fStack_30);
    SetAspectRatio(this,param_2);
    puVar1 = (undefined8 *)this->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)this->field_0x8)
                (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res20,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res8[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetGrabHandleDimension
// Address: 180060fb0   Size: 176 bytes
// Mangled: ?SetGrabHandleDimension@CropUIEffect@ImagingEngine@@QEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::CropUIEffect::SetGrabHandleDimension(unsigned int) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::SetGrabHandleDimension(CropUIEffect *this,uint param_1)

{
  undefined8 *puVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(uint *)((longlong)&this->field_0xe8 + 4) != param_1) {
    *(uint *)((longlong)&this->field_0xe8 + 4) = param_1;
    _Var3 = 6;
    do {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x28,_Var3);
      *(uint *)(*ppIVar2 + 0x58) = param_1;
      _Var3 = _Var3 + 1;
    } while (_Var3 < 10);
    puVar1 = (undefined8 *)this->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (**(code **)this->field_0x8)
                (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetLockAspectRatio
// Address: 1800610ec   Size: 203 bytes
// Mangled: ?SetLockAspectRatio@CropUIEffect@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::CropUIEffect::SetLockAspectRatio(bool) __ptr64 */

void __thiscall ImagingEngine::CropUIEffect::SetLockAspectRatio(CropUIEffect *this,bool param_1)

{
  undefined8 *puVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  undefined8 local_res8;
  long local_res10 [2];
  
  if ((bool)*(char *)&this->field_0xc8 != param_1) {
    *(bool *)&this->field_0xc8 = param_1;
    _Var3 = 2;
    do {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x28,_Var3);
      (**(code **)(*(longlong *)*ppIVar2 + 0x38))(*ppIVar2,!param_1);
      _Var3 = _Var3 + 1;
    } while (_Var3 < 6);
    SetAspectRatio(this,true);
    puVar1 = (undefined8 *)this->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (**(code **)this->field_0x8)
                (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SoftwareRender
// Address: 1800612c0   Size: 20 bytes
// Mangled: ?SoftwareRender@CropUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::SoftwareRender
          (CropUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((CropUIEffect *)&this[-1].field_0x110,param_1,param_2,0,1,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SwapActiveHandle
// Address: 180061310   Size: 163 bytes
// Mangled: ?SwapActiveHandle@CropUIEffect@ImagingEngine@@AEAAXPEAU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@W4UIHandle@2@11@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::CropUIEffect::SwapActiveHandle(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> * __ptr64,enum
   ImagingEngine::UIHandle,enum ImagingEngine::UIHandle,enum ImagingEngine::UIHandle) __ptr64 */

void __thiscall
ImagingEngine::CropUIEffect::SwapActiveHandle
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,UIHandle param_2,
          UIHandle param_3,UIHandle param_4)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  UIHandle UVar5;
  
  bVar2 = false;
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width((RectT<ImagingEngine::IntegerTypes> *)param_1);
  if (iVar4 < 0) {
    bVar3 = GetLockAspectRatio(this);
    bVar2 = true;
    UVar5 = param_4;
    if (!bVar3) {
      UVar5 = param_2;
    }
    *(UIHandle *)&this->field_0xf0 = UVar5;
    uVar1 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Height((RectT<ImagingEngine::IntegerTypes> *)param_1);
  if (iVar4 < 0) {
    bVar3 = GetLockAspectRatio(this);
    if ((bVar3) || (bVar2)) {
      param_3 = param_4;
    }
    *(UIHandle *)&this->field_0xf0 = param_3;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return;
}

