// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CropUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__CropUIEffect__CropUIEffect
// Address: 18005e90c   Size: 145 bytes
// Mangled: ??0CropUIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__CropUIEffect__CropUIEffect(void) __ptr64 */

CropUIEffect * __thiscall ImagingEngine__CropUIEffect__CropUIEffect(CropUIEffect *self)

{
  UIEffect__UIEffect((UIEffect *)self);
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__Effect__;
  *(undefined1 *)&self->field_0xc8 = 0;
  *(undefined8 *)((longlong)&self->field_0xc8 + 4) = 0;
  *(undefined8 *)(self->pad_0xd0 + 4) = 0;
  *(undefined8 *)(self->pad_0xd0 + 0xc) = 0;
  *(undefined8 *)((longlong)&self->field_0xe0 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0xe8 + 4) = 6;
  *(undefined4 *)&self->field_0xf0 = 0xffffffff;
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  *(undefined4 *)&self->field_0x110 = 0x3f800000;
  *(undefined4 *)&self->field_0x10 = 0;
  InitializeUI(self);
  return self;
}

// ==========================================================================
// ImagingEngine__CropUIEffect::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005ec10   Size: 9 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CropUIEffect::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropUIEffect___vector_deleting_destructor__adjustor_8__
          (CropUIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__CropUIEffect___vector_deleting_destructor_((CropUIEffect *)&self[-1].field_0x110,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffect::GhidraQ_vector_deleting_destructor
// Address: 18005ed14   Size: 73 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CropUIEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropUIEffect___vector_deleting_destructor_(CropUIEffect *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__Effect__;
  UIEffect__dtor_UIEffect((UIEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x118);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__Clone
// Address: 18005ef00   Size: 52 bytes
// Mangled: ?Clone@CropUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropUIEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__Clone(CropUIEffect *self,IEffectNative **param_1)

{
  CropUIEffect *local_res10 [3];
  
  local_res10[0] = (CropUIEffect *)0x0;
  ImagingEngine__CropUIEffect__Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (CropUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__CopyParameters
// Address: 18005ef70   Size: 111 bytes
// Mangled: ?CopyParameters@CropUIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropUIEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__CopyParameters(CropUIEffect *self,IEffectNative *param_1)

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
  *(undefined8 *)(self->pad_0xd0 + 4) = *(undefined8 *)pIVar2;
  *(undefined8 *)(self->pad_0xd0 + 0xc) = uVar1;
  *(IEffectNative *)&self->field_0xc0 = *pIVar3;
  pIVar2 = param_1 + 0x108;
  if (bVar4) {
    pIVar2 = (IEffectNative *)&DAT_00000110;
  }
  *(undefined4 *)&self->field_0x108 = *(undefined4 *)pIVar2;
  pIVar2 = param_1 + 0xe4;
  if (bVar4) {
    pIVar2 = (IEffectNative *)&DAT_000000ec;
  }
  *(undefined4 *)((longlong)&self->field_0xe0 + 4) = *(undefined4 *)pIVar2;
  UIEffect__CopyParameters((UIEffect *)self,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__Create
// Address: 18005f020   Size: 174 bytes
// Mangled: ?Create@CropUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__CropUIEffect__Create(class ImagingEngine__CropUIEffect
   * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__CropUIEffect__Create(CropUIEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x130,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__CropUIEffect__CropUIEffect((CropUIEffect *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xf8 + 0x28) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_CropUIEffect___vftable__for__ImagingEngine__Effect__;
    *(undefined ***)((longlong)pCVar1->pad_0xf8 + 0x20) =
         &NativeObject__ImagingEngine_CropUIEffect_Base_RefCountBase___vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xf8 + 0x30) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (CropUIEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__DoCommonRender
// Address: 18005f0d8   Size: 123 bytes
// Mangled: ?DoCommonRender@CropUIEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__CropUIEffect__DoCommonRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PreferredBufferLocation,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__DoCommonRender
          (CropUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  
  bVar1 = ImagingEngine__CropUIEffect__RepositionUIHandles(self,*(IUIInfoCollectionNative **)(param_2[1].pad_0x30 + 8));
  if (bVar1) {
    UIEffect__DoCommonRender((UIEffect *)self,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    *param_6 = (ImageBuffer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__ForwardMessage
// Address: 18005f1c0   Size: 252 bytes
// Mangled: ?ForwardMessage@CropUIEffect@ImagingEngine@@UEAA_JI_K_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __int64 __cdecl ImagingEngine__CropUIEffect__ForwardMessage(unsigned int,unsigned
   __int64,__int64,struct ImagingEngine__IUIInfoCollectionNative const * __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine__CropUIEffect__ForwardMessage
          (CropUIEffect *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollectionNative *param_4,PointT__ImagingEngine_IntegerTypes *param_5,
          bool *param_6)

{
  bool bVar1;
  __int64 _Var2;
  
  *param_6 = false;
  bVar1 = ImagingEngine__CropUIEffect__RepositionUIHandles(self,param_4);
  if (bVar1) {
    if (param_1 == 6) {
      _Var2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self,param_2,param_3,param_5,param_6)
      ;
      return _Var2;
    }
    if (param_1 == 0x20) {
      _Var2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,param_2,param_3,param_6);
      return _Var2;
    }
    if (param_1 == 0x200) {
      _Var2 = OnMouseMove(self,(__uint64)param_4,param_3,param_5,param_6);
      return _Var2;
    }
    if (param_1 == 0x201) {
      _Var2 = OnLButtonDown(self,param_2,param_3,param_5,param_6);
      return _Var2;
    }
    if (param_1 == 0x202) {
      _Var2 = OnLButtonUp(self,(__uint64)param_4,param_3,param_5,param_6);
      return _Var2;
    }
  }
  return 1;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GetCropRect
// Address: 18005f360   Size: 57 bytes
// Mangled: ?GetCropRect@CropUIEffect@ImagingEngine@@QEAA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__CropUIEffect__GetCropRect(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__GetCropRect(CropUIEffect *self)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_RDX;
  RectF local_18 [16];
  
  puVar2 = (undefined4 *)RectT__ImagingEngine_IntegerTypes__GetRounded(local_18);
  *in_RDX = *puVar2;
  in_RDX[1] = puVar2[1];
  uVar1 = puVar2[2];
  in_RDX[3] = puVar2[3];
  in_RDX[2] = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GetCropUIRect
// Address: 18005f424   Size: 40 bytes
// Mangled: ?GetCropUIRect@CropUIEffect@ImagingEngine@@QEAA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__CropUIEffect__GetCropUIRect(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__GetCropUIRect(CropUIEffect *self)

{
  UIRectT__ImagingEngine_FloatTypes *in_RDX;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *(undefined8 *)(self->pad_0xd0 + 0xc);
  uStack_10 = *(undefined8 *)((longlong)&self->field_0xe0 + 4);
  ImagingEngine__UIEffect__GetUIEffectCoordRect((UIEffect *)self,in_RDX,GhidraCast<DecrementOption>(&local_18));
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GetInBoundsAnchorCoords
// Address: 18005f5ec   Size: 319 bytes
// Mangled: ?GetInBoundsAnchorCoords@CropUIEffect@ImagingEngine@@AEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PEBU52@PEAJ4@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__CropUIEffect__GetInBoundsAnchorCoords(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   ImagingEngine__CropUIEffect__Aspect,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,long * __ptr64,long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__GetInBoundsAnchorCoords
          (CropUIEffect *self,PointT__ImagingEngine_IntegerTypes *param_1,
          PointT__ImagingEngine_IntegerTypes *param_2,PointT__ImagingEngine_IntegerTypes *param_3,
          Aspect param_4,UIRectT__ImagingEngine_IntegerTypes *param_5,
          UIRectT__struct_ImagingEngine_IntegerTypes *param_6,long *param_7,long *param_8)

{
  UIRectT__ImagingEngine_IntegerTypes *pUVar1;
  int iVar2;
  undefined8 local_res10;
  
  pUVar1 = param_5;
  local_res10 = *(UIRectT__ImagingEngine_IntegerTypes **)param_1;
  if (((int)local_res10 < *(int *)param_5) || (*(int *)(param_5 + 8) < (int)local_res10)) {
    iVar2 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)param_6)
    ;
    if (iVar2 < 0) {
      local_res10 = *(UIRectT__ImagingEngine_IntegerTypes **)param_2;
    }
    else {
      iVar2 = (int)((1.0 / *(float *)&self->field_0x110) *
                   (float)(*(int *)param_3 - *(int *)param_2));
      if (param_4 != 0) {
        iVar2 = -iVar2;
      }
      local_res10 = (UIRectT__ImagingEngine_IntegerTypes *)
                    CONCAT44(iVar2,*(int *)param_3 - *(int *)param_2);
      param_5 = local_res10;
      PointT__ImagingEngine_IntegerTypes__operator_plus_assign
                ((PointT__ImagingEngine_IntegerTypes *)&param_5,(tagPOINT *)param_2);
      local_res10 = param_5;
    }
  }
  iVar2 = (int)((ulonglong)local_res10 >> 0x20);
  if ((iVar2 < *(int *)(pUVar1 + 4)) || (*(int *)(pUVar1 + 0xc) < iVar2)) {
    iVar2 = RectT__ImagingEngine_IntegerTypes__Height
                      ((RectT__ImagingEngine_IntegerTypes *)param_6);
    if (iVar2 < 0) {
      param_5 = *(UIRectT__ImagingEngine_IntegerTypes **)param_2;
    }
    else {
      iVar2 = (int)((float)(*(int *)(param_3 + 4) - *(int *)(param_2 + 4)) *
                   *(float *)&self->field_0x110);
      if (param_4 != 0) {
        iVar2 = -iVar2;
      }
      local_res10 = (UIRectT__ImagingEngine_IntegerTypes *)
                    CONCAT44(*(int *)(param_3 + 4) - *(int *)(param_2 + 4),iVar2);
      param_5 = local_res10;
      PointT__ImagingEngine_IntegerTypes__operator_plus_assign
                ((PointT__ImagingEngine_IntegerTypes *)&param_5,(tagPOINT *)param_2);
    }
    local_res10 = param_5;
  }
  *param_7 = (int)local_res10;
  *param_8 = (long)((ulonglong)local_res10 >> 0x20);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GetLockAspectRatio
// Address: 18005f770   Size: 22 bytes
// Mangled: ?GetLockAspectRatio@CropUIEffect@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__CropUIEffect__GetLockAspectRatio(void) __ptr64 */

bool __thiscall ImagingEngine__CropUIEffect__GetLockAspectRatio(CropUIEffect *self)

{
  bool bVar1;
  
  if (((*(byte *)&self->field_0xf8 & 4) != 0) || (bVar1 = false, *(char *)&self->field_0xc8 != '\0')
     ) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GetLockedAspectNewCorner
// Address: 18005f80c   Size: 225 bytes
// Mangled: ?GetLockedAspectNewCorner@CropUIEffect@ImagingEngine@@AEAA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBU32@0W4Aspect@12@@Z
// ==========================================================================
/* private: struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__CropUIEffect__GetLockedAspectNewCorner(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum ImagingEngine__CropUIEffect__Aspect) __ptr64 */

PointT__struct_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__CropUIEffect__GetLockedAspectNewCorner
          (CropUIEffect *self,PointT__struct_ImagingEngine_IntegerTypes *param_1,
          PointT__struct_ImagingEngine_IntegerTypes *param_2,Aspect param_3)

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
    fVar3 = *(float *)&self->field_0x110;
    fVar2 = 1.0;
  }
  else {
    fVar3 = 1.0;
    fVar2 = -(1.0 / *(float *)&self->field_0x110);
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
// ImagingEngine__CropUIEffect__GetNewAnchorCoords
// Address: 18005f998   Size: 221 bytes
// Mangled: ?GetNewAnchorCoords@CropUIEffect@ImagingEngine@@AEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PEBU52@PEAJ4@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__CropUIEffect__GetNewAnchorCoords(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   ImagingEngine__CropUIEffect__Aspect,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64,long * __ptr64,long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__GetNewAnchorCoords
          (CropUIEffect *self,PointT__ImagingEngine_IntegerTypes *param_1,
          PointT__ImagingEngine_IntegerTypes *param_2,PointT__ImagingEngine_IntegerTypes *param_3,
          Aspect param_4,UIRectT__ImagingEngine_IntegerTypes *param_5,
          UIRectT__struct_ImagingEngine_IntegerTypes *param_6,long *param_7,long *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  PointT__ImagingEngine_IntegerTypes *pPVar4;
  CropUIEffect *this_00;
  long local_18;
  long local_14;
  
  pPVar4 = param_1;
  this_00 = self;
  bVar1 = ImagingEngine__CropUIEffect__GetLockAspectRatio(self);
  if (bVar1) {
    GetLockedAspectNewCorner
              (self,(PointT__struct_ImagingEngine_IntegerTypes *)&local_18,
               (PointT__struct_ImagingEngine_IntegerTypes *)pPVar4,GhidraCast<Aspect>(param_2));
    *param_7 = local_18;
    *param_8 = local_14;
    GetInBoundsAnchorCoords
              (this_00,(PointT__ImagingEngine_IntegerTypes *)&local_18,param_2,param_3,param_4,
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
// ImagingEngine__CropUIEffect__HardwareRender
// Address: 18005fc30   Size: 48 bytes
// Mangled: ?HardwareRender@CropUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__CropUIEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__CropUIEffect__HardwareRender
          (CropUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ImagingEngine__CropUIEffect__DoCommonRender((CropUIEffect *)&self[-1].field_0x110,param_1,param_2,param_3,0,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__InitializeUI
// Address: 18005fca0   Size: 517 bytes
// Mangled: ?InitializeUI@CropUIEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__CropUIEffect__InitializeUI(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__InitializeUI(CropUIEffect *self)

{
  undefined8 *this_00;
  Ptr__ImagingEngine_IUIElement *pPVar1;
  IUIElement *pIVar2;
  ILayerEventReceiver **ppIVar3;
  __uint64 _Var4;
  int in_R8D;
  GrabHandle *local_res8;
  GhostArea *local_res10;
  
  this_00 = &self->field_0x28;
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__SetCount((CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
              *)this_00,10,in_R8D);
  _Var4 = 2;
  do {
    local_res8 = (GrabHandle *)0x0;
    GrabHandle__Create(&local_res8);
    pPVar1 = (Ptr__ImagingEngine_IUIElement *)
             ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                           *)this_00,_Var4);
    Base__Ptr__ImagingEngine_IUIElement__Attach(pPVar1,(IUIElement *)local_res8);
    _Var4 = _Var4 + 1;
  } while (_Var4 < 10);
  local_res8 = (GrabHandle *)0x0;
  RectangleHandle__Create((RectangleHandle **)&local_res8);
  pPVar1 = (Ptr__ImagingEngine_IUIElement *)
           ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                         *)this_00,1);
  Base__Ptr__ImagingEngine_IUIElement__Attach(pPVar1,(IUIElement *)local_res8);
  local_res8 = (GrabHandle *)0x0;
  local_res10 = (GhostArea *)0x0;
  local_res10 = BasePrivate__New(0x78,true);
  if (local_res10 == (GhostArea *)0x0) {
    pIVar2 = (IUIElement *)0x0;
  }
  else {
    pIVar2 = (IUIElement *)GhostArea__GhostArea(local_res10);
  }
  local_res10 = (GhostArea *)pIVar2;
  pPVar1 = (Ptr__ImagingEngine_IUIElement *)
           ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                         *)this_00,0);
  Base__Ptr__ImagingEngine_IUIElement__Attach(pPVar1,pIVar2);
  local_res10 = (GhostArea *)0x0;
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,9);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f82);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,7);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f83);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,8);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f82);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,6);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f83);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,2);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f85);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,3);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f84);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,4);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f85);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,5);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f84);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,1);
  (**(code **)(*(longlong *)*ppIVar3 + 0x50))(*ppIVar3,0x7f86);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__OnLButtonDown
