// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DisplayColorManagementEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::~DisplayColorManagementEffect
// Address: 180017ec0   Size: 70 bytes
// Mangled: ??1DisplayColorManagementEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl
   ImagingEngine::DisplayColorManagementEffect::~DisplayColorManagementEffect(void) __ptr64 */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::~DisplayColorManagementEffect
          (DisplayColorManagementEffect *this)

{
  this->vftable = (DisplayColorManagementEffect_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x48 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x48 + 0x10))();
    this->field_0x48 = 0;
  }
  ATL::
  CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
  ::
  ~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
            ((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
              *)&this->field_0x18);
  this->vftable = (DisplayColorManagementEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::`scalar_deleting_destructor'
// Address: 180017fd0   Size: 52 bytes
// Mangled: ??_GDisplayColorManagementEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::DisplayColorManagementEffect::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::DisplayColorManagementEffect::_scalar_deleting_destructor_
          (DisplayColorManagementEffect *this,uint param_1)

{
  ~DisplayColorManagementEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::Clone
// Address: 180018020   Size: 39 bytes
// Mangled: ?Clone@DisplayColorManagementEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::DisplayColorManagementEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::Clone
          (DisplayColorManagementEffect *this,IEffectNative **param_1)

{
  DisplayColorManagementEffect *local_res10 [3];
  
  local_res10[0] = (DisplayColorManagementEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::CopyParameters
// Address: 180018050   Size: 15 bytes
// Mangled: ?CopyParameters@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::DisplayColorManagementEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::CopyParameters
          (DisplayColorManagementEffect *this,IEffectNative *param_1)

{
  this->field_0x38 = *(undefined8 *)(param_1 + 0x38);
  *(IEffectNative *)&this->field_0x40 = param_1[0x40];
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::Create
// Address: 180018068   Size: 188 bytes
// Mangled: ?Create@DisplayColorManagementEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::DisplayColorManagementEffect::Create(class
   ImagingEngine::DisplayColorManagementEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::DisplayColorManagementEffect::Create(DisplayColorManagementEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x68,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    local_res8->field_0x18 = 0;
    local_res8->field_0x20 = 0;
    local_res8->field_0x28 = 0;
    *(undefined4 *)local_res8->pad_0x30 = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 8) = 0;
    local_res8->pad_0x30[0x10] = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x18) = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)(local_res8->pad_0x30 + 0x28) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x30) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__DisplayColorManagementEffect__;
    *(undefined ***)(local_res8->pad_0x30 + 0x20) =
         &NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (DisplayColorManagementEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor
// Address: 1800182b0   Size: 320 bytes
// Mangled: ?FindColorManagementEffectForMonitor@DisplayColorManagementEffect@ImagingEngine@@AEAAPEAVColorManagementEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ImagingEngine::ColorManagementEffect * __ptr64 __cdecl
   ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor(void) __ptr64 */

ColorManagementEffect * __thiscall
ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor
          (DisplayColorManagementEffect *this)

{
  undefined8 *this_00;
  code *pcVar1;
  undefined1 auVar2 [8];
  bool bVar3;
  MonitorMap *pMVar4;
  ColorManagementEffect *pCVar5;
  undefined1 (*pauVar6) [8];
  ulonglong uVar7;
  MonitorMap local_18;
  
  if (*(char *)&this->field_0x40 == '\0') {
    pCVar5 = (ColorManagementEffect *)0x0;
  }
  else {
    this_00 = &this->field_0x18;
    for (uVar7 = 0; uVar7 < (ulonglong)this->field_0x20; uVar7 = (ulonglong)((int)uVar7 + 1)) {
      pMVar4 = ATL::
               CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
               ::operator[]((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
                             *)this_00,uVar7);
      if (*(longlong *)pMVar4->pad_0x0 == this->field_0x38) {
        pMVar4 = ATL::
                 CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
                 ::operator[]((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
                               *)this_00,uVar7);
        return (ColorManagementEffect *)pMVar4->field_0x8;
      }
    }
    local_18.pad_0x0 = (undefined1  [8])this->field_0x38;
    local_18.field_0x8 = (undefined1  [8])0x0;
    MonitorMap::CreateColorManagementEffect(&local_18);
    uVar7 = this->field_0x20;
    if (((ulonglong)this->field_0x28 <= uVar7) &&
       (bVar3 = ATL::
                CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                ::GrowBuffer((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                              *)this_00,uVar7 + 1), !bVar3)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar5 = (ColorManagementEffect *)(*pcVar1)();
      return pCVar5;
    }
    auVar2 = local_18.field_0x8;
    pauVar6 = (undefined1 (*) [8])(uVar7 * 0x10 + *this_00);
    *pauVar6 = local_18.pad_0x0;
    pauVar6[1] = local_18.field_0x8;
    if (local_18.field_0x8 != (undefined1  [8])0x0) {
      (**(code **)(*(longlong *)local_18.field_0x8 + 8))(local_18.field_0x8);
    }
    this->field_0x20 = this->field_0x20 + 1;
    if (auVar2 != (undefined1  [8])0x0) {
      (**(code **)(*(longlong *)auVar2 + 0x10))(auVar2);
    }
    pMVar4 = ATL::
             CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
             ::operator[]((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
                           *)&this->field_0x18,uVar7 & 0xffffffff);
    pCVar5 = (ColorManagementEffect *)pMVar4->field_0x8;
    if (((Shader *)this->field_0x48 != (Shader *)0x0) && (pCVar5 != (ColorManagementEffect *)0x0)) {
      if ((int)uVar7 == 0) {
        (*pCVar5->vftable->SetShader)(pCVar5);
      }
      else {
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&pCVar5->field_0x1570,(Shader *)this->field_0x48
                  );
      }
    }
  }
  return pCVar5;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::HardwareRender
// Address: 180018400   Size: 147 bytes
// Mangled: ?HardwareRender@DisplayColorManagementEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::DisplayColorManagementEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::DisplayColorManagementEffect::HardwareRender
          (DisplayColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  ColorManagementEffect *pCVar2;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  pCVar2 = FindColorManagementEffectForMonitor(this);
  if (pCVar2 == (ColorManagementEffect *)0x0) {
    (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
    uVar1 = 1;
  }
  else {
    uVar1 = (*pCVar2->vftable->HardwareRender)
                      (pCVar2,param_1,param_2,param_3,CONCAT44(uVar3,param_4),param_5,param_6);
  }
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::SetShader
// Address: 180018530   Size: 9 bytes
// Mangled: ?SetShader@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::DisplayColorManagementEffect::SetShader(class
   ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::SetShader
          (DisplayColorManagementEffect *this,Shader *param_1)

{
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x48,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::SoftwareRender
// Address: 180018540   Size: 145 bytes
// Mangled: ?SoftwareRender@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::DisplayColorManagementEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::SoftwareRender
          (DisplayColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ColorManagementEffect *pCVar1;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar2;
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  pCVar1 = FindColorManagementEffectForMonitor(this);
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  }
  else {
    (*pCVar1->vftable->SoftwareRender)
              (pCVar1,param_1,param_2,param_3,CONCAT44(uVar2,param_4),param_5,param_6);
  }
  return;
}

