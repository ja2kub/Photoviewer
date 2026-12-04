// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIEffect__UIEffect
// Address: 1800ac2ec   Size: 170 bytes
// Mangled: ??0UIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__UIEffect__UIEffect(void) __ptr64 */

UIEffect * __thiscall ImagingEngine__UIEffect__UIEffect(UIEffect *self)

{
  HCURSOR pHVar1;
  
  *(undefined4 *)&self->field_0x10 = 0;
  self->field_0x18 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_UIEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  self->field_0x20 = &UIElementCollection___vftable_;
  *(undefined1 *)&self->field_0x48 = 0;
  UIInfo__UIInfo((UIInfo *)((longlong)&self->field_0x48 + 4));
  self->field_0xa0 = 0;
  self->field_0xb0 = 0;
  *(undefined1 *)&self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  self->field_0xa8 = pHVar1;
  if (pHVar1 == (HCURSOR)0x0) {
    Base__ThrowLastError();
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffect__dtor_UIEffect
// Address: 1800ac3a0   Size: 67 bytes
// Mangled: ??1UIEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__UIEffect__dtor_UIEffect(void) __ptr64 */

void __thiscall ImagingEngine__UIEffect__dtor_UIEffect(UIEffect *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_UIEffect___vftable__for__ImagingEngine__Effect__;
  self->field_0x20 = &UIElementCollection___vftable_;
  ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
            ((CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
              *)&self->field_0x28);
  self->field_0x8 = &Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800ac3f0   Size: 9 bytes
// Mangled: ??_EUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__UIEffect::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIEffect___vector_deleting_destructor__adjustor_8__(UIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UIEffect___scalar_deleting_destructor_((UIEffect *)&self[-1].field_0xc0,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UIEffect::GhidraQ_scalar_deleting_destructor
// Address: 1800ac400   Size: 52 bytes
// Mangled: ??_GUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__UIEffect___scalar_deleting_destructor_(UIEffect *self,uint param_1)

{
  UIEffect__dtor_UIEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffect__CopyParameters
// Address: 1800ac440   Size: 254 bytes
// Mangled: ?CopyParameters@UIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__UIEffect__CopyParameters(UIEffect *self,IEffectNative *param_1)

{
  ulonglong uVar1;
  ILayerEventReceiver *pIVar2;
  code *pcVar3;
  undefined8 *puVar4;
  IEffectNative *pIVar5;
  ILayerEventReceiver **ppIVar6;
  CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
  *this_00;
  __uint64 _Var7;
  long local_res8 [2];
  undefined8 local_res10;
  
  pIVar5 = param_1 + 0xb8;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar5 = (IEffectNative *)&DAT_000000c0;
  }
  self->field_0xb8 = *(undefined8 *)pIVar5;
  uVar1 = self->field_0x28;
  _Var7 = 0;
  if (uVar1 != 0) {
    this_00 = (CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
               *)(param_1 + 0x20);
    if (param_1 == (IEffectNative *)0x0) {
      this_00 = (CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                 *)&DAT_00000028;
    }
    do {
      ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)&self->field_0x20,_Var7);
      pIVar2 = *ppIVar6;
      pcVar3 = *(code **)(*(longlong *)pIVar2 + 0x20);
      ppIVar6 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index(this_00,_Var7);
      (*pcVar3)(pIVar2,*ppIVar6);
      _Var7 = _Var7 + 1;
    } while (_Var7 < uVar1);
  }
  puVar4 = (undefined8 *)self->field_0x10;
  if (puVar4 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar4)(puVar4,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect__DoCommonRender
// Address: 1800ac54c   Size: 288 bytes
// Mangled: ?DoCommonRender@UIEffect@ImagingEngine@@QEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UIEffect__DoCommonRender(class ImagingEngine__BufferSource
   const * __ptr64,struct ImagingEngine__ViewContext const & __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__IImageBuffer__PreferredBufferLocation,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__UIEffect__DoCommonRender
          (UIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ImageBuffer *pIVar3;
  bool bVar4;
  ILayerEventReceiver **ppIVar5;
  __uint64 _Var6;
  undefined4 local_res8 [2];
  ImageBuffer *local_res18;
  tagRECT local_48;
  tagRECT local_38;
  RectT__ImagingEngine_IntegerTypes local_28;
  
  UIElementCollection__GetBoundingRect
            ((UIElementCollection *)&self->field_0x20,
             (RectT__ImagingEngine_IntegerTypes *)&local_38);
  Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_28);
  local_48 = local_38;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
            ((RectT__ImagingEngine_IntegerTypes *)&local_48,(tagRECT *)&local_28);
  bVar4 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_48);
  if (bVar4) {
    *param_6 = (ImageBuffer *)0x0;
  }
  else {
    param_5->pad_0x0[0] = 1;
    local_res18 = (ImageBuffer *)0x0;
    BufferSource__CreateBuffer
              (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_48,param_3,&local_res18);
    pIVar3 = local_res18;
    if (param_4 == 0) {
      local_res8[0] = 0;
      ImageBuffer__Clear(local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                         (PixelARGB8 *)local_res8);
    }
    uVar1 = self->field_0x30;
    _Var6 = 0;
    if (uVar1 != 0) {
      do {
        ppIVar5 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)&self->field_0x28,_Var6);
        (**(code **)(*(longlong *)*ppIVar5 + 0x18))(*ppIVar5,pIVar3,param_4);
        _Var6 = _Var6 + 1;
      } while (_Var6 < uVar1);
    }
    lVar2 = pIVar3->field_0x8;
    if ((*(longlong *)(lVar2 + 0x20) == 0) && (*(longlong *)(lVar2 + 0x28) == 0)) {
      *param_6 = (ImageBuffer *)0x0;
    }
    else {
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)&local_res18,(VertexBuffer **)param_6);
    }
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res18);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect__GetBounds
// Address: 1800ac820   Size: 84 bytes
// Mangled: ?GetBounds@UIEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__UIEffect__GetBounds(class ImagingEngine__BufferSource
   const * __ptr64,enum API__BoundsType,struct ImagingEngine__Quadrilateral * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine__UIEffect__GetBounds
          (UIEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  pRVar2 = UIElementCollection__GetBoundingRect((UIElementCollection *)&self->field_0x18,&local_48);
  puVar3 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_38,pRVar2);
  uVar1 = puVar3[1];
  *(undefined8 *)param_3->pad_0x0 = *puVar3;
  param_3->field_0x8 = uVar1;
  uVar1 = puVar3[3];
  param_3->field_0x10 = puVar3[2];
  param_3->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect__GetHitPoint