// Address: 18005ffa0   Size: 194 bytes
// Mangled: ?OnLButtonDown@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine__CropUIEffect__OnLButtonDown(unsigned
   __int64,__int64,struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine__CropUIEffect__OnLButtonDown
          (CropUIEffect *self,__uint64 param_1,__int64 param_2,
          PointT__ImagingEngine_IntegerTypes *param_3,bool *param_4)

{
  bool *pbVar1;
  bool bVar2;
  __int64 _Var3;
  undefined8 local_res8;
  
  UIEffect__GetHitPoint
            ((UIEffect *)self,(__int64)&local_res8,
             (PointT__struct_ImagingEngine_IntegerTypes *)param_2);
  pbVar1 = param_4;
  param_4 = (bool *)0x0;
  *pbVar1 = false;
  *(undefined4 *)&self->field_0xf0 = 0xffffffff;
  bVar2 = UIElementCollection__HitTest((UIElementCollection *)&self->field_0x20,local_res8,&param_4)
  ;
  if (bVar2) {
    *(undefined4 *)&self->field_0xf0 = GhidraSub((void *)&(param_4), 0, 4);
    self->field_0x100 = local_res8;
    self->field_0x108 = local_res8;
    self->field_0xf8 = param_1;
    if ((*(char *)&self->field_0xc8 == '\0') && ((param_1 & 4) != 0)) {
      SetAspectRatio(self,true);
    }
    SetCapture((HWND)self->field_0xb0);
    _Var3 = 0;
    *pbVar1 = true;
  }
  else {
    _Var3 = 1;
  }
  return _Var3;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__OnLButtonUp
// Address: 18006006c   Size: 183 bytes
// Mangled: ?OnLButtonUp@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* public: __int64 __cdecl ImagingEngine__CropUIEffect__OnLButtonUp(unsigned __int64,__int64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine__CropUIEffect__OnLButtonUp
          (CropUIEffect *self,__uint64 param_1,__int64 param_2,
          PointT__ImagingEngine_IntegerTypes *param_3,bool *param_4)

{
  PointT__ImagingEngine_IntegerTypes *pPVar1;
  bool bVar2;
  __uint64 local_res10;
  UIRectT__ImagingEngine_IntegerTypes local_18 [16];
  
  *param_4 = false;
  bVar2 = *(int *)&self->field_0xf0 == -1;
  if (!bVar2) {
    *(undefined4 *)&self->field_0xf0 = 0xffffffff;
    self->field_0xf8 = 0;
    self->field_0x100 = 0;
    self->field_0x108 = 0;
    local_res10 = param_1;
    ReleaseCapture();
    pPVar1 = (PointT__ImagingEngine_IntegerTypes *)
             UIEffect__GetHitPoint
                       ((UIEffect *)self,(__int64)&local_res10,
                        (PointT__struct_ImagingEngine_IntegerTypes *)param_2);
    UIEffect__SetMouseCursor((UIEffect *)self,pPVar1);
    ImagingEngine__CropUIEffect__GetCropRect(self);
    ImagingEngine__CropUIEffect__SetCropRect(self,local_18,false);
    *param_4 = true;
  }
  return (ulonglong)bVar2;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__OnMouseMove
// Address: 18006012c   Size: 1100 bytes
// Mangled: ?OnMouseMove@CropUIEffect@ImagingEngine@@QEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl ImagingEngine__CropUIEffect__OnMouseMove(unsigned __int64,__int64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine__CropUIEffect__OnMouseMove
          (CropUIEffect *self,__uint64 param_1,__int64 param_2,
          PointT__ImagingEngine_IntegerTypes *param_3,bool *param_4)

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
  undefined1 auStackY_e8[32];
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  int iStack_50;
  int iStack_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  *param_4 = false;
  UIEffect__GetHitPoint
            ((UIEffect *)self,(__int64)&local_98,
             (PointT__struct_ImagingEngine_IntegerTypes *)param_2);
  if (*(int *)&self->field_0xf0 == -1) {
    UIEffect__SetMouseCursor((UIEffect *)self,(PointT__ImagingEngine_IntegerTypes *)&local_98);
    return 1;
  }
  ImagingEngine__CropUIEffect__GetCropUIRect(self);
  local_70 = GhidraSub((void *)&(local_68), 0, 4);
  local_6c = GhidraSub((void *)&(uStack_60), 4, 4);
  local_90 = CONCAT44(GhidraSub((void *)&(local_68), 4, 4),(int)uStack_60);
  local_88 = *(int *)(self->pad_0x50 + 0x3c);
  local_84 = *(int *)&self->field_0x90;
  local_80 = *(undefined4 *)((longlong)&self->field_0x90 + 4);
  local_7c = *(undefined4 *)&self->field_0x98;
  ImagingEngine__UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT__struct_ImagingEngine_IntegerTypes *)local_58,
             GhidraCast<DecrementOption>(&local_88));
  iVar4 = iStack_4c;
  iVar1 = iStack_50;
  uVar3 = GhidraSub((void *)&(local_58), 4, 4);
  uVar2 = GhidraSub((void *)&(local_58), 0, 4);
  iVar7 = *(int *)&self->field_0xf0;
  local_78 = iStack_50;
  local_74 = GhidraSub((void *)&(local_58), 4, 4);
  local_88 = GhidraSub((void *)&(local_58), 0, 4);
  local_84 = iStack_4c;
  if (iVar7 == 1) {
    local_90 = self->field_0x108;
    ptVar5 = (tagPOINT *)
             ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                       ((PointT__ImagingEngine_IntegerTypes *)&local_98);
    PointT__ImagingEngine_IntegerTypes__operator_plus_assign
              ((PointT__ImagingEngine_IntegerTypes *)&local_90,ptVar5);
    piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                              ((PointT__ImagingEngine_IntegerTypes *)&local_90);
    RectT__ImagingEngine_IntegerTypes__OffsetRect
              ((RectT__ImagingEngine_IntegerTypes *)local_68,*piVar6,piVar6[1]);
    self->field_0x108 = CONCAT44(iStack_94,local_98);
    GhidraSub((void *)&(local_58), 0, 4) = GhidraSub((void *)&(local_68), 0, 4);
    GhidraSub((void *)&(local_58), 4, 4) = GhidraSub((void *)&(local_68), 4, 4);
    iStack_50 = (long)uStack_60;
    iStack_4c = GhidraSub((void *)&(uStack_60), 4, 4);
    if (iVar1 - (long)uStack_60 < 0) {
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                ((RectT__ImagingEngine_IntegerTypes *)local_58,iVar1 - (long)uStack_60,0);
    }
    if (iVar4 - GhidraSub((void *)&(uStack_60), 4, 4) < 0) {
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                ((RectT__ImagingEngine_IntegerTypes *)local_58,0,iVar4 - GhidraSub((void *)&(uStack_60), 4, 4));
    }
    if (0 < (int)(uVar3 - GhidraSub((void *)&(local_68), 4, 4))) {
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                ((RectT__ImagingEngine_IntegerTypes *)local_58,0,uVar3 - GhidraSub((void *)&(local_68), 4, 4));
    }
    if (0 < (int)(uVar2 - GhidraSub((void *)&(local_68), 0, 4))) {
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                ((RectT__ImagingEngine_IntegerTypes *)local_58,uVar2 - GhidraSub((void *)&(local_68), 0, 4),0);
    }
    GhidraSub((void *)&(local_68), 4, 4) = GhidraSub((void *)&(local_58), 4, 4);
    GhidraSub((void *)&(local_68), 0, 4) = GhidraSub((void *)&(local_58), 0, 4);
    uStack_60 = CONCAT44(iStack_4c,iStack_50);
    goto LAB_18006052d;
  }
  if (iVar7 == 2) {
    iVar7 = iStack_4c;
    if (iStack_94 < iStack_4c) {
      iVar7 = iStack_94;
    }
    GhidraSub((void *)&(local_68), 4, 4) = GhidraSub((void *)&(local_58), 4, 4);
    if (((int)GhidraSub((void *)&(local_58), 4, 4) < iVar7) && (GhidraSub((void *)&(local_68), 4, 4) = iStack_4c, iStack_94 < iStack_4c)) {
      GhidraSub((void *)&(local_68), 4, 4) = iStack_94;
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
      iVar1 = GhidraSub((void *)&(local_58), 0, 4);
      if (((int)GhidraSub((void *)&(local_58), 0, 4) < iVar7) && (iVar1 = iStack_50, local_98 < iStack_50)) {
        iVar1 = local_98;
      }
      uStack_60 = CONCAT44(GhidraSub((void *)&(uStack_60), 4, 4),iVar1);
      UVar9 = 5;
      goto LAB_180060447;
    }
    if (iVar7 == 4) {
      iVar7 = iStack_4c;
      if (iStack_94 < iStack_4c) {
        iVar7 = iStack_94;
      }
      iVar1 = GhidraSub((void *)&(local_58), 4, 4);
      if (((int)GhidraSub((void *)&(local_58), 4, 4) < iVar7) && (iVar1 = iStack_4c, iStack_94 < iStack_4c)) {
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
      GhidraSub((void *)&(local_68), 0, 4) = GhidraSub((void *)&(local_58), 0, 4);
      if (((int)GhidraSub((void *)&(local_58), 0, 4) < iVar7) && (GhidraSub((void *)&(local_68), 0, 4) = iStack_50, local_98 < iStack_50)) {
        GhidraSub((void *)&(local_68), 0, 4) = local_98;
      }
      UVar9 = 3;
      goto LAB_180060447;
    }
    if (iVar7 == 6) {
      GetNewAnchorCoords(self,(PointT__ImagingEngine_IntegerTypes *)&local_98,
                         (PointT__ImagingEngine_IntegerTypes *)&local_90,
                         (PointT__ImagingEngine_IntegerTypes *)&local_88,1,
                         (UIRectT__ImagingEngine_IntegerTypes *)local_58,
                         (UIRectT__struct_ImagingEngine_IntegerTypes *)local_68,(long *)local_68,
                         (long *)((longlong)&uStack_60 + 4));
      UVar9 = 9;
      UVar8 = 8;
      UVar10 = 7;
    }
    else if (iVar7 == 7) {
      GetNewAnchorCoords(self,(PointT__ImagingEngine_IntegerTypes *)&local_98,
                         (PointT__ImagingEngine_IntegerTypes *)&local_70,
                         (PointT__ImagingEngine_IntegerTypes *)&local_78,1,
                         (UIRectT__ImagingEngine_IntegerTypes *)local_58,
                         (UIRectT__struct_ImagingEngine_IntegerTypes *)local_68,(long *)&uStack_60,
                         (long *)(local_68 + 4));
      UVar9 = 8;
      UVar8 = 9;
      UVar10 = 6;
    }
    else if (iVar7 == 8) {
      GetNewAnchorCoords(self,(PointT__ImagingEngine_IntegerTypes *)&local_98,
                         (PointT__ImagingEngine_IntegerTypes *)local_68,
                         (PointT__ImagingEngine_IntegerTypes *)&iStack_50,0,
                         (UIRectT__ImagingEngine_IntegerTypes *)local_58,
                         (UIRectT__struct_ImagingEngine_IntegerTypes *)local_68,(long *)&uStack_60,
                         (long *)((longlong)&uStack_60 + 4));
      UVar9 = 7;
      UVar8 = 6;
      UVar10 = 9;
    }
    else {
      if (iVar7 != 9) goto LAB_18006052d;
      GetNewAnchorCoords(self,(PointT__ImagingEngine_IntegerTypes *)&local_98,
                         (PointT__ImagingEngine_IntegerTypes *)&uStack_60,
                         (PointT__ImagingEngine_IntegerTypes *)local_58,0,
                         (UIRectT__ImagingEngine_IntegerTypes *)local_58,
                         (UIRectT__struct_ImagingEngine_IntegerTypes *)local_68,(long *)local_68,
                         (long *)(local_68 + 4));
      UVar9 = 6;
      UVar8 = 7;
      UVar10 = 8;
    }
  }
  SwapActiveHandle(self,(UIRectT__ImagingEngine_IntegerTypes *)local_68,UVar8,UVar9,UVar10);
LAB_18006052d:
  ImagingEngine__CropUIEffect__SetCropUIRect(self,(UIRectT__ImagingEngine_IntegerTypes *)local_68,false);
  ImagingEngine__CropUIEffect__RepositionUIHandles(self);
  *param_4 = true;
  return 0;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__RepositionGhostArea
// Address: 180060740   Size: 238 bytes
// Mangled: ?RepositionGhostArea@CropUIEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__CropUIEffect__RepositionGhostArea(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__RepositionGhostArea(CropUIEffect *self)

{
  ILayerEventReceiver *pIVar1;
  longlong lVar2;
  ILayerEventReceiver **ppIVar3;
  undefined1 auStack_58[32];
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
  ImagingEngine__CropUIEffect__GetCropUIRect(self);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x28,0);
  pIVar1 = *ppIVar3;
  *(ulonglong *)(pIVar1 + 0x58) = CONCAT44(uStack_34,local_38);
  *(ulonglong *)(pIVar1 + 0x60) = CONCAT44(uStack_2c,uStack_30);
  local_38 = *(undefined4 *)(self->pad_0x50 + 0x3c);
  uStack_34 = *(undefined4 *)&self->field_0x90;
  uStack_30 = *(undefined4 *)((longlong)&self->field_0x90 + 4);
  uStack_2c = *(undefined4 *)&self->field_0x98;
  ImagingEngine__UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT__struct_ImagingEngine_IntegerTypes *)&local_28,
             GhidraCast<DecrementOption>(&local_38));
  pIVar1 = *ppIVar3;
  lVar2 = *(longlong *)pIVar1;
  *(undefined4 *)(pIVar1 + 0x68) = local_28;
  *(undefined4 *)(pIVar1 + 0x6c) = uStack_24;
  *(undefined4 *)(pIVar1 + 0x70) = uStack_20;
  *(undefined4 *)(pIVar1 + 0x74) = uStack_1c;
  (**(code **)(lVar2 + 0x30))(pIVar1,&local_38);
  (**(code **)(lVar2 + 0x28))(pIVar1);
  ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x28,0);
  (**(code **)(*(longlong *)*ppIVar3 + 0x28))(*ppIVar3,&local_28);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__RepositionUIHandles
