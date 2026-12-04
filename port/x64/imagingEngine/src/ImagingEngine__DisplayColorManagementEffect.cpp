// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DisplayColorManagementEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__dtor_DisplayColorManagementEffect
// Address: 180017ec0   Size: 70 bytes
// Mangled: ??1DisplayColorManagementEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl
   ImagingEngine__DisplayColorManagementEffect__dtor_DisplayColorManagementEffect(void) __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__dtor_DisplayColorManagementEffect
          (DisplayColorManagementEffect *self)

{
  self->vftable = (DisplayColorManagementEffect_vtbl *)&ImagingEngine_DisplayColorManagementEffect___vftable_;
  if ((longlong *)self->field_0x48 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x48 + 0x10))(self->field_0x48);
    self->field_0x48 = 0;
  }
  ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__dtor_CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
            ((CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
              *)&self->field_0x18);
  self->vftable = (DisplayColorManagementEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect::GhidraQ_scalar_deleting_destructor
// Address: 180017fd0   Size: 52 bytes
// Mangled: ??_GDisplayColorManagementEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__DisplayColorManagementEffect::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__DisplayColorManagementEffect___scalar_deleting_destructor_
          (DisplayColorManagementEffect *self,uint param_1)

{
  DisplayColorManagementEffect__dtor_DisplayColorManagementEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__Clone
// Address: 180018020   Size: 39 bytes
// Mangled: ?Clone@DisplayColorManagementEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DisplayColorManagementEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__Clone
          (DisplayColorManagementEffect *self,IEffectNative **param_1)

{
  DisplayColorManagementEffect *local_res10 [3];
  
  local_res10[0] = (DisplayColorManagementEffect *)0x0;
  ImagingEngine__DisplayColorManagementEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__CopyParameters
// Address: 180018050   Size: 15 bytes
// Mangled: ?CopyParameters@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DisplayColorManagementEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__CopyParameters
          (DisplayColorManagementEffect *self,IEffectNative *param_1)

{
  self->field_0x38 = *(undefined8 *)(param_1 + 0x38);
  *(IEffectNative *)&self->field_0x40 = param_1[0x40];
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__Create
// Address: 180018068   Size: 188 bytes
// Mangled: ?Create@DisplayColorManagementEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__DisplayColorManagementEffect__Create(class
   ImagingEngine__DisplayColorManagementEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__DisplayColorManagementEffect__Create(DisplayColorManagementEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x68,true);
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
         &ImagingEngine_DisplayColorManagementEffect___vftable__for__ImagingEngine__DisplayColorManagementEffect__;
    *(undefined ***)(local_res8->pad_0x30 + 0x20) =
         &ImagingEngine_DisplayColorManagementEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (DisplayColorManagementEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__FindColorManagementEffectForMonitor
// Address: 1800182b0   Size: 320 bytes
// Mangled: ?FindColorManagementEffectForMonitor@DisplayColorManagementEffect@ImagingEngine@@AEAAPEAVColorManagementEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ImagingEngine__ColorManagementEffect * __ptr64 __cdecl
   ImagingEngine__DisplayColorManagementEffect__FindColorManagementEffectForMonitor(void) __ptr64 */

ColorManagementEffect * __thiscall
ImagingEngine__DisplayColorManagementEffect__FindColorManagementEffectForMonitor
          (DisplayColorManagementEffect *self)

{
  undefined8 *this_00;
  code *pcVar1;
  undefined8 auVar2;
  bool bVar3;
  MonitorMap *pMVar4;
  ColorManagementEffect *pCVar5;
  undefined1 (*pauVar6) [8];
  ulonglong uVar7;
  MonitorMap local_18;
  
  if (*(char *)&self->field_0x40 == '\0') {
    pCVar5 = (ColorManagementEffect *)0x0;
  }
  else {
    this_00 = &self->field_0x18;
    for (uVar7 = 0; uVar7 < (ulonglong)self->field_0x20; uVar7 = (ulonglong)((int)uVar7 + 1)) {
      pMVar4 = ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__operator_index((CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
                             *)this_00,uVar7);
      if (*(longlong *)pMVar4->pad_0x0 == self->field_0x38) {
        pMVar4 = ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__operator_index((CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
                               *)this_00,uVar7);
        return (ColorManagementEffect *)pMVar4->field_0x8;
      }
    }
    GhidraArrFill(local_18.pad_0x0, (undefined8)self->field_0x38, sizeof(local_18.pad_0x0));
    local_18.field_0x8 = (undefined8)0x0;
    MonitorMap__CreateColorManagementEffect(&local_18);
    uVar7 = self->field_0x20;
    if (((ulonglong)self->field_0x28 <= uVar7) &&
       (bVar3 = ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__GrowBuffer((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
                              *)this_00,uVar7 + 1), !bVar3)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar5 = (ColorManagementEffect *)(*pcVar1)();
      return pCVar5;
    }
    auVar2 = local_18.field_0x8;
    pauVar6 = (undefined1 (*) [8])(uVar7 * 0x10 + *this_00);
    memcpy(&(*pauVar6), &(local_18.pad_0x0), sizeof(*pauVar6));
    GhidraArrFill(pauVar6[1], local_18.field_0x8, sizeof(pauVar6[1]));
    if (local_18.field_0x8 != (undefined8)0x0) {
      (**(code **)(*(longlong *)local_18.field_0x8 + 8))(local_18.field_0x8);
    }
    self->field_0x20 = self->field_0x20 + 1;
    if (auVar2 != (undefined8)0x0) {
      (**(code **)(*(longlong *)auVar2 + 0x10))(auVar2);
    }
    pMVar4 = ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__operator_index((CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
                           *)&self->field_0x18,uVar7 & 0xffffffff);
    pCVar5 = (ColorManagementEffect *)pMVar4->field_0x8;
    if (((Shader *)self->field_0x48 != (Shader *)0x0) && (pCVar5 != (ColorManagementEffect *)0x0)) {
      if ((int)uVar7 == 0) {
        (*pCVar5->vftable->SetShader)(pCVar5);
      }
      else {
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)&pCVar5->field_0x1570,(Shader *)self->field_0x48
                  );
      }
    }
  }
  return pCVar5;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__HardwareRender
// Address: 180018400   Size: 147 bytes
// Mangled: ?HardwareRender@DisplayColorManagementEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__DisplayColorManagementEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__DisplayColorManagementEffect__HardwareRender
          (DisplayColorManagementEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  ColorManagementEffect *pCVar2;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  pCVar2 = FindColorManagementEffectForMonitor(self);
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
// ImagingEngine__DisplayColorManagementEffect__SetShader
// Address: 180018530   Size: 9 bytes
// Mangled: ?SetShader@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__DisplayColorManagementEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__SetShader
          (DisplayColorManagementEffect *self,Shader *param_1)

{
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x48,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__SoftwareRender
// Address: 180018540   Size: 145 bytes
// Mangled: ?SoftwareRender@DisplayColorManagementEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__DisplayColorManagementEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__SoftwareRender
          (DisplayColorManagementEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ColorManagementEffect *pCVar1;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar2;
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  pCVar1 = FindColorManagementEffectForMonitor(self);
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  }
  else {
    (*pCVar1->vftable->SoftwareRender)
              (pCVar1,param_1,param_2,param_3,CONCAT44(uVar2,param_4),param_5,param_6);
  }
  return;
}