// Address: 1800ac8fc   Size: 127 bytes
// Mangled: ?GetHitPoint@UIEffect@ImagingEngine@@QEAA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@_JAEBU32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIEffect__GetHitPoint(__int64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine__UIEffect__GetHitPoint
          (UIEffect *self,__int64 param_1,PointT__struct_ImagingEngine_IntegerTypes *param_2)

{
  tagPOINT *in_R9;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  *(int *)param_1 = (int)(short)param_2;
  *(int *)(param_1 + 4) = (int)(short)((ulonglong)param_2 >> 0x10);
  if (*(char *)&self->field_0xb8 != '\0') {
    GetClientRect((HWND)self->field_0xb0,&local_28);
    *(LONG *)param_1 = local_28.right - *(int *)param_1;
  }
  PointT__ImagingEngine_IntegerTypes__operator_plus_assign
            ((PointT__ImagingEngine_IntegerTypes *)param_1,in_R9);
  return param_1;
}

// ==========================================================================
// ImagingEngine__UIEffect__GetLocalEffectCoordRect
// Address: 1800ac984   Size: 216 bytes
// Mangled: ?GetLocalEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UFloatTypes@ImagingEngine@@@2@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct ImagingEngine__UIRectT__struct_ImagingEngine_FloatTypes __cdecl
   ImagingEngine__UIEffect__GetLocalEffectCoordRect(struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

UIRectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIEffect__GetLocalEffectCoordRect
          (UIEffect *self,UIRectT__ImagingEngine_IntegerTypes *param_1)

{
  Transform *pTVar1;
  RectT__ImagingEngine_FloatTypes *pRVar2;
  RectT__ImagingEngine_IntegerTypes *in_R8;
  undefined1 auStack_f8[32];
  RectT__ImagingEngine_FloatTypes local_d8;
  Transform local_c8;
  Quadrilateral local_88;
  Transform local_68;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_f8;
  if (*(char *)&self->field_0x48 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafafe);
  }
  ImagingEngine__Quadrilateral__Quadrilateral(&local_88,in_R8);
  memcpy(&(local_c8.pad_0x0), *(undefined1 (*) [8])((longlong)&self->field_0x48 + 4), sizeof(local_c8.pad_0x0));
  local_c8.field_0x8 = *(undefined8 *)(self->pad_0x50 + 4);
  local_c8.field_0x10 = *(undefined8 *)(self->pad_0x50 + 0xc);
  local_c8.field_0x18 = *(undefined8 *)(self->pad_0x50 + 0x14);
  local_c8.field_0x20 = *(undefined8 *)(self->pad_0x50 + 0x1c);
  local_c8.field_0x28 = *(undefined8 *)(self->pad_0x50 + 0x24);
  local_c8.field_0x30 = *(undefined8 *)(self->pad_0x50 + 0x2c);
  local_c8.field_0x38 = *(undefined8 *)(self->pad_0x50 + 0x34);
  pTVar1 = Transform__GetInverse(&local_c8,&local_68);
  memcpy(&(local_c8.pad_0x0), *&pTVar1->pad_0x0, sizeof(local_c8.pad_0x0));
  local_c8.field_0x8 = pTVar1->field_0x8;
  local_c8.field_0x10 = pTVar1->field_0x10;
  local_c8.field_0x18 = pTVar1->field_0x18;
  local_c8.field_0x20 = pTVar1->field_0x20;
  local_c8.field_0x28 = pTVar1->field_0x28;
  local_c8.field_0x30 = pTVar1->field_0x30;
  local_c8.field_0x38 = pTVar1->field_0x38;
  Quadrilateral__TransformVertexes(&local_88,&local_c8);
  pRVar2 = Quadrilateral__GetBoundingRectF(&local_88,&local_d8);
  *(undefined4 *)param_1 = *(undefined4 *)pRVar2->pad_0x0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pRVar2->pad_0x0 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&pRVar2->field_0x8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)&pRVar2->field_0x8 + 4);
  return param_1;
}