// Address: 180060838   Size: 531 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__CropUIEffect__RepositionUIHandles(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__RepositionUIHandles(CropUIEffect *self)

{
  undefined8 *this_00;
  ILayerEventReceiver **ppIVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58[32];
  int local_38;
  int iStack_34;
  RectT__ImagingEngine_IntegerTypes local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_58;
  ImagingEngine__CropUIEffect__GetCropUIRect(self);
  RectT__ImagingEngine_IntegerTypes__InflateRect(&local_30,1,1);
  local_38 = GhidraSub((void *)&(local_30.pad_0x0), 0, 4);
  iStack_34 = GhidraSub((void *)&(local_30.pad_0x0), 4, 4);
  PointT__ImagingEngine_IntegerTypes__operator_plus_assign
            ((PointT__ImagingEngine_IntegerTypes *)&local_38,(tagPOINT *)&local_30.field_0x8);
  this_00 = &self->field_0x28;
  iVar2 = local_38 / 2;
  iVar3 = iStack_34 / 2;
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,9);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_30);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,2);
  _local_38 = CONCAT44(GhidraSub((void *)&(local_30.pad_0x0), 4, 4),iVar2);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,7);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,3);
  _local_38 = CONCAT44(iVar3,(undefined4)local_30.field_0x8);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,8);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,4);
  _local_38 = CONCAT44(GhidraSub((void *)&(local_30.field_0x8), 4, 4),iVar2);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,6);
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,5);
  _local_38 = CONCAT44(iVar3,GhidraSub((void *)&(local_30.pad_0x0), 0, 4));
  (**(code **)(*(longlong *)*ppIVar1 + 0x28))(*ppIVar1,&local_38);
  ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)this_00,1);
  RectangleHandle__SetRectangleHandleRect((RectangleHandle *)*ppIVar1,&local_30);
  RepositionGhostArea(self);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__RepositionUIHandles
