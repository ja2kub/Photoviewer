// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MouseClickUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__MouseClickUIEffect
// Address: 180098558   Size: 89 bytes
// Mangled: ??0MouseClickUIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__MouseClickUIEffect__MouseClickUIEffect(void) __ptr64 */

MouseClickUIEffect * __thiscall
ImagingEngine__MouseClickUIEffect__MouseClickUIEffect(MouseClickUIEffect *self)

{
  UIEffect__UIEffect((UIEffect *)self);
  *(undefined ***)self->pad_0x0 =
       &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_MouseClickUIEffect___vftable__for__ImagingEngine__Effect__;
  *(undefined2 *)&self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  *(undefined4 *)&self->field_0xe8 = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__dtor_MouseClickUIEffect
// Address: 18009869c   Size: 76 bytes
// Mangled: ??1MouseClickUIEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MouseClickUIEffect__dtor_MouseClickUIEffect(void) __ptr64
    */

void __thiscall ImagingEngine__MouseClickUIEffect__dtor_MouseClickUIEffect(MouseClickUIEffect *self)

{
  *(undefined ***)self->pad_0x0 =
       &MouseDragUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_MouseClickUIEffect___vftable__for__ImagingEngine__Effect__;
  if (*(int *)&self->field_0xf0 != 0) {
    ReleaseCapture();
  }
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0xd0);
  UIEffect__dtor_UIEffect((UIEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180098780   Size: 9 bytes
// Mangled: ??_EMouseClickUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseClickUIEffect::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseClickUIEffect___vector_deleting_destructor__adjustor_8__
          (MouseClickUIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__MouseClickUIEffect___vector_deleting_destructor_((MouseClickUIEffect *)&self[-1].field_0xf0,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect::GhidraQ_vector_deleting_destructor
// Address: 180098844   Size: 52 bytes
// Mangled: ??_EMouseClickUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseClickUIEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseClickUIEffect___vector_deleting_destructor_
          (MouseClickUIEffect *self,uint param_1)

{
  MouseClickUIEffect__dtor_MouseClickUIEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xf8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__Clone
// Address: 1800989d0   Size: 52 bytes
// Mangled: ?Clone@MouseClickUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__MouseClickUIEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__MouseClickUIEffect__Clone(MouseClickUIEffect *self,IEffectNative **param_1)

{
  MouseClickUIEffect *local_res10 [3];
  
  local_res10[0] = (MouseClickUIEffect *)0x0;
  ImagingEngine__MouseClickUIEffect__Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (MouseClickUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__Create
// Address: 180098a0c   Size: 174 bytes
// Mangled: ?Create@MouseClickUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__MouseClickUIEffect__Create(class
   ImagingEngine__MouseClickUIEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__MouseClickUIEffect__Create(MouseClickUIEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x110,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    MouseClickUIEffect__MouseClickUIEffect((MouseClickUIEffect *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xf8 + 8) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_MouseClickUIEffect___vftable__for__ImagingEngine__IUIEffectNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_MouseClickUIEffect___vftable__for__ImagingEngine__Effect__;
    *(undefined ***)pCVar1->pad_0xf8 =
         &NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0xf8 + 0x10) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (MouseClickUIEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__ForwardMessage
// Address: 180098ad0   Size: 275 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffect@ImagingEngine@@UEAA_JI_K_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __int64 __cdecl ImagingEngine__MouseClickUIEffect__ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct ImagingEngine__IUIInfoCollectionNative const * __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine__MouseClickUIEffect__ForwardMessage
          (MouseClickUIEffect *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollectionNative *param_4,PointT__ImagingEngine_IntegerTypes *param_5,
          bool *param_6)

{
  uint uVar1;
  uint uVar2;
  __int64 _Var3;
  MouseClickType MVar4;
  
  *param_6 = false;
  uVar1 = *(uint *)&self->field_0xf0;
  if (param_1 == 6) {
    _Var3 = (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self,param_2,param_3,param_5,param_6);
  }
  else if (param_1 == 0x20) {
    _Var3 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,param_2,param_3,param_6);
  }
  else {
    if (param_1 == 0x200) {
      MVar4 = 4;
    }
    else {
      if (param_1 == 0x201) {
        MVar4 = 0;
        uVar2 = uVar1 | 1;
      }
      else {
        if (param_1 != 0x202) {
          return 1;
        }
        MVar4 = 1;
        uVar2 = uVar1 & 0xfffffffe;
      }
      *(uint *)&self->field_0xf0 = uVar2;
      if (uVar1 != uVar2) {
        if (uVar2 == 0) {
          ReleaseCapture();
        }
        else {
          SetCapture((HWND)self->field_0xb0);
        }
      }
    }
    _Var3 = OnMouseClick(self,MVar4,param_3,param_4,param_5,param_6);
  }
  return _Var3;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__HardwareRender
// Address: 180098c70   Size: 12 bytes
// Mangled: ?HardwareRender@MouseClickUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__MouseClickUIEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__MouseClickUIEffect__HardwareRender
          (MouseClickUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return true;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__OnMouseClick
// Address: 180098cd0   Size: 347 bytes
// Mangled: ?OnMouseClick@MouseClickUIEffect@ImagingEngine@@IEAA_JW4MouseClickType@IMouseClickEventReceiver@API@@_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ImagingEngine__MouseClickUIEffect__OnMouseClick(enum
   API__IMouseClickEventReceiver__MouseClickType,__int64,struct
   ImagingEngine__IUIInfoCollectionNative const * __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine__MouseClickUIEffect__OnMouseClick
          (MouseClickUIEffect *self,MouseClickType param_1,__int64 param_2,
          IUIInfoCollectionNative *param_3,PointT__ImagingEngine_IntegerTypes *param_4,
          bool *param_5)

{
  bool bVar1;
  Transform *pTVar2;
  PointT__struct_ImagingEngine_FloatTypes *pPVar3;
  undefined1 auStackY_168[32];
  tagPOINT local_138;
  float local_130;
  float local_12c;
  PointT__struct_ImagingEngine_FloatTypes local_128 [16];
  Transform local_118;
  UIInfo local_d8;
  Transform local_88;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_168;
  UIInfo__UIInfo(&local_d8);
  bVar1 = UIEffect__LookupUIInfo((UIEffect *)self,param_3,&local_d8);
  if (bVar1) {
    UIEffect__GetHitPoint
              ((UIEffect *)self,(__int64)&local_138,
               (PointT__struct_ImagingEngine_IntegerTypes *)param_2);
    GhidraArrFill(local_118.pad_0x0, (undefined8)GhidraSub((void *)&(local_d8.pad_0x0), 0, 8), sizeof(local_118.pad_0x0));
    local_118.field_0x8 = GhidraSub((void *)&(local_d8.pad_0x0), 8, 8);
    local_118.field_0x10 = GhidraSub((void *)&(local_d8.pad_0x0), 16, 8);
    local_118.field_0x18 = GhidraSub((void *)&(local_d8.pad_0x0), 24, 8);
    local_118.field_0x20 = GhidraSub((void *)&(local_d8.pad_0x0), 32, 8);
    local_118.field_0x28 = GhidraSub((void *)&(local_d8.pad_0x0), 40, 8);
    local_118.field_0x30 = GhidraSub((void *)&(local_d8.pad_0x0), 48, 8);
    local_118.field_0x38 = GhidraSub((void *)&(local_d8.pad_0x0), 56, 8);
    pTVar2 = Transform__GetInverse(&local_118,&local_88);
    memcpy(&(local_118.pad_0x0), *&pTVar2->pad_0x0, sizeof(local_118.pad_0x0));
    local_118.field_0x8 = pTVar2->field_0x8;
    local_118.field_0x10 = pTVar2->field_0x10;
    local_118.field_0x18 = pTVar2->field_0x18;
    local_118.field_0x20 = pTVar2->field_0x20;
    local_118.field_0x28 = pTVar2->field_0x28;
    local_118.field_0x30 = pTVar2->field_0x30;
    local_118.field_0x38 = pTVar2->field_0x38;
    CheckCoordinateOrThrow(local_138.x);
    CheckCoordinateOrThrow(local_138.y);
    pPVar3 = local_128;
    local_130 = (float)local_138.x;
    local_12c = (float)local_138.y;
    Transform__TransformPoint(&local_118,pPVar3);
    AdviseImpl__API_IMouseClickEventReceiver__BroadcastStdCall4__API_IMouseClickEventReceiver_API_IMouseClickEventReceiver_MouseClickType_tagPOINT_const_ptr64_API_PointF_const_ptr64_API_UIInfo_const_ptr64
              ((AdviseImpl__API_IMouseClickEventReceiver *)&self->field_0xc8,
               (_func_void_MouseClickType_tagPOINT_ptr_PointF_ptr_UIInfo_ptr *)pPVar3,param_1,
               &local_138,(PointF *)local_128,(UIInfo *)&local_d8);
  }
  *param_5 = true;
  return (ulonglong)bVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffect__SoftwareRender
// Address: 180099110   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__MouseClickUIEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__MouseClickUIEffect__SoftwareRender
          (MouseClickUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return;
}