// ==========================================================================
// ImagingEngine__UIEffect__GetUIEffectCoordRect
// Address: 1800aca6c   Size: 59 bytes
// Mangled: ?GetUIEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@AEBU32@W4DecrementOption@2@@Z
// ==========================================================================
/* protected: struct ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIEffect__GetUIEffectCoordRect(struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum ImagingEngine__DecrementOption)const __ptr64 */

UIRectT__struct_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIEffect__GetUIEffectCoordRect
          (UIEffect *self,UIRectT__struct_ImagingEngine_IntegerTypes *param_1,
          DecrementOption param_2)

{
  undefined4 in_register_00000084;
  RectT__ImagingEngine_FloatTypes local_18;
  
  RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes
            (&local_18,(tagRECT *)CONCAT44(in_register_00000084,param_2));
  ImagingEngine__UIEffect__GetUIEffectCoordRect
            (self,(UIRectT__ImagingEngine_FloatTypes *)param_1,GhidraCast<DecrementOption>(&local_18));
  return param_1;
}

// ==========================================================================
// ImagingEngine__UIEffect__GetUIEffectCoordRect
// Address: 1800acab0   Size: 152 bytes
// Mangled: ?GetUIEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$UIRectT@UFloatTypes@ImagingEngine@@@2@W4DecrementOption@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct ImagingEngine__UIRectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIEffect__GetUIEffectCoordRect(struct ImagingEngine__UIRectT<struct
   ImagingEngine__FloatTypes> const & __ptr64,enum ImagingEngine__DecrementOption)const __ptr64 */

UIRectT__ImagingEngine_FloatTypes * __thiscall
ImagingEngine__UIEffect__GetUIEffectCoordRect
          (UIEffect *self,UIRectT__ImagingEngine_FloatTypes *param_1,DecrementOption param_2)

{
  RectT__ImagingEngine_IntegerTypes *pRVar1;
  undefined4 in_register_00000084;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_FloatTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)&self->field_0x48 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafafe);
  }
  memcpy(&(local_48.pad_0x0), *(undefined1 (*) [8])CONCAT44(in_register_00000084,param_2), sizeof(local_48.pad_0x0));
  local_48.field_0x8 = ((undefined1 (*) [8])CONCAT44(in_register_00000084,param_2))[1];
  ImagingEngine__Quadrilateral__Quadrilateral(&local_38,&local_48);
  Quadrilateral__TransformVertexes(&local_38,(Transform *)((longlong)&self->field_0x48 + 4));
  pRVar1 = Quadrilateral__GetRoundedBoundingRect
                     (&local_38,(RectT__ImagingEngine_IntegerTypes *)&local_48);
  *(undefined4 *)param_1 = *(undefined4 *)pRVar1->pad_0x0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pRVar1->pad_0x0 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&pRVar1->field_0x8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)&pRVar1->field_0x8 + 4);
  return param_1;
}

