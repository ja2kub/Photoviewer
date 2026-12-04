// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DisplayColorManagementEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::Create
// Address: 10052bf0   Size: 207 bytes
// Mangled: ?Create@DisplayColorManagementEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::DisplayColorManagementEffect::Create(class
   ImagingEngine::DisplayColorManagementEffect * *) */

void ImagingEngine::DisplayColorManagementEffect::Create(DisplayColorManagementEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x34,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  *(undefined1 *)(piVar2 + 8) = 0;
  piVar2[9] = 0;
  piVar2[1] = 1;
  piVar2[10] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0xb] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__DisplayColorManagementEffect__;
  piVar2[10] = (int)&NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>::
                     _vftable__for__Base__RefCountBase__;
  piVar2[0xc] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::`scalar_deleting_destructor'
// Address: 10052cd0   Size: 84 bytes
// Mangled: ??_GDisplayColorManagementEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::DisplayColorManagementEffect::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::DisplayColorManagementEffect::_scalar_deleting_destructor_
          (DisplayColorManagementEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (DisplayColorManagementEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)((int)&this->field_0x20 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  }
  ATL::
  CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
  ::
  ~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
            ((CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
              *)&this->field_0xc);
  this->vftable = (DisplayColorManagementEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::Clone
// Address: 10052d30   Size: 84 bytes
// Mangled: ?Clone@DisplayColorManagementEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DisplayColorManagementEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::Clone
          (DisplayColorManagementEffect *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((DisplayColorManagementEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::CopyParameters
// Address: 10052d90   Size: 24 bytes
// Mangled: ?CopyParameters@DisplayColorManagementEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine::DisplayColorManagementEffect::CopyParameters(struct ImagingEngine::IEffectNative
   const *) */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::CopyParameters
          (DisplayColorManagementEffect *this,IEffectNative *param_1)

{
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(IEffectNative *)&this->field_0x20 = param_1[0x20];
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::SetShader
// Address: 10052db0   Size: 66 bytes
// Mangled: ?SetShader@DisplayColorManagementEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DisplayColorManagementEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::SetShader
          (DisplayColorManagementEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  Shader *pSVar2;
  int *piVar3;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    pSVar2 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pSVar2);
  }
  piVar3 = *(int **)((int)&this->field_0x20 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(Shader **)((int)&this->field_0x20 + 4) = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::HardwareRender
// Address: 10052e00   Size: 92 bytes
// Mangled: ?HardwareRender@DisplayColorManagementEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::DisplayColorManagementEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::DisplayColorManagementEffect::HardwareRender
          (DisplayColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  undefined1 uVar2;
  ColorManagementEffect *pCVar3;
  undefined4 uVar4;
  
  pCVar3 = FindColorManagementEffectForMonitor(this);
  if (pCVar3 == (ColorManagementEffect *)0x0) {
    uVar4 = 0;
    pCVar1 = param_1->vftable->GetInputBuffer;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar4,param_2,param_5,param_6);
    return true;
  }
  pCVar1 = pCVar3->vftable->HardwareRender;
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)(param_1,param_2,param_3,param_4);
  return (bool)uVar2;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::SoftwareRender
// Address: 10052e70   Size: 90 bytes
// Mangled: ?SoftwareRender@DisplayColorManagementEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DisplayColorManagementEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::DisplayColorManagementEffect::SoftwareRender
          (DisplayColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  ColorManagementEffect *pCVar2;
  undefined4 uVar3;
  
  pCVar2 = FindColorManagementEffectForMonitor(this);
  if (pCVar2 == (ColorManagementEffect *)0x0) {
    uVar3 = 0;
    pCVar1 = param_1->vftable->GetInputBuffer;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar3,param_2,param_5,param_6);
    return;
  }
  pCVar1 = pCVar2->vftable->SoftwareRender;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor
// Address: 10052ed0   Size: 908 bytes
// Mangled: ?FindColorManagementEffectForMonitor@DisplayColorManagementEffect@ImagingEngine@@AAEPAVColorManagementEffect@2@XZ
// ==========================================================================
/* private: class ImagingEngine::ColorManagementEffect * __thiscall
   ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor(void) */

ColorManagementEffect * __thiscall
ImagingEngine::DisplayColorManagementEffect::FindColorManagementEffectForMonitor
          (DisplayColorManagementEffect *this)

{
  undefined1 *puVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  int *piVar4;
  ColorManagementEffect **ppCVar5;
  BOOL BVar6;
  HDC hdc;
  LPWSTR pWVar7;
  LPWSTR pWVar8;
  int iVar9;
  undefined4 *puVar10;
  ColorManagementEffect *pCVar11;
  uint uVar12;
  uint uVar13;
  DisplayColorManagementEffect *extraout_ECX;
  DisplayColorManagementEffect *pDVar14;
  uint extraout_EDX;
  uint uVar15;
  uint unaff_EDI;
  ColorManagementEffect *pCVar16;
  int *piVar17;
  undefined4 local_ac;
  LPWSTR local_a8;
  int local_a4;
  DisplayColorManagementEffect *local_a0;
  HMONITOR local_9c;
  LPWSTR local_98;
  LPWSTR local_94;
  LPWSTR local_90;
  HMONITOR local_8c;
  ColorManagementEffect *local_88;
  DWORD local_84;
  LPWSTR local_80;
  tagMONITORINFO local_7c;
  WCHAR local_54 [32];
  ColorManagementEffect **local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf221;
  local_10 = ExceptionList;
  ppCVar5 = (ColorManagementEffect **)(___security_cookie ^ (uint)(local_54 + 0x28));
  ExceptionList = &local_10;
  local_a0 = this;
  local_14 = ppCVar5;
  if (*(char *)&this->field_0x20 == '\0') goto LAB_10053240;
  puVar1 = &this->field_0xc;
  uVar12 = 0;
  if (*(uint *)&this->field_0x10 != 0) {
    do {
      if (*(uint *)&this->field_0x10 <= uVar12) goto LAB_100531d7;
      if (*(int *)(*(int *)puVar1 + uVar12 * 8) == *(int *)((int)&this->field_0x18 + 4))
      goto LAB_10053240;
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)&this->field_0x10);
  }
  local_9c = *(HMONITOR *)((int)&this->field_0x18 + 4);
  local_88 = (ColorManagementEffect *)0x0;
  local_8 = 0;
  local_7c.cbSize = 0x68;
  local_8c = local_9c;
  BVar6 = GetMonitorInfoW(local_9c,&local_7c);
  pCVar11 = (ColorManagementEffect *)0x0;
  if ((BVar6 != 0) &&
     (hdc = CreateDCW(L"DISPLAY",local_54,(LPCWSTR)0x0,(DEVMODEW *)0x0), hdc != (HDC)0x0)) {
    local_90 = (LPWSTR)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_84 = 0;
    GetICMProfileW(hdc,&local_84,(LPWSTR)0x0);
    if (local_84 == 0) {
      DeleteDC(hdc);
    }
    else {
      pWVar7 = BasePrivate::New(-(uint)((int)((ulonglong)local_84 * 2 >> 0x20) != 0) |
                                (uint)((ulonglong)local_84 * 2),true);
      local_80 = (LPWSTR)0x0;
      if (pWVar7 != (LPWSTR)0x0) {
        local_90 = pWVar7;
        local_80 = pWVar7;
      }
      pWVar7 = local_80;
      local_98 = local_80;
      local_94 = local_80;
      BVar6 = GetICMProfileW(hdc,&local_84,local_80);
      if (BVar6 == 0) {
        if (local_80 != (LPWSTR)0x0) {
          BasePrivate::Delete(pWVar7);
        }
        DeleteDC(hdc);
      }
      else {
        local_a4 = local_84 * 2;
        local_ac = 1;
        local_a8 = pWVar7;
        ColorManagementEffect::Create(ppCVar5);
        ColorManagementEffect::SetDestinationColorProfile(local_88,(tagPROFILE *)&local_ac);
        if (*(int *)&local_88->field_0x1478 == 4) {
          pWVar8 = local_98;
        }
        else {
          *(undefined4 *)&local_88->field_0x1478 = 4;
          Effect::EffectChanged((Effect *)local_88);
          pWVar8 = local_94;
        }
        if (pWVar8 != (LPWSTR)0x0) {
          BasePrivate::Delete(pWVar7);
        }
        DeleteDC(hdc);
        local_9c = local_8c;
      }
    }
    pCVar11 = local_88;
  }
  local_8 = 3;
  local_80 = *(LPWSTR *)&this->field_0x10;
  uVar12 = *(uint *)((int)&this->field_0x10 + 4);
  if ((uVar12 <= local_80) && (uVar15 = (int)local_80 + 1, uVar12 < uVar15)) {
    uVar13 = *(uint *)&this->field_0x18;
    if (*(int *)puVar1 == 0) {
      if (uVar15 < uVar13) {
        uVar15 = uVar13;
      }
      iVar9 = o_calloc(uVar15,8);
      *(int *)puVar1 = iVar9;
      if (iVar9 == 0) {
LAB_10053141:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        goto LAB_1005314c;
      }
    }
    else {
      if (uVar13 == 0) {
        uVar13 = uVar12 >> 1;
        if (uVar12 >> 1 < uVar15 - uVar12) {
          uVar13 = uVar15 - uVar12;
        }
      }
      if (uVar15 < uVar12 + uVar13) {
        uVar15 = uVar12 + uVar13;
      }
      local_90 = (LPWSTR)o_calloc(uVar15,8);
      if (local_90 == (LPWSTR)0x0) goto LAB_10053141;
LAB_1005314c:
      ATL::Checked::memmove_s(*(void **)puVar1,*(int *)&this->field_0x10 * 8,ppCVar5,unaff_EDI);
      o_free(*(undefined4 *)puVar1);
      *(LPWSTR *)puVar1 = local_90;
    }
    *(uint *)((int)&this->field_0x10 + 4) = uVar15;
  }
  puVar10 = (undefined4 *)(*(int *)puVar1 + (int)local_80 * 8);
  *puVar10 = local_9c;
  puVar10[1] = pCVar11;
  if (pCVar11 != (ColorManagementEffect *)0x0) {
    pCVar2 = pCVar11->vftable->__o__purecall_0x4;
    pCVar16 = pCVar11;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pCVar16);
  }
  *(int *)&this->field_0x10 = *(int *)&this->field_0x10 + 1;
  local_8 = 0xffffffff;
  if (pCVar11 != (ColorManagementEffect *)0x0) {
    pCVar2 = pCVar11->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pCVar11);
    local_88 = (ColorManagementEffect *)0x0;
  }
  pDVar14 = local_a0;
  pWVar7 = local_80;
  if (*(uint *)&local_a0->field_0x10 <= local_80) {
LAB_100531d7:
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pDVar14 = extraout_ECX;
    pWVar7 = (LPWSTR)extraout_EDX;
  }
  piVar3 = *(int **)((int)&pDVar14->field_0x20 + 4);
  piVar4 = *(int **)(*(int *)&pDVar14->field_0xc + 4 + (int)pWVar7 * 8);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    if (pWVar7 == (LPWSTR)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar4 + 0x3c);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)();
    }
    else {
      pCVar2 = *(CNodeVariable **)(*piVar3 + 4);
      piVar17 = piVar3;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar17);
      piVar17 = (int *)piVar4[0x521];
      if (piVar17 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar17 + 8);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(piVar17);
      }
      piVar4[0x521] = (int)piVar3;
    }
  }
LAB_10053240:
  ExceptionList = local_10;
  pCVar11 = (ColorManagementEffect *)
            __security_check_cookie((uint)local_14 ^ (uint)(local_54 + 0x28));
  return pCVar11;
}