// Address: 180060a54   Size: 267 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AEAA_NPEBUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__CropUIEffect__RepositionUIHandles(struct
   ImagingEngine__IUIInfoCollectionNative const * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__CropUIEffect__RepositionUIHandles
          (CropUIEffect *self,IUIInfoCollectionNative *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  undefined1 auStack_88[32];
  undefined1 local_68[72];
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  UIInfo__UIInfo((UIInfo *)local_68);
  cVar1 = *(char *)&self->field_0x48;
  bVar4 = UIEffect__LookupUIInfo((UIEffect *)self,param_1,(UIInfo *)local_68);
  if (bVar4) {
    if ((((cVar1 == '\0') ||
         (iVar5 = memcmp(local_68,(void *)((longlong)&self->field_0x48 + 4),0x40), iVar5 != 0)) ||
        (bVar4 = RectT__ImagingEngine_IntegerTypes__operator_eq
                           ((RectT__ImagingEngine_IntegerTypes *)(local_68 + 0x40),
                            (tagRECT *)(self->pad_0x50 + 0x3c)), !bVar4)) ||
       (bVar4 = RectT__ImagingEngine_FloatTypes__operator_eq
                          ((RectT__ImagingEngine_FloatTypes *)((longlong)&self->field_0xc8 + 4),
                           (RectF *)(self->pad_0xd0 + 0xc)), !bVar4)) {
      *(undefined8 *)((longlong)&self->field_0x48 + 4) = GhidraSub((void *)&(local_68), 0, 8);
      *(undefined8 *)(self->pad_0x50 + 4) = GhidraSub((void *)&(local_68), 8, 8);
      *(undefined8 *)(self->pad_0x50 + 0xc) = GhidraSub((void *)&(local_68), 16, 8);
      *(undefined8 *)(self->pad_0x50 + 0x14) = GhidraSub((void *)&(local_68), 24, 8);
      *(undefined8 *)(self->pad_0x50 + 0x1c) = GhidraSub((void *)&(local_68), 32, 8);
      *(undefined8 *)(self->pad_0x50 + 0x24) = GhidraSub((void *)&(local_68), 40, 8);
      *(undefined8 *)(self->pad_0x50 + 0x2c) = GhidraSub((void *)&(local_68), 48, 8);
      *(undefined8 *)(self->pad_0x50 + 0x34) = GhidraSub((void *)&(local_68), 56, 8);
      uVar2 = *(undefined8 *)(self->pad_0xd0 + 0xc);
      uVar3 = *(undefined8 *)((longlong)&self->field_0xe0 + 4);
      *(undefined8 *)(self->pad_0x50 + 0x3c) = GhidraSub((void *)&(local_68), 64, 8);
      *(undefined8 *)((longlong)&self->field_0x90 + 4) = uStack_20;
      *(undefined8 *)((longlong)&self->field_0xc8 + 4) = uVar2;
      *(undefined8 *)(self->pad_0xd0 + 4) = uVar3;
      ImagingEngine__CropUIEffect__RepositionUIHandles(self);
    }
    else {
      RepositionGhostArea(self);
    }
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SetAspectRatio
// Address: 180060b68   Size: 66 bytes
// Mangled: ?SetAspectRatio@CropUIEffect@ImagingEngine@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__CropUIEffect__SetAspectRatio(bool) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__SetAspectRatio(CropUIEffect *self,bool param_1)

{
  bool bVar1;
  
  bVar1 = ImagingEngine__CropUIEffect__GetLockAspectRatio(self);
  if ((bVar1) && (param_1 != false)) {
    *(float *)&self->field_0x110 =
         (*(float *)(self->pad_0xd0 + 0xc) - *(float *)((longlong)&self->field_0xe0 + 4)) /
         (*(float *)&self->field_0xe0 - *(float *)&self->field_0xe8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SetCropRect
// Address: 180060c2c   Size: 174 bytes
// Mangled: ?SetCropRect@CropUIEffect@ImagingEngine@@QEAAXPEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CropUIEffect__SetCropRect(struct
   ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes const * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__SetCropRect
          (CropUIEffect *self,UIRectT__ImagingEngine_IntegerTypes *param_1,bool param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  RectT__ImagingEngine_FloatTypes *this_00;
  long local_res8 [2];
  undefined8 local_res20;
  RectT__ImagingEngine_FloatTypes local_18;
  
  RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes(&local_18,(tagRECT *)param_1);
  this_00 = (RectT__ImagingEngine_FloatTypes *)(self->pad_0xd0 + 0xc);
  bVar2 = RectT__ImagingEngine_FloatTypes__operator_eq(this_00,(RectF *)&local_18);
  if (!bVar2) {
    memcpy(&(*&this_00->pad_0x0), &(local_18.pad_0x0), sizeof(*&this_00->pad_0x0));
    this_00->field_0x8 = local_18.field_0x8;
    SetAspectRatio(self,param_2);
    puVar1 = (undefined8 *)self->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)self->field_0x8)
                (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res20,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res8[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SetCropUIRect
// Address: 180060da4   Size: 281 bytes
// Mangled: ?SetCropUIRect@CropUIEffect@ImagingEngine@@QEAAXPEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CropUIEffect__SetCropUIRect(struct
   ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes const * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__SetCropUIRect
          (CropUIEffect *self,UIRectT__ImagingEngine_IntegerTypes *param_1,bool param_2)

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
  RectT__ImagingEngine_FloatTypes local_28;
  
  UIEffect__GetLocalEffectCoordRect
            ((UIEffect *)self,(UIRectT__ImagingEngine_IntegerTypes *)&local_38);
  bVar2 = RectT__ImagingEngine_FloatTypes__operator_eq
                    ((RectT__ImagingEngine_FloatTypes *)(self->pad_0xd0 + 0xc),(RectF *)&local_38);
  if (!bVar2) {
    if (*(char *)&self->field_0x48 != '\0') {
      pfVar3 = (float *)RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes
                                  (&local_28,(tagRECT *)(self->pad_0x50 + 0x3c));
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
    *(ulonglong *)((RectT__ImagingEngine_FloatTypes *)(self->pad_0xd0 + 0xc))->pad_0x0 =
         CONCAT44(fStack_34,local_38);
    *(ulonglong *)((longlong)&self->field_0xe0 + 4) = CONCAT44(fStack_2c,fStack_30);
    SetAspectRatio(self,param_2);
    puVar1 = (undefined8 *)self->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res20 = 0;
      (**(code **)self->field_0x8)
                (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res20,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res8[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SetGrabHandleDimension
// Address: 180060fb0   Size: 176 bytes
// Mangled: ?SetGrabHandleDimension@CropUIEffect@ImagingEngine@@QEAAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CropUIEffect__SetGrabHandleDimension(unsigned int) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__SetGrabHandleDimension(CropUIEffect *self,uint param_1)

{
  undefined8 *puVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(uint *)((longlong)&self->field_0xe8 + 4) != param_1) {
    *(uint *)((longlong)&self->field_0xe8 + 4) = param_1;
    _Var3 = 6;
    do {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x28,_Var3);
      *(uint *)(*ppIVar2 + 0x58) = param_1;
      _Var3 = _Var3 + 1;
    } while (_Var3 < 10);
    puVar1 = (undefined8 *)self->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (**(code **)self->field_0x8)
                (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SetLockAspectRatio
// Address: 1800610ec   Size: 203 bytes
// Mangled: ?SetLockAspectRatio@CropUIEffect@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CropUIEffect__SetLockAspectRatio(bool) __ptr64 */

void __thiscall ImagingEngine__CropUIEffect__SetLockAspectRatio(CropUIEffect *self,bool param_1)

{
  undefined8 *puVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  undefined8 local_res8;
  long local_res10 [2];
  
  if ((bool)*(char *)&self->field_0xc8 != param_1) {
    *(bool *)&self->field_0xc8 = param_1;
    _Var3 = 2;
    do {
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x28,_Var3);
      (**(code **)(*(longlong *)*ppIVar2 + 0x38))(*ppIVar2,!param_1);
      _Var3 = _Var3 + 1;
    } while (_Var3 < 6);
    SetAspectRatio(self,true);
    puVar1 = (undefined8 *)self->field_0x18;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (**(code **)self->field_0x8)
                (&self->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SoftwareRender
// Address: 1800612c0   Size: 20 bytes
// Mangled: ?SoftwareRender@CropUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropUIEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__SoftwareRender
          (CropUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ImagingEngine__CropUIEffect__DoCommonRender((CropUIEffect *)&self[-1].field_0x110,param_1,param_2,0,1,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__SwapActiveHandle
// Address: 180061310   Size: 163 bytes
// Mangled: ?SwapActiveHandle@CropUIEffect@ImagingEngine@@AEAAXPEAU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@W4UIHandle@2@11@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__CropUIEffect__SwapActiveHandle(struct
   ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes * __ptr64,enum
   ImagingEngine__UIHandle,enum ImagingEngine__UIHandle,enum ImagingEngine__UIHandle) __ptr64 */

void __thiscall
ImagingEngine__CropUIEffect__SwapActiveHandle
          (CropUIEffect *self,UIRectT__ImagingEngine_IntegerTypes *param_1,UIHandle param_2,
          UIHandle param_3,UIHandle param_4)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  UIHandle UVar5;
  
  bVar2 = false;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Width((RectT__ImagingEngine_IntegerTypes *)param_1);
  if (iVar4 < 0) {
    bVar3 = ImagingEngine__CropUIEffect__GetLockAspectRatio(self);
    bVar2 = true;
    UVar5 = param_4;
    if (!bVar3) {
      UVar5 = param_2;
    }
    *(UIHandle *)&self->field_0xf0 = UVar5;
    uVar1 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height((RectT__ImagingEngine_IntegerTypes *)param_1);
  if (iVar4 < 0) {
    bVar3 = ImagingEngine__CropUIEffect__GetLockAspectRatio(self);
    if ((bVar3) || (bVar2)) {
      param_3 = param_4;
    }
    *(UIHandle *)&self->field_0xf0 = param_3;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return;
}