// ==========================================================================
// ImagingEngine__UIEffect__LookupUIInfo
// Address: 1800acbdc   Size: 67 bytes
// Mangled: ?LookupUIInfo@UIEffect@ImagingEngine@@IEAA_NPEBUIUIInfoCollectionNative@2@PEAUUIInfo@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: bool __cdecl ImagingEngine__UIEffect__LookupUIInfo(struct
   ImagingEngine__IUIInfoCollectionNative const * __ptr64,struct ImagingEngine__UIInfo * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__UIEffect__LookupUIInfo
          (UIEffect *self,IUIInfoCollectionNative *param_1,UIInfo *param_2)

{
  char cVar1;
  
  if (self->field_0xc0 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafced);
  }
  cVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (cVar1 != '\0') {
    *(undefined1 *)&self->field_0x48 = 1;
  }
  return cVar1 != '\0';
}

// ==========================================================================
// ImagingEngine__UIEffect__OnActivate
// Address: 1800acc30   Size: 92 bytes
// Mangled: ?OnActivate@UIEffect@ImagingEngine@@MEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* protected: virtual __int64 __cdecl ImagingEngine__UIEffect__OnActivate(unsigned
   __int64,__int64,struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine__UIEffect__OnActivate
          (UIEffect *self,__uint64 param_1,__int64 param_2,
          PointT__ImagingEngine_IntegerTypes *param_3,bool *param_4)

{
  BOOL BVar1;
  
  *param_4 = false;
  if ((param_1 & 3) != 0) {
    BVar1 = GetCursorPos((LPPOINT)&param_4);
    if (BVar1 != 0) {
      PointT__ImagingEngine_IntegerTypes__operator_plus_assign
                ((PointT__ImagingEngine_IntegerTypes *)&param_4,(tagPOINT *)param_3);
      ImagingEngine__UIEffect__SetMouseCursor(self,(PointT__ImagingEngine_IntegerTypes *)&param_4);
    }
  }
  return 1;
}

// ==========================================================================
// ImagingEngine__UIEffect__OnSetCursor
// Address: 1800acca0   Size: 116 bytes
// Mangled: ?OnSetCursor@UIEffect@ImagingEngine@@MEAA_J_K_JPEA_N@Z
// ==========================================================================
/* protected: virtual __int64 __cdecl ImagingEngine__UIEffect__OnSetCursor(unsigned
   __int64,__int64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine__UIEffect__OnSetCursor(UIEffect *self,__uint64 param_1,__int64 param_2,bool *param_3)

{
  HCURSOR hCursor;
  uint uVar1;
  
  if (self->field_0xb0 != param_1) {
    self->field_0xb0 = param_1;
    uVar1 = GetWindowLongW((HWND)param_1,-0x14);
    *(byte *)&self->field_0xb8 = (byte)(uVar1 >> 0x16) & 1;
  }
  *param_3 = false;
  hCursor = (HCURSOR)self->field_0xa0;
  if (hCursor != (HCURSOR)0x0) {
    SetCursor(hCursor);
    *param_3 = true;
  }
  return (ulonglong)(hCursor != (HCURSOR)0x0);
}

// ==========================================================================
// ImagingEngine__UIEffect__SetMouseCursor
// Address: 1800ace04   Size: 150 bytes
// Mangled: ?SetMouseCursor@UIEffect@ImagingEngine@@QEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UIEffect__SetMouseCursor(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIEffect__SetMouseCursor(UIEffect *self,PointT__ImagingEngine_IntegerTypes *param_1)

{
  code *pcVar1;
  bool bVar2;
  ILayerEventReceiver **ppIVar3;
  LPCWSTR lpCursorName;
  HCURSOR hCursor;
  __uint64 local_res8 [4];
  
  self->field_0xa0 = 0;
  local_res8[0] = 0;
  bVar2 = UIElementCollection__HitTest
                    ((UIElementCollection *)&self->field_0x20,*(undefined8 *)param_1,local_res8);
  if (bVar2) {
    ppIVar3 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x28,local_res8[0]);
    lpCursorName = (LPCWSTR)(**(code **)(*(longlong *)*ppIVar3 + 0x48))((void *)(*ppIVar3));
    if (lpCursorName == (LPCWSTR)0x0) {
      return;
    }
    hCursor = LoadCursorW((HINSTANCE)0x0,lpCursorName);
    if (hCursor == (HCURSOR)0x0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    self->field_0xa0 = hCursor;
  }
  else {
    hCursor = (HCURSOR)self->field_0xa8;
  }
  SetCursor(hCursor);
  return;
}

