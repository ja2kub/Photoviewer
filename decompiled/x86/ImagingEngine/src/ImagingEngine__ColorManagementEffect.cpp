// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorManagementEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorManagementEffect::Clone
// Address: 1003d100   Size: 84 bytes
// Mangled: ?Clone@ColorManagementEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorManagementEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::ColorManagementEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((ColorManagementEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::Create
// Address: 100ceb10   Size: 453 bytes
// Mangled: ?Create@ColorManagementEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ColorManagementEffect::Create(class
   ImagingEngine::ColorManagementEffect * *) */

void ImagingEngine::ColorManagementEffect::Create(ColorManagementEffect **param_1)

{
  CNodeVariable *pCVar1;
  ColorManagementEffect *this;
  ColorProfile *pCVar2;
  ColorProfileSRGB *pCVar3;
  DWORD DVar4;
  undefined4 *in_ECX;
  ColorManagementEffect *pCVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3362;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = operator_new(0x14a0,0x10);
  local_8 = 0;
  if (this == (ColorManagementEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  this->vftable = (ColorManagementEffect_vtbl *)&_vftable_;
  ColorProfile::ColorProfile((ColorProfile *)&this->field_0x10);
  ColorProfile::ColorProfile((ColorProfile *)&this->field_0x180);
  ColorProfile::ColorProfile((ColorProfile *)&this->field_0x2f0);
  *(undefined4 *)&this->field_0x460 = 0;
  *(undefined4 *)((int)&this->field_0x460 + 4) = 0;
  *(undefined1 *)&this->field_0x1470 = 0;
  *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
  *(undefined4 *)&this->field_0x1478 = 0;
  *(undefined2 *)((int)&this->field_0x1478 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x1480 + 4) = 0;
  local_8 = CONCAT31(local_8._1_3_,7);
  *(undefined4 *)&this->field_0x4 = 1;
  pCVar2 = (ColorProfile *)
           ColorProfileManager::GetColorProfileSRGB
                     (*(ColorProfileManager **)
                       (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->pad_0x20 +
                       0x1c));
  ColorProfile::LoadColorProfile((ColorProfile *)&this->field_0x180,pCVar2);
  pCVar2 = (ColorProfile *)
           ColorProfileManager::GetColorProfileSRGB
                     (*(ColorProfileManager **)
                       (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->pad_0x20 +
                       0x1c));
  pCVar3 = ColorProfileManager::GetColorProfileSRGB
                     (*(ColorProfileManager **)
                       (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->pad_0x20 +
                       0x1c));
  SetDestinationColorProfileInternal(this,(tagPROFILE *)(pCVar3 + 0xc),pCVar2);
  ActualSourceColorProfileChanged(this);
  DVar4 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x1480 = DVar4;
  *(undefined ***)&this[1].field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)&this[1].field_0xc = 0;
  this->vftable =
       (ColorManagementEffect_vtbl *)
       &NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__ColorManagementEffect__;
  *(undefined ***)&this[1].field_0x8 =
       &NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>::
        _vftable__for__Base__RefCountBase__;
  *(undefined4 *)&this[1].field_0x10 = 0;
  if (this == (ColorManagementEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = this->vftable->__o__purecall_0x4;
  pCVar5 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pCVar5);
  *in_ECX = this;
  pCVar1 = this->vftable->__o__purecall_0x4;
  pCVar5 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pCVar5);
  pCVar1 = this->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::`vector_deleting_destructor'
// Address: 100cece0   Size: 42 bytes
// Mangled: ??_EColorManagementEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorManagementEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorManagementEffect::_vector_deleting_destructor_
          (ColorManagementEffect *this,uint param_1)

{
  ~ColorManagementEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1490,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::~ColorManagementEffect
// Address: 100ced10   Size: 190 bytes
// Mangled: ??1ColorManagementEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::ColorManagementEffect::~ColorManagementEffect(void)
    */

void __thiscall
ImagingEngine::ColorManagementEffect::~ColorManagementEffect(ColorManagementEffect *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)((int)&this->field_0x1470 + 4);
  this->vftable = (ColorManagementEffect_vtbl *)&_vftable_;
  if (iVar2 != 0) {
    iVar2 = DeleteColorTransform(iVar2);
    if (iVar2 != 0) {
      *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
    }
  }
  piVar3 = *(int **)((int)&this->field_0x1480 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)((int)&this->field_0x1480 + 4) = 0;
  }
  piVar3 = *(int **)((int)&this->field_0x460 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)((int)&this->field_0x460 + 4) = 0;
  }
  piVar3 = *(int **)&this->field_0x460;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0x460 = 0;
  }
  ColorProfile::~ColorProfile((ColorProfile *)&this->field_0x2f0);
  ColorProfile::~ColorProfile((ColorProfile *)&this->field_0x180);
  ColorProfile::~ColorProfile((ColorProfile *)&this->field_0x10);
  this->vftable = (ColorManagementEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::CopyParameters
// Address: 100cede0   Size: 75 bytes
// Mangled: ?CopyParameters@ColorManagementEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorManagementEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ColorManagementEffect::CopyParameters
          (ColorManagementEffect *this,IEffectNative *param_1)

{
  SetDestinationColorProfileInternal
            (this,(tagPROFILE *)(param_1 + 0x1c),(ColorProfile *)(param_1 + 0x10));
  ColorProfile::LoadColorProfile
            ((ColorProfile *)&this->field_0x180,(ColorProfile *)(param_1 + 0x180));
  ActualSourceColorProfileChanged(this);
  *(undefined4 *)&this->field_0x1478 = *(undefined4 *)(param_1 + 0x1478);
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetShader
// Address: 100cee40   Size: 97 bytes
// Mangled: ?SetShader@ColorManagementEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorManagementEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SetShader(ColorManagementEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100cee61;
    (*(code *)pCVar1)();
  }
  pSVar2 = *(Shader **)((int)&this->field_0x1480 + 4);
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100cee7b;
    (*(code *)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)((int)&this->field_0x1480 + 4) = param_1;
  DXEffect::Load((DXEffect *)&param_1->field_0x8,&kabColorManagementEffectFx,0x1e4c,
                 in_stack_ffffffe8,(ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::EndFrame
// Address: 100ceeb0   Size: 142 bytes
// Mangled: ?EndFrame@ColorManagementEffect@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorManagementEffect::EndFrame(void) */

void __thiscall ImagingEngine::ColorManagementEffect::EndFrame(ColorManagementEffect *this)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetCurrentThreadId();
  if (*(DWORD *)&this->field_0x1480 != DVar1) {
    if (*(int *)&this->field_0x3d8 == 0x31736377) {
      iVar2 = *(int *)((int)&this->field_0x1470 + 4);
      if (iVar2 != 0) {
        iVar2 = DeleteColorTransform(iVar2);
        if (iVar2 != 0) {
          *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
        }
      }
      ColorProfile::Reset((ColorProfile *)&this->field_0x2f0);
      if (*(char *)((int)&this->field_0x1478 + 4) != '\0') {
        *(undefined1 *)((int)&this->field_0x1478 + 4) = 0;
        ActualSourceColorProfileChanged(this);
        return;
      }
    }
    else if ((*(int *)&this->field_0xf8 == 0x31736377) &&
            (iVar2 = *(int *)((int)&this->field_0x1470 + 4), iVar2 != 0)) {
      iVar2 = DeleteColorTransform(iVar2);
      if (iVar2 != 0) {
        *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetGammas
// Address: 100cef50   Size: 393 bytes
// Mangled: ?SetGammas@ColorManagementEffect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::SetGammas(void) */

void __thiscall ImagingEngine::ColorManagementEffect::SetGammas(ColorManagementEffect *this)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_c = 0x3f800000;
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  puVar5 = &this->field_0x180;
  puVar1 = &this->field_0x2f0;
  iVar3 = 0x310;
  if (cVar2 == '\0') {
    iVar3 = 0x1a0;
  }
  if (*(int *)(this->pad_0x18 + iVar3 + -0x18) == 0) {
    local_14 = 1.0;
  }
  else {
    iVar3 = 0x310;
    if (cVar2 == '\0') {
      iVar3 = 0x1a0;
    }
    if (*(int *)(this->pad_0x18 + iVar3 + -0x18) == 1) {
      iVar3 = 0x30c;
      if (cVar2 == '\0') {
        iVar3 = 0x19c;
      }
      local_14 = **(float **)(this->pad_0x18 + iVar3 + -0x18);
    }
    else {
      local_14 = 0.0;
    }
  }
  puVar4 = puVar5;
  if (cVar2 != '\0') {
    puVar4 = puVar1;
  }
  if (*(int *)(puVar4 + 5) == 0) {
    local_10 = 0x3f800000;
  }
  else {
    puVar4 = puVar5;
    if (cVar2 != '\0') {
      puVar4 = puVar1;
    }
    if (*(int *)(puVar4 + 5) == 1) {
      puVar4 = puVar5;
      if (cVar2 != '\0') {
        puVar4 = puVar1;
      }
      local_10 = **(undefined4 **)((int)puVar4 + 0x24);
    }
    else {
      local_10 = 0;
    }
  }
  puVar4 = puVar5;
  if (cVar2 != '\0') {
    puVar4 = puVar1;
  }
  if (*(int *)(puVar4 + 6) != 0) {
    puVar4 = puVar5;
    if (cVar2 != '\0') {
      puVar4 = puVar1;
    }
    if (*(int *)(puVar4 + 6) == 1) {
      if (cVar2 != '\0') {
        puVar5 = puVar1;
      }
      local_c = **(undefined4 **)((int)puVar5 + 0x2c);
    }
    else {
      local_c = 0;
    }
  }
  Shader::SetFloatArray
            (*(Shader **)((int)&this->field_0x1480 + 4),(ushort *)L"aflGamma1",&local_14,3);
  local_18 = 0x3f800000;
  if (*(int *)&this->field_0x48 == 0) {
    local_20 = 1.0;
  }
  else if (*(int *)&this->field_0x48 == 1) {
    local_20 = **(float **)(this->pad_0x18 + 0x2c);
  }
  else {
    local_20 = 0.0;
  }
  if (*(int *)&this->field_0x50 == 0) {
    local_1c = 0x3f800000;
  }
  else if (*(int *)&this->field_0x50 == 1) {
    local_1c = **(undefined4 **)((int)&this->field_0x48 + 4);
  }
  else {
    local_1c = 0;
  }
  if (*(int *)&this->field_0x58 != 0) {
    if (*(int *)&this->field_0x58 == 1) {
      local_18 = **(undefined4 **)((int)&this->field_0x50 + 4);
    }
    else {
      local_18 = 0;
    }
  }
  Shader::SetFloatArray
            (*(Shader **)((int)&this->field_0x1480 + 4),(ushort *)L"aflGamma2Inv",&local_20,3);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile
// Address: 100cf0e0   Size: 222 bytes
// Mangled: ?SetActualSourceColorProfile@ColorManagementEffect@ImagingEngine@@IAEXPBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile(struct ICM::tagPROFILE const *)
    */

void __thiscall
ImagingEngine::ColorManagementEffect::SetActualSourceColorProfile
          (ColorManagementEffect *this,tagPROFILE *param_1)

{
  bool bVar1;
  int iVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c339e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((param_1 == (tagPROFILE *)0x0) || (*(int *)param_1 == 0)) || (*(int *)(param_1 + 4) == 0))
     || ((*(int *)(param_1 + 8) == 0 || ((*(byte *)&this->field_0x1478 & 2) != 0)))) {
    if (*(char *)((int)&this->field_0x1478 + 4) != '\0') {
      *(undefined1 *)((int)&this->field_0x1478 + 4) = 0;
      ActualSourceColorProfileChanged(this);
    }
  }
  else {
    local_8 = 0;
    if ((*(char *)((int)&this->field_0x1478 + 4) == '\0') ||
       (bVar1 = ColorProfile::AreProfilesEquivalent((ColorProfile *)&this->field_0x2f0,param_1),
       !bVar1)) {
      SetIncomingSourceColorProfileInternal(this,param_1);
      iVar2 = 0x3e4;
      if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
        iVar2 = 0x274;
      }
      if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0x52474220) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafcf1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::HardwareRender
// Address: 100cf1f0   Size: 2072 bytes
// Mangled: ?HardwareRender@ColorManagementEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ColorManagementEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ColorManagementEffect::HardwareRender
          (ColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  ImageCache *pIVar3;
  undefined1 *puVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  tagRECT *ptVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  ImageBuffer **ppIVar12;
  wchar_t *pwVar13;
  float *pfVar14;
  undefined1 auVar15 [4];
  ulong uVar16;
  BufferSource_vtbl *this_00;
  wchar_t *pwVar17;
  ulong unaff_EDI;
  wchar_t *pwVar18;
  bool bVar19;
  undefined4 uVar20;
  ImageBuffer *pIVar21;
  tagRECT local_f8;
  CMatrix3X3 local_e8;
  RectT<ImagingEngine::IntegerTypes> local_a0;
  String local_90 [4];
  Path local_8c [4];
  Path local_88 [4];
  ColorManagementEffect *local_84;
  ImageBuffer **local_80;
  Shader *local_7c;
  undefined1 local_78 [11];
  char local_6d;
  undefined1 local_6c [4];
  ImageBuffer *local_68;
  char local_61;
  ImageBuffer *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  wchar_t *local_38;
  PtrRef<ImagingEngine::ImageBuffer_const_> local_34 [4];
  undefined4 local_30;
  wchar_t *local_2c;
  PtrRef<ImagingEngine::ImageBuffer_const_> local_28 [4];
  undefined4 local_24;
  wchar_t *local_20;
  PtrRef<ImagingEngine::ImageBuffer_const_> local_1c [4];
  undefined4 local_18;
  tagRECT *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3441;
  local_10 = ExceptionList;
  ptVar8 = (tagRECT *)(___security_cookie ^ (uint)(local_1c + 0x18));
  ExceptionList = &local_10;
  local_6c = (undefined1  [4])param_2;
  local_60 = (ImageBuffer *)param_5;
  local_78._4_4_ = param_1;
  local_80 = param_6;
  local_84 = this;
  local_14 = ptVar8;
  if (((*(byte *)&this->field_0x1478 & 1) != 0) || (*(char *)&this->field_0xf0 == '\0'))
  goto LAB_100cf9eb;
  iVar9 = *(int *)((int)&param_1->field_0x10 + 4);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar9 != -1)) {
    iVar9 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar9 * 0xc);
    if ((iVar9 == -1) ||
       (puVar11 = *(undefined4 **)
                   (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x4 + 4 + iVar9 * 0xc), puVar11 == (undefined4 *)0x0))
    goto LAB_100cf284;
  }
  else {
LAB_100cf284:
    puVar11 = *(undefined4 **)
               ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 +
               4);
  }
  bVar5 = Device::IsFormatSupportedInHardware((Device *)*puVar11,1);
  if ((!bVar5) && (bVar5 = BufferSource::IsFormatSupportedInHardware(param_1,3), !bVar5))
  goto LAB_100cf9eb;
  local_68 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppIVar12 = &local_68;
  uVar20 = 0;
  auVar15 = local_6c;
  pIVar21 = local_60;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar20,auVar15,pIVar21,ppIVar12);
  uVar2 = *(uint *)&this->field_0x1478;
  if ((uVar2 & 8) != 0) {
    *local_80 = local_68;
    if (local_68 != (ImageBuffer *)0x0) {
      pCVar1 = local_68->vftable->__o__purecall_0x4;
      pIVar21 = local_68;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar21);
      if (local_68 != (ImageBuffer *)0x0) {
        pCVar1 = local_68->vftable->__o__purecall_0x8;
        pIVar21 = local_68;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar21);
      }
    }
    goto LAB_100cf9eb;
  }
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 2) != 0) {
      SourceContext::SetColorProfile((SourceContext *)local_60,(tagPROFILE *)(this->pad_0x188 + 4));
    }
    Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
              ((PtrRef<ImagingEngine::ImageBuffer> *)&local_68,local_80);
    Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
              ((PtrRef<ImagingEngine::ContrastEffect> *)&local_68);
    goto LAB_100cf9eb;
  }
  if (local_68 != (ImageBuffer *)0x0) {
    Quadrilateral::GetBoundingRect
              ((Quadrilateral *)local_6c,(RectT<ImagingEngine::IntegerTypes> *)&local_f8);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_f8,ptVar8);
    bVar5 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_a0);
    pIVar21 = local_60;
    if (!bVar5) {
      SetActualSourceColorProfile(this,(tagPROFILE *)&local_60->field_0x4);
      if (*(char *)&this->field_0x1470 != '\0') {
        SourceContext::SetColorProfile((SourceContext *)pIVar21,(tagPROFILE *)(this->pad_0x18 + 4));
        Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
                  ((PtrRef<ImagingEngine::ImageBuffer> *)&local_68,local_80);
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_68);
        goto LAB_100cf9eb;
      }
      iVar9 = 0x3d0;
      if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
        iVar9 = 0x260;
      }
      if (this->pad_0x18[iVar9 + -0x18] == '\0') {
        SoftwareRenderInternal
                  (this,(BufferSource *)local_78._4_4_,(ViewContext *)local_6c,param_3,param_4,
                   (SourceContext *)pIVar21,local_80,local_68);
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_68);
        goto LAB_100cf9eb;
      }
      SourceContext::SetColorProfile((SourceContext *)pIVar21,(tagPROFILE *)(this->pad_0x18 + 4));
      if (*(int *)((int)&this->field_0x1480 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      SetGammas(this);
      puVar4 = this->pad_0x328;
      if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
        puVar4 = this->pad_0x1b8;
      }
      CMatrix3X3::operator*((CMatrix3X3 *)&this->field_0xa8,&local_e8,(CMatrix3X3 *)(puVar4 + 0x18))
      ;
      local_5c = (float)(double)local_e8.pad_0x0;
      local_58 = (float)local_e8.field_0x8;
      local_54 = (float)local_e8.field_0x10;
      local_50 = (float)local_e8.field_0x18;
      local_4c = (float)local_e8.field_0x20;
      local_48 = (float)local_e8.field_0x28;
      local_44 = (float)local_e8.field_0x30;
      local_40 = (float)local_e8.field_0x38;
      local_3c = (float)local_e8.field_0x40;
      Shader::SetFloatArray
                (*(Shader **)((int)&this->field_0x1480 + 4),(ushort *)L"colorTransformationMatrix",
                 &local_5c,9);
      local_6c = (undefined1  [4])0x0;
      local_8._0_1_ = 1;
      if (((*(uint *)&this->field_0x48 < 2) && (*(uint *)&this->field_0x50 < 2)) &&
         (*(uint *)&this->field_0x58 < 2)) {
        local_61 = '\0';
      }
      else {
        local_61 = '\x01';
        if ((*(ImageCache **)&this->field_0x460 == (ImageCache *)0x0) ||
           (bVar5 = BufferSource::CreateBufferFromCache
                              ((BufferSource *)local_6c,*(ImageCache **)&this->field_0x460,
                               (ImageBuffer **)local_6c), !bVar5)) {
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)local_6c);
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&this->field_0x460);
          PrepareBigBuffer<ImagingEngine::PixelABGR32F>
                    (*(BufferSource **)(this->pad_0x18 + 0x2c),*(ImageBuffer ***)&this->field_0x48,
                     *(float **)((int)&this->field_0x48 + 4),*(ulong *)&this->field_0x50,
                     *(float **)((int)&this->field_0x50 + 4),*(ulong *)&this->field_0x58,
                     (float *)ptVar8,unaff_EDI);
          auVar15 = local_6c;
          bVar5 = BufferSource::IsFormatSupportedInHardware
                            ((BufferSource *)local_78._4_4_,
                             *(PixelFormat *)(*(int *)((undefined1 *)local_6c + 4) + 0x18));
          if (!bVar5) {
            bVar5 = BufferSource::IsFormatSupportedInHardware((BufferSource *)local_78._4_4_,1);
            local_60 = (ImageBuffer *)0x0;
            local_8._0_1_ = 2;
            ImageBuffer::ConvertTo
                      ((ImageBuffer *)auVar15,(uint)bVar5,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                       0,&local_60);
            Base::PtrRef<ImagingEngine::ImageCache>::operator=
                      ((PtrRef<ImagingEngine::ImageCache> *)local_6c,
                       (PtrRef<class_ImagingEngine::ImageCache> *)&local_60);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_60);
            goto LAB_100cf5e2;
          }
        }
        else {
LAB_100cf5e2:
          auVar15 = local_6c;
        }
        if (*(int *)&this->field_0x460 == 0) {
          Base::PtrRef<ImagingEngine::Node>::operator=
                    ((PtrRef<ImagingEngine::Node> *)&this->field_0x460,
                     *(Node **)(((Quadrilateral *)auVar15)->pad_0x0 + 4));
        }
      }
      local_78._0_4_ = (BufferSource_vtbl *)0x0;
      local_8._0_1_ = 3;
      puVar10 = (uint *)&this->field_0x310;
      cVar6 = *(char *)((int)&this->field_0x1478 + 4);
      if (cVar6 == '\0') {
        puVar10 = (uint *)&this->field_0x1a0;
      }
      if (*puVar10 < 2) {
        puVar10 = (uint *)&this->field_0x318;
        if (cVar6 == '\0') {
          puVar10 = (uint *)&this->field_0x1a8;
        }
        if (1 < *puVar10) goto LAB_100cf6f2;
        puVar10 = (uint *)&this->field_0x320;
        if (cVar6 == '\0') {
          puVar10 = (uint *)&this->field_0x1b0;
        }
        if (1 < *puVar10) goto LAB_100cf6f2;
        bVar5 = false;
        local_6d = '\0';
LAB_100cf660:
        cVar6 = '\0';
      }
      else {
LAB_100cf6f2:
        bVar5 = true;
        local_6d = '\x01';
        if (((local_61 == '\0') || (param_3 != 0)) ||
           (*(int *)(*(int *)&local_68->field_0x4 + 0x18) != 0)) goto LAB_100cf660;
        cVar6 = '\x01';
      }
      bVar19 = cVar6 != *(char *)((int)&this->field_0x1478 + 5);
      if (bVar19) {
        *(char *)((int)&this->field_0x1478 + 5) = cVar6;
      }
      if (bVar5) {
        pIVar3 = *(ImageCache **)((int)&this->field_0x460 + 4);
        if (((pIVar3 == (ImageCache *)0x0) || (bVar19)) ||
           (bVar5 = BufferSource::CreateBufferFromCache
                              ((BufferSource *)local_78,pIVar3,(ImageBuffer **)local_78), !bVar5)) {
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)local_78);
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)((int)&this->field_0x460 + 4));
          cVar6 = *(char *)((int)&this->field_0x1478 + 4);
          if (*(char *)((int)&this->field_0x1478 + 5) == '\0') {
            if (cVar6 == '\0') {
              local_7c = *(Shader **)&this->field_0x1b0;
              uVar16 = *(ulong *)&this->field_0x1a8;
              pfVar14 = *(float **)((int)&this->field_0x1a0 + 4);
              ppIVar12 = *(ImageBuffer ***)&this->field_0x1a0;
              local_60 = *(ImageBuffer **)((int)&this->field_0x1a8 + 4);
              puVar4 = this->pad_0x188;
            }
            else {
              local_7c = *(Shader **)&this->field_0x320;
              uVar16 = *(ulong *)&this->field_0x318;
              pfVar14 = *(float **)((int)&this->field_0x310 + 4);
              ppIVar12 = *(ImageBuffer ***)&this->field_0x310;
              local_60 = *(ImageBuffer **)((int)&this->field_0x318 + 4);
              puVar4 = this->pad_0x2f8;
            }
            PrepareBigBuffer<ImagingEngine::PixelABGR32F>
                      (*(BufferSource **)(puVar4 + 0x14),ppIVar12,pfVar14,uVar16,(float *)local_60,
                       (ulong)local_7c,(float *)ptVar8,unaff_EDI);
          }
          else {
            if (cVar6 == '\0') {
              local_60 = *(ImageBuffer **)&this->field_0x1b0;
              uVar16 = *(ulong *)&this->field_0x1a8;
              pfVar14 = *(float **)((int)&this->field_0x1a0 + 4);
              ppIVar12 = *(ImageBuffer ***)&this->field_0x1a0;
              local_7c = *(Shader **)((int)&this->field_0x1a8 + 4);
              puVar4 = this->pad_0x188;
            }
            else {
              local_60 = *(ImageBuffer **)&this->field_0x320;
              uVar16 = *(ulong *)&this->field_0x318;
              pfVar14 = *(float **)((int)&this->field_0x310 + 4);
              ppIVar12 = *(ImageBuffer ***)&this->field_0x310;
              local_7c = *(Shader **)((int)&this->field_0x318 + 4);
              puVar4 = this->pad_0x2f8;
            }
            PrepareSmallBuffer<ImagingEngine::PixelABGR32F>
                      (*(BufferSource **)(puVar4 + 0x14),ppIVar12,pfVar14,uVar16,(float *)local_7c,
                       (ulong)local_60,(float *)ptVar8,unaff_EDI);
          }
          this_00 = (BufferSource_vtbl *)local_78._0_4_;
          bVar5 = BufferSource::IsFormatSupportedInHardware
                            ((BufferSource *)local_78._4_4_,
                             *(PixelFormat *)((int)*(void **)(local_78._0_4_ + 4) + 0x18));
          if (!bVar5) {
            bVar5 = BufferSource::IsFormatSupportedInHardware((BufferSource *)local_78._4_4_,1);
            local_60 = (ImageBuffer *)0x0;
            local_8._0_1_ = 4;
            ImageBuffer::ConvertTo
                      ((ImageBuffer *)this_00,(uint)bVar5,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                       0,&local_60);
            Base::PtrRef<ImagingEngine::ImageCache>::operator=
                      ((PtrRef<ImagingEngine::ImageCache> *)local_78,
                       (PtrRef<class_ImagingEngine::ImageCache> *)&local_60);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_60);
            goto LAB_100cf823;
          }
        }
        else {
LAB_100cf823:
          this_00 = (BufferSource_vtbl *)local_78._0_4_;
        }
        if (*(int *)((int)&this->field_0x460 + 4) == 0) {
          Base::PtrRef<ImagingEngine::Node>::operator=
                    ((PtrRef<ImagingEngine::Node> *)((int)&this->field_0x460 + 4),
                     this_00->__o__purecall_0x4);
        }
      }
      local_38 = L"Input0";
      Base::PtrRef<ImagingEngine::ImageBuffer_const_>::
      PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
                (local_34,(PtrRef<ImagingEngine::ImageBuffer> *)&local_68);
      local_30 = 0;
      local_2c = L"CurveTexture1";
      Base::PtrRef<ImagingEngine::ImageBuffer_const_>::
      PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
                (local_28,(PtrRef<ImagingEngine::ImageBuffer> *)local_78);
      local_24 = 1;
      local_20 = L"CurveTexture2";
      Base::PtrRef<ImagingEngine::ImageBuffer_const_>::
      PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
                (local_1c,(PtrRef<ImagingEngine::ImageBuffer> *)local_6c);
      local_18 = 1;
      local_8._0_1_ = 5;
      local_7c = *(Shader **)((int)&this->field_0x1480 + 4);
      pwVar18 = L"EZ";
      if (*(char *)((int)&local_84->field_0x1478 + 5) == '\0') {
        pwVar18 = L"";
      }
      Base::String::String(local_90,(ushort *)L"ColorManagementEffect");
      pwVar17 = L"C";
      local_8._0_1_ = 6;
      pwVar13 = L"C";
      if (local_6d == '\0') {
        pwVar13 = L"P";
      }
      ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)pwVar13,(ushort *)ptVar8);
      local_8._0_1_ = 7;
      if (local_61 == '\0') {
        pwVar17 = L"P";
      }
      ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)pwVar17,(ushort *)ptVar8);
      local_8._0_1_ = 8;
      puVar11 = (undefined4 *)
                ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)pwVar18,(ushort *)ptVar8);
      local_8._0_1_ = 9;
      Shader::SetTechnique(local_7c,(ushort *)*puVar11);
      Base::Path::~Path((Path *)&local_60);
      Base::Path::~Path(local_88);
      Base::Path::~Path(local_8c);
      Base::Path::~Path((Path *)local_90);
      local_60 = (ImageBuffer *)0x0;
      local_8._0_1_ = 10;
      BufferSource::CreateBuffer((BufferSource *)local_78._4_4_,&local_a0,param_3,&local_60);
      Shader::Render(*(Shader **)((int)&local_84->field_0x1480 + 4),local_60,(VertexBuffer *)0x0,
                     (RenderInputInternal *)&local_38,3);
      Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
                ((PtrRef<ImagingEngine::ImageBuffer> *)&local_60,local_80);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_60);
      local_8 = CONCAT31(local_8._1_3_,3);
      _eh_vector_destructor_iterator_(&local_38,0xc,3,Tile::~Tile);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)local_78);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)local_6c);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_68);
      goto LAB_100cf9eb;
    }
  }
  SourceContext::SetColorProfile((SourceContext *)local_60,(tagPROFILE *)(this->pad_0x18 + 4));
  *local_80 = (ImageBuffer *)0x0;
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_68);
LAB_100cf9eb:
  ExceptionList = local_10;
  uVar7 = __security_check_cookie((uint)local_14 ^ (uint)(local_1c + 0x18));
  return (bool)uVar7;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SoftwareRender
// Address: 100cfa10   Size: 160 bytes
// Mangled: ?SoftwareRender@ColorManagementEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorManagementEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SoftwareRender
          (ColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  ImageBuffer *pIVar3;
  undefined4 uVar4;
  ViewContext *pVVar5;
  SourceContext *pSVar6;
  ImageBuffer **ppIVar7;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcefd;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  ppIVar7 = &local_14;
  local_8 = 0;
  uVar4 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  pVVar5 = param_2;
  pSVar6 = param_5;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar4,pVVar5,pSVar6,ppIVar7,uVar2);
  SoftwareRenderInternal(this,param_1,param_2,param_3,param_4,param_5,param_6,local_14);
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pIVar3 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar3);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SoftwareRenderInternal
// Address: 100cfac0   Size: 1712 bytes
// Mangled: ?SoftwareRenderInternal@ColorManagementEffect@ImagingEngine@@IAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@PAVImageBuffer@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::SoftwareRenderInternal(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *,class ImagingEngine::ImageBuffer *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SoftwareRenderInternal
          (ColorManagementEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6,
          ImageBuffer *param_7)

{
  ColorManagementEffect *pCVar1;
  SystemImageReader *pSVar2;
  CNodeVariable *pCVar3;
  ColorManagementEffect *this_00;
  uint uVar4;
  char *pcVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  ImageBuffer *pIVar10;
  void **ppvVar11;
  ColorManagementEffect *pCVar12;
  SystemImageReader *pSVar13;
  ColorManagementEffect *pCVar14;
  ColorManagementEffect *pCVar15;
  SystemImageReader *pSVar16;
  SystemImageReader *pSVar17;
  tagRECT local_7c;
  int local_6c;
  undefined4 local_68;
  int local_64;
  ColorManagementEffect *local_60;
  SystemImageReader *local_5c;
  ColorManagementEffect *local_58;
  SystemImageReader *local_54;
  int local_50;
  ImageBuffer **local_4c;
  SystemImageReader *local_48;
  char local_41;
  ImageBuffer *local_40;
  ImageBuffer *local_3c;
  ColorManagementEffect *local_38;
  RectT<ImagingEngine::IntegerTypes> local_34;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c34c5;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_3c = (ImageBuffer *)param_5;
  local_4c = param_6;
  local_40 = param_7;
  local_38 = this;
  local_14 = uVar4;
  if (param_7 != (ImageBuffer *)0x0) {
    pCVar3 = param_7->vftable->__o__purecall_0x4;
    pIVar10 = param_7;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pIVar10,uVar4);
  }
  this_00 = local_38;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  uVar4 = *(uint *)&local_38->field_0x1478;
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 4) != 0) {
      if (param_7 == (ImageBuffer *)0x0) {
        if (((undefined8 *)(local_38->pad_0x18 + 4) != (undefined8 *)0x0) &&
           (*(int *)(local_38->pad_0x18 + 8) != 0)) {
          *(undefined8 *)&local_3c->field_0x4 = *(undefined8 *)(local_38->pad_0x18 + 4);
          *(undefined4 *)((int)&local_3c->field_0x8 + 4) = *(undefined4 *)(local_38->pad_0x18 + 0xc)
          ;
        }
        *local_4c = (ImageBuffer *)0x0;
        goto LAB_100cfcf2;
      }
      pCVar15 = *(ColorManagementEffect **)(param_2 + 8);
      pCVar14 = *(ColorManagementEffect **)(param_2 + 0x10);
      pCVar1 = pCVar15;
      if ((float)*(ColorManagementEffect **)param_2 <= (float)pCVar15) {
        pCVar1 = *(ColorManagementEffect **)param_2;
      }
      pSVar17 = *(SystemImageReader **)(param_2 + 0xc);
      pSVar16 = *(SystemImageReader **)(param_2 + 0x14);
      if ((float)pCVar15 <= (float)*(ColorManagementEffect **)param_2) {
        pCVar15 = *(ColorManagementEffect **)param_2;
      }
      pCVar12 = pCVar14;
      if ((float)pCVar1 <= (float)pCVar14) {
        pCVar12 = pCVar1;
      }
      if ((float)pCVar14 <= (float)pCVar15) {
        pCVar14 = pCVar15;
      }
      local_60 = *(ColorManagementEffect **)(param_2 + 0x18);
      if ((float)pCVar12 <= (float)*(ColorManagementEffect **)(param_2 + 0x18)) {
        local_60 = pCVar12;
      }
      local_58 = *(ColorManagementEffect **)(param_2 + 0x18);
      if ((float)*(ColorManagementEffect **)(param_2 + 0x18) <= (float)pCVar14) {
        local_58 = pCVar14;
      }
      pSVar2 = pSVar17;
      if ((float)*(SystemImageReader **)(param_2 + 4) <= (float)pSVar17) {
        pSVar2 = *(SystemImageReader **)(param_2 + 4);
      }
      if ((float)pSVar17 <= (float)*(SystemImageReader **)(param_2 + 4)) {
        pSVar17 = *(SystemImageReader **)(param_2 + 4);
      }
      pSVar13 = pSVar16;
      if ((float)pSVar2 <= (float)pSVar16) {
        pSVar13 = pSVar2;
      }
      if ((float)pSVar16 <= (float)pSVar17) {
        pSVar16 = pSVar17;
      }
      local_5c = *(SystemImageReader **)(param_2 + 0x1c);
      if ((float)pSVar13 <= (float)*(SystemImageReader **)(param_2 + 0x1c)) {
        local_5c = pSVar13;
      }
      local_54 = *(SystemImageReader **)(param_2 + 0x1c);
      if ((float)*(SystemImageReader **)(param_2 + 0x1c) <= (float)pSVar16) {
        local_54 = pSVar16;
      }
      local_48 = local_5c;
      local_38 = local_60;
      if (((((float)local_60 < -2.1474836e+09) || (2.1474836e+09 < (float)local_58)) ||
          ((float)local_5c < -2.1474836e+09)) || (2.1474836e+09 < (float)local_54)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafef8);
      }
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                ((RectT<ImagingEngine::IntegerTypes> *)&local_7c,(RectF *)&local_60);
      iVar7 = *(int *)&param_7->field_0x4;
      local_34.pad_0x0._0_4_ = *(int *)(iVar7 + 8);
      local_34.pad_0x0._4_4_ = *(int *)(iVar7 + 0xc);
      local_34.field_0x8._0_4_ = *(int *)(iVar7 + 0x10);
      local_34.field_0x8._4_4_ = *(int *)(iVar7 + 0x14);
      local_24.left = local_34.pad_0x0._0_4_;
      local_24.top = local_34.pad_0x0._4_4_;
      local_24.right = (int)local_34.field_0x8;
      local_24.bottom = local_34.field_0x8._4_4_;
      RectT<ImagingEngine::IntegerTypes>::Intersect
                ((RectT<ImagingEngine::IntegerTypes> *)&local_24,&local_7c);
      if ((local_24.left < local_24.right) && (local_24.top < local_24.bottom)) {
        local_38 = (ColorManagementEffect *)(this_00->pad_0x18 + 4);
        SetActualSourceColorProfile(this_00,(tagPROFILE *)&local_3c->field_0x4);
        if (*(char *)&this_00->field_0x1470 == '\0') {
          SourceContext::SetColorProfile
                    ((SourceContext *)local_3c,(tagPROFILE *)(this_00->pad_0x18 + 4));
          if ((param_3 != 0) && (param_3 != 3)) {
            param_3 = 3;
          }
          iVar7 = *(int *)(*(int *)&param_7->field_0x4 + 0x18);
          if ((iVar7 != 0) && (iVar7 != 3)) {
            RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,&local_24);
            local_38 = (ColorManagementEffect *)0x0;
            local_8._0_1_ = 1;
            ImageBuffer::ConvertTo(param_7,param_3,&local_34,1,(ImageBuffer **)&local_38);
            Base::PtrRef<ImagingEngine::ImageCache>::operator=
                      ((PtrRef<ImagingEngine::ImageCache> *)&local_40,
                       (PtrRef<class_ImagingEngine::ImageCache> *)&local_38);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
            param_7 = local_40;
          }
          if (*(char *)&this_00->field_0xf0 == '\0') {
LAB_100cfdbb:
            local_41 = '\0';
            piVar9 = (int *)(this_00->pad_0x3e0 + 4);
            if (*(char *)((int)&this_00->field_0x1478 + 4) == '\0') {
              piVar9 = (int *)(this_00->pad_0x1b8 + 0xbc);
            }
            if ((*piVar9 != 0x52474220) || (*(int *)(this_00->pad_0x100 + 4) != 0x52474220)) {
              param_3 = 0;
            }
          }
          else {
            pcVar5 = (char *)&this_00->field_0x3d0;
            if (*(char *)((int)&this_00->field_0x1478 + 4) == '\0') {
              pcVar5 = this_00->pad_0x1b8 + 0xa8;
            }
            if ((*pcVar5 == '\0') || ((*(byte *)&this_00->field_0x1478 & 1) != 0))
            goto LAB_100cfdbb;
            local_41 = '\x01';
          }
          local_48 = (SystemImageReader *)((int)&this_00->field_0x1478 + 4);
          local_3c = (ImageBuffer *)0x0;
          local_8._0_1_ = 2;
          BufferSource::CreateBuffer
                    (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_24,param_3,&local_3c);
          if (local_41 == '\0') {
            RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,&local_24);
            local_38 = (ColorManagementEffect *)0x0;
            local_8._0_1_ = 3;
            ImageBuffer::ConvertTo(param_7,param_3,&local_34,1,(ImageBuffer **)&local_38);
            Base::PtrRef<ImagingEngine::ImageCache>::operator=
                      ((PtrRef<ImagingEngine::ImageCache> *)&local_40,
                       (PtrRef<class_ImagingEngine::ImageCache> *)&local_38);
            local_8._0_1_ = 2;
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
            if (*(int *)((int)&this_00->field_0x1470 + 4) == 0) {
              pfVar6 = (float *)this_00->pad_0x2f8;
              if (*(char *)&local_48->vftable == '\0') {
                pfVar6 = (float *)this_00->pad_0x188;
              }
              local_58 = (ColorManagementEffect *)*pfVar6;
              local_54 = *(SystemImageReader **)this_00->pad_0x18;
              local_38 = (ColorManagementEffect *)0x0;
              iVar7 = CreateMultiProfileTransform(&local_58,2,&local_38,1,&DAT_00020002,0);
              if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(-0x79eafcf3);
              }
              *(int *)((int)&this_00->field_0x1470 + 4) = iVar7;
            }
            pIVar10 = local_40;
            if (param_3 == 3) {
              if (*(int *)(*(int *)&local_40->field_0x4 + 0x18) != 0) {
                RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,&local_24);
                local_38 = (ColorManagementEffect *)0x0;
                local_8._0_1_ = 6;
                ImageBuffer::ConvertTo(pIVar10,0,&local_34,1,(ImageBuffer **)&local_38);
                Base::PtrRef<ImagingEngine::ImageCache>::operator=
                          ((PtrRef<ImagingEngine::ImageCache> *)&local_40,
                           (PtrRef<class_ImagingEngine::ImageCache> *)&local_38);
                Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                          ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
              }
              pIVar10 = local_40;
              if (*(int *)(*(int *)&local_3c->field_0x4 + 0x18) != 0) {
                local_38 = (ColorManagementEffect *)0x0;
                local_8._0_1_ = 7;
                BufferSource::CreateBuffer
                          (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_24,0,
                           (ImageBuffer **)&local_38);
                Base::PtrRef<ImagingEngine::ImageCache>::operator=
                          ((PtrRef<ImagingEngine::ImageCache> *)&local_3c,
                           (PtrRef<class_ImagingEngine::ImageCache> *)&local_38);
                Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                          ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
              }
            }
            else {
              if (param_3 != 0) goto LAB_100cfe9c;
            }
            local_38 = (ColorManagementEffect *)0x0;
            local_8._0_1_ = 8;
            ImageBuffer::GetSystemImageWriter
                      (local_3c,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                       (SystemImageWriter **)&local_38);
            local_48 = (SystemImageReader *)0x0;
            local_8._0_1_ = 9;
            ImageBuffer::GetSystemImageReader
                      (pIVar10,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_48);
            local_50 = *(int *)((int)&local_48->field_0x8 + 4);
            local_6c = *(int *)&local_38->field_0x10;
            ppvVar11 = (void **)((int)&(local_48[1].vftable)->__o__purecall +
                                (((local_24.top - local_34.pad_0x0._4_4_) *
                                  *(int *)((int)&local_48->field_0x8 + 4) - local_34.pad_0x0._0_4_)
                                + local_24.left) * (int)local_48[3].vftable);
            if ((ppvVar11 == (void **)0x0) || (local_6c == 0)) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(-0x7fff0001);
            }
            local_64 = *(int *)&local_38->field_0xc << 2;
            local_68 = 0x20;
            if (*(int *)(this_00->pad_0x100 + 4) == 0x52474220) {
              local_68 = 8;
            }
            local_50 = local_50 << 2;
            local_54 = (SystemImageReader *)
                       RectT<ImagingEngine::IntegerTypes>::Height
                                 ((RectT<ImagingEngine::IntegerTypes> *)&local_24);
            iVar7 = RectT<ImagingEngine::IntegerTypes>::Width
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_24);
            piVar9 = (int *)(this_00->pad_0x3e0 + 4);
            if (*(char *)((int)&this_00->field_0x1478 + 4) == '\0') {
              piVar9 = (int *)(this_00->pad_0x1b8 + 0xbc);
            }
            uVar8 = 0x20;
            if (*piVar9 == 0x52474220) {
              uVar8 = 8;
            }
            iVar7 = TranslateBitmapBits(*(undefined4 *)((int)&this_00->field_0x1470 + 4),ppvVar11,
                                        uVar8,iVar7,local_54,local_50,local_6c,local_68,local_64,0,0
                                       );
            if (iVar7 == 0) {
              Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
                        ((PtrRef<ImagingEngine::ImageBuffer> *)&local_40,local_4c);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_3c);
              goto LAB_100cfcea;
            }
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_38);
          }
          else {
            iVar7 = *(int *)(*(int *)&param_7->field_0x4 + 0x18);
            if (iVar7 == 0) {
              iVar7 = *(int *)(*(int *)&local_3c->field_0x4 + 0x18);
              if (iVar7 == 0) {
                ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                          (this_00,param_7,local_3c,&local_34,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_24);
              }
              else if (iVar7 == 3) {
                ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                          (this_00,param_7,local_3c,&local_34,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_24);
              }
            }
            else if (iVar7 == 3) {
              iVar7 = *(int *)(*(int *)&local_3c->field_0x4 + 0x18);
              if (iVar7 == 0) {
                ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                          (this_00,param_7,local_3c,&local_34,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_24);
              }
              else if (iVar7 == 3) {
                ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                          (this_00,param_7,local_3c,&local_34,
                           (RectT<ImagingEngine::IntegerTypes> *)&local_24);
              }
            }
          }
LAB_100cfe9c:
          Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
                    ((PtrRef<ImagingEngine::ImageBuffer> *)&local_3c,local_4c);
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_3c);
        }
        else {
          SourceContext::SetColorProfile((SourceContext *)local_3c,(tagPROFILE *)local_38);
          Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
                    ((PtrRef<ImagingEngine::ImageBuffer> *)&local_40,local_4c);
        }
      }
      else {
        if (((undefined8 *)(this_00->pad_0x18 + 4) != (undefined8 *)0x0) &&
           (*(int *)(this_00->pad_0x18 + 8) != 0)) {
          *(undefined8 *)&local_3c->field_0x4 = *(undefined8 *)(this_00->pad_0x18 + 4);
          *(undefined4 *)((int)&local_3c->field_0x8 + 4) = *(undefined4 *)(this_00->pad_0x18 + 0xc);
        }
        *local_4c = (ImageBuffer *)0x0;
      }
LAB_100cfcea:
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
      goto LAB_100cfcf2;
    }
    if ((((uVar4 & 2) != 0) && ((undefined8 *)(local_38->pad_0x188 + 4) != (undefined8 *)0x0)) &&
       (*(int *)(local_38->pad_0x188 + 8) != 0)) {
      *(undefined8 *)&local_3c->field_0x4 = *(undefined8 *)(local_38->pad_0x188 + 4);
      *(undefined4 *)((int)&local_3c->field_0x8 + 4) = *(undefined4 *)(local_38->pad_0x188 + 0xc);
    }
  }
  *local_4c = param_7;
  if (param_7 != (ImageBuffer *)0x0) {
    pCVar3 = param_7->vftable->__o__purecall_0x4;
    pIVar10 = param_7;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pIVar10);
    pCVar3 = param_7->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(param_7);
  }
LAB_100cfcf2:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetDestinationColorProfile
// Address: 100d0180   Size: 98 bytes
// Mangled: ?SetDestinationColorProfile@ColorManagementEffect@ImagingEngine@@QAEXPBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ColorManagementEffect::SetDestinationColorProfile(struct
   ICM::tagPROFILE const *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SetDestinationColorProfile
          (ColorManagementEffect *this,tagPROFILE *param_1)

{
  bool bVar1;
  
  if (param_1 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if ((((*(int *)param_1 != 1) && (*(int *)param_1 != 2)) || (*(int *)(param_1 + 8) == 0)) ||
     (*(int *)(param_1 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf2);
  }
  bVar1 = ColorProfile::AreProfilesEquivalent((ColorProfile *)&this->field_0x10,param_1);
  if (!bVar1) {
    SetDestinationColorProfileInternal(this,param_1,(ColorProfile *)0x0);
    Effect::EffectChanged((Effect *)this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetDestinationColorProfileInternal
// Address: 100d01f0   Size: 226 bytes
// Mangled: ?SetDestinationColorProfileInternal@ColorManagementEffect@ImagingEngine@@IAEXPBUtagPROFILE@ICM@@PBVColorProfile@2@@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::SetDestinationColorProfileInternal(struct ICM::tagPROFILE
   const *,class ImagingEngine::ColorProfile const *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SetDestinationColorProfileInternal
          (ColorManagementEffect *this,tagPROFILE *param_1,ColorProfile *param_2)

{
  ColorProfile *this_00;
  CNodeVariable *this_01;
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  iVar2 = *(int *)((int)&this->field_0x1470 + 4);
  if (iVar2 != 0) {
    iVar2 = DeleteColorTransform(iVar2);
    if (iVar2 != 0) {
      *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
    }
  }
  if (param_2 == (ColorProfile *)0x0) {
    ColorProfile::LoadColorProfile((ColorProfile *)&this->field_0x10,param_1,true);
  }
  else {
    ColorProfile::LoadColorProfile((ColorProfile *)&this->field_0x10,param_2);
  }
  bVar1 = ColorProfile::CheckSupport((ColorProfile *)&this->field_0x10,true);
  if ((bVar1) && (*(char *)&this->field_0xf0 != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)&this->field_0xf0 = uVar3;
  piVar4 = *(int **)&this->field_0x460;
  if (piVar4 != (int *)0x0) {
    this_01 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(this_01);
    (*(code *)this_01)(piVar4);
    *(undefined4 *)&this->field_0x460 = 0;
  }
  iVar2 = 0x2f0;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x180;
  }
  this_00 = (ColorProfile *)(this->pad_0x18 + iVar2 + -0x18);
  if (this_00 == (ColorProfile *)0x0) {
LAB_100d02c3:
    *(undefined1 *)&this->field_0x1470 = 0;
    return;
  }
  bVar1 = ColorProfile::AreProfilesEquivalent
                    ((ColorProfile *)&this->field_0x10,(tagPROFILE *)((int)&this_00->field_0x8 + 4))
  ;
  if (!bVar1) {
    bVar1 = ColorProfile::AreProfilesEquivalent(this_00,(tagPROFILE *)(this->pad_0x18 + 4));
    if (!bVar1) goto LAB_100d02c3;
  }
  *(undefined1 *)&this->field_0x1470 = 1;
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::UpdatePixelByteToFloatAndSourceCurve
// Address: 100d02e0   Size: 908 bytes
// Mangled: ?UpdatePixelByteToFloatAndSourceCurve@ColorManagementEffect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::UpdatePixelByteToFloatAndSourceCurve(void) */

void __thiscall
ImagingEngine::ColorManagementEffect::UpdatePixelByteToFloatAndSourceCurve
          (ColorManagementEffect *this)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint local_10;
  
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  iVar4 = 0x310;
  if (cVar2 == '\0') {
    iVar4 = 0x1a0;
  }
  iVar4 = *(int *)(this->pad_0x18 + iVar4 + -0x18) + -1;
  iVar5 = 0x318;
  if (cVar2 == '\0') {
    iVar5 = 0x1a8;
  }
  iVar5 = *(int *)(this->pad_0x18 + iVar5 + -0x18) + -1;
  iVar6 = 800;
  if (cVar2 == '\0') {
    iVar6 = 0x1b0;
  }
  iVar6 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  iVar7 = 0x3d0;
  if (cVar2 == '\0') {
    iVar7 = 0x260;
  }
  if (this->pad_0x18[iVar7 + -0x18] != '\0') {
    iVar7 = 0x30c;
    if (cVar2 == '\0') {
      iVar7 = 0x19c;
    }
    local_10 = 0;
    iVar8 = 0x314;
    if (cVar2 == '\0') {
      iVar8 = 0x1a4;
    }
    iVar9 = 0x31c;
    if (cVar2 == '\0') {
      iVar9 = 0x1ac;
    }
    pfVar10 = (float *)(this->pad_0x468 + 0xc);
    do {
      fVar12 = (float)(&DAT_10012640)[local_10 & 0xff];
      pfVar3 = *(float **)(this->pad_0x18 + iVar7 + -0x18);
      fVar13 = fVar12;
      if (iVar4 != -1) {
        if (iVar4 == 0) {
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar11 = powf(fVar12);
            fVar13 = (float)fVar11;
          }
        }
        else {
          iVar1 = (int)ROUND((float)iVar4 * fVar12);
          if (iVar1 < iVar4) {
            if (iVar1 < 0) {
              fVar13 = fVar12 + *pfVar3;
            }
            else {
              fVar13 = ABS((float)iVar4 * fVar12 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar13 = (fVar12 + pfVar3[iVar4]) - 1.0;
          }
        }
      }
      pfVar10[-1] = fVar13;
      pfVar3 = *(float **)(this->pad_0x18 + iVar8 + -0x18);
      fVar13 = fVar12;
      if (iVar5 != -1) {
        if (iVar5 == 0) {
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar11 = powf(fVar12);
            fVar13 = (float)fVar11;
          }
        }
        else {
          iVar1 = (int)ROUND((float)iVar5 * fVar12);
          if (iVar1 < iVar5) {
            if (iVar1 < 0) {
              fVar13 = fVar12 + *pfVar3;
            }
            else {
              fVar13 = ABS((float)iVar5 * fVar12 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar13 = (fVar12 + pfVar3[iVar5]) - 1.0;
          }
        }
      }
      *pfVar10 = fVar13;
      pfVar3 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
      if (iVar6 != -1) {
        if (iVar6 == 0) {
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar11 = powf(fVar12);
            fVar12 = (float)fVar11;
          }
        }
        else {
          iVar1 = (int)ROUND((float)iVar6 * fVar12);
          if (iVar1 < iVar6) {
            if (iVar1 < 0) {
              fVar12 = fVar12 + *pfVar3;
            }
            else {
              fVar12 = ABS((float)iVar6 * fVar12 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar3[iVar6]) - 1.0;
          }
        }
      }
      local_10 = local_10 + 1;
      pfVar10[1] = fVar12;
      pfVar10 = pfVar10 + 4;
    } while ((int)local_10 < 0x100);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ActualSourceColorProfileChanged
// Address: 100d0680   Size: 168 bytes
// Mangled: ?ActualSourceColorProfileChanged@ColorManagementEffect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::ActualSourceColorProfileChanged(void) */

void __thiscall
ImagingEngine::ColorManagementEffect::ActualSourceColorProfileChanged(ColorManagementEffect *this)

{
  ColorProfile *this_00;
  CNodeVariable *this_01;
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)((int)&this->field_0x1470 + 4);
  if (iVar2 != 0) {
    iVar2 = DeleteColorTransform(iVar2);
    if (iVar2 != 0) {
      *(undefined4 *)((int)&this->field_0x1470 + 4) = 0;
    }
  }
  piVar3 = *(int **)((int)&this->field_0x460 + 4);
  if (piVar3 != (int *)0x0) {
    this_01 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(this_01);
    (*(code *)this_01)(piVar3);
    *(undefined4 *)((int)&this->field_0x460 + 4) = 0;
  }
  iVar2 = 0x2f0;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x180;
  }
  this_00 = (ColorProfile *)(this->pad_0x18 + iVar2 + -0x18);
  if (this_00 == (ColorProfile *)0x0) {
LAB_100d0716:
    *(undefined1 *)&this->field_0x1470 = 0;
    UpdatePixelByteToFloatAndSourceCurve(this);
    return;
  }
  bVar1 = ColorProfile::AreProfilesEquivalent
                    ((ColorProfile *)&this->field_0x10,(tagPROFILE *)((int)&this_00->field_0x8 + 4))
  ;
  if (!bVar1) {
    bVar1 = ColorProfile::AreProfilesEquivalent(this_00,(tagPROFILE *)(this->pad_0x18 + 4));
    if (!bVar1) goto LAB_100d0716;
  }
  *(undefined1 *)&this->field_0x1470 = 1;
  UpdatePixelByteToFloatAndSourceCurve(this);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::SetIncomingSourceColorProfileInternal
// Address: 100d0730   Size: 85 bytes
// Mangled: ?SetIncomingSourceColorProfileInternal@ColorManagementEffect@ImagingEngine@@IAEXPBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::SetIncomingSourceColorProfileInternal(struct
   ICM::tagPROFILE const *) */

void __thiscall
ImagingEngine::ColorManagementEffect::SetIncomingSourceColorProfileInternal
          (ColorManagementEffect *this,tagPROFILE *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  
  ColorProfile::LoadColorProfile((ColorProfile *)&this->field_0x2f0,param_1,false);
  bVar1 = ColorProfile::CheckSupport((ColorProfile *)&this->field_0x2f0,false);
  if ((bVar1) && (*(char *)&this->field_0x3d0 != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)&this->field_0x3d0 = uVar2;
  *(undefined1 *)((int)&this->field_0x1478 + 4) = 1;
  ActualSourceColorProfileChanged(this);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>
// Address: 100d1120   Size: 1260 bytes
// Mangled: ??$PrepareBigBuffer@UPixelABGR32F@ImagingEngine@@@ColorManagementEffect@ImagingEngine@@KGXPBVBufferSource@1@PAPAVImageBuffer@1@PBMK2K2K@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __stdcall ImagingEngine::ColorManagementEffect::PrepareBigBuffer<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::BufferSource const *,class
   ImagingEngine::ImageBuffer * *,float const *,unsigned long,float const *,unsigned long,float
   const *,unsigned long) */

void ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>
               (BufferSource *param_1,ImageBuffer **param_2,float *param_3,ulong param_4,
               float *param_5,ulong param_6,float *param_7,ulong param_8)

{
  void *pvVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  undefined4 *in_EDX;
  ImageBuffer **unaff_ESI;
  int iVar4;
  PixelFormat unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  void *pvVar6;
  void *pvVar7;
  ImageBuffer *pIVar8;
  ImageBuffer *pIVar9;
  SystemImageWriter *pSVar10;
  int local_5c;
  int local_58;
  ImageBuffer *local_4c;
  SystemImageWriter *local_48;
  ImageBuffer *local_44;
  void *local_40;
  SystemImageWriter_vtbl *local_3c;
  int local_38;
  CNodeVariable *local_34;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3615;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
                  ::__l2::_thread_safe_static_guard_0__),
     `protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _kBigBufferSize = 0x101;
    DAT_101d8300 = 0x100;
    __Init_thread_footer
              (&`protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareBigBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  local_38 = CONCAT22(local_38._2_2_,in_FPUControlWord);
  local_3c = (SystemImageWriter_vtbl *)CONCAT22(local_3c._2_2_,in_FPUControlWord);
  local_2c = CONCAT22(local_2c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_44 = (ImageBuffer *)0x0;
  local_1c = _kBigBufferSize;
  local_20 = 0;
  local_24 = 0;
  local_18 = DAT_101d8300;
  local_4c = (ImageBuffer *)0x0;
  local_8 = 2;
  ImageBuffer::Create(3,(RectT<ImagingEngine::IntegerTypes> *)&local_4c,unaff_EDI,unaff_ESI);
  pIVar8 = local_4c;
  local_44 = local_4c;
  if (local_4c != (ImageBuffer *)0x0) {
    local_34 = local_4c->vftable->__o__purecall_0x4;
    pIVar9 = local_4c;
    D3DXShader::CNodeVariable::Print(local_34);
    (*(code *)local_34)(pIVar9);
    local_34 = pIVar8->vftable->__o__purecall_0x8;
    pIVar9 = pIVar8;
    D3DXShader::CNodeVariable::Print(local_34);
    (*(code *)local_34)(pIVar9);
  }
  local_48 = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  ImageBuffer::GetSystemImageWriter(pIVar8,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_48);
  local_2c = param_4 - 1;
  iVar4 = (int)param_2 + -1;
  local_44 = (ImageBuffer *)local_48[1].vftable;
  iVar3 = param_6 - 1;
  local_38 = *(int *)((int)&local_48->field_0x8 + 4) << 4;
  local_34 = (CNodeVariable *)0x0;
  do {
    local_5c = 0x101;
    local_58 = (int)local_34;
    local_3c = (SystemImageWriter_vtbl *)local_44;
    do {
      local_30 = (void *)((float)local_58 * 1.5258789e-05);
      pvVar7 = local_30;
      if (iVar4 != -1) {
        if (iVar4 == 0) {
          if ((0.0 < (float)local_30) && ((float)local_30 < 1.0)) {
            fVar5 = powf((float)local_30);
            pvVar7 = (void *)(float)fVar5;
            local_40 = pvVar7;
          }
        }
        else {
          local_28 = (void *)((float)iVar4 * (float)local_30);
          local_40 = (void *)(int)ROUND((float)local_28);
          if ((int)local_40 < iVar4) {
            if ((int)local_40 < 0) {
              pvVar7 = (void *)((float)local_30 + (float)param_1->vftable);
            }
            else {
              pvVar7 = (void *)(ABS((float)local_28 - (float)(int)local_40) *
                                (*(float *)(&param_1->field_0x4 + (int)local_40 * 4) -
                                (float)(&param_1->vftable)[(int)local_40]) +
                               (float)(&param_1->vftable)[(int)local_40]);
            }
          }
          else {
            pvVar7 = (void *)(((float)local_30 + *(float *)((int)param_1 + iVar4 * 4)) - 1.0);
          }
        }
      }
      local_3c->__o__purecall = pvVar7;
      pvVar6 = local_30;
      pvVar7 = local_30;
      if (local_2c == -1) {
      }
      else if (local_2c == 0) {
        if (0.0 < (float)local_30) {
          if ((float)local_30 < 1.0) {
            fVar5 = powf((float)local_30);
            pvVar7 = (void *)(float)fVar5;
            pvVar6 = local_30;
            local_28 = pvVar7;
          }
          else {
          }
        }
        else {
        }
      }
      else {
        local_28 = (void *)((float)(int)local_2c * (float)local_30);
        pvVar1 = (void *)(int)ROUND((float)local_28);
        if ((int)pvVar1 < (int)local_2c) {
          if ((int)pvVar1 < 0) {
            pvVar7 = (void *)((float)local_30 + *param_3);
            local_30 = pvVar1;
          }
          else {
            pvVar7 = (void *)(ABS((float)local_28 - (float)(int)pvVar1) *
                              (param_3[(int)pvVar1 + 1] - param_3[(int)pvVar1]) +
                             param_3[(int)pvVar1]);
            local_30 = pvVar1;
          }
        }
        else {
          pvVar7 = (void *)(((float)local_30 + param_3[local_2c]) - 1.0);
          local_30 = pvVar1;
        }
      }
      local_3c->__o__purecall_0x4 = pvVar7;
      if (iVar3 != -1) {
        if (iVar3 == 0) {
          if ((0.0 < (float)pvVar6) && ((float)pvVar6 < 1.0)) {
            fVar5 = powf((float)pvVar6);
            pvVar6 = (void *)(float)fVar5;
            local_28 = pvVar6;
          }
        }
        else {
          local_28 = (void *)((float)iVar3 * (float)pvVar6);
          local_30 = (void *)(int)ROUND((float)local_28);
          if ((int)local_30 < iVar3) {
            if ((int)local_30 < 0) {
              pvVar6 = (void *)((float)pvVar6 + *param_5);
            }
            else {
              pvVar6 = (void *)(ABS((float)local_28 - (float)(int)local_30) *
                                (param_5[(int)local_30 + 1] - param_5[(int)local_30]) +
                               param_5[(int)local_30]);
            }
          }
          else {
            pvVar6 = (void *)(((float)pvVar6 + param_5[iVar3]) - 1.0);
          }
        }
      }
      local_58 = local_58 + 1;
      local_3c->__o__purecall_0x8 = pvVar6;
      local_3c->__o__purecall_0xc = (void *)0x3f800000;
      local_3c = (SystemImageWriter_vtbl *)&local_3c->_vector_deleting_destructor_;
      local_5c = local_5c + -1;
    } while (local_5c != 0);
    local_34 = (CNodeVariable *)((int)local_34 + 0x100);
    local_44 = (ImageBuffer *)((int)&local_44->vftable + local_38);
  } while ((int)local_34 < 0x10000);
  pCVar2 = local_48->vftable->__o__purecall_0x8;
  pSVar10 = local_48;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar10);
  pIVar8 = local_4c;
  *in_EDX = local_4c;
  if (local_4c != (ImageBuffer *)0x0) {
    pCVar2 = local_4c->vftable->__o__purecall_0x4;
    pIVar9 = local_4c;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar9);
    pCVar2 = pIVar8->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8);
  }
  local_2c = CONCAT22(local_2c._2_2_,in_FPUControlWord);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>
// Address: 100d1620   Size: 1214 bytes
// Mangled: ??$PrepareSmallBuffer@UPixelABGR32F@ImagingEngine@@@ColorManagementEffect@ImagingEngine@@KGXPBVBufferSource@1@PAPAVImageBuffer@1@PBMK2K2K@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __stdcall ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::BufferSource const *,class
   ImagingEngine::ImageBuffer * *,float const *,unsigned long,float const *,unsigned long,float
   const *,unsigned long) */

void ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>
               (BufferSource *param_1,ImageBuffer **param_2,float *param_3,ulong param_4,
               float *param_5,ulong param_6,float *param_7,ulong param_8)

{
  CNodeVariable *pCVar1;
  int iVar2;
  undefined4 *in_EDX;
  ImageBuffer **unaff_ESI;
  int iVar3;
  PixelFormat unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  ImageBuffer *pIVar5;
  void *pvVar6;
  ImageBuffer *pIVar7;
  SystemImageWriter *pSVar8;
  ImageBuffer *local_44;
  void *local_40;
  SystemImageWriter_vtbl *local_3c;
  SystemImageWriter *local_38;
  undefined4 local_34;
  CNodeVariable *local_30;
  void *local_2c;
  ImageBuffer *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3675;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
                  ::__l2::_thread_safe_static_guard_0__),
     `protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _kBufferSize = 0x100;
    DAT_101d830c = 1;
    __Init_thread_footer
              (&`protected:_static_void___stdcall_ImagingEngine::ColorManagementEffect::PrepareSmallBuffer<ImagingEngine::PixelABGR32F>(ImagingEngine::BufferSource_const*,ImagingEngine::ImageBuffer**,float_const*,unsigned_long,float_const*,unsigned_long,float_const*,unsigned_long)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  local_38 = (SystemImageWriter *)CONCAT22(local_38._2_2_,in_FPUControlWord);
  local_3c = (SystemImageWriter_vtbl *)CONCAT22(local_3c._2_2_,in_FPUControlWord);
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_28 = (ImageBuffer *)0x0;
  local_1c = _kBufferSize;
  local_20 = 0;
  local_24 = 0;
  local_18 = DAT_101d830c;
  local_44 = (ImageBuffer *)0x0;
  local_8 = 2;
  ImageBuffer::Create(3,(RectT<ImagingEngine::IntegerTypes> *)&local_44,unaff_EDI,unaff_ESI);
  pIVar7 = local_44;
  local_28 = local_44;
  if (local_44 != (ImageBuffer *)0x0) {
    local_30 = local_44->vftable->__o__purecall_0x4;
    pIVar5 = local_44;
    D3DXShader::CNodeVariable::Print(local_30);
    (*(code *)local_30)(pIVar5);
    local_30 = pIVar7->vftable->__o__purecall_0x8;
    pIVar5 = pIVar7;
    D3DXShader::CNodeVariable::Print(local_30);
    (*(code *)local_30)(pIVar5);
  }
  local_38 = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  ImageBuffer::GetSystemImageWriter(pIVar7,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_38);
  local_34 = param_4 - 1;
  iVar3 = (int)param_2 + -1;
  local_3c = local_38[1].vftable;
  iVar2 = param_6 - 1;
  local_30 = (CNodeVariable *)0x0;
  do {
    local_28 = (ImageBuffer *)((float)(int)local_30 * 0.003921569);
    pvVar6 = local_28;
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        if ((0.0 < (float)local_28) && ((float)local_28 < 1.0)) {
          fVar4 = powf((float)local_28);
          pvVar6 = (void *)(float)fVar4;
          local_40 = pvVar6;
        }
      }
      else {
        local_2c = (void *)((float)iVar3 * (float)local_28);
        local_40 = (void *)(int)ROUND((float)local_2c);
        if ((int)local_40 < iVar3) {
          if ((int)local_40 < 0) {
            pvVar6 = (void *)((float)local_28 + (float)param_1->vftable);
          }
          else {
            pvVar6 = (void *)(ABS((float)local_2c - (float)(int)local_40) *
                              (*(float *)(&param_1->field_0x4 + (int)local_40 * 4) -
                              (float)(&param_1->vftable)[(int)local_40]) +
                             (float)(&param_1->vftable)[(int)local_40]);
          }
        }
        else {
          pvVar6 = (void *)(((float)local_28 + *(float *)((int)param_1 + iVar3 * 4)) - 1.0);
        }
      }
    }
    local_3c->__o__purecall = pvVar6;
    pIVar5 = local_28;
    pIVar7 = local_28;
    if (local_34 == -1) {
    }
    else if (local_34 == 0) {
      if (0.0 < (float)local_28) {
        if ((float)local_28 < 1.0) {
          fVar4 = powf((float)local_28);
          pIVar7 = (ImageBuffer *)(float)fVar4;
          pIVar5 = local_28;
          local_2c = pIVar7;
        }
        else {
        }
      }
      else {
      }
    }
    else {
      local_2c = (void *)((float)(int)local_34 * (float)local_28);
      pvVar6 = (void *)(int)ROUND((float)local_2c);
      if ((int)pvVar6 < (int)local_34) {
        if ((int)pvVar6 < 0) {
          pIVar7 = (ImageBuffer *)((float)local_28 + *param_3);
          local_28 = pvVar6;
        }
        else {
          pIVar7 = (ImageBuffer *)
                   (ABS((float)local_2c - (float)(int)pvVar6) *
                    (param_3[(int)pvVar6 + 1] - param_3[(int)pvVar6]) + param_3[(int)pvVar6]);
          local_28 = pvVar6;
        }
      }
      else {
        pIVar7 = (ImageBuffer *)(((float)local_28 + param_3[local_34]) - 1.0);
        local_28 = pvVar6;
      }
    }
    local_3c->__o__purecall_0x4 = pIVar7;
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        if ((0.0 < (float)pIVar5) && ((float)pIVar5 < 1.0)) {
          fVar4 = powf((float)pIVar5);
          pIVar5 = (ImageBuffer *)(float)fVar4;
          local_2c = pIVar5;
        }
      }
      else {
        local_2c = (void *)((float)iVar2 * (float)pIVar5);
        local_28 = (ImageBuffer *)(int)ROUND((float)local_2c);
        if ((int)local_28 < iVar2) {
          if ((int)local_28 < 0) {
            pIVar5 = (ImageBuffer *)((float)pIVar5 + *param_5);
          }
          else {
            pIVar5 = (ImageBuffer *)
                     (ABS((float)local_2c - (float)(int)local_28) *
                      (param_5[(int)local_28 + 1] - param_5[(int)local_28]) + param_5[(int)local_28]
                     );
          }
        }
        else {
          pIVar5 = (ImageBuffer *)(((float)pIVar5 + param_5[iVar2]) - 1.0);
        }
      }
    }
    local_30 = (CNodeVariable *)((int)local_30 + 1);
    local_3c->__o__purecall_0x8 = pIVar5;
    local_3c->__o__purecall_0xc = (void *)0x3f800000;
    local_3c = (SystemImageWriter_vtbl *)&local_3c->_vector_deleting_destructor_;
  } while ((int)local_30 < 0x100);
  pCVar1 = local_38->vftable->__o__purecall_0x8;
  pSVar8 = local_38;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pSVar8);
  pIVar7 = local_44;
  *in_EDX = local_44;
  if (local_44 != (ImageBuffer *)0x0) {
    pCVar1 = local_44->vftable->__o__purecall_0x4;
    pIVar5 = local_44;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
    pCVar1 = pIVar7->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 100d1af0   Size: 482 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@U12@@ColorManagementEffect@ImagingEngine@@IAEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers1<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (ColorManagementEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,RectT<ImagingEngine::IntegerTypes> *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  SystemImageWriter *local_2c;
  SystemImageReader *local_28;
  undefined4 local_24;
  ColorManagementEffect *local_20;
  void **local_1c;
  SystemImageWriter_vtbl *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c36c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_20 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_2c = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_2c);
  local_24 = 0x1a0;
  local_14 = *(int *)((int)&local_28->field_0x8 + 4);
  local_18 = local_2c[1].vftable;
  local_1c = (void **)((int)&(local_28[1].vftable)->__o__purecall +
                      (((*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) * local_14
                       - *(int *)param_3->pad_0x0) + *(int *)param_4->pad_0x0) *
                      (int)local_28[3].vftable);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 0) {
    local_24 = 0x1a8;
    iVar2 = 0x318;
    if (cVar1 == '\0') {
      iVar2 = 0x1a8;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d1c6e;
    local_24 = 0x1b0;
    iVar2 = 800;
    if (cVar1 == '\0') {
      iVar2 = 0x1b0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d1c6e;
    uVar4 = 0;
  }
  else {
    iVar2 = 0x310;
    if (cVar1 == '\0') {
      iVar2 = 0x1a0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
      local_24 = 0x1a8;
      iVar2 = 0x318;
      if (cVar1 == '\0') {
        iVar2 = 0x1a8;
      }
      if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
        local_24 = 0x1b0;
        iVar2 = 800;
        if (cVar1 == '\0') {
          iVar2 = 0x1b0;
        }
        if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
          uVar4 = 1;
          goto LAB_100d1c73;
        }
      }
    }
    else {
      iVar2 = 0x310;
      if (cVar1 == '\0') {
        iVar2 = 0x1a0;
      }
      if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
        local_24 = 0x1a8;
        iVar2 = 0x318;
        if (cVar1 == '\0') {
          iVar2 = 0x1a8;
        }
        if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
          local_24 = 0x1b0;
          uVar4 = 2;
          iVar2 = 800;
          if (cVar1 == '\0') {
            iVar2 = 0x1b0;
          }
          if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) goto LAB_100d1c73;
        }
      }
    }
LAB_100d1c6e:
    uVar4 = 3;
  }
LAB_100d1c73:
  uVar3 = *(uint *)&this->field_0x48;
  if (uVar3 == 0) {
    if ((*(int *)&this->field_0x50 == 0) && (*(int *)&this->field_0x58 == 0))
    goto switchD_100d1caf_switchD;
  }
  else if (uVar3 == 1) {
    if ((*(int *)&this->field_0x50 == 1) && (*(int *)&this->field_0x58 == 1))
    goto switchD_100d1caf_switchD;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&this->field_0x50)) &&
          (uVar3 = 2, 1 < *(uint *)&this->field_0x58)) goto switchD_100d1caf_switchD;
  uVar3 = 3;
switchD_100d1caf_switchD:
  switch(uVar4) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100d1cb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_100d200c)[uVar3])();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x100d1d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d201c)[uVar3])();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x100d1e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d202c)[uVar3])();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x100d1f0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d203c)[uVar3])();
    return;
  }
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 100d2060   Size: 482 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ColorManagementEffect@ImagingEngine@@IAEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers1<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers1<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (ColorManagementEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,RectT<ImagingEngine::IntegerTypes> *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  SystemImageWriter *local_2c;
  SystemImageReader *local_28;
  undefined4 local_24;
  ColorManagementEffect *local_20;
  void **local_1c;
  SystemImageWriter_vtbl *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c36c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_20 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_2c = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_2c);
  local_24 = 0x1a0;
  local_14 = *(int *)((int)&local_28->field_0x8 + 4);
  local_18 = local_2c[1].vftable;
  local_1c = (void **)((int)&(local_28[1].vftable)->__o__purecall +
                      (((*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) * local_14
                       - *(int *)param_3->pad_0x0) + *(int *)param_4->pad_0x0) *
                      (int)local_28[3].vftable);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 0) {
    local_24 = 0x1a8;
    iVar2 = 0x318;
    if (cVar1 == '\0') {
      iVar2 = 0x1a8;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d21de;
    local_24 = 0x1b0;
    iVar2 = 800;
    if (cVar1 == '\0') {
      iVar2 = 0x1b0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d21de;
    uVar4 = 0;
  }
  else {
    iVar2 = 0x310;
    if (cVar1 == '\0') {
      iVar2 = 0x1a0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
      local_24 = 0x1a8;
      iVar2 = 0x318;
      if (cVar1 == '\0') {
        iVar2 = 0x1a8;
      }
      if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
        local_24 = 0x1b0;
        iVar2 = 800;
        if (cVar1 == '\0') {
          iVar2 = 0x1b0;
        }
        if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
          uVar4 = 1;
          goto LAB_100d21e3;
        }
      }
    }
    else {
      iVar2 = 0x310;
      if (cVar1 == '\0') {
        iVar2 = 0x1a0;
      }
      if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
        local_24 = 0x1a8;
        iVar2 = 0x318;
        if (cVar1 == '\0') {
          iVar2 = 0x1a8;
        }
        if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
          local_24 = 0x1b0;
          uVar4 = 2;
          iVar2 = 800;
          if (cVar1 == '\0') {
            iVar2 = 0x1b0;
          }
          if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) goto LAB_100d21e3;
        }
      }
    }
LAB_100d21de:
    uVar4 = 3;
  }
LAB_100d21e3:
  uVar3 = *(uint *)&this->field_0x48;
  if (uVar3 == 0) {
    if ((*(int *)&this->field_0x50 == 0) && (*(int *)&this->field_0x58 == 0))
    goto switchD_100d221f_switchD;
  }
  else if (uVar3 == 1) {
    if ((*(int *)&this->field_0x50 == 1) && (*(int *)&this->field_0x58 == 1))
    goto switchD_100d221f_switchD;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&this->field_0x50)) &&
          (uVar3 = 2, 1 < *(uint *)&this->field_0x58)) goto switchD_100d221f_switchD;
  uVar3 = 3;
switchD_100d221f_switchD:
  switch(uVar4) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100d2226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_100d257c)[uVar3])();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x100d22ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d258c)[uVar3])();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x100d23b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d259c)[uVar3])();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x100d247b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d25ac)[uVar3])();
    return;
  }
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100d25d0   Size: 482 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ColorManagementEffect@ImagingEngine@@IAEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers1<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (ColorManagementEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,RectT<ImagingEngine::IntegerTypes> *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  SystemImageWriter *local_2c;
  SystemImageReader *local_28;
  undefined4 local_24;
  ColorManagementEffect *local_20;
  void **local_1c;
  SystemImageWriter_vtbl *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c36c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_20 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_2c = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_2c);
  local_24 = 0x1a0;
  local_14 = *(int *)((int)&local_28->field_0x8 + 4);
  local_18 = local_2c[1].vftable;
  local_1c = (void **)((int)&(local_28[1].vftable)->__o__purecall +
                      (((*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) * local_14
                       - *(int *)param_3->pad_0x0) + *(int *)param_4->pad_0x0) *
                      (int)local_28[3].vftable);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 0) {
    local_24 = 0x1a8;
    iVar2 = 0x318;
    if (cVar1 == '\0') {
      iVar2 = 0x1a8;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d274e;
    local_24 = 0x1b0;
    iVar2 = 800;
    if (cVar1 == '\0') {
      iVar2 = 0x1b0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d274e;
    uVar4 = 0;
  }
  else {
    iVar2 = 0x310;
    if (cVar1 == '\0') {
      iVar2 = 0x1a0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
      local_24 = 0x1a8;
      iVar2 = 0x318;
      if (cVar1 == '\0') {
        iVar2 = 0x1a8;
      }
      if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
        local_24 = 0x1b0;
        iVar2 = 800;
        if (cVar1 == '\0') {
          iVar2 = 0x1b0;
        }
        if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
          uVar4 = 1;
          goto LAB_100d2753;
        }
      }
    }
    else {
      iVar2 = 0x310;
      if (cVar1 == '\0') {
        iVar2 = 0x1a0;
      }
      if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
        local_24 = 0x1a8;
        iVar2 = 0x318;
        if (cVar1 == '\0') {
          iVar2 = 0x1a8;
        }
        if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
          local_24 = 0x1b0;
          uVar4 = 2;
          iVar2 = 800;
          if (cVar1 == '\0') {
            iVar2 = 0x1b0;
          }
          if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) goto LAB_100d2753;
        }
      }
    }
LAB_100d274e:
    uVar4 = 3;
  }
LAB_100d2753:
  uVar3 = *(uint *)&this->field_0x48;
  if (uVar3 == 0) {
    if ((*(int *)&this->field_0x50 == 0) && (*(int *)&this->field_0x58 == 0))
    goto switchD_100d278f_switchD;
  }
  else if (uVar3 == 1) {
    if ((*(int *)&this->field_0x50 == 1) && (*(int *)&this->field_0x58 == 1))
    goto switchD_100d278f_switchD;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&this->field_0x50)) &&
          (uVar3 = 2, 1 < *(uint *)&this->field_0x58)) goto switchD_100d278f_switchD;
  uVar3 = 3;
switchD_100d278f_switchD:
  switch(uVar4) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100d2796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_100d2aec)[uVar3])();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x100d285d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d2afc)[uVar3])();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x100d2924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d2b0c)[uVar3])();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x100d29eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d2b1c)[uVar3])();
    return;
  }
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 100d2b40   Size: 482 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@U12@@ColorManagementEffect@ImagingEngine@@IAEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers1<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers1<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
          (ColorManagementEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,RectT<ImagingEngine::IntegerTypes> *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  SystemImageWriter *local_2c;
  SystemImageReader *local_28;
  undefined4 local_24;
  ColorManagementEffect *local_20;
  void **local_1c;
  SystemImageWriter_vtbl *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c36c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_20 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_2c = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_2c);
  local_24 = 0x1a0;
  local_14 = *(int *)((int)&local_28->field_0x8 + 4);
  local_18 = local_2c[1].vftable;
  local_1c = (void **)((int)&(local_28[1].vftable)->__o__purecall +
                      (((*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) * local_14
                       - *(int *)param_3->pad_0x0) + *(int *)param_4->pad_0x0) *
                      (int)local_28[3].vftable);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 0) {
    local_24 = 0x1a8;
    iVar2 = 0x318;
    if (cVar1 == '\0') {
      iVar2 = 0x1a8;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d2cbe;
    local_24 = 0x1b0;
    iVar2 = 800;
    if (cVar1 == '\0') {
      iVar2 = 0x1b0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) != 0) goto LAB_100d2cbe;
    uVar4 = 0;
  }
  else {
    iVar2 = 0x310;
    if (cVar1 == '\0') {
      iVar2 = 0x1a0;
    }
    if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
      local_24 = 0x1a8;
      iVar2 = 0x318;
      if (cVar1 == '\0') {
        iVar2 = 0x1a8;
      }
      if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
        local_24 = 0x1b0;
        iVar2 = 800;
        if (cVar1 == '\0') {
          iVar2 = 0x1b0;
        }
        if (*(int *)(this->pad_0x18 + iVar2 + -0x18) == 1) {
          uVar4 = 1;
          goto LAB_100d2cc3;
        }
      }
    }
    else {
      iVar2 = 0x310;
      if (cVar1 == '\0') {
        iVar2 = 0x1a0;
      }
      if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
        local_24 = 0x1a8;
        iVar2 = 0x318;
        if (cVar1 == '\0') {
          iVar2 = 0x1a8;
        }
        if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) {
          local_24 = 0x1b0;
          uVar4 = 2;
          iVar2 = 800;
          if (cVar1 == '\0') {
            iVar2 = 0x1b0;
          }
          if (1 < *(uint *)(this->pad_0x18 + iVar2 + -0x18)) goto LAB_100d2cc3;
        }
      }
    }
LAB_100d2cbe:
    uVar4 = 3;
  }
LAB_100d2cc3:
  uVar3 = *(uint *)&this->field_0x48;
  if (uVar3 == 0) {
    if ((*(int *)&this->field_0x50 == 0) && (*(int *)&this->field_0x58 == 0))
    goto switchD_100d2cff_switchD;
  }
  else if (uVar3 == 1) {
    if ((*(int *)&this->field_0x50 == 1) && (*(int *)&this->field_0x58 == 1))
    goto switchD_100d2cff_switchD;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&this->field_0x50)) &&
          (uVar3 = 2, 1 < *(uint *)&this->field_0x58)) goto switchD_100d2cff_switchD;
  uVar3 = 3;
switchD_100d2cff_switchD:
  switch(uVar4) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x100d2d06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_100d305c)[uVar3])();
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x100d2dcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d306c)[uVar3])();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x100d2e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d307c)[uVar3])();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x100d2f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_DAT_100d308c)[uVar3])();
    return;
  }
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0>
// Address: 100d30b0   Size: 136 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,0>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,3,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 4;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,3,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 100d3140   Size: 136 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 4;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
// Address: 100d31d0   Size: 136 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,2>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 4;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,3>
// Address: 100d3260   Size: 136 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,3>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,3>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 4;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,2>
// Address: 100d32f0   Size: 136 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,2>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 4;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0>
// Address: 100d3380   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,0>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,1>
// Address: 100d3420   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,1>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,1>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
// Address: 100d34c0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,2>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,3>
// Address: 100d3560   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,3>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,3>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,2>
// Address: 100d3600   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,2>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_1 = param_1 + uVar2 * 4;
      param_2 = param_2 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
// Address: 100d36a0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 100d3740   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
// Address: 100d37e0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
// Address: 100d3880   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
// Address: 100d3920   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
// Address: 100d39c0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
// Address: 100d3a60   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
// Address: 100d3b00   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
// Address: 100d3ba0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
// Address: 100d3c40   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
// Address: 100d3ce0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
// Address: 100d3d80   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
// Address: 100d3e20   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
// Address: 100d3ec0   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
// Address: 100d3f60   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
// Address: 100d4000   Size: 140 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if (2 < (int)IVar1) {
    uVar2 = param_4 & 0x80000003;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar3) {
      uVar2 = param_4 & 0xfffffffc;
      ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
                (this,param_1,param_2,param_3,uVar2,param_5,param_6);
      param_2 = param_2 + uVar2 * 4;
      param_1 = param_1 + uVar2 * 0x10;
      param_4 = param_4 - uVar2;
    }
  }
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
            (this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
// Address: 100d40a0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 100d4170   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
// Address: 100d4240   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
// Address: 100d4310   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
// Address: 100d43e0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
// Address: 100d44b0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$00$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
// Address: 100d4580   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
// Address: 100d4650   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$00$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
// Address: 100d4720   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$01$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
// Address: 100d47f0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$01$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
// Address: 100d48c0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
// Address: 100d4990   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
// Address: 100d4a60   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$02$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
// Address: 100d4b30   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$02$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
// Address: 100d4c00   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$02$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
// Address: 100d4cd0   Size: 194 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@$02$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  InstructionSet IVar1;
  uint uVar2;
  bool bVar3;
  
  IVar1 = GetBestInstructionSet();
  if ((int)IVar1 < 3) {
    ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0x80000003;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (bVar3) {
    ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
              (this,param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar2 = param_4 & 0xfffffffc;
  ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1,param_2,param_3,uVar2,param_5,param_6);
  ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
            (this,param_1 + uVar2 * 0x10,param_2 + uVar2 * 0x10,param_3,param_4 - uVar2,param_5,
             param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,3,0>
// Address: 100d4da0   Size: 624 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$02$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,3,0>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,3,0>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  PixelARGB8 PVar3;
  int iVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  PixelARGB8 *pPVar7;
  undefined2 in_FPUControlWord;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_64;
  ColorManagementEffect *local_14;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  int local_8;
  
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  _local_10 = CONCAT22(uStack_e,in_FPUControlWord);
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  local_14 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_64,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = param_1 + 3;
        pPVar6 = param_2 + 1;
        local_8 = param_4;
        do {
          fVar9 = *(float *)(local_14->pad_0x468 + (uint)(byte)pPVar7[-1] * 0x10 + 8);
          fVar1 = *(float *)(local_14->pad_0x468 +
                            (uint)(byte)pPVar6[(int)param_1 - (int)param_2] * 0x10 + 0xc);
          fVar2 = *(float *)(local_14->pad_0x468 + (uint)(byte)pPVar7[-3] * 0x10 + 0x10);
          fVar10 = (float)local_64.field_0x8 * fVar1 + (float)(double)local_64.pad_0x0 * fVar9 +
                   (float)local_64.field_0x10 * fVar2;
          fVar8 = (float)local_64.field_0x20 * fVar1 + (float)local_64.field_0x18 * fVar9 +
                  (float)local_64.field_0x28 * fVar2;
          fVar9 = (float)local_64.field_0x38 * fVar1 + (float)local_64.field_0x30 * fVar9 +
                  (float)local_64.field_0x40 * fVar2;
          uVar5 = (uint)ROUND(fVar10 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar5,0);
          PVar3 = *pPVar7;
          pPVar7 = pPVar7 + 4;
          pPVar6[2] = PVar3;
          pPVar6 = pPVar6 + 4;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      param_2 = param_2 + param_6 * 4;
      param_1 = param_1 + param_5 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,1>
// Address: 100d5020   Size: 867 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,2,1>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,1>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  PixelARGB8 PVar4;
  int iVar5;
  uint uVar6;
  PixelARGB8 *pPVar7;
  PixelARGB8 *pPVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_7c;
  int local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ColorManagementEffect *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_14 = CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar5 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar5 = 0x1d0;
  }
  local_18 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_7c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar5 + -0x18));
  local_1c = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_20 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_28 = *(undefined4 *)((int)&this->field_0x50 + 4);
  fVar10 = (float)(double)local_7c.pad_0x0;
  fVar11 = (float)local_7c.field_0x8;
  if (param_3 != 0) {
    iVar5 = param_5 << 2;
    local_30 = param_6 << 2;
    local_14 = iVar5;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = param_1 + 3;
        local_2c = (int)param_1 - (int)param_2;
        pPVar8 = param_2 + 1;
        local_10 = param_4;
        do {
          fVar1 = *(float *)(local_18->pad_0x468 + (uint)(byte)pPVar7[-1] * 0x10 + 8);
          fVar2 = *(float *)(local_18->pad_0x468 + (uint)(byte)pPVar8[local_2c] * 0x10 + 0xc);
          fVar3 = *(float *)(local_18->pad_0x468 + (uint)(byte)pPVar7[-3] * 0x10 + 0x10);
          local_8 = fVar11 * fVar2 + fVar10 * fVar1 + (float)local_7c.field_0x10 * fVar3;
          local_c = (float)local_7c.field_0x20 * fVar2 + (float)local_7c.field_0x18 * fVar1 +
                    (float)local_7c.field_0x28 * fVar3;
          local_24 = (float)local_7c.field_0x38 * fVar2 + (float)local_7c.field_0x30 * fVar1 +
                     (float)local_7c.field_0x40 * fVar3;
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar9 = powf(local_8);
            local_8 = (float)fVar9;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar9 = powf(local_c);
            local_c = (float)fVar9;
          }
          if ((0.0 < local_24) && (local_24 < 1.0)) {
            fVar9 = powf(local_24);
            local_24 = (float)fVar9;
          }
          uVar6 = (uint)ROUND(local_8 * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_8 <= 0.0) - 1);
          }
          pPVar8[1] = SUB41(uVar6,0);
          uVar6 = (uint)ROUND(local_c * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_c <= 0.0) - 1);
          }
          *pPVar8 = SUB41(uVar6,0);
          uVar6 = (uint)ROUND(local_24 * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_24 <= 0.0) - 1);
          }
          pPVar8[-1] = SUB41(uVar6,0);
          PVar4 = *pPVar7;
          pPVar7 = pPVar7 + 4;
          pPVar8[2] = PVar4;
          pPVar8 = pPVar8 + 4;
          local_10 = local_10 + -1;
          fVar10 = (float)(double)local_7c.pad_0x0;
          fVar11 = (float)local_7c.field_0x8;
        } while (local_10 != 0);
        fVar10 = (float)(double)local_7c.pad_0x0;
        fVar11 = (float)local_7c.field_0x8;
        iVar5 = local_14;
      }
      param_2 = param_2 + local_30;
      param_1 = param_1 + iVar5;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
// Address: 100d5390   Size: 1049 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,2>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  PixelARGB8 PVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  undefined2 in_FPUControlWord;
  float fVar14;
  float fVar15;
  float fVar16;
  CMatrix3X3 local_90;
  int local_34;
  ColorManagementEffect *local_2c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar8 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar8 = 0x1d0;
  }
  local_2c = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar8 + -0x18));
  pfVar5 = *(float **)(local_2c->pad_0x18 + 0x2c);
  iVar8 = *(int *)&local_2c->field_0x48 + -1;
  iVar10 = *(int *)&local_2c->field_0x50 + -1;
  pfVar6 = *(float **)((int)&local_2c->field_0x48 + 4);
  pfVar7 = *(float **)((int)&local_2c->field_0x50 + 4);
  iVar12 = *(int *)&local_2c->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar11 = param_2 + 1;
        pPVar13 = param_1 + 3;
        local_34 = param_4;
        do {
          fVar16 = *(float *)(local_2c->pad_0x468 + (uint)(byte)pPVar13[-1] * 0x10 + 8);
          fVar1 = *(float *)(local_2c->pad_0x468 +
                            (uint)(byte)pPVar11[(int)param_1 - (int)param_2] * 0x10 + 0xc);
          fVar2 = *(float *)(local_2c->pad_0x468 + (uint)(byte)pPVar13[-3] * 0x10 + 0x10);
          fVar15 = (float)local_90.field_0x8 * fVar1 + (float)(double)local_90.pad_0x0 * fVar16 +
                   (float)local_90.field_0x10 * fVar2;
          fVar14 = (float)local_90.field_0x20 * fVar1 + (float)local_90.field_0x18 * fVar16 +
                   (float)local_90.field_0x28 * fVar2;
          fVar16 = (float)local_90.field_0x38 * fVar1 + (float)local_90.field_0x30 * fVar16 +
                   (float)local_90.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar8 * fVar15);
          if (iVar3 < iVar8) {
            if (iVar3 < 0) {
              fVar15 = fVar15 + *pfVar5;
            }
            else {
              fVar15 = ABS((float)iVar8 * fVar15 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar5[iVar8]) - 1.0;
          }
          iVar3 = (int)ROUND(fVar14 * (float)iVar10);
          if (iVar3 < iVar10) {
            if (iVar3 < 0) {
              fVar14 = fVar14 + *pfVar6;
            }
            else {
              fVar14 = ABS(fVar14 * (float)iVar10 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar6[iVar10]) - 1.0;
          }
          iVar3 = (int)ROUND(fVar16 * (float)iVar12);
          if (iVar3 < iVar12) {
            if (iVar3 < 0) {
              fVar16 = fVar16 + *pfVar7;
            }
            else {
              fVar16 = ABS(fVar16 * (float)iVar12 - (float)iVar3) *
                       (pfVar7[iVar3 + 1] - pfVar7[iVar3]) + pfVar7[iVar3];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar7[iVar12]) - 1.0;
          }
          uVar9 = (uint)ROUND(fVar15 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar9,0);
          uVar9 = (uint)ROUND(fVar14 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          *pPVar11 = SUB41(uVar9,0);
          uVar9 = (uint)ROUND(fVar16 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          pPVar11[-1] = SUB41(uVar9,0);
          PVar4 = *pPVar13;
          pPVar13 = pPVar13 + 4;
          pPVar11[2] = PVar4;
          pPVar11 = pPVar11 + 4;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_2 = param_2 + param_6 * 4;
      param_1 = param_1 + param_5 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,3>
// Address: 100d57b0   Size: 1417 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,2,3>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,3>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_98;
  int local_50;
  int local_4c;
  ColorManagementEffect *local_48;
  int local_44;
  int local_40;
  int local_3c;
  PixelARGB8 *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_20 = (float)CONCAT22(local_20._2_2_,in_FPUControlWord);
  local_3c = CONCAT22(local_3c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  local_48 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  local_2c = *(float **)(this->pad_0x18 + 0x2c);
  local_28 = *(int *)&this->field_0x50 + -1;
  local_24 = *(int *)&this->field_0x58 + -1;
  local_44 = *(int *)&this->field_0x48 + -1;
  local_30 = *(float **)((int)&this->field_0x48 + 4);
  local_34 = *(float **)((int)&this->field_0x50 + 4);
  fVar9 = (float)(double)local_98.pad_0x0;
  fVar8 = (float)local_98.field_0x8;
  fVar10 = (float)local_98.field_0x10;
  if (param_3 != 0) {
    local_4c = param_5 << 2;
    local_50 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar6 = param_2 + 1;
        local_38 = param_1 + 3;
        local_40 = (int)param_1 - (int)param_2;
        local_3c = param_4;
        do {
          fVar1 = *(float *)(local_48->pad_0x468 + (uint)(byte)local_38[-1] * 0x10 + 8);
          fVar2 = *(float *)(local_48->pad_0x468 + (uint)(byte)pPVar6[local_40] * 0x10 + 0xc);
          fVar3 = *(float *)(local_48->pad_0x468 + (uint)(byte)local_38[-3] * 0x10 + 0x10);
          local_14 = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3;
          local_20 = (float)local_98.field_0x20 * fVar2 + (float)local_98.field_0x18 * fVar1 +
                     (float)local_98.field_0x28 * fVar3;
          local_18 = (float)local_98.field_0x38 * fVar2 + (float)local_98.field_0x30 * fVar1 +
                     (float)local_98.field_0x40 * fVar3;
          if (local_44 != -1) {
            if (local_44 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar7 = powf(local_14);
                local_14 = (float)fVar7;
              }
            }
            else {
              local_1c = (float)local_44 * local_14;
              iVar4 = (int)ROUND(local_1c);
              if (iVar4 < local_44) {
                if (iVar4 < 0) {
                  local_14 = local_14 + *local_2c;
                }
                else {
                  local_14 = ABS(local_1c - (float)iVar4) * (local_2c[iVar4 + 1] - local_2c[iVar4])
                             + local_2c[iVar4];
                }
              }
              else {
                local_14 = (local_14 + local_2c[local_44]) - 1.0;
              }
            }
          }
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_20) && (local_20 < 1.0)) {
                fVar7 = powf(local_20);
                local_20 = (float)fVar7;
                local_1c = local_20;
              }
            }
            else {
              local_1c = (float)local_28 * local_20;
              iVar4 = (int)ROUND(local_1c);
              if (iVar4 < local_28) {
                if (iVar4 < 0) {
                  local_20 = local_20 + *local_30;
                }
                else {
                  local_20 = ABS(local_1c - (float)iVar4) * (local_30[iVar4 + 1] - local_30[iVar4])
                             + local_30[iVar4];
                }
              }
              else {
                local_20 = (local_20 + local_30[local_28]) - 1.0;
              }
            }
          }
          if (local_24 != -1) {
            if (local_24 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar7 = powf(local_18);
                local_18 = (float)fVar7;
              }
            }
            else {
              iVar4 = (int)ROUND((float)local_24 * local_18);
              if (iVar4 < local_24) {
                if (iVar4 < 0) {
                  local_18 = local_18 + *local_34;
                }
                else {
                  local_18 = ABS((float)local_24 * local_18 - (float)iVar4) *
                             (local_34[iVar4 + 1] - local_34[iVar4]) + local_34[iVar4];
                }
              }
              else {
                local_18 = (local_18 + local_34[local_24]) - 1.0;
              }
            }
          }
          uVar5 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(local_20 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_20 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar5,0);
          local_1c = local_18 * 255.0 + 0.5;
          uVar5 = (uint)ROUND(local_1c);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar5,0);
          fVar9 = (float)(double)local_98.pad_0x0;
          pPVar6[2] = *local_38;
          pPVar6 = pPVar6 + 4;
          local_38 = local_38 + 4;
          local_3c = local_3c + -1;
          fVar8 = (float)local_98.field_0x8;
          fVar10 = (float)local_98.field_0x10;
        } while (local_3c != 0);
        fVar9 = (float)(double)local_98.pad_0x0;
        fVar8 = (float)local_98.field_0x8;
        fVar10 = (float)local_98.field_0x10;
      }
      param_1 = param_1 + local_4c;
      param_2 = param_2 + local_50;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,2>
// Address: 100d5d40   Size: 1043 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,2,2>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  PixelARGB8 PVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  undefined2 in_FPUControlWord;
  float fVar14;
  float fVar15;
  float fVar16;
  CMatrix3X3 local_90;
  int local_34;
  ColorManagementEffect *local_2c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar8 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar8 = 0x1d0;
  }
  local_2c = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar8 + -0x18));
  pfVar5 = *(float **)(local_2c->pad_0x18 + 0x2c);
  iVar8 = *(int *)&local_2c->field_0x48 + -1;
  iVar10 = *(int *)&local_2c->field_0x50 + -1;
  pfVar6 = *(float **)((int)&local_2c->field_0x48 + 4);
  pfVar7 = *(float **)((int)&local_2c->field_0x50 + 4);
  iVar12 = *(int *)&local_2c->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar11 = param_2 + 1;
        pPVar13 = param_1 + 3;
        local_34 = param_4;
        do {
          fVar16 = *(float *)(local_2c->pad_0x468 + (uint)(byte)pPVar13[-1] * 0x10 + 8);
          fVar1 = *(float *)(local_2c->pad_0x468 +
                            (uint)(byte)pPVar11[(int)param_1 - (int)param_2] * 0x10 + 0xc);
          fVar2 = *(float *)(local_2c->pad_0x468 + (uint)(byte)pPVar13[-3] * 0x10 + 0x10);
          fVar15 = (float)local_90.field_0x8 * fVar1 + (float)(double)local_90.pad_0x0 * fVar16 +
                   (float)local_90.field_0x10 * fVar2;
          fVar14 = (float)local_90.field_0x20 * fVar1 + (float)local_90.field_0x18 * fVar16 +
                   (float)local_90.field_0x28 * fVar2;
          fVar16 = (float)local_90.field_0x38 * fVar1 + (float)local_90.field_0x30 * fVar16 +
                   (float)local_90.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar8 * fVar15);
          if (iVar3 < iVar8) {
            if (iVar3 < 0) {
              fVar15 = fVar15 + *pfVar5;
            }
            else {
              fVar15 = ABS((float)iVar8 * fVar15 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar5[iVar8]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar10 * fVar14);
          if (iVar3 < iVar10) {
            if (iVar3 < 0) {
              fVar14 = fVar14 + *pfVar6;
            }
            else {
              fVar14 = ABS((float)iVar10 * fVar14 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar6[iVar10]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar12 * fVar16);
          if (iVar3 < iVar12) {
            if (iVar3 < 0) {
              fVar16 = fVar16 + *pfVar7;
            }
            else {
              fVar16 = ABS((float)iVar12 * fVar16 - (float)iVar3) *
                       (pfVar7[iVar3 + 1] - pfVar7[iVar3]) + pfVar7[iVar3];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar7[iVar12]) - 1.0;
          }
          uVar9 = (uint)ROUND(fVar15 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar9,0);
          uVar9 = (uint)ROUND(fVar14 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          *pPVar11 = SUB41(uVar9,0);
          uVar9 = (uint)ROUND(fVar16 * 255.0 + 0.5);
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          pPVar11[-1] = SUB41(uVar9,0);
          PVar4 = *pPVar13;
          pPVar13 = pPVar13 + 4;
          pPVar11[2] = PVar4;
          pPVar11 = pPVar11 + 4;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_2 = param_2 + param_6 * 4;
      param_1 = param_1 + param_5 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0>
// Address: 100d6160   Size: 437 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,0>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelARGB8 *pPVar7;
  undefined2 in_FPUControlWord;
  CMatrix3X3 local_5c;
  ColorManagementEffect *local_10;
  undefined4 local_c;
  
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar5 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar5 = 0x1d0;
  }
  local_10 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_5c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar5 + -0x18));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar6 = param_2 + 8;
        pPVar7 = param_1 + 1;
        iVar5 = param_4;
        do {
          fVar2 = *(float *)(local_10->pad_0x468 + (uint)(byte)pPVar7[1] * 0x10 + 8);
          fVar3 = *(float *)(local_10->pad_0x468 + (uint)(byte)*pPVar7 * 0x10 + 0xc);
          fVar4 = *(float *)(local_10->pad_0x468 + (uint)(byte)pPVar7[-1] * 0x10 + 0x10);
          *(float *)(pPVar6 + -8) =
               (float)local_5c.field_0x8 * fVar3 + (float)(double)local_5c.pad_0x0 * fVar2 +
               (float)local_5c.field_0x10 * fVar4;
          *(float *)(pPVar6 + -4) =
               (float)local_5c.field_0x20 * fVar3 + (float)local_5c.field_0x18 * fVar2 +
               (float)local_5c.field_0x28 * fVar4;
          *(float *)pPVar6 =
               (float)local_5c.field_0x38 * fVar3 + (float)local_5c.field_0x30 * fVar2 +
               (float)local_5c.field_0x40 * fVar4;
          pPVar1 = pPVar7 + 2;
          pPVar7 = pPVar7 + 4;
          *(undefined4 *)(pPVar6 + 4) = (&DAT_10012640)[(byte)*pPVar1];
          pPVar6 = pPVar6 + 0x10;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      param_1 = param_1 + param_5 * 4;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 100d6320   Size: 755 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  PixelABGR32F *pPVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_74;
  int local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  ColorManagementEffect *local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar5 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar5 = 0x1d0;
  }
  local_14 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_74,
             (CMatrix3X3 *)(this->pad_0x18 + iVar5 + -0x18));
  local_18 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_1c = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_24 = *(undefined4 *)((int)&this->field_0x50 + 4);
  fVar9 = (float)(double)local_74.pad_0x0;
  fVar10 = (float)local_74.field_0x8;
  fVar11 = (float)local_74.field_0x10;
  if (param_3 != 0) {
    local_28 = param_5 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = param_2 + 8;
        pPVar6 = param_1 + 1;
        local_10 = param_4;
        do {
          fVar2 = *(float *)(local_14->pad_0x468 + (uint)(byte)pPVar6[1] * 0x10 + 8);
          fVar3 = *(float *)(local_14->pad_0x468 + (uint)(byte)*pPVar6 * 0x10 + 0xc);
          fVar4 = *(float *)(local_14->pad_0x468 + (uint)(byte)pPVar6[-1] * 0x10 + 0x10);
          local_8 = fVar10 * fVar3 + fVar9 * fVar2 + fVar11 * fVar4;
          local_c = (float)local_74.field_0x20 * fVar3 + (float)local_74.field_0x18 * fVar2 +
                    (float)local_74.field_0x28 * fVar4;
          local_20 = (float)local_74.field_0x38 * fVar3 + (float)local_74.field_0x30 * fVar2 +
                     (float)local_74.field_0x40 * fVar4;
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar8 = powf(local_8);
            local_8 = (float)fVar8;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar8 = powf(local_c);
            local_c = (float)fVar8;
          }
          if ((0.0 < local_20) && (local_20 < 1.0)) {
            fVar8 = powf(local_20);
            local_20 = (float)fVar8;
          }
          *(float *)(pPVar7 + -8) = local_8;
          *(float *)(pPVar7 + -4) = local_c;
          *(float *)pPVar7 = local_20;
          pPVar1 = pPVar6 + 2;
          pPVar6 = pPVar6 + 4;
          fVar9 = (float)(double)local_74.pad_0x0;
          *(undefined4 *)(pPVar7 + 4) = (&DAT_10012640)[(byte)*pPVar1];
          pPVar7 = pPVar7 + 0x10;
          local_10 = local_10 + -1;
          fVar10 = (float)local_74.field_0x8;
          fVar11 = (float)local_74.field_0x10;
        } while (local_10 != 0);
        fVar9 = (float)(double)local_74.pad_0x0;
        fVar10 = (float)local_74.field_0x8;
        fVar11 = (float)local_74.field_0x10;
      }
      param_1 = param_1 + local_28;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
// Address: 100d6620   Size: 871 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,2>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  CMatrix3X3 local_88;
  int local_34;
  ColorManagementEffect *local_20;
  undefined4 local_18;
  PixelARGB8 *local_14;
  
  local_14 = (PixelARGB8 *)CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar7 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar7 = 0x1d0;
  }
  local_20 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_88,
             (CMatrix3X3 *)(this->pad_0x18 + iVar7 + -0x18));
  pfVar4 = *(float **)(this->pad_0x18 + 0x2c);
  iVar7 = *(int *)&this->field_0x48 + -1;
  pfVar5 = *(float **)((int)&this->field_0x48 + 4);
  pfVar6 = *(float **)((int)&local_20->field_0x50 + 4);
  iVar9 = *(int *)&local_20->field_0x50 + -1;
  iVar8 = *(int *)&local_20->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar10 = param_2 + 8;
        local_14 = param_1 + 1;
        local_34 = param_4;
        do {
          fVar12 = *(float *)(local_20->pad_0x468 + (uint)(byte)local_14[1] * 0x10 + 8);
          fVar1 = *(float *)(local_20->pad_0x468 + (uint)(byte)*local_14 * 0x10 + 0xc);
          fVar2 = *(float *)(local_20->pad_0x468 + (uint)(byte)local_14[-1] * 0x10 + 0x10);
          fVar13 = (float)local_88.field_0x8 * fVar1 + (float)(double)local_88.pad_0x0 * fVar12 +
                   (float)local_88.field_0x10 * fVar2;
          fVar11 = (float)local_88.field_0x20 * fVar1 + (float)local_88.field_0x18 * fVar12 +
                   (float)local_88.field_0x28 * fVar2;
          fVar12 = (float)local_88.field_0x38 * fVar1 + (float)local_88.field_0x30 * fVar12 +
                   (float)local_88.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar7 * fVar13);
          if (iVar3 < iVar7) {
            if (iVar3 < 0) {
              fVar13 = fVar13 + *pfVar4;
            }
            else {
              fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar3) *
                       (pfVar4[iVar3 + 1] - pfVar4[iVar3]) + pfVar4[iVar3];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar4[iVar7]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar9 * fVar11);
          if (iVar3 < iVar9) {
            if (iVar3 < 0) {
              fVar11 = fVar11 + *pfVar5;
            }
            else {
              fVar11 = ABS((float)iVar9 * fVar11 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar11 = (fVar11 + pfVar5[iVar9]) - 1.0;
          }
          iVar3 = (int)ROUND(fVar12 * (float)iVar8);
          if (iVar3 < iVar8) {
            if (iVar3 < 0) {
              fVar12 = fVar12 + *pfVar6;
            }
            else {
              fVar12 = ABS(fVar12 * (float)iVar8 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar6[iVar8]) - 1.0;
          }
          *(float *)(pPVar10 + -4) = fVar11;
          *(float *)pPVar10 = fVar12;
          *(float *)(pPVar10 + -8) = fVar13;
          *(undefined4 *)(pPVar10 + 4) = (&DAT_10012640)[(byte)local_14[2]];
          pPVar10 = pPVar10 + 0x10;
          local_14 = local_14 + 4;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_1 = param_1 + param_5 * 4;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,3>
// Address: 100d6990   Size: 1237 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,3>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,3>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_90;
  int local_48;
  PixelABGR32F *local_44;
  ColorManagementEffect *local_40;
  int local_3c;
  int local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  PixelARGB8 *local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_18 = (float)CONCAT22(local_18._2_2_,in_FPUControlWord);
  local_3c = CONCAT22(local_3c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar5 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar5 = 0x1d0;
  }
  local_40 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar5 + -0x18));
  local_2c = *(float **)(this->pad_0x18 + 0x2c);
  local_38 = *(int *)&this->field_0x48 + -1;
  local_30 = *(float **)((int)&this->field_0x48 + 4);
  iVar5 = *(int *)&this->field_0x50 + -1;
  local_34 = *(float **)((int)&local_40->field_0x50 + 4);
  local_28 = *(int *)&local_40->field_0x58 + -1;
  fVar8 = (float)(double)local_90.pad_0x0;
  fVar7 = (float)local_90.field_0x8;
  fVar9 = (float)local_90.field_0x10;
  if (param_3 != 0) {
    local_48 = param_5 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_44 = param_2 + 8;
        local_24 = param_1 + 1;
        local_3c = param_4;
        do {
          fVar1 = *(float *)(local_40->pad_0x468 + (uint)(byte)local_24[1] * 0x10 + 8);
          fVar2 = *(float *)(local_40->pad_0x468 + (uint)(byte)*local_24 * 0x10 + 0xc);
          fVar3 = *(float *)(local_40->pad_0x468 + (uint)(byte)local_24[-1] * 0x10 + 0x10);
          local_1c = fVar7 * fVar2 + fVar8 * fVar1 + fVar9 * fVar3;
          local_18 = (float)local_90.field_0x20 * fVar2 + (float)local_90.field_0x18 * fVar1 +
                     (float)local_90.field_0x28 * fVar3;
          local_14 = (float)local_90.field_0x38 * fVar2 + (float)local_90.field_0x30 * fVar1 +
                     (float)local_90.field_0x40 * fVar3;
          if (local_38 != -1) {
            if (local_38 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar6 = powf(local_1c);
                local_1c = (float)fVar6;
              }
            }
            else {
              local_20 = (float)local_38 * local_1c;
              iVar4 = (int)ROUND(local_20);
              if (iVar4 < local_38) {
                if (iVar4 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar4) * (local_2c[iVar4 + 1] - local_2c[iVar4])
                             + local_2c[iVar4];
                }
              }
              else {
                local_1c = (local_1c + local_2c[local_38]) - 1.0;
              }
            }
          }
          if (iVar5 != -1) {
            if (iVar5 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar6 = powf(local_18);
                local_20 = (float)fVar6;
                local_18 = local_20;
              }
            }
            else {
              local_20 = (float)iVar5 * local_18;
              iVar4 = (int)ROUND(local_20);
              if (iVar4 < iVar5) {
                if (iVar4 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_20 - (float)iVar4) * (local_30[iVar4 + 1] - local_30[iVar4])
                             + local_30[iVar4];
                }
              }
              else {
                local_18 = (local_18 + local_30[iVar5]) - 1.0;
              }
            }
          }
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar6 = powf(local_14);
                local_14 = (float)fVar6;
                local_20 = local_14;
              }
            }
            else {
              local_20 = (float)local_28 * local_14;
              iVar4 = (int)ROUND(local_20);
              if (iVar4 < local_28) {
                if (iVar4 < 0) {
                  local_14 = local_14 + *local_34;
                }
                else {
                  local_14 = ABS(local_20 - (float)iVar4) * (local_34[iVar4 + 1] - local_34[iVar4])
                             + local_34[iVar4];
                }
              }
              else {
                local_14 = (local_14 + local_34[local_28]) - 1.0;
              }
            }
          }
          *(float *)(local_44 + -8) = local_1c;
          *(float *)(local_44 + -4) = local_18;
          *(float *)local_44 = local_14;
          fVar8 = (float)(double)local_90.pad_0x0;
          *(undefined4 *)(local_44 + 4) = (&DAT_10012640)[(byte)local_24[2]];
          local_44 = local_44 + 0x10;
          local_24 = local_24 + 4;
          local_3c = local_3c + -1;
          fVar7 = (float)local_90.field_0x8;
          fVar9 = (float)local_90.field_0x10;
        } while (local_3c != 0);
        fVar8 = (float)(double)local_90.pad_0x0;
        fVar7 = (float)local_90.field_0x8;
        fVar9 = (float)local_90.field_0x10;
      }
      param_1 = param_1 + local_48;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,2>
// Address: 100d6e70   Size: 868 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,2,2>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,2>
          (ColorManagementEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  CMatrix3X3 local_88;
  int local_34;
  ColorManagementEffect *local_20;
  undefined4 local_18;
  PixelARGB8 *local_14;
  
  local_14 = (PixelARGB8 *)CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_34 = CONCAT22(local_34._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar7 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar7 = 0x1d0;
  }
  local_20 = this;
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_88,
             (CMatrix3X3 *)(this->pad_0x18 + iVar7 + -0x18));
  pfVar4 = *(float **)(this->pad_0x18 + 0x2c);
  iVar7 = *(int *)&this->field_0x48 + -1;
  pfVar5 = *(float **)((int)&this->field_0x48 + 4);
  pfVar6 = *(float **)((int)&local_20->field_0x50 + 4);
  iVar9 = *(int *)&local_20->field_0x50 + -1;
  iVar8 = *(int *)&local_20->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar10 = param_2 + 8;
        local_14 = param_1 + 1;
        local_34 = param_4;
        do {
          fVar12 = *(float *)(local_20->pad_0x468 + (uint)(byte)local_14[1] * 0x10 + 8);
          fVar1 = *(float *)(local_20->pad_0x468 + (uint)(byte)*local_14 * 0x10 + 0xc);
          fVar2 = *(float *)(local_20->pad_0x468 + (uint)(byte)local_14[-1] * 0x10 + 0x10);
          fVar13 = (float)local_88.field_0x8 * fVar1 + (float)(double)local_88.pad_0x0 * fVar12 +
                   (float)local_88.field_0x10 * fVar2;
          fVar11 = (float)local_88.field_0x20 * fVar1 + (float)local_88.field_0x18 * fVar12 +
                   (float)local_88.field_0x28 * fVar2;
          fVar12 = (float)local_88.field_0x38 * fVar1 + (float)local_88.field_0x30 * fVar12 +
                   (float)local_88.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar7 * fVar13);
          if (iVar3 < iVar7) {
            if (iVar3 < 0) {
              fVar13 = fVar13 + *pfVar4;
            }
            else {
              fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar3) *
                       (pfVar4[iVar3 + 1] - pfVar4[iVar3]) + pfVar4[iVar3];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar4[iVar7]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar9 * fVar11);
          if (iVar3 < iVar9) {
            if (iVar3 < 0) {
              fVar11 = fVar11 + *pfVar5;
            }
            else {
              fVar11 = ABS((float)iVar9 * fVar11 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar11 = (fVar11 + pfVar5[iVar9]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar8 * fVar12);
          if (iVar3 < iVar8) {
            if (iVar3 < 0) {
              fVar12 = fVar12 + *pfVar6;
            }
            else {
              fVar12 = ABS((float)iVar8 * fVar12 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar6[iVar8]) - 1.0;
          }
          *(float *)(pPVar10 + -4) = fVar11;
          *(float *)pPVar10 = fVar12;
          *(float *)(pPVar10 + -8) = fVar13;
          *(undefined4 *)(pPVar10 + 4) = (&DAT_10012640)[(byte)local_14[2]];
          pPVar10 = pPVar10 + 0x10;
          local_14 = local_14 + 4;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      param_1 = param_1 + param_5 * 4;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
// Address: 100d71e0   Size: 623 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  PixelARGB8 *pPVar5;
  PixelABGR32F *pPVar6;
  undefined2 in_FPUControlWord;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_5c;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  
  _local_8 = CONCAT22(uStack_6,in_FPUControlWord);
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar3 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar3 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_5c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar3 + -0x18));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_2 + 1;
        pPVar6 = param_1 + 8;
        iVar3 = param_4;
        do {
          fVar8 = *(float *)(pPVar6 + -8);
          fVar1 = *(float *)(pPVar6 + -4);
          fVar2 = *(float *)pPVar6;
          fVar9 = (float)local_5c.field_0x8 * fVar1 + (float)(double)local_5c.pad_0x0 * fVar8 +
                  (float)local_5c.field_0x10 * fVar2;
          fVar7 = (float)local_5c.field_0x20 * fVar1 + (float)local_5c.field_0x18 * fVar8 +
                  (float)local_5c.field_0x28 * fVar2;
          fVar8 = (float)local_5c.field_0x38 * fVar1 + (float)local_5c.field_0x30 * fVar8 +
                  (float)local_5c.field_0x40 * fVar2;
          uVar4 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar5[1] = SUB41(uVar4,0);
          uVar4 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *pPVar5 = SUB41(uVar4,0);
          uVar4 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          pPVar5[-1] = SUB41(uVar4,0);
          uVar4 = (uint)ROUND(*(float *)(pPVar6 + 4) * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar5[2] = SUB41(uVar4,0);
          pPVar5 = pPVar5 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + param_6 * 4;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 100d7460   Size: 915 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  PixelABGR32F *pPVar6;
  PixelARGB8 *pPVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_6c;
  int local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_6c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  local_14 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_18 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_20 = *(undefined4 *)((int)&this->field_0x50 + 4);
  fVar9 = (float)(double)local_6c.pad_0x0;
  fVar10 = (float)local_6c.field_0x8;
  fVar11 = (float)local_6c.field_0x10;
  if (param_3 != 0) {
    local_24 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = param_2 + 1;
        pPVar6 = param_1 + 8;
        local_10 = param_4;
        do {
          fVar1 = *(float *)(pPVar6 + -8);
          fVar2 = *(float *)(pPVar6 + -4);
          fVar3 = *(float *)pPVar6;
          local_8 = fVar10 * fVar2 + fVar9 * fVar1 + fVar11 * fVar3;
          local_c = (float)local_6c.field_0x20 * fVar2 + (float)local_6c.field_0x18 * fVar1 +
                    (float)local_6c.field_0x28 * fVar3;
          local_1c = (float)local_6c.field_0x38 * fVar2 + (float)local_6c.field_0x30 * fVar1 +
                     (float)local_6c.field_0x40 * fVar3;
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar8 = powf(local_8);
            local_8 = (float)fVar8;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar8 = powf(local_c);
            local_c = (float)fVar8;
          }
          if ((0.0 < local_1c) && (local_1c < 1.0)) {
            fVar8 = powf(local_1c);
            local_1c = (float)fVar8;
          }
          uVar5 = (uint)ROUND(local_8 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_8 <= 0.0) - 1);
          }
          pPVar7[1] = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(local_c * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_c <= 0.0) - 1);
          }
          *pPVar7 = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(local_1c * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((local_1c <= 0.0) - 1);
          }
          pPVar7[-1] = SUB41(uVar5,0);
          uVar5 = (uint)ROUND(*(float *)(pPVar6 + 4) * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar7[2] = SUB41(uVar5,0);
          pPVar7 = pPVar7 + 4;
          local_10 = local_10 + -1;
          fVar9 = (float)(double)local_6c.pad_0x0;
          fVar10 = (float)local_6c.field_0x8;
          fVar11 = (float)local_6c.field_0x10;
        } while (local_10 != 0);
        fVar9 = (float)(double)local_6c.pad_0x0;
        fVar10 = (float)local_6c.field_0x8;
        fVar11 = (float)local_6c.field_0x10;
      }
      param_2 = param_2 + local_24;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
// Address: 100d7800   Size: 1068 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  PixelABGR32F *pPVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
  float fVar14;
  float fVar15;
  CMatrix3X3 local_80;
  int local_30;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_30 = CONCAT22(local_30._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar7 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar7 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_80,
             (CMatrix3X3 *)(this->pad_0x18 + iVar7 + -0x18));
  pfVar4 = *(float **)(this->pad_0x18 + 0x2c);
  iVar9 = *(int *)&this->field_0x50 + -1;
  iVar11 = *(int *)&this->field_0x58 + -1;
  iVar7 = *(int *)&this->field_0x48 + -1;
  pfVar5 = *(float **)((int)&this->field_0x48 + 4);
  pfVar6 = *(float **)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar10 = param_2 + 1;
        pPVar12 = param_1 + 8;
        local_30 = param_4;
        do {
          fVar15 = *(float *)(pPVar12 + -8);
          fVar1 = *(float *)(pPVar12 + -4);
          fVar2 = *(float *)pPVar12;
          fVar14 = (float)local_80.field_0x8 * fVar1 + (float)(double)local_80.pad_0x0 * fVar15 +
                   (float)local_80.field_0x10 * fVar2;
          fVar13 = (float)local_80.field_0x20 * fVar1 + (float)local_80.field_0x18 * fVar15 +
                   (float)local_80.field_0x28 * fVar2;
          fVar15 = (float)local_80.field_0x38 * fVar1 + (float)local_80.field_0x30 * fVar15 +
                   (float)local_80.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar7 * fVar14);
          if (iVar3 < iVar7) {
            if (iVar3 < 0) {
              fVar14 = fVar14 + *pfVar4;
            }
            else {
              fVar14 = ABS((float)iVar7 * fVar14 - (float)iVar3) *
                       (pfVar4[iVar3 + 1] - pfVar4[iVar3]) + pfVar4[iVar3];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar4[iVar7]) - 1.0;
          }
          iVar3 = (int)ROUND(fVar13 * (float)iVar9);
          if (iVar3 < iVar9) {
            if (iVar3 < 0) {
              fVar13 = fVar13 + *pfVar5;
            }
            else {
              fVar13 = ABS(fVar13 * (float)iVar9 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar5[iVar9]) - 1.0;
          }
          iVar3 = (int)ROUND(fVar15 * (float)iVar11);
          if (iVar3 < iVar11) {
            if (iVar3 < 0) {
              fVar15 = fVar15 + *pfVar6;
            }
            else {
              fVar15 = ABS(fVar15 * (float)iVar11 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar6[iVar11]) - 1.0;
          }
          uVar8 = (uint)ROUND(fVar14 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          pPVar10[1] = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(fVar13 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          *pPVar10 = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(fVar15 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar10[-1] = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(*(float *)(pPVar12 + 4) * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((*(float *)(pPVar12 + 4) <= 0.0) - 1);
          }
          pPVar12 = pPVar12 + 0x10;
          pPVar10[2] = SUB41(uVar8,0);
          pPVar10 = pPVar10 + 4;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
// Address: 100d7c40   Size: 1413 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  PixelARGB8 *pPVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_90;
  int local_44;
  float local_40;
  int local_3c;
  PixelABGR32F *local_38;
  int local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  int local_24;
  int local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_14 = (float)CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_3c = CONCAT22(local_3c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar5 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar5 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar5 + -0x18));
  local_28 = *(float **)(this->pad_0x18 + 0x2c);
  local_24 = *(int *)&this->field_0x50 + -1;
  local_20 = *(int *)&this->field_0x58 + -1;
  local_34 = *(int *)&this->field_0x48 + -1;
  local_2c = *(float **)((int)&this->field_0x48 + 4);
  local_30 = *(float **)((int)&this->field_0x50 + 4);
  fVar10 = (float)(double)local_90.pad_0x0;
  fVar9 = (float)local_90.field_0x8;
  fVar11 = (float)local_90.field_0x10;
  if (param_3 != 0) {
    local_44 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = param_2 + 1;
        local_38 = param_1 + 8;
        local_3c = param_4;
        iVar5 = local_20;
        do {
          fVar1 = *(float *)(local_38 + -8);
          fVar2 = *(float *)(local_38 + -4);
          fVar3 = *(float *)local_38;
          local_1c = fVar9 * fVar2 + fVar10 * fVar1 + fVar11 * fVar3;
          local_14 = (float)local_90.field_0x20 * fVar2 + (float)local_90.field_0x18 * fVar1 +
                     (float)local_90.field_0x28 * fVar3;
          local_18 = (float)local_90.field_0x38 * fVar2 + (float)local_90.field_0x30 * fVar1 +
                     (float)local_90.field_0x40 * fVar3;
          if (local_34 != -1) {
            if (local_34 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar8 = powf(local_1c);
                local_1c = (float)fVar8;
                iVar5 = local_20;
              }
            }
            else {
              local_40 = (float)local_34 * local_1c;
              iVar4 = (int)ROUND(local_40);
              if (iVar4 < local_34) {
                if (iVar4 < 0) {
                  local_1c = local_1c + *local_28;
                }
                else {
                  local_1c = ABS(local_40 - (float)iVar4) * (local_28[iVar4 + 1] - local_28[iVar4])
                             + local_28[iVar4];
                }
              }
              else {
                local_1c = (local_1c + local_28[local_34]) - 1.0;
                iVar5 = local_20;
              }
            }
          }
          if (local_24 != -1) {
            if (local_24 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar8 = powf(local_14);
                local_40 = (float)fVar8;
                local_14 = local_40;
              }
            }
            else {
              local_40 = (float)local_24 * local_14;
              iVar5 = (int)ROUND(local_40);
              if (iVar5 < local_24) {
                if (iVar5 < 0) {
                  local_14 = local_14 + *local_2c;
                }
                else {
                  local_14 = ABS(local_40 - (float)iVar5) * (local_2c[iVar5 + 1] - local_2c[iVar5])
                             + local_2c[iVar5];
                }
              }
              else {
                local_14 = (local_14 + local_2c[local_24]) - 1.0;
              }
            }
            iVar5 = local_20;
          }
          if (iVar5 == -1) {
LAB_100d8056:
          }
          else {
            if (iVar5 != 0) {
              iVar4 = (int)ROUND((float)iVar5 * local_18);
              if (iVar4 < iVar5) {
                if (iVar4 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS((float)iVar5 * local_18 - (float)iVar4) *
                             (local_30[iVar4 + 1] - local_30[iVar4]) + local_30[iVar4];
                }
              }
              else {
                local_18 = (local_18 + local_30[iVar5]) - 1.0;
              }
              goto LAB_100d8056;
            }
            if ((local_18 <= 0.0) || (1.0 <= local_18)) goto LAB_100d8056;
            fVar8 = powf(local_18);
            local_18 = (float)fVar8;
            iVar5 = local_20;
          }
          uVar6 = (uint)ROUND(local_1c * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_1c <= 0.0) - 1);
          }
          pPVar7[1] = SUB41(uVar6,0);
          uVar6 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          *pPVar7 = SUB41(uVar6,0);
          uVar6 = (uint)ROUND(local_18 * 255.0 + 0.5);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          pPVar7[-1] = SUB41(uVar6,0);
          local_40 = *(float *)(local_38 + 4) * 255.0 + 0.5;
          uVar6 = (uint)ROUND(local_40);
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((*(float *)(local_38 + 4) <= 0.0) - 1);
          }
          pPVar7[2] = SUB41(uVar6,0);
          pPVar7 = pPVar7 + 4;
          local_38 = local_38 + 0x10;
          local_3c = local_3c + -1;
          fVar10 = (float)(double)local_90.pad_0x0;
          fVar9 = (float)local_90.field_0x8;
          fVar11 = (float)local_90.field_0x10;
        } while (local_3c != 0);
        fVar10 = (float)(double)local_90.pad_0x0;
        fVar9 = (float)local_90.field_0x8;
        fVar11 = (float)local_90.field_0x10;
      }
      param_2 = param_2 + local_44;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
// Address: 100d81d0   Size: 886 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  PixelABGR32F *pPVar5;
  bool bVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_6c;
  int local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x340;
  if (cVar1 == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_6c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  bVar6 = cVar1 == '\0';
  iVar2 = 0x30c;
  if (bVar6) {
    iVar2 = 0x19c;
  }
  local_14 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x314;
  if (bVar6) {
    iVar2 = 0x1a4;
  }
  local_18 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x31c;
  if (bVar6) {
    iVar2 = 0x1ac;
  }
  local_1c = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  if (param_3 != 0) {
    local_24 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 1;
        pPVar5 = param_1 + 8;
        local_10 = param_4;
        do {
          local_8 = *(float *)(pPVar5 + -8);
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar7 = powf(local_8);
            local_8 = (float)fVar7;
          }
          local_c = *(float *)(pPVar5 + -4);
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar7 = powf(local_c);
            local_c = (float)fVar7;
          }
          fVar10 = *(float *)pPVar5;
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar7 = powf(fVar10);
            fVar10 = (float)fVar7;
          }
          fVar9 = (float)local_6c.field_0x8 * local_c + (float)(double)local_6c.pad_0x0 * local_8 +
                  (float)local_6c.field_0x10 * fVar10;
          fVar8 = (float)local_6c.field_0x20 * local_c + (float)local_6c.field_0x18 * local_8 +
                  (float)local_6c.field_0x28 * fVar10;
          fVar10 = (float)local_6c.field_0x38 * local_c + (float)local_6c.field_0x30 * local_8 +
                   (float)local_6c.field_0x40 * fVar10;
          uVar3 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar10 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar4[-1] = SUB41(uVar3,0);
          local_20 = *(float *)(pPVar5 + 4) * 255.0 + 0.5;
          local_c = (float)(int)ROUND(local_20);
          uVar3 = (uint)local_c;
          if (((uint)local_c & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(pPVar5 + 4) <= 0.0) - 1);
          }
          pPVar5 = pPVar5 + 0x10;
          pPVar4[2] = SUB41(uVar3,0);
          pPVar4 = pPVar4 + 4;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + local_24;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
// Address: 100d8550   Size: 1123 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  PixelABGR32F *pPVar5;
  bool bVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_7c;
  int local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x340;
  if (cVar1 == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_7c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  bVar6 = cVar1 == '\0';
  iVar2 = 0x30c;
  if (bVar6) {
    iVar2 = 0x19c;
  }
  local_14 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x314;
  if (bVar6) {
    iVar2 = 0x1a4;
  }
  local_18 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x31c;
  if (bVar6) {
    iVar2 = 0x1ac;
  }
  local_1c = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  local_24 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_28 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_30 = *(undefined4 *)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    local_34 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 1;
        pPVar5 = param_1 + 8;
        local_10 = param_4;
        do {
          local_8 = *(float *)(pPVar5 + -8);
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar7 = powf(local_8);
            local_8 = (float)fVar7;
          }
          local_c = *(float *)(pPVar5 + -4);
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar7 = powf(local_c);
            local_c = (float)fVar7;
          }
          fVar10 = *(float *)pPVar5;
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar7 = powf(fVar10);
            fVar10 = (float)fVar7;
            local_20 = fVar10;
          }
          fVar9 = (float)local_7c.field_0x8 * local_c + (float)(double)local_7c.pad_0x0 * local_8 +
                  (float)local_7c.field_0x10 * fVar10;
          fVar8 = (float)local_7c.field_0x20 * local_c + (float)local_7c.field_0x18 * local_8 +
                  (float)local_7c.field_0x28 * fVar10;
          local_2c = (float)local_7c.field_0x38 * local_c + (float)local_7c.field_0x30 * local_8 +
                     (float)local_7c.field_0x40 * fVar10;
          local_c = fVar8;
          local_8 = fVar9;
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar7 = powf(fVar9);
            local_20 = (float)fVar7;
            local_8 = local_20;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar7 = powf(local_c);
            local_20 = (float)fVar7;
            local_c = local_20;
          }
          if ((0.0 < local_2c) && (local_2c < 1.0)) {
            fVar7 = powf(local_2c);
            local_2c = (float)fVar7;
          }
          uVar3 = (uint)ROUND(local_8 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_8 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_c * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_c <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_2c * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_2c <= 0.0) - 1);
          }
          pPVar4[-1] = SUB41(uVar3,0);
          local_2c = *(float *)(pPVar5 + 4) * 255.0 + 0.5;
          local_c = (float)(int)ROUND(local_2c);
          uVar3 = (uint)local_c;
          if (((uint)local_c & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(pPVar5 + 4) <= 0.0) - 1);
          }
          pPVar5 = pPVar5 + 0x10;
          pPVar4[2] = SUB41(uVar3,0);
          pPVar4 = pPVar4 + 4;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + local_34;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
// Address: 100d89c0   Size: 1291 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  bool bVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_98;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  PixelARGB8 *local_34;
  int local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_20 = 0x1d0;
  iVar1 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar1 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar1 + -0x18));
  bVar4 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  iVar1 = 0x30c;
  if (bVar4) {
    iVar1 = 0x19c;
  }
  local_3c = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x314;
  if (bVar4) {
    iVar1 = 0x1a4;
  }
  local_40 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x31c;
  if (bVar4) {
    iVar1 = 0x1ac;
  }
  local_20 = *(int *)&this->field_0x50 + -1;
  local_30 = *(int *)&this->field_0x58 + -1;
  local_44 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  local_24 = *(float **)(this->pad_0x18 + 0x2c);
  local_48 = *(int *)&this->field_0x48 + -1;
  local_28 = *(float **)((int)&this->field_0x48 + 4);
  local_2c = *(float **)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    local_4c = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_34 = param_2 + 1;
        pPVar3 = param_1 + 8;
        local_38 = param_4;
        do {
          local_1c = *(float *)(pPVar3 + -8);
          if ((0.0 < local_1c) && (local_1c < 1.0)) {
            fVar5 = powf(local_1c);
            local_1c = (float)fVar5;
          }
          local_14 = *(float *)(pPVar3 + -4);
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar5 = powf(local_14);
            local_14 = (float)fVar5;
          }
          fVar8 = *(float *)pPVar3;
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar5 = powf(fVar8);
            fVar8 = (float)fVar5;
          }
          fVar7 = (float)local_98.field_0x8 * local_14 + (float)(double)local_98.pad_0x0 * local_1c
                  + (float)local_98.field_0x10 * fVar8;
          fVar6 = (float)local_98.field_0x20 * local_14 + (float)local_98.field_0x18 * local_1c +
                  (float)local_98.field_0x28 * fVar8;
          fVar8 = (float)local_98.field_0x38 * local_14 + (float)local_98.field_0x30 * local_1c +
                  (float)local_98.field_0x40 * fVar8;
          iVar1 = (int)ROUND((float)local_48 * fVar7);
          if (iVar1 < local_48) {
            if (iVar1 < 0) {
              fVar7 = fVar7 + *local_24;
            }
            else {
              fVar7 = ABS((float)local_48 * fVar7 - (float)iVar1) *
                      (local_24[iVar1 + 1] - local_24[iVar1]) + local_24[iVar1];
            }
          }
          else {
            fVar7 = (fVar7 + local_24[local_48]) - 1.0;
          }
          iVar1 = (int)ROUND((float)local_20 * fVar6);
          if (iVar1 < local_20) {
            if (iVar1 < 0) {
              fVar6 = fVar6 + *local_28;
            }
            else {
              fVar6 = ABS((float)local_20 * fVar6 - (float)iVar1) *
                      (local_28[iVar1 + 1] - local_28[iVar1]) + local_28[iVar1];
            }
          }
          else {
            fVar6 = (fVar6 + local_28[local_20]) - 1.0;
          }
          iVar1 = (int)ROUND((float)local_30 * fVar8);
          if (iVar1 < local_30) {
            if (iVar1 < 0) {
              fVar8 = fVar8 + *local_2c;
            }
            else {
              fVar8 = ABS((float)local_30 * fVar8 - (float)iVar1) *
                      (local_2c[iVar1 + 1] - local_2c[iVar1]) + local_2c[iVar1];
            }
          }
          else {
            fVar8 = (fVar8 + local_2c[local_30]) - 1.0;
          }
          uVar2 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          local_34[1] = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          *local_34 = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          local_34[-1] = SUB41(uVar2,0);
          local_18 = *(float *)(pPVar3 + 4) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_18);
          uVar2 = (uint)local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((*(float *)(pPVar3 + 4) <= 0.0) - 1);
          }
          local_34[2] = SUB41(uVar2,0);
          pPVar3 = pPVar3 + 0x10;
          local_34 = local_34 + 4;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      param_2 = param_2 + local_4c;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
// Address: 100d8ee0   Size: 1614 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  bool bVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  CMatrix3X3 local_98;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  PixelARGB8 *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  undefined4 local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar1 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar1 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar1 + -0x18));
  bVar4 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  iVar1 = 0x30c;
  if (bVar4) {
    iVar1 = 0x19c;
  }
  local_28 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x314;
  if (bVar4) {
    iVar1 = 0x1a4;
  }
  local_3c = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x31c;
  if (bVar4) {
    iVar1 = 0x1ac;
  }
  local_40 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  local_2c = *(float **)(this->pad_0x18 + 0x2c);
  local_44 = *(int *)&this->field_0x48 + -1;
  local_30 = *(float **)((int)&this->field_0x48 + 4);
  local_48 = *(int *)&this->field_0x50 + -1;
  local_34 = *(float **)((int)&this->field_0x50 + 4);
  local_4c = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    local_50 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_38 = param_2 + 1;
        pPVar3 = param_1 + 8;
        local_24 = param_4;
        do {
          local_18 = *(float *)(pPVar3 + -8);
          if ((0.0 < local_18) && (local_18 < 1.0)) {
            fVar5 = powf(local_18);
            local_18 = (float)fVar5;
          }
          local_14 = *(float *)(pPVar3 + -4);
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar5 = powf(local_14);
            local_14 = (float)fVar5;
          }
          fVar7 = *(float *)pPVar3;
          if ((0.0 < fVar7) && (fVar7 < 1.0)) {
            fVar5 = powf(fVar7);
            fVar7 = (float)fVar5;
          }
          fVar6 = (float)local_98.field_0x8 * local_14 + (float)(double)local_98.pad_0x0 * local_18
                  + (float)local_98.field_0x10 * fVar7;
          local_1c = (float)local_98.field_0x20 * local_14 + (float)local_98.field_0x18 * local_18 +
                     (float)local_98.field_0x28 * fVar7;
          local_18 = (float)local_98.field_0x38 * local_14 + (float)local_98.field_0x30 * local_18 +
                     (float)local_98.field_0x40 * fVar7;
          local_14 = fVar6;
          if (local_44 != -1) {
            if (local_44 == 0) {
              if ((0.0 < fVar6) && (fVar6 < 1.0)) {
                fVar5 = powf(fVar6);
                local_14 = (float)fVar5;
                goto LAB_100d924a;
              }
            }
            else {
              local_20 = (float)local_44 * fVar6;
              iVar1 = (int)ROUND(local_20);
              if (iVar1 < local_44) {
                if (iVar1 < 0) {
                  fVar6 = fVar6 + *local_2c;
                }
                else {
                  fVar6 = ABS(local_20 - (float)iVar1) * (local_2c[iVar1 + 1] - local_2c[iVar1]) +
                          local_2c[iVar1];
                }
              }
              else {
                fVar6 = (fVar6 + local_2c[local_44]) - 1.0;
              }
            }
            local_14 = fVar6;
          }
LAB_100d924a:
          if (local_48 != -1) {
            if (local_48 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar5 = powf(local_1c);
                local_20 = (float)fVar5;
                local_1c = local_20;
              }
            }
            else {
              local_20 = (float)local_48 * local_1c;
              iVar1 = (int)ROUND(local_20);
              if (iVar1 < local_48) {
                if (iVar1 < 0) {
                  local_1c = local_1c + *local_30;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar1) * (local_30[iVar1 + 1] - local_30[iVar1])
                             + local_30[iVar1];
                }
              }
              else {
                local_1c = (local_1c + local_30[local_48]) - 1.0;
              }
            }
          }
          if (local_4c != -1) {
            if (local_4c == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar5 = powf(local_18);
                local_18 = (float)fVar5;
              }
            }
            else {
              iVar1 = (int)ROUND((float)local_4c * local_18);
              if (iVar1 < local_4c) {
                if (iVar1 < 0) {
                  local_18 = local_18 + *local_34;
                }
                else {
                  local_18 = ABS((float)local_4c * local_18 - (float)iVar1) *
                             (local_34[iVar1 + 1] - local_34[iVar1]) + local_34[iVar1];
                }
              }
              else {
                local_18 = (local_18 + local_34[local_4c]) - 1.0;
              }
            }
          }
          uVar2 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          local_38[1] = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(local_1c * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((local_1c <= 0.0) - 1);
          }
          *local_38 = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(local_18 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          local_38[-1] = SUB41(uVar2,0);
          local_20 = *(float *)(pPVar3 + 4) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_20);
          uVar2 = (uint)local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((*(float *)(pPVar3 + 4) <= 0.0) - 1);
          }
          pPVar3 = pPVar3 + 0x10;
          local_38[2] = SUB41(uVar2,0);
          local_38 = local_38 + 4;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_50;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
// Address: 100d9540   Size: 1169 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  PixelARGB8 *pPVar9;
  int iVar10;
  PixelABGR32F *pPVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CMatrix3X3 local_88;
  undefined4 local_34;
  int local_30;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_34 = 0x1d0;
  iVar6 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar6 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_88,
             (CMatrix3X3 *)(this->pad_0x18 + iVar6 + -0x18));
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  iVar6 = 0x30c;
  if (cVar2 == '\0') {
    iVar6 = 0x19c;
  }
  pfVar3 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 0x310;
  if (cVar2 == '\0') {
    iVar6 = 0x1a0;
  }
  iVar10 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  iVar6 = 0x314;
  if (cVar2 == '\0') {
    iVar6 = 0x1a4;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 0x318;
  if (cVar2 == '\0') {
    iVar6 = 0x1a8;
  }
  iVar7 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  iVar6 = 0x31c;
  if (cVar2 == '\0') {
    iVar6 = 0x1ac;
  }
  pfVar5 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 800;
  if (cVar2 == '\0') {
    iVar6 = 0x1b0;
  }
  iVar6 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar9 = param_2 + 1;
        pPVar11 = param_1 + 8;
        local_30 = param_4;
        do {
          fVar15 = *(float *)(pPVar11 + -8);
          iVar1 = (int)ROUND(fVar15 * (float)iVar10);
          if (iVar1 < iVar10) {
            if (iVar1 < 0) {
              fVar15 = fVar15 + *pfVar3;
            }
            else {
              fVar15 = ABS(fVar15 * (float)iVar10 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar3[iVar10]) - 1.0;
          }
          fVar14 = *(float *)(pPVar11 + -4);
          iVar1 = (int)ROUND(fVar14 * (float)iVar7);
          if (iVar1 < iVar7) {
            if (iVar1 < 0) {
              fVar14 = fVar14 + *pfVar4;
            }
            else {
              fVar14 = ABS(fVar14 * (float)iVar7 - (float)iVar1) *
                       (pfVar4[iVar1 + 1] - pfVar4[iVar1]) + pfVar4[iVar1];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar4[iVar7]) - 1.0;
          }
          fVar13 = *(float *)pPVar11;
          iVar1 = (int)ROUND(fVar13 * (float)iVar6);
          if (iVar1 < iVar6) {
            if (iVar1 < 0) {
              fVar13 = fVar13 + *pfVar5;
            }
            else {
              fVar13 = ABS(fVar13 * (float)iVar6 - (float)iVar1) *
                       (pfVar5[iVar1 + 1] - pfVar5[iVar1]) + pfVar5[iVar1];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar5[iVar6]) - 1.0;
          }
          fVar16 = fVar14 * (float)local_88.field_0x8 + fVar15 * (float)(double)local_88.pad_0x0 +
                   (float)local_88.field_0x10 * fVar13;
          fVar12 = (float)local_88.field_0x20 * fVar14 + (float)local_88.field_0x18 * fVar15 +
                   (float)local_88.field_0x28 * fVar13;
          fVar15 = (float)local_88.field_0x38 * fVar14 + (float)local_88.field_0x30 * fVar15 +
                   (float)local_88.field_0x40 * fVar13;
          uVar8 = (uint)ROUND(fVar16 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(fVar12 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(fVar15 * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar8,0);
          uVar8 = (uint)ROUND(*(float *)(pPVar11 + 4) * 255.0 + 0.5);
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((*(float *)(pPVar11 + 4) <= 0.0) - 1);
          }
          pPVar11 = pPVar11 + 0x10;
          pPVar9[2] = SUB41(uVar8,0);
          pPVar9 = pPVar9 + 4;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
// Address: 100d99e0   Size: 1401 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  PixelARGB8 *pPVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_a0;
  int local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float *local_3c;
  int local_38;
  PixelABGR32F *local_34;
  int local_30;
  float *local_2c;
  float *local_28;
  int local_24;
  float local_20;
  int local_1c;
  undefined4 local_18;
  float local_14;
  
  local_24 = CONCAT22(local_24._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_1c = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_24 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_28 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_30 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_40 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_1c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_44 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_48 = *(undefined4 *)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    local_54 = param_6 << 2;
    local_3c = pfVar4;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_2 + 1;
        local_34 = param_1 + 8;
        local_4c = (float)local_24;
        local_38 = param_4;
        local_50 = (float)local_30;
        do {
          fVar9 = *(float *)(local_34 + -8);
          iVar2 = (int)ROUND(local_4c * fVar9);
          if (iVar2 < local_24) {
            if (iVar2 < 0) {
              fVar9 = fVar9 + *pfVar4;
            }
            else {
              fVar9 = ABS(local_4c * fVar9 - (float)iVar2) * (pfVar4[iVar2 + 1] - pfVar4[iVar2]) +
                      pfVar4[iVar2];
            }
          }
          else {
            fVar9 = (fVar9 + pfVar4[local_24]) - 1.0;
          }
          fVar8 = *(float *)(local_34 + -4);
          iVar2 = (int)ROUND(local_50 * fVar8);
          if (iVar2 < local_30) {
            if (iVar2 < 0) {
              fVar8 = fVar8 + *local_28;
            }
            else {
              fVar8 = ABS(local_50 * fVar8 - (float)iVar2) * (local_28[iVar2 + 1] - local_28[iVar2])
                      + local_28[iVar2];
            }
          }
          else {
            fVar8 = (fVar8 + local_28[local_30]) - 1.0;
          }
          fVar7 = *(float *)local_34;
          iVar2 = (int)ROUND((float)local_1c * fVar7);
          if (iVar2 < local_1c) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_2c;
            }
            else {
              fVar7 = ABS((float)local_1c * fVar7 - (float)iVar2) *
                      (local_2c[iVar2 + 1] - local_2c[iVar2]) + local_2c[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_2c[local_1c]) - 1.0;
          }
          local_14 = fVar8 * (float)local_a0.field_0x8 + fVar9 * (float)(double)local_a0.pad_0x0 +
                     (float)local_a0.field_0x10 * fVar7;
          local_18 = (float)local_a0.field_0x20 * fVar8 + (float)local_a0.field_0x18 * fVar9 +
                     (float)local_a0.field_0x28 * fVar7;
          local_20 = (float)local_a0.field_0x38 * fVar8 + (float)local_a0.field_0x30 * fVar9 +
                     (float)local_a0.field_0x40 * fVar7;
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar6 = powf(local_14);
            local_14 = (float)fVar6;
          }
          if ((0.0 < local_18) && (local_18 < 1.0)) {
            fVar6 = powf(local_18);
            local_18 = (float)fVar6;
          }
          if ((0.0 < local_20) && (local_20 < 1.0)) {
            fVar6 = powf(local_20);
            local_20 = (float)fVar6;
          }
          uVar3 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          pPVar5[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_18 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          *pPVar5 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_20 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_20 <= 0.0) - 1);
          }
          pPVar5[-1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(*(float *)(local_34 + 4) * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(local_34 + 4) <= 0.0) - 1);
          }
          local_34 = local_34 + 0x10;
          pPVar5[2] = SUB41(uVar3,0);
          pPVar5 = pPVar5 + 4;
          local_38 = local_38 + -1;
          pfVar4 = local_3c;
        } while (local_38 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_54;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
// Address: 100d9f60   Size: 1541 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  PixelARGB8 *pPVar15;
  int iVar16;
  PixelABGR32F *pPVar17;
  undefined2 in_FPUControlWord;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CMatrix3X3 local_a0;
  undefined2 local_24;
  undefined2 uStack_22;
  int local_20;
  undefined4 local_1c;
  
  _local_24 = CONCAT22(uStack_22,in_FPUControlWord);
  local_1c = CONCAT22(local_1c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_20 = 0x1d0;
  iVar9 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar9 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar9 + -0x18));
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  iVar9 = 0x30c;
  if (cVar2 == '\0') {
    iVar9 = 0x19c;
  }
  pfVar3 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 0x310;
  if (cVar2 == '\0') {
    iVar9 = 0x1a0;
  }
  iVar16 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  iVar9 = 0x314;
  if (cVar2 == '\0') {
    iVar9 = 0x1a4;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 0x318;
  if (cVar2 == '\0') {
    iVar9 = 0x1a8;
  }
  iVar10 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  iVar9 = 0x31c;
  if (cVar2 == '\0') {
    iVar9 = 0x1ac;
  }
  pfVar5 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 800;
  if (cVar2 == '\0') {
    iVar9 = 0x1b0;
  }
  iVar14 = *(int *)&this->field_0x50 + -1;
  iVar9 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  pfVar6 = *(float **)(this->pad_0x18 + 0x2c);
  iVar11 = *(int *)&this->field_0x48 + -1;
  pfVar7 = *(float **)((int)&this->field_0x48 + 4);
  pfVar8 = *(float **)((int)&this->field_0x50 + 4);
  iVar12 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar15 = param_2 + 1;
        pPVar17 = param_1 + 8;
        local_20 = param_4;
        do {
          fVar22 = *(float *)(pPVar17 + -8);
          iVar1 = (int)ROUND((float)iVar16 * fVar22);
          if (iVar1 < iVar16) {
            if (iVar1 < 0) {
              fVar22 = fVar22 + *pfVar3;
            }
            else {
              fVar22 = ABS((float)iVar16 * fVar22 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar22 = (fVar22 + pfVar3[iVar16]) - 1.0;
          }
          fVar21 = *(float *)(pPVar17 + -4);
          iVar1 = (int)ROUND((float)iVar10 * fVar21);
          if (iVar1 < iVar10) {
            if (iVar1 < 0) {
              fVar21 = fVar21 + *pfVar4;
            }
            else {
              fVar21 = ABS((float)iVar10 * fVar21 - (float)iVar1) *
                       (pfVar4[iVar1 + 1] - pfVar4[iVar1]) + pfVar4[iVar1];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar4[iVar10]) - 1.0;
          }
          fVar20 = *(float *)pPVar17;
          iVar1 = (int)ROUND((float)iVar9 * fVar20);
          if (iVar1 < iVar9) {
            if (iVar1 < 0) {
              fVar20 = fVar20 + *pfVar5;
            }
            else {
              fVar20 = ABS((float)iVar9 * fVar20 - (float)iVar1) *
                       (pfVar5[iVar1 + 1] - pfVar5[iVar1]) + pfVar5[iVar1];
            }
          }
          else {
            fVar20 = (fVar20 + pfVar5[iVar9]) - 1.0;
          }
          fVar19 = fVar21 * (float)local_a0.field_0x8 + fVar22 * (float)(double)local_a0.pad_0x0 +
                   (float)local_a0.field_0x10 * fVar20;
          fVar18 = (float)local_a0.field_0x20 * fVar21 + (float)local_a0.field_0x18 * fVar22 +
                   (float)local_a0.field_0x28 * fVar20;
          fVar22 = (float)local_a0.field_0x38 * fVar21 + (float)local_a0.field_0x30 * fVar22 +
                   (float)local_a0.field_0x40 * fVar20;
          iVar1 = (int)ROUND((float)iVar11 * fVar19);
          if (iVar1 < iVar11) {
            if (iVar1 < 0) {
              fVar19 = fVar19 + *pfVar6;
            }
            else {
              fVar19 = ABS((float)iVar11 * fVar19 - (float)iVar1) *
                       (pfVar6[iVar1 + 1] - pfVar6[iVar1]) + pfVar6[iVar1];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar6[iVar11]) - 1.0;
          }
          iVar1 = (int)ROUND((float)iVar14 * fVar18);
          if (iVar1 < iVar14) {
            if (iVar1 < 0) {
              fVar18 = fVar18 + *pfVar7;
            }
            else {
              fVar18 = ABS((float)iVar14 * fVar18 - (float)iVar1) *
                       (pfVar7[iVar1 + 1] - pfVar7[iVar1]) + pfVar7[iVar1];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar7[iVar14]) - 1.0;
          }
          iVar1 = (int)ROUND((float)iVar12 * fVar22);
          if (iVar1 < iVar12) {
            if (iVar1 < 0) {
              fVar22 = fVar22 + *pfVar8;
            }
            else {
              fVar22 = ABS((float)iVar12 * fVar22 - (float)iVar1) *
                       (pfVar8[iVar1 + 1] - pfVar8[iVar1]) + pfVar8[iVar1];
            }
          }
          else {
            fVar22 = (fVar22 + pfVar8[iVar12]) - 1.0;
          }
          uVar13 = (uint)ROUND(fVar19 * 255.0 + 0.5);
          if ((uVar13 & 0xffffff00) != 0) {
            uVar13 = (uint)(byte)((fVar19 <= 0.0) - 1);
          }
          pPVar15[1] = SUB41(uVar13,0);
          uVar13 = (uint)ROUND(fVar18 * 255.0 + 0.5);
          if ((uVar13 & 0xffffff00) != 0) {
            uVar13 = (uint)(byte)((fVar18 <= 0.0) - 1);
          }
          *pPVar15 = SUB41(uVar13,0);
          uVar13 = (uint)ROUND(fVar22 * 255.0 + 0.5);
          if ((uVar13 & 0xffffff00) != 0) {
            uVar13 = (uint)(byte)((fVar22 <= 0.0) - 1);
          }
          pPVar15[-1] = SUB41(uVar13,0);
          uVar13 = (uint)ROUND(*(float *)(pPVar17 + 4) * 255.0 + 0.5);
          if ((uVar13 & 0xffffff00) != 0) {
            uVar13 = (uint)(byte)((*(float *)(pPVar17 + 4) <= 0.0) - 1);
          }
          pPVar17 = pPVar17 + 0x10;
          pPVar15[2] = SUB41(uVar13,0);
          pPVar15 = pPVar15 + 4;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
// Address: 100da570   Size: 1912 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_b0;
  int local_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  int local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  int local_2c;
  int local_28;
  PixelABGR32F *local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_20 = (float)CONCAT22(local_20._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_2c = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_b0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_40 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_3c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_44 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_4c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_48 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_28 = *(int *)&this->field_0x50 + -1;
  local_30 = *(float **)(this->pad_0x18 + 0x2c);
  local_2c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_54 = *(int *)&this->field_0x48 + -1;
  local_34 = *(float **)((int)&this->field_0x48 + 4);
  local_38 = *(float **)((int)&this->field_0x50 + 4);
  local_58 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    local_64 = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 1;
        local_24 = param_1 + 8;
        local_5c = (float)local_3c;
        local_50 = param_4;
        local_60 = (float)local_4c;
        do {
          fVar8 = *(float *)(local_24 + -8);
          iVar2 = (int)ROUND(local_5c * fVar8);
          if (iVar2 < local_3c) {
            if (iVar2 < 0) {
              fVar8 = fVar8 + *local_40;
            }
            else {
              fVar8 = ABS(local_5c * fVar8 - (float)iVar2) * (local_40[iVar2 + 1] - local_40[iVar2])
                      + local_40[iVar2];
            }
          }
          else {
            fVar8 = (fVar8 + local_40[local_3c]) - 1.0;
          }
          fVar7 = *(float *)(local_24 + -4);
          iVar2 = (int)ROUND(local_60 * fVar7);
          if (iVar2 < local_4c) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_44;
            }
            else {
              fVar7 = ABS(local_60 * fVar7 - (float)iVar2) * (local_44[iVar2 + 1] - local_44[iVar2])
                      + local_44[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_44[local_4c]) - 1.0;
          }
          fVar6 = *(float *)local_24;
          iVar2 = (int)ROUND((float)local_2c * fVar6);
          if (iVar2 < local_2c) {
            if (iVar2 < 0) {
              fVar6 = fVar6 + *local_48;
            }
            else {
              fVar6 = ABS((float)local_2c * fVar6 - (float)iVar2) *
                      (local_48[iVar2 + 1] - local_48[iVar2]) + local_48[iVar2];
            }
          }
          else {
            fVar6 = (fVar6 + local_48[local_2c]) - 1.0;
          }
          local_14 = fVar7 * (float)local_b0.field_0x8 + fVar8 * (float)(double)local_b0.pad_0x0 +
                     (float)local_b0.field_0x10 * fVar6;
          local_20 = (float)local_b0.field_0x20 * fVar7 + (float)local_b0.field_0x18 * fVar8 +
                     (float)local_b0.field_0x28 * fVar6;
          local_18 = (float)local_b0.field_0x38 * fVar7 + (float)local_b0.field_0x30 * fVar8 +
                     (float)local_b0.field_0x40 * fVar6;
          if (local_54 != -1) {
            if (local_54 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar5 = powf(local_14);
                local_14 = (float)fVar5;
              }
            }
            else {
              local_1c = (float)local_54 * local_14;
              iVar2 = (int)ROUND(local_1c);
              if (iVar2 < local_54) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_30;
                }
                else {
                  local_14 = ABS(local_1c - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_30[local_54]) - 1.0;
              }
            }
          }
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_20) && (local_20 < 1.0)) {
                fVar5 = powf(local_20);
                local_20 = (float)fVar5;
                local_1c = local_20;
              }
            }
            else {
              local_1c = (float)local_28 * local_20;
              iVar2 = (int)ROUND(local_1c);
              if (iVar2 < local_28) {
                if (iVar2 < 0) {
                  local_20 = local_20 + *local_34;
                }
                else {
                  local_20 = ABS(local_1c - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2])
                             + local_34[iVar2];
                }
              }
              else {
                local_20 = (local_20 + local_34[local_28]) - 1.0;
              }
            }
          }
          if (local_58 != -1) {
            if (local_58 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar5 = powf(local_18);
                local_18 = (float)fVar5;
              }
            }
            else {
              iVar2 = (int)ROUND((float)local_58 * local_18);
              if (iVar2 < local_58) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_38;
                }
                else {
                  local_18 = ABS((float)local_58 * local_18 - (float)iVar2) *
                             (local_38[iVar2 + 1] - local_38[iVar2]) + local_38[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_38[local_58]) - 1.0;
              }
            }
          }
          uVar3 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_20 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_20 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_18 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          pPVar4[-1] = SUB41(uVar3,0);
          local_1c = *(float *)(local_24 + 4) * 255.0 + 0.5;
          uVar3 = (uint)ROUND(local_1c);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(local_24 + 4) <= 0.0) - 1);
          }
          local_24 = local_24 + 0x10;
          pPVar4[2] = SUB41(uVar3,0);
          pPVar4 = pPVar4 + 4;
          local_50 = local_50 + -1;
        } while (local_50 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_64;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
// Address: 100dacf0   Size: 1392 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_90;
  int local_44;
  int local_40;
  int local_3c;
  PixelARGB8 *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  float local_24;
  int local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar4 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_3c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_40 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  if (param_3 != 0) {
    local_44 = param_6 << 2;
    local_28 = iVar4;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_38 = param_2 + 1;
        pPVar5 = param_1 + 8;
        local_20 = param_4;
        do {
          local_1c = *(float *)(pPVar5 + -8);
          if (iVar4 != -1) {
            if (iVar4 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar6 = powf(local_1c);
                local_1c = (float)fVar6;
                local_14 = local_1c;
              }
            }
            else {
              local_14 = (float)iVar4 * local_1c;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < iVar4) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS(local_14 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_2c[iVar4]) - 1.0;
              }
            }
          }
          local_18 = *(float *)(pPVar5 + -4);
          if (local_3c != -1) {
            if (local_3c == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar6 = powf(local_18);
                local_18 = (float)fVar6;
                local_14 = local_18;
              }
            }
            else {
              local_14 = (float)local_3c * local_18;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_3c) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_14 - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_30[local_3c]) - 1.0;
              }
            }
          }
          fVar9 = *(float *)pPVar5;
          if (local_40 != -1) {
            if (local_40 == 0) {
              if ((0.0 < fVar9) && (fVar9 < 1.0)) {
                fVar6 = powf(fVar9);
                fVar9 = (float)fVar6;
              }
            }
            else {
              iVar2 = (int)ROUND((float)local_40 * fVar9);
              if (iVar2 < local_40) {
                if (iVar2 < 0) {
                  fVar9 = fVar9 + *local_34;
                }
                else {
                  fVar9 = ABS((float)local_40 * fVar9 - (float)iVar2) *
                          (local_34[iVar2 + 1] - local_34[iVar2]) + local_34[iVar2];
                }
              }
              else {
                fVar9 = (fVar9 + local_34[local_40]) - 1.0;
              }
            }
          }
          fVar8 = (float)local_90.field_0x8 * local_18 + (float)(double)local_90.pad_0x0 * local_1c
                  + (float)local_90.field_0x10 * fVar9;
          fVar7 = (float)local_90.field_0x20 * local_18 + (float)local_90.field_0x18 * local_1c +
                  (float)local_90.field_0x28 * fVar9;
          fVar9 = (float)local_90.field_0x38 * local_18 + (float)local_90.field_0x30 * local_1c +
                  (float)local_90.field_0x40 * fVar9;
          uVar3 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          local_38[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *local_38 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          local_38[-1] = SUB41(uVar3,0);
          local_24 = *(float *)(pPVar5 + 4) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_24);
          fVar9 = local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            fVar9 = (float)(uint)(byte)((*(float *)(pPVar5 + 4) <= 0.0) - 1);
          }
          pPVar5 = pPVar5 + 0x10;
          local_38[2] = SUB41(fVar9,0);
          local_38 = local_38 + 4;
          local_20 = local_20 + -1;
          iVar4 = local_28;
        } while (local_20 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_44;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
// Address: 100db270   Size: 1659 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_98;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  PixelARGB8 *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar4 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_3c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_40 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_44 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_48 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_4c = *(undefined4 *)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    local_50 = param_6 << 2;
    local_28 = iVar4;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_38 = param_2 + 1;
        pPVar5 = param_1 + 8;
        local_24 = param_4;
        do {
          local_1c = *(float *)(pPVar5 + -8);
          if (iVar4 != -1) {
            if (iVar4 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar6 = powf(local_1c);
                local_1c = (float)fVar6;
                local_14 = local_1c;
              }
            }
            else {
              local_14 = (float)iVar4 * local_1c;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < iVar4) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS(local_14 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_2c[iVar4]) - 1.0;
              }
            }
          }
          local_18 = *(float *)(pPVar5 + -4);
          if (local_3c != -1) {
            if (local_3c == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar6 = powf(local_18);
                local_18 = (float)fVar6;
                local_14 = local_18;
              }
            }
            else {
              local_14 = (float)local_3c * local_18;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_3c) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_14 - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_30[local_3c]) - 1.0;
              }
            }
          }
          fVar7 = *(float *)pPVar5;
          if (local_40 != -1) {
            if (local_40 == 0) {
              if ((0.0 < fVar7) && (fVar7 < 1.0)) {
                fVar6 = powf(fVar7);
                fVar7 = (float)fVar6;
              }
            }
            else {
              local_20 = (float)local_40 * fVar7;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_40) {
                if (iVar2 < 0) {
                  fVar7 = fVar7 + *local_34;
                }
                else {
                  fVar7 = ABS(local_20 - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2]) +
                          local_34[iVar2];
                }
              }
              else {
                fVar7 = (fVar7 + local_34[local_40]) - 1.0;
              }
            }
          }
          fVar9 = (float)local_98.field_0x8 * local_18 + (float)(double)local_98.pad_0x0 * local_1c
                  + (float)local_98.field_0x10 * fVar7;
          fVar8 = (float)local_98.field_0x20 * local_18 + (float)local_98.field_0x18 * local_1c +
                  (float)local_98.field_0x28 * fVar7;
          local_14 = (float)local_98.field_0x38 * local_18 + (float)local_98.field_0x30 * local_1c +
                     (float)local_98.field_0x40 * fVar7;
          local_1c = fVar9;
          local_18 = fVar8;
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar6 = powf(fVar9);
            local_20 = (float)fVar6;
            local_1c = local_20;
          }
          if ((0.0 < local_18) && (local_18 < 1.0)) {
            fVar6 = powf(local_18);
            local_20 = (float)fVar6;
            local_18 = local_20;
          }
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar6 = powf(local_14);
            local_14 = (float)fVar6;
          }
          uVar3 = (uint)ROUND(local_1c * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_1c <= 0.0) - 1);
          }
          local_38[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_18 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_18 <= 0.0) - 1);
          }
          *local_38 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          local_38[-1] = SUB41(uVar3,0);
          local_20 = *(float *)(pPVar5 + 4) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_20);
          fVar7 = local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            fVar7 = (float)(uint)(byte)((*(float *)(pPVar5 + 4) <= 0.0) - 1);
          }
          pPVar5 = pPVar5 + 0x10;
          local_38[2] = SUB41(fVar7,0);
          local_38 = local_38 + 4;
          local_24 = local_24 + -1;
          iVar4 = local_28;
        } while (local_24 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_50;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
// Address: 100db900   Size: 1776 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_a8;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  PixelARGB8 *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_20 = (float)CONCAT22(local_20._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a8,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_28 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_50 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_4c = *(int *)&this->field_0x50 + -1;
  local_54 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_38 = *(float **)(this->pad_0x18 + 0x2c);
  local_58 = *(int *)&this->field_0x48 + -1;
  local_3c = *(float **)((int)&this->field_0x48 + 4);
  local_40 = *(float **)((int)&this->field_0x50 + 4);
  local_24 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    local_5c = param_6 << 2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_44 = param_2 + 1;
        pPVar4 = param_1 + 8;
        local_48 = param_4;
        do {
          local_20 = *(float *)(pPVar4 + -8);
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_20) && (local_20 < 1.0)) {
                fVar5 = powf(local_20);
                local_20 = (float)fVar5;
                local_14 = local_20;
              }
            }
            else {
              local_14 = (float)local_28 * local_20;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_28) {
                if (iVar2 < 0) {
                  local_20 = local_20 + *local_2c;
                }
                else {
                  local_20 = ABS(local_14 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_20 = (local_20 + local_2c[local_28]) - 1.0;
              }
            }
          }
          local_18 = *(float *)(pPVar4 + -4);
          if (local_50 != -1) {
            if (local_50 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar5 = powf(local_18);
                local_18 = (float)fVar5;
                local_14 = local_18;
              }
            }
            else {
              local_14 = (float)local_50 * local_18;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_50) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_14 - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_30[local_50]) - 1.0;
              }
            }
          }
          fVar8 = *(float *)pPVar4;
          if (local_54 != -1) {
            if (local_54 == 0) {
              if ((0.0 < fVar8) && (fVar8 < 1.0)) {
                fVar5 = powf(fVar8);
                fVar8 = (float)fVar5;
              }
            }
            else {
              iVar2 = (int)ROUND((float)local_54 * fVar8);
              if (iVar2 < local_54) {
                if (iVar2 < 0) {
                  fVar8 = fVar8 + *local_34;
                }
                else {
                  fVar8 = ABS((float)local_54 * fVar8 - (float)iVar2) *
                          (local_34[iVar2 + 1] - local_34[iVar2]) + local_34[iVar2];
                }
              }
              else {
                fVar8 = (fVar8 + local_34[local_54]) - 1.0;
              }
            }
          }
          fVar7 = (float)local_a8.field_0x8 * local_18 + (float)(double)local_a8.pad_0x0 * local_20
                  + (float)local_a8.field_0x10 * fVar8;
          fVar6 = (float)local_a8.field_0x20 * local_18 + (float)local_a8.field_0x18 * local_20 +
                  (float)local_a8.field_0x28 * fVar8;
          fVar8 = (float)local_a8.field_0x38 * local_18 + (float)local_a8.field_0x30 * local_20 +
                  (float)local_a8.field_0x40 * fVar8;
          iVar2 = (int)ROUND((float)local_58 * fVar7);
          if (iVar2 < local_58) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_38;
            }
            else {
              fVar7 = ABS((float)local_58 * fVar7 - (float)iVar2) *
                      (local_38[iVar2 + 1] - local_38[iVar2]) + local_38[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_38[local_58]) - 1.0;
          }
          iVar2 = (int)ROUND((float)local_4c * fVar6);
          if (iVar2 < local_4c) {
            if (iVar2 < 0) {
              fVar6 = fVar6 + *local_3c;
            }
            else {
              fVar6 = ABS((float)local_4c * fVar6 - (float)iVar2) *
                      (local_3c[iVar2 + 1] - local_3c[iVar2]) + local_3c[iVar2];
            }
          }
          else {
            fVar6 = (fVar6 + local_3c[local_4c]) - 1.0;
          }
          iVar2 = (int)ROUND((float)local_24 * fVar8);
          if (iVar2 < local_24) {
            if (iVar2 < 0) {
              fVar8 = fVar8 + *local_40;
            }
            else {
              fVar8 = ABS((float)local_24 * fVar8 - (float)iVar2) *
                      (local_40[iVar2 + 1] - local_40[iVar2]) + local_40[iVar2];
            }
          }
          else {
            fVar8 = (fVar8 + local_40[local_24]) - 1.0;
          }
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          local_44[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          *local_44 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          local_44[-1] = SUB41(uVar3,0);
          local_1c = *(float *)(pPVar4 + 4) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_1c);
          fVar8 = local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            fVar8 = (float)(uint)(byte)((*(float *)(pPVar4 + 4) <= 0.0) - 1);
          }
          pPVar4 = pPVar4 + 0x10;
          local_44[2] = SUB41(fVar8,0);
          local_44 = local_44 + 4;
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_5c;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
// Address: 100dc000   Size: 2168 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_b0;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  PixelARGB8 *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_b0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_50 = (float)local_b0.field_0x18;
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar4 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_54 = (float)local_b0.field_0x28;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_48 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_4c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_38 = *(float **)(this->pad_0x18 + 0x2c);
  local_58 = *(int *)&this->field_0x48 + -1;
  local_3c = *(float **)((int)&this->field_0x48 + 4);
  local_5c = *(int *)&this->field_0x50 + -1;
  local_40 = *(float **)((int)&this->field_0x50 + 4);
  local_60 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    local_64 = param_6 << 2;
    local_28 = iVar4;
    do {
      param_3 = param_3 + -1;
      local_24 = 0;
      pPVar5 = param_1;
      local_44 = param_2;
      if (0 < param_4) {
        do {
          local_1c = *(float *)pPVar5;
          if (iVar4 != -1) {
            if (iVar4 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar6 = powf(local_1c);
                local_1c = (float)fVar6;
                local_14 = local_1c;
              }
            }
            else {
              local_14 = (float)(int)ROUND((float)iVar4 * local_1c);
              if ((int)local_14 < iVar4) {
                if ((int)local_14 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS((float)iVar4 * local_1c - (float)(int)local_14) *
                             (local_2c[(int)local_14 + 1] - local_2c[(int)local_14]) +
                             local_2c[(int)local_14];
                }
              }
              else {
                local_1c = (local_1c + local_2c[iVar4]) - 1.0;
              }
            }
          }
          local_18 = *(float *)(pPVar5 + 4);
          if (local_48 != -1) {
            if (local_48 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar6 = powf(local_18);
                local_18 = (float)fVar6;
                local_14 = local_18;
              }
            }
            else {
              local_14 = (float)(int)ROUND((float)local_48 * local_18);
              if ((int)local_14 < local_48) {
                if ((int)local_14 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS((float)local_48 * local_18 - (float)(int)local_14) *
                             (local_30[(int)local_14 + 1] - local_30[(int)local_14]) +
                             local_30[(int)local_14];
                }
              }
              else {
                local_18 = (local_18 + local_30[local_48]) - 1.0;
              }
            }
          }
          fVar7 = *(float *)(pPVar5 + 8);
          if (local_4c != -1) {
            if (local_4c == 0) {
              if ((0.0 < fVar7) && (fVar7 < 1.0)) {
                fVar6 = powf(fVar7);
                fVar7 = (float)fVar6;
              }
            }
            else {
              local_20 = (float)local_4c * fVar7;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_4c) {
                if (iVar2 < 0) {
                  fVar7 = fVar7 + *local_34;
                }
                else {
                  fVar7 = ABS(local_20 - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2]) +
                          local_34[iVar2];
                }
              }
              else {
                fVar7 = (fVar7 + local_34[local_4c]) - 1.0;
              }
            }
          }
          local_14 = local_18 * (float)local_b0.field_0x8 +
                     local_1c * (float)(double)local_b0.pad_0x0 + fVar7 * (float)local_b0.field_0x10
          ;
          fVar8 = local_18 * (float)local_b0.field_0x20 + local_1c * local_50 + fVar7 * local_54;
          local_18 = local_18 * (float)local_b0.field_0x38 + local_1c * (float)local_b0.field_0x30 +
                     fVar7 * (float)local_b0.field_0x40;
          local_1c = fVar8;
          if (local_58 != -1) {
            if (local_58 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar6 = powf(local_14);
                local_20 = (float)fVar6;
                local_14 = local_20;
              }
            }
            else {
              local_20 = (float)local_58 * local_14;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_58) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_38;
                }
                else {
                  local_14 = ABS(local_20 - (float)iVar2) * (local_38[iVar2 + 1] - local_38[iVar2])
                             + local_38[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_38[local_58]) - 1.0;
              }
            }
          }
          if (local_5c != -1) {
            if (local_5c == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar6 = powf(local_1c);
                local_20 = (float)fVar6;
                local_1c = local_20;
              }
            }
            else {
              local_20 = (float)local_5c * local_1c;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_5c) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_3c;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar2) * (local_3c[iVar2 + 1] - local_3c[iVar2])
                             + local_3c[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_3c[local_5c]) - 1.0;
              }
            }
          }
          if (local_60 == -1) {
LAB_100dc731:
            fVar7 = local_18;
          }
          else {
            if (local_60 != 0) {
              iVar2 = (int)ROUND((float)local_60 * local_18);
              if (iVar2 < local_60) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_40;
                }
                else {
                  local_18 = ABS((float)local_60 * local_18 - (float)iVar2) *
                             (local_40[iVar2 + 1] - local_40[iVar2]) + local_40[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_40[local_60]) - 1.0;
              }
              goto LAB_100dc731;
            }
            if ((local_18 <= 0.0) || (1.0 <= local_18)) goto LAB_100dc731;
            fVar6 = powf(local_18);
            fVar7 = (float)fVar6;
          }
          uVar3 = (uint)ROUND(local_14 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_14 <= 0.0) - 1);
          }
          local_44[2] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(local_1c * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((local_1c <= 0.0) - 1);
          }
          local_44[1] = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *local_44 = SUB41(uVar3,0);
          local_20 = *(float *)(pPVar5 + 0xc) * 255.0 + 0.5;
          local_14 = (float)(int)ROUND(local_20);
          fVar7 = local_14;
          if (((uint)local_14 & 0xffffff00) != 0) {
            fVar7 = (float)(uint)(byte)((*(float *)(pPVar5 + 0xc) <= 0.0) - 1);
          }
          local_44[3] = SUB41(fVar7,0);
          local_44 = local_44 + 4;
          local_24 = local_24 + 1;
          iVar4 = local_28;
          pPVar5 = pPVar5 + 0x10;
        } while (local_24 < param_4);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + local_64;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
// Address: 100dc880   Size: 400 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  undefined2 in_FPUControlWord;
  CMatrix3X3 local_54;
  undefined4 local_c;
  
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_54,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_2 + 8;
        pPVar6 = param_1 + 0xc;
        iVar4 = param_4;
        do {
          fVar1 = *(float *)(pPVar6 + -0xc);
          fVar2 = *(float *)(pPVar6 + -8);
          fVar3 = *(float *)(pPVar5 + ((int)param_1 - (int)param_2));
          *(float *)(pPVar5 + -8) =
               (float)local_54.field_0x8 * fVar2 + fVar1 * (float)(double)local_54.pad_0x0 +
               (float)local_54.field_0x10 * fVar3;
          *(float *)(pPVar5 + -4) =
               (float)local_54.field_0x20 * fVar2 + (float)local_54.field_0x18 * fVar1 +
               (float)local_54.field_0x28 * fVar3;
          *(float *)pPVar5 =
               (float)local_54.field_0x38 * fVar2 + (float)local_54.field_0x30 * fVar1 +
               (float)local_54.field_0x40 * fVar3;
          fVar1 = *(float *)pPVar6;
          pPVar6 = pPVar6 + 0x10;
          *(float *)(pPVar5 + 4) = fVar1;
          pPVar5 = pPVar5 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 100dca20   Size: 721 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_6c;
  int local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_6c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  local_14 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_18 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_20 = *(undefined4 *)((int)&this->field_0x50 + 4);
  fVar9 = (float)(double)local_6c.pad_0x0;
  fVar8 = (float)local_6c.field_0x8;
  fVar10 = (float)local_6c.field_0x10;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_1 + 0xc;
        local_24 = (int)param_1 - (int)param_2;
        pPVar6 = param_2 + 8;
        local_10 = param_4;
        do {
          fVar1 = *(float *)(pPVar5 + -0xc);
          fVar2 = *(float *)(pPVar5 + -8);
          fVar3 = *(float *)(pPVar6 + local_24);
          local_8 = fVar8 * fVar2 + fVar1 * fVar9 + fVar10 * fVar3;
          local_c = (float)local_6c.field_0x20 * fVar2 + (float)local_6c.field_0x18 * fVar1 +
                    (float)local_6c.field_0x28 * fVar3;
          local_1c = (float)local_6c.field_0x38 * fVar2 + (float)local_6c.field_0x30 * fVar1 +
                     (float)local_6c.field_0x40 * fVar3;
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar7 = powf(local_8);
            local_8 = (float)fVar7;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar7 = powf(local_c);
            local_c = (float)fVar7;
          }
          if ((0.0 < local_1c) && (local_1c < 1.0)) {
            fVar7 = powf(local_1c);
            local_1c = (float)fVar7;
          }
          *(float *)(pPVar6 + -8) = local_8;
          *(float *)(pPVar6 + -4) = local_c;
          *(float *)pPVar6 = local_1c;
          fVar8 = *(float *)pPVar5;
          pPVar5 = pPVar5 + 0x10;
          *(float *)(pPVar6 + 4) = fVar8;
          pPVar6 = pPVar6 + 0x10;
          local_10 = local_10 + -1;
          fVar9 = (float)(double)local_6c.pad_0x0;
          fVar8 = (float)local_6c.field_0x8;
          fVar10 = (float)local_6c.field_0x10;
        } while (local_10 != 0);
        fVar9 = (float)(double)local_6c.pad_0x0;
        fVar8 = (float)local_6c.field_0x8;
        fVar10 = (float)local_6c.field_0x10;
      }
      param_2 = param_2 + param_6 * 0x10;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
// Address: 100dcd00   Size: 838 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  CMatrix3X3 local_80;
  int local_30;
  PixelABGR32F *local_28;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_30 = CONCAT22(local_30._2_2_,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  iVar7 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar7 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_80,
             (CMatrix3X3 *)(this->pad_0x18 + iVar7 + -0x18));
  iVar7 = *(int *)&this->field_0x48 + -1;
  iVar9 = *(int *)&this->field_0x50 + -1;
  pfVar4 = *(float **)(this->pad_0x18 + 0x2c);
  pfVar5 = *(float **)((int)&this->field_0x48 + 4);
  pfVar6 = *(float **)((int)&this->field_0x50 + 4);
  iVar8 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_28 = param_1 + 0xc;
        pPVar10 = param_2 + 8;
        local_30 = param_4;
        do {
          fVar12 = *(float *)(local_28 + -0xc);
          fVar1 = *(float *)(local_28 + -8);
          fVar2 = *(float *)(pPVar10 + ((int)param_1 - (int)param_2));
          fVar13 = (float)local_80.field_0x8 * fVar1 + fVar12 * (float)(double)local_80.pad_0x0 +
                   (float)local_80.field_0x10 * fVar2;
          fVar11 = (float)local_80.field_0x20 * fVar1 + (float)local_80.field_0x18 * fVar12 +
                   (float)local_80.field_0x28 * fVar2;
          fVar12 = (float)local_80.field_0x38 * fVar1 + (float)local_80.field_0x30 * fVar12 +
                   (float)local_80.field_0x40 * fVar2;
          iVar3 = (int)ROUND((float)iVar7 * fVar13);
          if (iVar3 < iVar7) {
            if (iVar3 < 0) {
              fVar13 = fVar13 + *pfVar4;
            }
            else {
              fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar3) *
                       (pfVar4[iVar3 + 1] - pfVar4[iVar3]) + pfVar4[iVar3];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar4[iVar7]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar9 * fVar11);
          if (iVar3 < iVar9) {
            if (iVar3 < 0) {
              fVar11 = fVar11 + *pfVar5;
            }
            else {
              fVar11 = ABS((float)iVar9 * fVar11 - (float)iVar3) *
                       (pfVar5[iVar3 + 1] - pfVar5[iVar3]) + pfVar5[iVar3];
            }
          }
          else {
            fVar11 = (fVar11 + pfVar5[iVar9]) - 1.0;
          }
          iVar3 = (int)ROUND((float)iVar8 * fVar12);
          if (iVar3 < iVar8) {
            if (iVar3 < 0) {
              fVar12 = fVar12 + *pfVar6;
            }
            else {
              fVar12 = ABS((float)iVar8 * fVar12 - (float)iVar3) *
                       (pfVar6[iVar3 + 1] - pfVar6[iVar3]) + pfVar6[iVar3];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar6[iVar8]) - 1.0;
          }
          *(float *)(pPVar10 + -4) = fVar11;
          *(float *)pPVar10 = fVar12;
          *(float *)(pPVar10 + -8) = fVar13;
          *(float *)(pPVar10 + 4) = *(float *)local_28;
          pPVar10 = pPVar10 + 0x10;
          local_28 = local_28 + 0x10;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
// Address: 100dd050   Size: 1209 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix3X3 local_90;
  float local_44;
  int local_40;
  PixelABGR32F *local_3c;
  int local_38;
  int local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  int local_24;
  int local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_14 = (float)CONCAT22(local_14._2_2_,in_FPUControlWord);
  local_40 = CONCAT22(local_40._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  iVar4 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar4 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar4 + -0x18));
  local_28 = *(float **)(this->pad_0x18 + 0x2c);
  local_2c = *(float **)((int)&this->field_0x48 + 4);
  local_30 = *(float **)((int)&this->field_0x50 + 4);
  iVar4 = *(int *)&this->field_0x48 + -1;
  local_24 = *(int *)&this->field_0x50 + -1;
  local_20 = *(int *)&this->field_0x58 + -1;
  fVar9 = (float)(double)local_90.pad_0x0;
  fVar8 = (float)local_90.field_0x8;
  fVar10 = (float)local_90.field_0x10;
  if (param_3 != 0) {
    local_34 = iVar4;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_3c = param_1 + 0xc;
        pPVar6 = param_2 + 8;
        local_38 = (int)param_1 - (int)param_2;
        local_40 = param_4;
        iVar5 = local_20;
        do {
          fVar1 = *(float *)(local_3c + -0xc);
          fVar2 = *(float *)(local_3c + -8);
          fVar3 = *(float *)(pPVar6 + local_38);
          local_1c = fVar8 * fVar2 + fVar1 * fVar9 + fVar10 * fVar3;
          local_14 = (float)local_90.field_0x20 * fVar2 + (float)local_90.field_0x18 * fVar1 +
                     (float)local_90.field_0x28 * fVar3;
          local_18 = (float)local_90.field_0x38 * fVar2 + (float)local_90.field_0x30 * fVar1 +
                     (float)local_90.field_0x40 * fVar3;
          if (iVar4 != -1) {
            if (iVar4 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar7 = powf(local_1c);
                local_1c = (float)fVar7;
                iVar5 = local_20;
              }
            }
            else {
              local_44 = (float)iVar4 * local_1c;
              iVar4 = (int)ROUND(local_44);
              if (iVar4 < local_34) {
                if (iVar4 < 0) {
                  local_1c = local_1c + *local_28;
                }
                else {
                  local_1c = ABS(local_44 - (float)iVar4) * (local_28[iVar4 + 1] - local_28[iVar4])
                             + local_28[iVar4];
                }
              }
              else {
                local_1c = (local_1c + local_28[local_34]) - 1.0;
                iVar5 = local_20;
              }
            }
          }
          if (local_24 != -1) {
            if (local_24 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar7 = powf(local_14);
                local_44 = (float)fVar7;
                local_14 = local_44;
              }
            }
            else {
              local_44 = (float)local_24 * local_14;
              iVar4 = (int)ROUND(local_44);
              if (iVar4 < local_24) {
                if (iVar4 < 0) {
                  local_14 = local_14 + *local_2c;
                }
                else {
                  local_14 = ABS(local_44 - (float)iVar4) * (local_2c[iVar4 + 1] - local_2c[iVar4])
                             + local_2c[iVar4];
                }
              }
              else {
                local_14 = (local_14 + local_2c[local_24]) - 1.0;
              }
            }
            iVar5 = local_20;
          }
          if (iVar5 == -1) {
LAB_100dd46a:
          }
          else {
            if (iVar5 != 0) {
              local_44 = (float)iVar5 * local_18;
              iVar4 = (int)ROUND(local_44);
              if (iVar4 < iVar5) {
                if (iVar4 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_44 - (float)iVar4) * (local_30[iVar4 + 1] - local_30[iVar4])
                             + local_30[iVar4];
                }
              }
              else {
                local_18 = (local_18 + local_30[iVar5]) - 1.0;
              }
              goto LAB_100dd46a;
            }
            if ((local_18 <= 0.0) || (1.0 <= local_18)) goto LAB_100dd46a;
            fVar7 = powf(local_18);
            local_18 = (float)fVar7;
            iVar5 = local_20;
            local_44 = local_18;
          }
          *(float *)(pPVar6 + -8) = local_1c;
          *(float *)(pPVar6 + -4) = local_14;
          *(float *)pPVar6 = local_18;
          fVar8 = *(float *)local_3c;
          local_3c = local_3c + 0x10;
          *(float *)(pPVar6 + 4) = fVar8;
          pPVar6 = pPVar6 + 0x10;
          local_40 = local_40 + -1;
          fVar9 = (float)(double)local_90.pad_0x0;
          fVar8 = (float)local_90.field_0x8;
          fVar10 = (float)local_90.field_0x10;
          iVar4 = local_34;
        } while (local_40 != 0);
        fVar9 = (float)(double)local_90.pad_0x0;
        fVar8 = (float)local_90.field_0x8;
        fVar10 = (float)local_90.field_0x10;
      }
      param_2 = param_2 + param_6 * 0x10;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
// Address: 100dd510   Size: 679 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  bool bVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  CMatrix3X3 local_6c;
  float local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x340;
  if (cVar1 == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_6c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  bVar5 = cVar1 == '\0';
  iVar2 = 0x30c;
  if (bVar5) {
    iVar2 = 0x19c;
  }
  local_14 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x314;
  if (bVar5) {
    iVar2 = 0x1a4;
  }
  local_18 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x31c;
  if (bVar5) {
    iVar2 = 0x1ac;
  }
  local_20 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar3 = param_1 + 0xc;
        local_1c = (int)param_1 - (int)param_2;
        pPVar4 = param_2 + 8;
        local_10 = param_4;
        do {
          local_8 = *(float *)(pPVar3 + -0xc);
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar6 = powf(local_8);
            local_8 = (float)fVar6;
          }
          local_c = *(float *)(pPVar3 + -8);
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar6 = powf(local_c);
            local_c = (float)fVar6;
          }
          fVar7 = *(float *)(pPVar4 + local_1c);
          if ((0.0 < fVar7) && (fVar7 < 1.0)) {
            fVar6 = powf(fVar7);
            fVar7 = (float)fVar6;
            local_24 = fVar7;
          }
          *(float *)(pPVar4 + -8) =
               (float)local_6c.field_0x8 * local_c + local_8 * (float)(double)local_6c.pad_0x0 +
               (float)local_6c.field_0x10 * fVar7;
          *(float *)(pPVar4 + -4) =
               (float)local_6c.field_0x20 * local_c + (float)local_6c.field_0x18 * local_8 +
               (float)local_6c.field_0x28 * fVar7;
          *(float *)pPVar4 =
               (float)local_6c.field_0x38 * local_c + (float)local_6c.field_0x30 * local_8 +
               (float)local_6c.field_0x40 * fVar7;
          fVar7 = *(float *)pPVar3;
          pPVar3 = pPVar3 + 0x10;
          *(float *)(pPVar4 + 4) = fVar7;
          pPVar4 = pPVar4 + 0x10;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + param_6 * 0x10;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
// Address: 100dd7c0   Size: 941 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  bool bVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_7c;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  local_c = (float)(CONCAT22(local_c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x340;
  if (cVar1 == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_7c,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  bVar5 = cVar1 == '\0';
  iVar2 = 0x30c;
  if (bVar5) {
    iVar2 = 0x19c;
  }
  local_14 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x314;
  if (bVar5) {
    iVar2 = 0x1a4;
  }
  local_18 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x31c;
  if (bVar5) {
    iVar2 = 0x1ac;
  }
  local_20 = *(undefined4 *)(this->pad_0x18 + iVar2 + -0x18);
  local_28 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_2c = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_34 = *(undefined4 *)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar3 = param_1 + 0xc;
        local_1c = (int)param_1 - (int)param_2;
        pPVar4 = param_2 + 8;
        local_10 = param_4;
        do {
          local_8 = *(float *)(pPVar3 + -0xc);
          if ((0.0 < local_8) && (local_8 < 1.0)) {
            fVar6 = powf(local_8);
            local_8 = (float)fVar6;
          }
          local_c = *(float *)(pPVar3 + -8);
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar6 = powf(local_c);
            local_c = (float)fVar6;
          }
          fVar9 = *(float *)(pPVar4 + local_1c);
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar6 = powf(fVar9);
            fVar9 = (float)fVar6;
            local_24 = fVar9;
          }
          fVar8 = (float)local_7c.field_0x8 * local_c + local_8 * (float)(double)local_7c.pad_0x0 +
                  (float)local_7c.field_0x10 * fVar9;
          fVar7 = (float)local_7c.field_0x20 * local_c + (float)local_7c.field_0x18 * local_8 +
                  (float)local_7c.field_0x28 * fVar9;
          local_30 = (float)local_7c.field_0x38 * local_c + (float)local_7c.field_0x30 * local_8 +
                     (float)local_7c.field_0x40 * fVar9;
          local_c = fVar7;
          local_8 = fVar8;
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar6 = powf(fVar8);
            local_24 = (float)fVar6;
            local_8 = local_24;
          }
          if ((0.0 < local_c) && (local_c < 1.0)) {
            fVar6 = powf(local_c);
            local_24 = (float)fVar6;
            local_c = local_24;
          }
          if ((0.0 < local_30) && (local_30 < 1.0)) {
            fVar6 = powf(local_30);
            local_30 = (float)fVar6;
          }
          *(float *)(pPVar4 + -8) = local_8;
          *(float *)(pPVar4 + -4) = local_c;
          *(float *)pPVar4 = local_30;
          fVar9 = *(float *)pPVar3;
          pPVar3 = pPVar3 + 0x10;
          *(float *)(pPVar4 + 4) = fVar9;
          pPVar4 = pPVar4 + 0x10;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + param_6 * 0x10;
      param_1 = param_1 + param_5 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
// Address: 100ddb80   Size: 1109 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  bool bVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CMatrix3X3 local_98;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  PixelABGR32F *local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_18 = (float)CONCAT22(local_18._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_20 = 0x1d0;
  iVar1 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar1 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar1 + -0x18));
  bVar3 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  iVar1 = 0x30c;
  if (bVar3) {
    iVar1 = 0x19c;
  }
  local_3c = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x314;
  if (bVar3) {
    iVar1 = 0x1a4;
  }
  local_40 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x31c;
  if (bVar3) {
    iVar1 = 0x1ac;
  }
  local_20 = *(int *)&this->field_0x50 + -1;
  local_34 = *(int *)&this->field_0x58 + -1;
  local_48 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  local_24 = *(float **)(this->pad_0x18 + 0x2c);
  local_4c = *(int *)&this->field_0x48 + -1;
  local_28 = *(float **)((int)&this->field_0x48 + 4);
  local_2c = *(float **)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar2 = param_2 + 8;
        local_44 = (int)param_1 - (int)param_2;
        local_30 = param_1 + 0xc;
        local_38 = param_4;
        do {
          local_18 = *(float *)(local_30 + -0xc);
          if ((0.0 < local_18) && (local_18 < 1.0)) {
            fVar4 = powf(local_18);
            local_18 = (float)fVar4;
          }
          local_14 = *(float *)(local_30 + -8);
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar4 = powf(local_14);
            local_14 = (float)fVar4;
          }
          fVar6 = *(float *)(pPVar2 + local_44);
          if ((0.0 < fVar6) && (fVar6 < 1.0)) {
            fVar4 = powf(fVar6);
            fVar6 = (float)fVar4;
          }
          fVar7 = (float)local_98.field_0x8 * local_14 + local_18 * (float)(double)local_98.pad_0x0
                  + (float)local_98.field_0x10 * fVar6;
          fVar5 = (float)local_98.field_0x20 * local_14 + (float)local_98.field_0x18 * local_18 +
                  (float)local_98.field_0x28 * fVar6;
          fVar6 = (float)local_98.field_0x38 * local_14 + (float)local_98.field_0x30 * local_18 +
                  (float)local_98.field_0x40 * fVar6;
          iVar1 = (int)ROUND((float)local_4c * fVar7);
          if (iVar1 < local_4c) {
            if (iVar1 < 0) {
              fVar7 = fVar7 + *local_24;
            }
            else {
              fVar7 = ABS((float)local_4c * fVar7 - (float)iVar1) *
                      (local_24[iVar1 + 1] - local_24[iVar1]) + local_24[iVar1];
            }
          }
          else {
            fVar7 = (fVar7 + local_24[local_4c]) - 1.0;
          }
          iVar1 = (int)ROUND((float)local_20 * fVar5);
          if (iVar1 < local_20) {
            if (iVar1 < 0) {
              fVar5 = fVar5 + *local_28;
            }
            else {
              fVar5 = ABS((float)local_20 * fVar5 - (float)iVar1) *
                      (local_28[iVar1 + 1] - local_28[iVar1]) + local_28[iVar1];
            }
          }
          else {
            fVar5 = (fVar5 + local_28[local_20]) - 1.0;
          }
          local_1c = (float)local_34 * fVar6;
          local_14 = (float)(int)ROUND(local_1c);
          if ((int)local_14 < local_34) {
            if ((int)local_14 < 0) {
              fVar6 = fVar6 + *local_2c;
            }
            else {
              fVar6 = ABS(local_1c - (float)(int)local_14) *
                      (local_2c[(int)local_14 + 1] - local_2c[(int)local_14]) +
                      local_2c[(int)local_14];
            }
          }
          else {
            fVar6 = (fVar6 + local_2c[local_34]) - 1.0;
          }
          *(float *)(pPVar2 + -8) = fVar7;
          *(float *)(pPVar2 + -4) = fVar5;
          *(float *)pPVar2 = fVar6;
          fVar6 = *(float *)local_30;
          local_30 = local_30 + 0x10;
          *(float *)(pPVar2 + 4) = fVar6;
          pPVar2 = pPVar2 + 0x10;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
// Address: 100ddfe0   Size: 1423 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  bool bVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float fVar5;
  float fVar6;
  CMatrix3X3 local_98;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  PixelABGR32F *local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_24 = 0x1d0;
  iVar1 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar1 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar1 + -0x18));
  bVar3 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  iVar1 = 0x30c;
  if (bVar3) {
    iVar1 = 0x19c;
  }
  local_38 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x314;
  if (bVar3) {
    iVar1 = 0x1a4;
  }
  local_3c = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  iVar1 = 0x31c;
  if (bVar3) {
    iVar1 = 0x1ac;
  }
  local_44 = *(undefined4 *)(this->pad_0x18 + iVar1 + -0x18);
  local_28 = *(float **)(this->pad_0x18 + 0x2c);
  local_48 = *(int *)&this->field_0x48 + -1;
  local_2c = *(float **)((int)&this->field_0x48 + 4);
  local_4c = *(int *)&this->field_0x50 + -1;
  local_30 = *(float **)((int)&this->field_0x50 + 4);
  local_50 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_34 = param_1 + 0xc;
        local_40 = (int)param_1 - (int)param_2;
        pPVar2 = param_2 + 8;
        local_24 = param_4;
        do {
          local_14 = *(float *)(local_34 + -0xc);
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar4 = powf(local_14);
            local_14 = (float)fVar4;
          }
          local_18 = *(float *)(local_34 + -8);
          if ((0.0 < local_18) && (local_18 < 1.0)) {
            fVar4 = powf(local_18);
            local_18 = (float)fVar4;
          }
          fVar6 = *(float *)(pPVar2 + local_40);
          if ((0.0 < fVar6) && (fVar6 < 1.0)) {
            fVar4 = powf(fVar6);
            fVar6 = (float)fVar4;
          }
          fVar5 = (float)local_98.field_0x8 * local_18 + local_14 * (float)(double)local_98.pad_0x0
                  + (float)local_98.field_0x10 * fVar6;
          local_1c = (float)local_98.field_0x20 * local_18 + (float)local_98.field_0x18 * local_14 +
                     (float)local_98.field_0x28 * fVar6;
          local_14 = (float)local_98.field_0x38 * local_18 + (float)local_98.field_0x30 * local_14 +
                     (float)local_98.field_0x40 * fVar6;
          local_18 = fVar5;
          if (local_48 != -1) {
            if (local_48 == 0) {
              if ((0.0 < fVar5) && (fVar5 < 1.0)) {
                fVar4 = powf(fVar5);
                local_18 = (float)fVar4;
                goto LAB_100de35f;
              }
            }
            else {
              local_20 = (float)local_48 * fVar5;
              iVar1 = (int)ROUND(local_20);
              if (iVar1 < local_48) {
                if (iVar1 < 0) {
                  fVar5 = fVar5 + *local_28;
                }
                else {
                  fVar5 = ABS(local_20 - (float)iVar1) * (local_28[iVar1 + 1] - local_28[iVar1]) +
                          local_28[iVar1];
                }
              }
              else {
                fVar5 = (fVar5 + local_28[local_48]) - 1.0;
              }
            }
            local_18 = fVar5;
          }
LAB_100de35f:
          if (local_4c != -1) {
            if (local_4c == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar4 = powf(local_1c);
                local_20 = (float)fVar4;
                local_1c = local_20;
              }
            }
            else {
              local_20 = (float)local_4c * local_1c;
              iVar1 = (int)ROUND(local_20);
              if (iVar1 < local_4c) {
                if (iVar1 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar1) * (local_2c[iVar1 + 1] - local_2c[iVar1])
                             + local_2c[iVar1];
                }
              }
              else {
                local_1c = (local_1c + local_2c[local_4c]) - 1.0;
              }
            }
          }
          if (local_50 != -1) {
            if (local_50 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar4 = powf(local_14);
                local_14 = (float)fVar4;
                local_20 = local_14;
              }
            }
            else {
              local_20 = (float)local_50 * local_14;
              iVar1 = (int)ROUND(local_20);
              if (iVar1 < local_50) {
                if (iVar1 < 0) {
                  local_14 = local_14 + *local_30;
                }
                else {
                  local_14 = ABS(local_20 - (float)iVar1) * (local_30[iVar1 + 1] - local_30[iVar1])
                             + local_30[iVar1];
                }
              }
              else {
                local_14 = (local_14 + local_30[local_50]) - 1.0;
              }
            }
          }
          *(float *)(pPVar2 + -8) = local_18;
          *(float *)(pPVar2 + -4) = local_1c;
          *(float *)pPVar2 = local_14;
          fVar6 = *(float *)local_34;
          local_34 = local_34 + 0x10;
          *(float *)(pPVar2 + 4) = fVar6;
          pPVar2 = pPVar2 + 0x10;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
// Address: 100de580   Size: 931 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  float fVar12;
  float fVar13;
  CMatrix3X3 local_88;
  int local_30;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;
  
  _local_14 = CONCAT22(uStack_12,in_FPUControlWord);
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_30 = 0x1d0;
  iVar6 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar6 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_88,
             (CMatrix3X3 *)(this->pad_0x18 + iVar6 + -0x18));
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  iVar6 = 0x30c;
  if (cVar2 == '\0') {
    iVar6 = 0x19c;
  }
  pfVar3 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 0x310;
  if (cVar2 == '\0') {
    iVar6 = 0x1a0;
  }
  iVar9 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  iVar6 = 0x314;
  if (cVar2 == '\0') {
    iVar6 = 0x1a4;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 0x318;
  if (cVar2 == '\0') {
    iVar6 = 0x1a8;
  }
  iVar7 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  iVar6 = 0x31c;
  if (cVar2 == '\0') {
    iVar6 = 0x1ac;
  }
  pfVar5 = *(float **)(this->pad_0x18 + iVar6 + -0x18);
  iVar6 = 800;
  if (cVar2 == '\0') {
    iVar6 = 0x1b0;
  }
  iVar6 = *(int *)(this->pad_0x18 + iVar6 + -0x18) + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar8 = param_2 + 8;
        pPVar10 = param_1 + 0xc;
        local_30 = param_4;
        do {
          fVar13 = *(float *)(pPVar10 + -0xc);
          iVar1 = (int)ROUND((float)iVar9 * fVar13);
          if (iVar1 < iVar9) {
            if (iVar1 < 0) {
              fVar13 = fVar13 + *pfVar3;
            }
            else {
              fVar13 = ABS((float)iVar9 * fVar13 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar3[iVar9]) - 1.0;
          }
          fVar12 = *(float *)(pPVar10 + -8);
          iVar1 = (int)ROUND((float)iVar7 * fVar12);
          if (iVar1 < iVar7) {
            if (iVar1 < 0) {
              fVar12 = fVar12 + *pfVar4;
            }
            else {
              fVar12 = ABS((float)iVar7 * fVar12 - (float)iVar1) *
                       (pfVar4[iVar1 + 1] - pfVar4[iVar1]) + pfVar4[iVar1];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar4[iVar7]) - 1.0;
          }
          fVar11 = *(float *)(pPVar8 + ((int)param_1 - (int)param_2));
          iVar1 = (int)ROUND(fVar11 * (float)iVar6);
          if (iVar1 < iVar6) {
            if (iVar1 < 0) {
              fVar11 = fVar11 + *pfVar5;
            }
            else {
              fVar11 = ABS(fVar11 * (float)iVar6 - (float)iVar1) *
                       (pfVar5[iVar1 + 1] - pfVar5[iVar1]) + pfVar5[iVar1];
            }
          }
          else {
            fVar11 = (fVar11 + pfVar5[iVar6]) - 1.0;
          }
          *(float *)(pPVar8 + -8) =
               fVar12 * (float)local_88.field_0x8 + fVar13 * (float)(double)local_88.pad_0x0 +
               (float)local_88.field_0x10 * fVar11;
          *(float *)(pPVar8 + -4) =
               (float)local_88.field_0x20 * fVar12 + (float)local_88.field_0x18 * fVar13 +
               (float)local_88.field_0x28 * fVar11;
          *(float *)pPVar8 =
               (float)local_88.field_0x38 * fVar12 + (float)local_88.field_0x30 * fVar13 +
               (float)local_88.field_0x40 * fVar11;
          fVar13 = *(float *)pPVar10;
          pPVar10 = pPVar10 + 0x10;
          *(float *)(pPVar8 + 4) = fVar13;
          pPVar8 = pPVar8 + 0x10;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
// Address: 100de930   Size: 1203 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  PixelABGR32F *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_a0;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  float *local_3c;
  int local_38;
  PixelABGR32F *local_34;
  int local_30;
  float local_2c;
  float *local_28;
  float *local_24;
  int local_20;
  float local_1c;
  int local_18;
  undefined4 local_14;
  
  local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_18 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  pfVar3 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_20 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_24 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_30 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_44 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_48 = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_28 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_4c = *(undefined4 *)((int)&this->field_0x50 + 4);
  local_18 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  if (param_3 != 0) {
    local_3c = pfVar3;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_34 = param_1 + 0xc;
        pPVar4 = param_2 + 8;
        local_40 = (int)param_1 - (int)param_2;
        local_50 = (float)local_20;
        local_38 = param_4;
        local_54 = (float)local_30;
        do {
          fVar8 = *(float *)(local_34 + -0xc);
          iVar2 = (int)ROUND(local_50 * fVar8);
          if (iVar2 < local_20) {
            if (iVar2 < 0) {
              fVar8 = fVar8 + *pfVar3;
            }
            else {
              fVar8 = ABS(local_50 * fVar8 - (float)iVar2) * (pfVar3[iVar2 + 1] - pfVar3[iVar2]) +
                      pfVar3[iVar2];
            }
          }
          else {
            fVar8 = (fVar8 + pfVar3[local_20]) - 1.0;
          }
          fVar7 = *(float *)(local_34 + -8);
          iVar2 = (int)ROUND(local_54 * fVar7);
          if (iVar2 < local_30) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_24;
            }
            else {
              fVar7 = ABS(local_54 * fVar7 - (float)iVar2) * (local_24[iVar2 + 1] - local_24[iVar2])
                      + local_24[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_24[local_30]) - 1.0;
          }
          fVar6 = *(float *)(pPVar4 + local_40);
          iVar2 = (int)ROUND((float)local_18 * fVar6);
          if (iVar2 < local_18) {
            if (iVar2 < 0) {
              fVar6 = fVar6 + *local_28;
            }
            else {
              fVar6 = ABS((float)local_18 * fVar6 - (float)iVar2) *
                      (local_28[iVar2 + 1] - local_28[iVar2]) + local_28[iVar2];
            }
          }
          else {
            fVar6 = (fVar6 + local_28[local_18]) - 1.0;
          }
          local_1c = fVar7 * (float)local_a0.field_0x8 + fVar8 * (float)(double)local_a0.pad_0x0 +
                     (float)local_a0.field_0x10 * fVar6;
          local_14 = (float)local_a0.field_0x18 * fVar8 + (float)local_a0.field_0x20 * fVar7 +
                     (float)local_a0.field_0x28 * fVar6;
          local_2c = (float)local_a0.field_0x30 * fVar8 + (float)local_a0.field_0x38 * fVar7 +
                     (float)local_a0.field_0x40 * fVar6;
          if ((0.0 < local_1c) && (local_1c < 1.0)) {
            fVar5 = powf(local_1c);
            local_1c = (float)fVar5;
          }
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar5 = powf(local_14);
            local_14 = (float)fVar5;
          }
          if ((0.0 < local_2c) && (local_2c < 1.0)) {
            fVar5 = powf(local_2c);
            local_2c = (float)fVar5;
          }
          *(float *)(pPVar4 + -8) = local_1c;
          *(float *)(pPVar4 + -4) = local_14;
          *(float *)pPVar4 = local_2c;
          fVar8 = *(float *)local_34;
          local_34 = local_34 + 0x10;
          *(float *)(pPVar4 + 4) = fVar8;
          pPVar4 = pPVar4 + 0x10;
          local_38 = local_38 + -1;
          pfVar3 = local_3c;
        } while (local_38 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
// Address: 100dedf0   Size: 1341 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  PixelABGR32F *pPVar14;
  int iVar15;
  PixelABGR32F *pPVar16;
  undefined2 in_FPUControlWord;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CMatrix3X3 local_a0;
  undefined2 local_24;
  undefined2 uStack_22;
  int local_1c;
  undefined4 local_14;
  
  _local_24 = CONCAT22(uStack_22,in_FPUControlWord);
  local_14 = CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_1c = 0x1d0;
  iVar9 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar9 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar9 + -0x18));
  cVar2 = *(char *)((int)&this->field_0x1478 + 4);
  iVar9 = 0x30c;
  if (cVar2 == '\0') {
    iVar9 = 0x19c;
  }
  pfVar3 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 0x310;
  if (cVar2 == '\0') {
    iVar9 = 0x1a0;
  }
  iVar15 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  iVar9 = 0x314;
  if (cVar2 == '\0') {
    iVar9 = 0x1a4;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 0x318;
  if (cVar2 == '\0') {
    iVar9 = 0x1a8;
  }
  iVar10 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  iVar9 = 0x31c;
  if (cVar2 == '\0') {
    iVar9 = 0x1ac;
  }
  pfVar5 = *(float **)(this->pad_0x18 + iVar9 + -0x18);
  iVar9 = 800;
  if (cVar2 == '\0') {
    iVar9 = 0x1b0;
  }
  iVar13 = *(int *)&this->field_0x50 + -1;
  iVar9 = *(int *)(this->pad_0x18 + iVar9 + -0x18) + -1;
  pfVar6 = *(float **)(this->pad_0x18 + 0x2c);
  iVar11 = *(int *)&this->field_0x48 + -1;
  pfVar7 = *(float **)((int)&this->field_0x48 + 4);
  pfVar8 = *(float **)((int)&this->field_0x50 + 4);
  iVar12 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar14 = param_2 + 8;
        pPVar16 = param_1 + 0xc;
        local_1c = param_4;
        do {
          fVar21 = *(float *)(pPVar16 + -0xc);
          iVar1 = (int)ROUND((float)iVar15 * fVar21);
          if (iVar1 < iVar15) {
            if (iVar1 < 0) {
              fVar21 = fVar21 + *pfVar3;
            }
            else {
              fVar21 = ABS((float)iVar15 * fVar21 - (float)iVar1) *
                       (pfVar3[iVar1 + 1] - pfVar3[iVar1]) + pfVar3[iVar1];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar3[iVar15]) - 1.0;
          }
          fVar20 = *(float *)(pPVar16 + -8);
          iVar1 = (int)ROUND((float)iVar10 * fVar20);
          if (iVar1 < iVar10) {
            if (iVar1 < 0) {
              fVar20 = fVar20 + *pfVar4;
            }
            else {
              fVar20 = ABS((float)iVar10 * fVar20 - (float)iVar1) *
                       (pfVar4[iVar1 + 1] - pfVar4[iVar1]) + pfVar4[iVar1];
            }
          }
          else {
            fVar20 = (fVar20 + pfVar4[iVar10]) - 1.0;
          }
          fVar19 = *(float *)(pPVar14 + ((int)param_1 - (int)param_2));
          iVar1 = (int)ROUND((float)iVar9 * fVar19);
          if (iVar1 < iVar9) {
            if (iVar1 < 0) {
              fVar19 = fVar19 + *pfVar5;
            }
            else {
              fVar19 = ABS((float)iVar9 * fVar19 - (float)iVar1) *
                       (pfVar5[iVar1 + 1] - pfVar5[iVar1]) + pfVar5[iVar1];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar5[iVar9]) - 1.0;
          }
          fVar18 = fVar20 * (float)local_a0.field_0x8 + fVar21 * (float)(double)local_a0.pad_0x0 +
                   (float)local_a0.field_0x10 * fVar19;
          fVar17 = (float)local_a0.field_0x18 * fVar21 + (float)local_a0.field_0x20 * fVar20 +
                   (float)local_a0.field_0x28 * fVar19;
          fVar21 = (float)local_a0.field_0x30 * fVar21 + (float)local_a0.field_0x38 * fVar20 +
                   (float)local_a0.field_0x40 * fVar19;
          iVar1 = (int)ROUND((float)iVar11 * fVar18);
          if (iVar1 < iVar11) {
            if (iVar1 < 0) {
              fVar18 = fVar18 + *pfVar6;
            }
            else {
              fVar18 = ABS((float)iVar11 * fVar18 - (float)iVar1) *
                       (pfVar6[iVar1 + 1] - pfVar6[iVar1]) + pfVar6[iVar1];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar6[iVar11]) - 1.0;
          }
          iVar1 = (int)ROUND((float)iVar13 * fVar17);
          if (iVar1 < iVar13) {
            if (iVar1 < 0) {
              fVar17 = fVar17 + *pfVar7;
            }
            else {
              fVar17 = ABS((float)iVar13 * fVar17 - (float)iVar1) *
                       (pfVar7[iVar1 + 1] - pfVar7[iVar1]) + pfVar7[iVar1];
            }
          }
          else {
            fVar17 = (fVar17 + pfVar7[iVar13]) - 1.0;
          }
          iVar1 = (int)ROUND((float)iVar12 * fVar21);
          if (iVar1 < iVar12) {
            if (iVar1 < 0) {
              fVar21 = fVar21 + *pfVar8;
            }
            else {
              fVar21 = ABS((float)iVar12 * fVar21 - (float)iVar1) *
                       (pfVar8[iVar1 + 1] - pfVar8[iVar1]) + pfVar8[iVar1];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar8[iVar12]) - 1.0;
          }
          *(float *)(pPVar14 + -8) = fVar18;
          *(float *)pPVar14 = fVar21;
          *(float *)(pPVar14 + -4) = fVar17;
          fVar21 = *(float *)pPVar16;
          pPVar16 = pPVar16 + 0x10;
          *(float *)(pPVar14 + 4) = fVar21;
          pPVar14 = pPVar14 + 0x10;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
// Address: 100df340   Size: 1706 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CMatrix3X3 local_b0;
  float local_64;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  PixelABGR32F *local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  int local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_24 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_b0,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_3c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_38 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_40 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_4c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_44 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_28 = *(int *)&this->field_0x50 + -1;
  local_2c = *(float **)(this->pad_0x18 + 0x2c);
  local_24 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_58 = *(int *)&this->field_0x48 + -1;
  local_30 = *(float **)((int)&this->field_0x48 + 4);
  local_34 = *(float **)((int)&this->field_0x50 + 4);
  local_5c = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_48 = param_1 + 0xc;
        pPVar3 = param_2 + 8;
        local_54 = (int)param_1 - (int)param_2;
        local_60 = (float)local_38;
        local_50 = param_4;
        local_64 = (float)local_4c;
        do {
          fVar7 = *(float *)(local_48 + -0xc);
          iVar2 = (int)ROUND(local_60 * fVar7);
          if (iVar2 < local_38) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_3c;
            }
            else {
              fVar7 = ABS(local_60 * fVar7 - (float)iVar2) * (local_3c[iVar2 + 1] - local_3c[iVar2])
                      + local_3c[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_3c[local_38]) - 1.0;
          }
          fVar6 = *(float *)(local_48 + -8);
          iVar2 = (int)ROUND(local_64 * fVar6);
          if (iVar2 < local_4c) {
            if (iVar2 < 0) {
              fVar6 = fVar6 + *local_40;
            }
            else {
              fVar6 = ABS(local_64 * fVar6 - (float)iVar2) * (local_40[iVar2 + 1] - local_40[iVar2])
                      + local_40[iVar2];
            }
          }
          else {
            fVar6 = (fVar6 + local_40[local_4c]) - 1.0;
          }
          fVar5 = *(float *)(pPVar3 + local_54);
          iVar2 = (int)ROUND((float)local_24 * fVar5);
          if (iVar2 < local_24) {
            if (iVar2 < 0) {
              fVar5 = fVar5 + *local_44;
            }
            else {
              fVar5 = ABS((float)local_24 * fVar5 - (float)iVar2) *
                      (local_44[iVar2 + 1] - local_44[iVar2]) + local_44[iVar2];
            }
          }
          else {
            fVar5 = (fVar5 + local_44[local_24]) - 1.0;
          }
          local_18 = fVar6 * (float)local_b0.field_0x8 + fVar7 * (float)(double)local_b0.pad_0x0 +
                     (float)local_b0.field_0x10 * fVar5;
          local_1c = (float)local_b0.field_0x18 * fVar7 + (float)local_b0.field_0x20 * fVar6 +
                     (float)local_b0.field_0x28 * fVar5;
          local_14 = (float)local_b0.field_0x30 * fVar7 + (float)local_b0.field_0x38 * fVar6 +
                     (float)local_b0.field_0x40 * fVar5;
          if (local_58 != -1) {
            if (local_58 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar4 = powf(local_18);
                local_18 = (float)fVar4;
              }
            }
            else {
              local_20 = (float)local_58 * local_18;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_58) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_2c;
                }
                else {
                  local_18 = ABS(local_20 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_2c[local_58]) - 1.0;
              }
            }
          }
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar4 = powf(local_1c);
                local_20 = (float)fVar4;
                local_1c = local_20;
              }
            }
            else {
              local_20 = (float)local_28 * local_1c;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_28) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_30;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_30[local_28]) - 1.0;
              }
            }
          }
          if (local_5c != -1) {
            if (local_5c == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar4 = powf(local_14);
                local_14 = (float)fVar4;
                local_20 = local_14;
              }
            }
            else {
              local_20 = (float)local_5c * local_14;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_5c) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_34;
                }
                else {
                  local_14 = ABS(local_20 - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2])
                             + local_34[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_34[local_5c]) - 1.0;
              }
            }
          }
          *(float *)(pPVar3 + -8) = local_18;
          *(float *)(pPVar3 + -4) = local_1c;
          *(float *)pPVar3 = local_14;
          fVar7 = *(float *)local_48;
          local_48 = local_48 + 0x10;
          *(float *)(pPVar3 + 4) = fVar7;
          pPVar3 = pPVar3 + 0x10;
          local_50 = local_50 + -1;
        } while (local_50 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
// Address: 100df9f0   Size: 1213 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$0A@@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,0>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  CMatrix3X3 local_90;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  PixelABGR32F *local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_24 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_90,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_28 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar3 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_38 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_40 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  if (param_3 != 0) {
    local_24 = iVar3;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 8;
        local_34 = param_1 + 0xc;
        local_3c = (int)param_1 - (int)param_2;
        local_20 = param_4;
        do {
          local_1c = *(float *)(local_34 + -0xc);
          if (iVar3 != -1) {
            if (iVar3 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar5 = powf(local_1c);
                local_1c = (float)fVar5;
                local_18 = local_1c;
              }
            }
            else {
              local_18 = (float)iVar3 * local_1c;
              iVar2 = (int)ROUND(local_18);
              if (iVar2 < iVar3) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_28;
                }
                else {
                  local_1c = ABS(local_18 - (float)iVar2) * (local_28[iVar2 + 1] - local_28[iVar2])
                             + local_28[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_28[iVar3]) - 1.0;
              }
            }
          }
          local_14 = *(float *)(local_34 + -8);
          if (local_38 != -1) {
            if (local_38 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar5 = powf(local_14);
                local_18 = (float)fVar5;
                local_14 = local_18;
              }
            }
            else {
              local_18 = (float)local_38 * local_14;
              iVar2 = (int)ROUND(local_18);
              if (iVar2 < local_38) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_2c;
                }
                else {
                  local_14 = ABS(local_18 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_2c[local_38]) - 1.0;
              }
            }
          }
          fVar6 = *(float *)(pPVar4 + local_3c);
          if (local_40 != -1) {
            if (local_40 == 0) {
              if ((0.0 < fVar6) && (fVar6 < 1.0)) {
                fVar5 = powf(fVar6);
                fVar6 = (float)fVar5;
                local_18 = fVar6;
              }
            }
            else {
              local_44 = (float)local_40 * fVar6;
              local_18 = (float)(int)ROUND(local_44);
              if ((int)local_18 < local_40) {
                if ((int)local_18 < 0) {
                  fVar6 = fVar6 + *local_30;
                }
                else {
                  fVar6 = ABS(local_44 - (float)(int)local_18) *
                          (local_30[(int)local_18 + 1] - local_30[(int)local_18]) +
                          local_30[(int)local_18];
                }
              }
              else {
                fVar6 = (fVar6 + local_30[local_40]) - 1.0;
              }
            }
          }
          *(float *)(pPVar4 + -8) =
               (float)local_90.field_0x8 * local_14 + local_1c * (float)(double)local_90.pad_0x0 +
               (float)local_90.field_0x10 * fVar6;
          *(float *)(pPVar4 + -4) =
               (float)local_90.field_0x20 * local_14 + (float)local_90.field_0x18 * local_1c +
               (float)local_90.field_0x28 * fVar6;
          *(float *)pPVar4 =
               (float)local_90.field_0x38 * local_14 + (float)local_90.field_0x30 * local_1c +
               (float)local_90.field_0x40 * fVar6;
          fVar6 = *(float *)local_34;
          local_34 = local_34 + 0x10;
          *(float *)(pPVar4 + 4) = fVar6;
          pPVar4 = pPVar4 + 0x10;
          local_20 = local_20 + -1;
          iVar3 = local_24;
        } while (local_20 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
// Address: 100dfec0   Size: 1465 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$00@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,1>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CMatrix3X3 local_98;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  PixelABGR32F *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_18 = (float)CONCAT22(local_18._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_98,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar3 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_3c = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_44 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_48 = *(undefined4 *)(this->pad_0x18 + 0x2c);
  local_4c = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_50 = *(undefined4 *)((int)&this->field_0x50 + 4);
  if (param_3 != 0) {
    local_28 = iVar3;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 8;
        local_38 = param_1 + 0xc;
        local_40 = (int)param_1 - (int)param_2;
        local_20 = param_4;
        do {
          local_18 = *(float *)(local_38 + -0xc);
          if (iVar3 != -1) {
            if (iVar3 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar5 = powf(local_18);
                local_1c = (float)fVar5;
                local_18 = local_1c;
              }
            }
            else {
              local_1c = (float)iVar3 * local_18;
              iVar2 = (int)ROUND(local_1c);
              if (iVar2 < iVar3) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_2c;
                }
                else {
                  local_18 = ABS(local_1c - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_2c[iVar3]) - 1.0;
              }
            }
          }
          local_14 = *(float *)(local_38 + -8);
          if (local_3c != -1) {
            if (local_3c == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar5 = powf(local_14);
                local_1c = (float)fVar5;
                local_14 = local_1c;
              }
            }
            else {
              local_1c = (float)local_3c * local_14;
              iVar2 = (int)ROUND(local_1c);
              if (iVar2 < local_3c) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_30;
                }
                else {
                  local_14 = ABS(local_1c - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_30[local_3c]) - 1.0;
              }
            }
          }
          fVar6 = *(float *)(pPVar4 + local_40);
          if (local_44 != -1) {
            if (local_44 == 0) {
              if ((0.0 < fVar6) && (fVar6 < 1.0)) {
                fVar5 = powf(fVar6);
                fVar6 = (float)fVar5;
              }
            }
            else {
              local_24 = (float)local_44 * fVar6;
              iVar2 = (int)ROUND(local_24);
              if (iVar2 < local_44) {
                if (iVar2 < 0) {
                  fVar6 = fVar6 + *local_34;
                }
                else {
                  fVar6 = ABS(local_24 - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2]) +
                          local_34[iVar2];
                }
              }
              else {
                fVar6 = (fVar6 + local_34[local_44]) - 1.0;
              }
            }
          }
          fVar8 = (float)local_98.field_0x8 * local_14 + local_18 * (float)(double)local_98.pad_0x0
                  + (float)local_98.field_0x10 * fVar6;
          fVar7 = (float)local_98.field_0x20 * local_14 + (float)local_98.field_0x18 * local_18 +
                  (float)local_98.field_0x28 * fVar6;
          local_1c = (float)local_98.field_0x38 * local_14 + (float)local_98.field_0x30 * local_18 +
                     (float)local_98.field_0x40 * fVar6;
          local_18 = fVar8;
          local_14 = fVar7;
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar5 = powf(fVar8);
            local_24 = (float)fVar5;
            local_18 = local_24;
          }
          if ((0.0 < local_14) && (local_14 < 1.0)) {
            fVar5 = powf(local_14);
            local_24 = (float)fVar5;
            local_14 = local_24;
          }
          fVar6 = local_1c;
          if ((0.0 < local_1c) && (local_1c < 1.0)) {
            fVar5 = powf(local_1c);
            fVar6 = (float)fVar5;
            local_24 = fVar6;
          }
          *(float *)(pPVar4 + -8) = local_18;
          *(float *)(pPVar4 + -4) = local_14;
          *(float *)pPVar4 = fVar6;
          fVar6 = *(float *)local_38;
          local_38 = local_38 + 0x10;
          *(float *)(pPVar4 + 4) = fVar6;
          pPVar4 = pPVar4 + 0x10;
          local_20 = local_20 + -1;
          iVar3 = local_28;
        } while (local_20 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
// Address: 100e0480   Size: 1578 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CMatrix3X3 local_a8;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  PixelABGR32F *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  float local_24;
  int local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_18 = (float)(CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a8,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  local_28 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_50 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_4c = *(int *)&this->field_0x50 + -1;
  local_58 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_38 = *(float **)(this->pad_0x18 + 0x2c);
  local_5c = *(int *)&this->field_0x48 + -1;
  local_3c = *(float **)((int)&this->field_0x48 + 4);
  local_40 = *(float **)((int)&this->field_0x50 + 4);
  local_20 = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar3 = param_2 + 8;
        local_44 = param_1 + 0xc;
        local_54 = (int)param_1 - (int)param_2;
        local_48 = param_4;
        do {
          local_1c = *(float *)(local_44 + -0xc);
          if (local_28 != -1) {
            if (local_28 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar4 = powf(local_1c);
                local_1c = (float)fVar4;
                local_14 = local_1c;
              }
            }
            else {
              local_14 = (float)local_28 * local_1c;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_28) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS(local_14 - (float)iVar2) * (local_2c[iVar2 + 1] - local_2c[iVar2])
                             + local_2c[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_2c[local_28]) - 1.0;
              }
            }
          }
          local_18 = *(float *)(local_44 + -8);
          if (local_50 != -1) {
            if (local_50 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar4 = powf(local_18);
                local_18 = (float)fVar4;
                local_14 = local_18;
              }
            }
            else {
              local_14 = (float)local_50 * local_18;
              iVar2 = (int)ROUND(local_14);
              if (iVar2 < local_50) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_30;
                }
                else {
                  local_18 = ABS(local_14 - (float)iVar2) * (local_30[iVar2 + 1] - local_30[iVar2])
                             + local_30[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_30[local_50]) - 1.0;
              }
            }
          }
          fVar6 = *(float *)(pPVar3 + local_54);
          if (local_58 != -1) {
            if (local_58 == 0) {
              if ((0.0 < fVar6) && (fVar6 < 1.0)) {
                fVar4 = powf(fVar6);
                fVar6 = (float)fVar4;
              }
            }
            else {
              iVar2 = (int)ROUND((float)local_58 * fVar6);
              if (iVar2 < local_58) {
                if (iVar2 < 0) {
                  fVar6 = fVar6 + *local_34;
                }
                else {
                  fVar6 = ABS((float)local_58 * fVar6 - (float)iVar2) *
                          (local_34[iVar2 + 1] - local_34[iVar2]) + local_34[iVar2];
                }
              }
              else {
                fVar6 = (fVar6 + local_34[local_58]) - 1.0;
              }
            }
          }
          fVar7 = (float)local_a8.field_0x8 * local_18 + local_1c * (float)(double)local_a8.pad_0x0
                  + (float)local_a8.field_0x10 * fVar6;
          fVar5 = (float)local_a8.field_0x20 * local_18 + (float)local_a8.field_0x18 * local_1c +
                  (float)local_a8.field_0x28 * fVar6;
          fVar6 = (float)local_a8.field_0x38 * local_18 + (float)local_a8.field_0x30 * local_1c +
                  (float)local_a8.field_0x40 * fVar6;
          iVar2 = (int)ROUND((float)local_5c * fVar7);
          if (iVar2 < local_5c) {
            if (iVar2 < 0) {
              fVar7 = fVar7 + *local_38;
            }
            else {
              fVar7 = ABS((float)local_5c * fVar7 - (float)iVar2) *
                      (local_38[iVar2 + 1] - local_38[iVar2]) + local_38[iVar2];
            }
          }
          else {
            fVar7 = (fVar7 + local_38[local_5c]) - 1.0;
          }
          iVar2 = (int)ROUND((float)local_4c * fVar5);
          if (iVar2 < local_4c) {
            if (iVar2 < 0) {
              fVar5 = fVar5 + *local_3c;
            }
            else {
              fVar5 = ABS((float)local_4c * fVar5 - (float)iVar2) *
                      (local_3c[iVar2 + 1] - local_3c[iVar2]) + local_3c[iVar2];
            }
          }
          else {
            fVar5 = (fVar5 + local_3c[local_4c]) - 1.0;
          }
          local_24 = (float)local_20 * fVar6;
          local_14 = (float)(int)ROUND(local_24);
          if ((int)local_14 < local_20) {
            if ((int)local_14 < 0) {
              fVar6 = fVar6 + *local_40;
            }
            else {
              fVar6 = ABS(local_24 - (float)(int)local_14) *
                      (local_40[(int)local_14 + 1] - local_40[(int)local_14]) +
                      local_40[(int)local_14];
            }
          }
          else {
            fVar6 = (fVar6 + local_40[local_20]) - 1.0;
          }
          *(float *)(pPVar3 + -8) = fVar7;
          *(float *)(pPVar3 + -4) = fVar5;
          *(float *)pPVar3 = fVar6;
          fVar6 = *(float *)local_44;
          local_44 = local_44 + 0x10;
          *(float *)(pPVar3 + 4) = fVar6;
          pPVar3 = pPVar3 + 0x10;
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
// Address: 100e0ab0   Size: 1925 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorManagementEffect::ProcessBuffers0_Generic<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float fVar6;
  float fVar7;
  CMatrix3X3 local_a8;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  PixelABGR32F *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = (float)CONCAT22(local_1c._2_2_,in_FPUControlWord);
  local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_28 = 0x1d0;
  iVar2 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar2 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_a8,
             (CMatrix3X3 *)(this->pad_0x18 + iVar2 + -0x18));
  cVar1 = *(char *)((int)&this->field_0x1478 + 4);
  iVar2 = 0x30c;
  if (cVar1 == '\0') {
    iVar2 = 0x19c;
  }
  local_2c = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x310;
  if (cVar1 == '\0') {
    iVar2 = 0x1a0;
  }
  iVar3 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x314;
  if (cVar1 == '\0') {
    iVar2 = 0x1a4;
  }
  local_30 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 0x318;
  if (cVar1 == '\0') {
    iVar2 = 0x1a8;
  }
  local_48 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  iVar2 = 0x31c;
  if (cVar1 == '\0') {
    iVar2 = 0x1ac;
  }
  local_34 = *(float **)(this->pad_0x18 + iVar2 + -0x18);
  iVar2 = 800;
  if (cVar1 == '\0') {
    iVar2 = 0x1b0;
  }
  local_50 = *(int *)(this->pad_0x18 + iVar2 + -0x18) + -1;
  local_38 = *(float **)(this->pad_0x18 + 0x2c);
  local_54 = *(int *)&this->field_0x48 + -1;
  local_3c = *(float **)((int)&this->field_0x48 + 4);
  local_58 = *(int *)&this->field_0x50 + -1;
  local_40 = *(float **)((int)&this->field_0x50 + 4);
  local_5c = *(int *)&this->field_0x58 + -1;
  if (param_3 != 0) {
    local_28 = iVar3;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar4 = param_2 + 8;
        local_44 = param_1 + 0xc;
        local_4c = (int)param_1 - (int)param_2;
        local_24 = param_4;
        do {
          local_1c = *(float *)(local_44 + -0xc);
          if (iVar3 != -1) {
            if (iVar3 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar5 = powf(local_1c);
                local_1c = (float)fVar5;
                local_18 = local_1c;
              }
            }
            else {
              local_18 = (float)(int)ROUND((float)iVar3 * local_1c);
              if ((int)local_18 < iVar3) {
                if ((int)local_18 < 0) {
                  local_1c = local_1c + *local_2c;
                }
                else {
                  local_1c = ABS((float)iVar3 * local_1c - (float)(int)local_18) *
                             (local_2c[(int)local_18 + 1] - local_2c[(int)local_18]) +
                             local_2c[(int)local_18];
                }
              }
              else {
                local_1c = (local_1c + local_2c[iVar3]) - 1.0;
              }
            }
          }
          local_14 = *(float *)(local_44 + -8);
          if (local_48 != -1) {
            if (local_48 == 0) {
              if ((0.0 < local_14) && (local_14 < 1.0)) {
                fVar5 = powf(local_14);
                local_18 = (float)fVar5;
                local_14 = local_18;
              }
            }
            else {
              local_18 = (float)(int)ROUND((float)local_48 * local_14);
              if ((int)local_18 < local_48) {
                if ((int)local_18 < 0) {
                  local_14 = local_14 + *local_30;
                }
                else {
                  local_14 = ABS((float)local_48 * local_14 - (float)(int)local_18) *
                             (local_30[(int)local_18 + 1] - local_30[(int)local_18]) +
                             local_30[(int)local_18];
                }
              }
              else {
                local_14 = (local_14 + local_30[local_48]) - 1.0;
              }
            }
          }
          fVar6 = *(float *)(pPVar4 + local_4c);
          if (local_50 != -1) {
            if (local_50 == 0) {
              if ((0.0 < fVar6) && (fVar6 < 1.0)) {
                fVar5 = powf(fVar6);
                fVar6 = (float)fVar5;
              }
            }
            else {
              local_20 = (float)local_50 * fVar6;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_50) {
                if (iVar2 < 0) {
                  fVar6 = fVar6 + *local_34;
                }
                else {
                  fVar6 = ABS(local_20 - (float)iVar2) * (local_34[iVar2 + 1] - local_34[iVar2]) +
                          local_34[iVar2];
                }
              }
              else {
                fVar6 = (fVar6 + local_34[local_50]) - 1.0;
              }
            }
          }
          local_18 = (float)local_a8.field_0x8 * local_14 +
                     local_1c * (float)(double)local_a8.pad_0x0 + (float)local_a8.field_0x10 * fVar6
          ;
          fVar7 = (float)local_a8.field_0x20 * local_14 + (float)local_a8.field_0x18 * local_1c +
                  (float)local_a8.field_0x28 * fVar6;
          local_14 = (float)local_a8.field_0x38 * local_14 + (float)local_a8.field_0x30 * local_1c +
                     (float)local_a8.field_0x40 * fVar6;
          local_1c = fVar7;
          if (local_54 != -1) {
            if (local_54 == 0) {
              if ((0.0 < local_18) && (local_18 < 1.0)) {
                fVar5 = powf(local_18);
                local_20 = (float)fVar5;
                local_18 = local_20;
              }
            }
            else {
              local_20 = (float)local_54 * local_18;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_54) {
                if (iVar2 < 0) {
                  local_18 = local_18 + *local_38;
                }
                else {
                  local_18 = ABS(local_20 - (float)iVar2) * (local_38[iVar2 + 1] - local_38[iVar2])
                             + local_38[iVar2];
                }
              }
              else {
                local_18 = (local_18 + local_38[local_54]) - 1.0;
              }
            }
          }
          if (local_58 != -1) {
            if (local_58 == 0) {
              if ((0.0 < local_1c) && (local_1c < 1.0)) {
                fVar5 = powf(local_1c);
                local_20 = (float)fVar5;
                local_1c = local_20;
              }
            }
            else {
              local_20 = (float)local_58 * local_1c;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_58) {
                if (iVar2 < 0) {
                  local_1c = local_1c + *local_3c;
                }
                else {
                  local_1c = ABS(local_20 - (float)iVar2) * (local_3c[iVar2 + 1] - local_3c[iVar2])
                             + local_3c[iVar2];
                }
              }
              else {
                local_1c = (local_1c + local_3c[local_58]) - 1.0;
              }
            }
          }
          if (local_5c == -1) {
LAB_100e11c0:
            fVar6 = local_14;
          }
          else {
            if (local_5c != 0) {
              local_20 = (float)local_5c * local_14;
              iVar2 = (int)ROUND(local_20);
              if (iVar2 < local_5c) {
                if (iVar2 < 0) {
                  local_14 = local_14 + *local_40;
                }
                else {
                  local_14 = ABS(local_20 - (float)iVar2) * (local_40[iVar2 + 1] - local_40[iVar2])
                             + local_40[iVar2];
                }
              }
              else {
                local_14 = (local_14 + local_40[local_5c]) - 1.0;
              }
              goto LAB_100e11c0;
            }
            if ((local_14 <= 0.0) || (1.0 <= local_14)) goto LAB_100e11c0;
            fVar5 = powf(local_14);
            fVar6 = (float)fVar5;
            local_20 = fVar6;
          }
          *(float *)(pPVar4 + -8) = local_18;
          *(float *)(pPVar4 + -4) = local_1c;
          *(float *)pPVar4 = fVar6;
          fVar6 = *(float *)local_44;
          local_44 = local_44 + 0x10;
          *(float *)(pPVar4 + 4) = fVar6;
          pPVar4 = pPVar4 + 0x10;
          local_24 = local_24 + -1;
          iVar3 = local_28;
        } while (local_24 != 0);
      }
      param_1 = param_1 + param_5 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
// Address: 100e1240   Size: 638 bytes
// Mangled: ??$ProcessBuffers0_MultipleOf4_SSE2_Internal@UPixelABGR32F@ImagingEngine@@U12@$02$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  PixelABGR32F *pPVar18;
  int iVar19;
  PixelABGR32F *pPVar20;
  PixelABGR32F *pPVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CMatrix3X3 local_60;
  
  iVar17 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar17 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_60,
             (CMatrix3X3 *)(this->pad_0x18 + iVar17 + -0x18));
  iVar17 = 0;
  if (0 < param_3) {
    pPVar20 = param_2;
    do {
      fVar30 = (float)local_60.field_0x30;
      fVar29 = (float)local_60.field_0x28;
      fVar28 = (float)local_60.field_0x20;
      fVar25 = (float)(double)local_60.pad_0x0;
      fVar27 = (float)local_60.field_0x18;
      fVar26 = (float)local_60.field_0x10;
      fVar22 = (float)local_60.field_0x8;
      if (0 < param_4) {
        pPVar18 = pPVar20 + (((param_5 - param_6) * iVar17 + 2) * 0x10 - (int)param_2) +
                  (int)param_1;
        iVar19 = (param_4 - 1U >> 2) + 1;
        fVar23 = (float)local_60.field_0x40;
        fVar24 = (float)local_60.field_0x38;
        pPVar21 = pPVar20;
        do {
          fVar1 = *(float *)(pPVar18 + -0x20);
          fVar2 = *(float *)(pPVar18 + -0x1c);
          fVar3 = *(float *)(pPVar18 + -0x18);
          fVar4 = *(float *)(pPVar18 + -0x14);
          fVar5 = *(float *)(pPVar18 + -0x10);
          fVar6 = *(float *)(pPVar18 + -0xc);
          fVar7 = *(float *)(pPVar18 + -8);
          fVar8 = *(float *)(pPVar18 + -4);
          fVar9 = *(float *)(pPVar18 + 8);
          fVar10 = *(float *)(pPVar18 + 0xc);
          fVar11 = *(float *)(pPVar18 + 0x10);
          fVar12 = *(float *)(pPVar18 + 0x14);
          fVar13 = *(float *)(pPVar18 + 0x18);
          fVar14 = *(float *)(pPVar18 + 0x1c);
          fVar15 = *(float *)pPVar18;
          fVar16 = *(float *)(pPVar18 + 4);
          pPVar18 = pPVar18 + 0x40;
          *(float *)pPVar21 = fVar22 * fVar2 + fVar26 * fVar3 + fVar25 * fVar1;
          *(float *)(pPVar21 + 4) = fVar28 * fVar2 + fVar29 * fVar3 + fVar27 * fVar1;
          *(float *)(pPVar21 + 8) = fVar24 * fVar2 + fVar23 * fVar3 + fVar30 * fVar1;
          *(float *)(pPVar21 + 0xc) = fVar4;
          *(float *)(pPVar21 + 0x10) = fVar22 * fVar6 + fVar26 * fVar7 + fVar25 * fVar5;
          *(float *)(pPVar21 + 0x14) = fVar28 * fVar6 + fVar29 * fVar7 + fVar27 * fVar5;
          *(float *)(pPVar21 + 0x18) = fVar24 * fVar6 + fVar23 * fVar7 + fVar30 * fVar5;
          *(float *)(pPVar21 + 0x1c) = fVar8;
          *(float *)(pPVar21 + 0x20) = fVar22 * fVar16 + fVar26 * fVar9 + fVar25 * fVar15;
          *(float *)(pPVar21 + 0x24) = fVar28 * fVar16 + fVar29 * fVar9 + fVar27 * fVar15;
          *(float *)(pPVar21 + 0x28) = fVar24 * fVar16 + fVar23 * fVar9 + fVar30 * fVar15;
          *(float *)(pPVar21 + 0x2c) = fVar10;
          *(float *)(pPVar21 + 0x30) = fVar22 * fVar12 + fVar26 * fVar13 + fVar25 * fVar11;
          *(float *)(pPVar21 + 0x34) = fVar28 * fVar12 + fVar29 * fVar13 + fVar27 * fVar11;
          *(float *)(pPVar21 + 0x38) = fVar24 * fVar12 + fVar23 * fVar13 + fVar30 * fVar11;
          *(float *)(pPVar21 + 0x3c) = fVar14;
          pPVar21 = pPVar21 + 0x40;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      iVar17 = iVar17 + 1;
      pPVar20 = pPVar20 + param_6 * 0x10;
    } while (iVar17 < param_3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
// Address: 100e14d0   Size: 1659 bytes
// Mangled: ??$ProcessBuffers0_MultipleOf4_SSE2_Internal@UPixelABGR32F@ImagingEngine@@U12@$02$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
  float *pfVar30;
  int iVar31;
  float *pfVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  PixelABGR32F *pPVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  uint uVar68;
  float fVar69;
  float fVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  float fVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  float fVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  float fVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  CMatrix3X3 local_c8 [2];
  int local_24;
  PixelABGR32F *local_20;
  PixelABGR32F *local_1c;
  int local_18;
  
  iVar38 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar38 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,local_c8,
             (CMatrix3X3 *)(this->pad_0x18 + iVar38 + -0x18));
  pfVar29 = *(float **)(this->pad_0x18 + 0x2c);
  pfVar30 = *(float **)((int)&this->field_0x48 + 4);
  iVar38 = *(int *)&this->field_0x50;
  iVar49 = iVar38 + -1;
  iVar31 = *(int *)&this->field_0x48;
  iVar39 = iVar31 + -1;
  pfVar32 = *(float **)((int)&this->field_0x50 + 4);
  iVar33 = *(int *)&this->field_0x58;
  iVar45 = iVar33 + -1;
  local_18 = 0;
  if (0 < param_3) {
    pPVar43 = param_2;
    do {
      fVar86 = (float)local_c8[0].field_0x18;
      fVar69 = (float)local_c8[0].field_0x10;
      fVar67 = (float)local_c8[0].field_0x8;
      fVar62 = (float)(double)local_c8[0].pad_0x0;
      fVar91 = (float)local_c8[0].field_0x20;
      if (0 < param_4) {
        fVar63 = (float)local_c8[0].field_0x28;
        fVar64 = (float)local_c8[0].field_0x40;
        fVar65 = (float)local_c8[0].field_0x38;
        fVar66 = (float)local_c8[0].field_0x30;
        uVar40 = iVar31 - 2;
        uVar1 = iVar38 - 2;
        uVar2 = iVar33 - 2;
        local_20 = pPVar43 + (((param_5 - param_6) * local_18 + 2) * 0x10 - (int)param_2) +
                   (int)param_1;
        local_24 = (param_4 - 1U >> 2) + 1;
        local_1c = pPVar43;
        do {
          fVar3 = *(float *)(local_20 + -0x20);
          fVar4 = *(float *)(local_20 + -0x1c);
          fVar5 = *(float *)(local_20 + -0x18);
          fVar34 = *(float *)(local_20 + -0x14);
          fVar6 = *(float *)(local_20 + -0x10);
          fVar7 = *(float *)(local_20 + -0xc);
          fVar8 = *(float *)(local_20 + -8);
          fVar35 = *(float *)(local_20 + -4);
          fVar9 = *(float *)(local_20 + 8);
          fVar36 = *(float *)(local_20 + 0xc);
          fVar10 = *(float *)(local_20 + 0x10);
          fVar11 = *(float *)(local_20 + 0x14);
          fVar12 = *(float *)(local_20 + 0x18);
          fVar37 = *(float *)(local_20 + 0x1c);
          fVar13 = *(float *)local_20;
          fVar14 = *(float *)(local_20 + 4);
          fVar70 = fVar4 * fVar67 + fVar5 * fVar69 + fVar3 * fVar62;
          fVar74 = fVar7 * fVar67 + fVar8 * fVar69 + fVar6 * fVar62;
          fVar78 = fVar14 * fVar67 + fVar9 * fVar69 + fVar13 * fVar62;
          fVar82 = fVar11 * fVar67 + fVar12 * fVar69 + fVar10 * fVar62;
          fVar92 = fVar4 * fVar65 + fVar5 * fVar64 + fVar3 * fVar66;
          fVar93 = fVar7 * fVar65 + fVar8 * fVar64 + fVar6 * fVar66;
          fVar94 = fVar14 * fVar65 + fVar9 * fVar64 + fVar13 * fVar66;
          fVar95 = fVar11 * fVar65 + fVar12 * fVar64 + fVar10 * fVar66;
          fVar87 = fVar4 * fVar91 + fVar5 * fVar63 + fVar3 * fVar86;
          fVar88 = fVar7 * fVar91 + fVar8 * fVar63 + fVar6 * fVar86;
          fVar89 = fVar14 * fVar91 + fVar9 * fVar63 + fVar13 * fVar86;
          fVar90 = fVar11 * fVar91 + fVar12 * fVar63 + fVar10 * fVar86;
          fVar96 = (float)iVar39 * fVar70;
          fVar99 = (float)iVar39 * fVar74;
          fVar102 = (float)iVar39 * fVar78;
          fVar105 = (float)iVar39 * fVar82;
          uVar71 = (uint)fVar96;
          uVar75 = (uint)fVar99;
          uVar79 = (uint)fVar102;
          uVar83 = (uint)fVar105;
          uVar50 = -(uint)((float)iVar39 <= fVar96);
          uVar53 = -(uint)((float)iVar39 <= fVar99);
          uVar56 = -(uint)((float)iVar39 <= fVar102);
          uVar59 = -(uint)((float)iVar39 <= fVar105);
          uVar41 = -(uint)((int)uVar40 < (int)uVar71) & uVar40 |
                   ~-(uint)((int)uVar40 < (int)uVar71) & uVar71;
          uVar42 = -(uint)((int)uVar40 < (int)uVar75) & uVar40 |
                   ~-(uint)((int)uVar40 < (int)uVar75) & uVar75;
          uVar47 = -(uint)((int)uVar40 < (int)uVar79) & uVar40 |
                   ~-(uint)((int)uVar40 < (int)uVar79) & uVar79;
          uVar44 = -(uint)((int)uVar40 < (int)uVar83) & uVar40 |
                   ~-(uint)((int)uVar40 < (int)uVar83) & uVar83;
          uVar46 = ~-(uint)((int)uVar41 < 0) & uVar41 & 0xffff;
          uVar41 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar44 = ~-(uint)((int)uVar42 < 0) & uVar42 & 0xffff;
          uVar42 = ~-(uint)((int)uVar47 < 0) & uVar47 & 0xffff;
          fVar3 = pfVar29[uVar41];
          fVar4 = pfVar29[uVar44];
          fVar5 = pfVar29[uVar41 + 1];
          fVar6 = pfVar29[uVar42];
          fVar7 = pfVar29[uVar42 + 1];
          fVar8 = pfVar29[uVar44 + 1];
          fVar9 = pfVar29[iVar39];
          fVar10 = *pfVar29;
          fVar97 = (float)iVar49 * fVar87;
          fVar100 = (float)iVar49 * fVar88;
          fVar103 = (float)iVar49 * fVar89;
          fVar106 = (float)iVar49 * fVar90;
          uVar72 = (uint)fVar97;
          uVar76 = (uint)fVar100;
          uVar80 = (uint)fVar103;
          uVar84 = (uint)fVar106;
          uVar41 = -(uint)((int)uVar1 < (int)uVar72) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar72) & uVar72;
          uVar42 = -(uint)((int)uVar1 < (int)uVar76) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar76) & uVar76;
          uVar48 = -(uint)((int)uVar1 < (int)uVar80) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar80) & uVar80;
          uVar44 = -(uint)((int)uVar1 < (int)uVar84) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar84) & uVar84;
          uVar47 = ~-(uint)((int)uVar41 < 0) & uVar41 & 0xffff;
          uVar41 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar44 = ~-(uint)((int)uVar42 < 0) & uVar42 & 0xffff;
          uVar42 = ~-(uint)((int)uVar48 < 0) & uVar48 & 0xffff;
          uVar51 = -(uint)((float)iVar49 <= fVar97);
          uVar54 = -(uint)((float)iVar49 <= fVar100);
          uVar57 = -(uint)((float)iVar49 <= fVar103);
          uVar60 = -(uint)((float)iVar49 <= fVar106);
          fVar11 = pfVar30[uVar41];
          fVar12 = pfVar30[uVar44];
          fVar13 = pfVar30[uVar42];
          fVar14 = pfVar30[uVar41 + 1];
          fVar15 = pfVar30[uVar44 + 1];
          fVar16 = pfVar30[uVar42 + 1];
          fVar17 = *pfVar30;
          fVar18 = pfVar30[iVar49];
          fVar98 = (float)iVar45 * fVar92;
          fVar101 = (float)iVar45 * fVar93;
          fVar104 = (float)iVar45 * fVar94;
          fVar107 = (float)iVar45 * fVar95;
          uVar73 = (uint)fVar98;
          uVar77 = (uint)fVar101;
          uVar81 = (uint)fVar104;
          uVar85 = (uint)fVar107;
          uVar52 = -(uint)((float)iVar45 <= fVar98);
          uVar55 = -(uint)((float)iVar45 <= fVar101);
          uVar58 = -(uint)((float)iVar45 <= fVar104);
          uVar61 = -(uint)((float)iVar45 <= fVar107);
          uVar41 = -(uint)((int)uVar2 < (int)uVar73) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar73) & uVar73;
          uVar42 = -(uint)((int)uVar2 < (int)uVar77) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar77) & uVar77;
          uVar68 = -(uint)((int)uVar2 < (int)uVar81) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar81) & uVar81;
          uVar44 = -(uint)((int)uVar2 < (int)uVar85) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar85) & uVar85;
          uVar48 = ~-(uint)((int)uVar41 < 0) & uVar41 & 0xffff;
          uVar41 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar44 = ~-(uint)((int)uVar42 < 0) & uVar42 & 0xffff;
          uVar42 = ~-(uint)((int)uVar68 < 0) & uVar68 & 0xffff;
          fVar19 = pfVar32[uVar48];
          fVar20 = pfVar32[uVar41];
          fVar21 = pfVar32[uVar44];
          fVar22 = pfVar32[uVar42];
          fVar23 = pfVar32[uVar41 + 1];
          fVar24 = pfVar32[uVar48 + 1];
          fVar25 = pfVar32[uVar44 + 1];
          fVar26 = pfVar32[uVar42 + 1];
          fVar27 = pfVar32[iVar45];
          fVar28 = *pfVar32;
          *(ulonglong *)local_1c =
               CONCAT44((uint)(fVar17 + fVar87) & -(uint)(fVar97 < 0.0) |
                        ~-(uint)(fVar97 < 0.0) &
                        ((uint)((fVar18 + fVar87) - 1.0) & uVar51 |
                        ~uVar51 & (uint)((pfVar30[uVar47 + 1] - pfVar30[uVar47]) *
                                         (fVar97 - (float)(int)uVar72) + pfVar30[uVar47])),
                        (uint)(fVar10 + fVar70) & -(uint)(fVar96 < 0.0) |
                        ~-(uint)(fVar96 < 0.0) &
                        ((uint)((fVar9 + fVar70) - 1.0) & uVar50 |
                        ~uVar50 & (uint)((pfVar29[uVar46 + 1] - pfVar29[uVar46]) *
                                         (fVar96 - (float)(int)uVar71) + pfVar29[uVar46])));
          *(uint *)(local_1c + 8) =
               (uint)(fVar28 + fVar92) & -(uint)(fVar98 < 0.0) |
               ~-(uint)(fVar98 < 0.0) &
               ((uint)((fVar27 + fVar92) - 1.0) & uVar52 |
               ~uVar52 & (uint)((fVar24 - fVar19) * (fVar98 - (float)(int)uVar73) + fVar19));
          *(float *)(local_1c + 0xc) = fVar34;
          *(uint *)(local_1c + 0x10) =
               (uint)(fVar10 + fVar74) & -(uint)(fVar99 < 0.0) |
               ~-(uint)(fVar99 < 0.0) &
               ((uint)((fVar9 + fVar74) - 1.0) & uVar53 |
               ~uVar53 & (uint)((fVar8 - fVar4) * (fVar99 - (float)(int)uVar75) + fVar4));
          *(uint *)(local_1c + 0x14) =
               (uint)(fVar17 + fVar88) & -(uint)(fVar100 < 0.0) |
               ~-(uint)(fVar100 < 0.0) &
               ((uint)((fVar18 + fVar88) - 1.0) & uVar54 |
               ~uVar54 & (uint)((fVar15 - fVar12) * (fVar100 - (float)(int)uVar76) + fVar12));
          *(uint *)(local_1c + 0x18) =
               (uint)(fVar28 + fVar93) & -(uint)(fVar101 < 0.0) |
               ~-(uint)(fVar101 < 0.0) &
               ((uint)((fVar27 + fVar93) - 1.0) & uVar55 |
               ~uVar55 & (uint)((fVar25 - fVar21) * (fVar101 - (float)(int)uVar77) + fVar21));
          *(float *)(local_1c + 0x1c) = fVar35;
          *(ulonglong *)(local_1c + 0x20) =
               CONCAT44((uint)(fVar17 + fVar89) & -(uint)(fVar103 < 0.0) |
                        ~-(uint)(fVar103 < 0.0) &
                        ((uint)((fVar18 + fVar89) - 1.0) & uVar57 |
                        ~uVar57 & (uint)((fVar16 - fVar13) * (fVar103 - (float)(int)uVar80) + fVar13
                                        )),
                        (uint)(fVar10 + fVar78) & -(uint)(fVar102 < 0.0) |
                        ~-(uint)(fVar102 < 0.0) &
                        ((uint)((fVar9 + fVar78) - 1.0) & uVar56 |
                        ~uVar56 & (uint)((fVar7 - fVar6) * (fVar102 - (float)(int)uVar79) + fVar6)))
          ;
          *(uint *)(local_1c + 0x28) =
               (uint)(fVar28 + fVar94) & -(uint)(fVar104 < 0.0) |
               ~-(uint)(fVar104 < 0.0) &
               ((uint)((fVar27 + fVar94) - 1.0) & uVar58 |
               ~uVar58 & (uint)((fVar26 - fVar22) * (fVar104 - (float)(int)uVar81) + fVar22));
          *(float *)(local_1c + 0x2c) = fVar36;
          local_20 = local_20 + 0x40;
          *(uint *)(local_1c + 0x30) =
               (uint)(fVar10 + fVar82) & -(uint)(fVar105 < 0.0) |
               ~-(uint)(fVar105 < 0.0) &
               ((uint)((fVar9 + fVar82) - 1.0) & uVar59 |
               ~uVar59 & (uint)((fVar5 - fVar3) * (fVar105 - (float)(int)uVar83) + fVar3));
          *(uint *)(local_1c + 0x34) =
               (uint)(fVar17 + fVar90) & -(uint)(fVar106 < 0.0) |
               ~-(uint)(fVar106 < 0.0) &
               ((uint)((fVar18 + fVar90) - 1.0) & uVar60 |
               ~uVar60 & (uint)((fVar14 - fVar11) * (fVar106 - (float)(int)uVar84) + fVar11));
          *(uint *)(local_1c + 0x38) =
               (uint)(fVar28 + fVar95) & -(uint)(fVar107 < 0.0) |
               ~-(uint)(fVar107 < 0.0) &
               ((uint)((fVar27 + fVar95) - 1.0) & uVar61 |
               ~uVar61 & (uint)((fVar23 - fVar20) * (fVar107 - (float)(int)uVar85) + fVar20));
          *(float *)(local_1c + 0x3c) = fVar37;
          local_1c = local_1c + 0x40;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
      pPVar43 = pPVar43 + param_6 * 0x10;
      local_18 = local_18 + 1;
    } while (local_18 < param_3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
// Address: 100e1b60   Size: 1735 bytes
// Mangled: ??$ProcessBuffers0_MultipleOf4_SSE2_Internal@UPixelABGR32F@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,3>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  PixelABGR32F *pPVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  uint uVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  uint uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  CMatrix3X3 local_c8;
  int local_3c;
  PixelABGR32F *local_38;
  PixelABGR32F *local_34;
  int local_24;
  undefined4 local_20;
  undefined8 *local_1c;
  float *local_18;
  
  local_20 = 0x1d0;
  local_1c = &this->field_0x180;
  iVar14 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar14 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,&local_c8,
             (CMatrix3X3 *)(this->pad_0x18 + iVar14 + -0x18));
  iVar14 = 0x30c;
  bVar26 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  if (bVar26) {
    iVar14 = 0x19c;
  }
  pfVar4 = *(float **)(this->pad_0x18 + iVar14 + -0x18);
  if (bVar26) {
    local_18 = *(float **)((int)local_1c + 0x24);
    iVar14 = *(int *)(local_1c + 4);
    iVar22 = *(int *)(local_1c + 5);
    pfVar20 = *(float **)((int)local_1c + 0x2c);
  }
  else {
    local_18 = *(float **)((int)&this->field_0x310 + 4);
    iVar14 = *(int *)&this->field_0x310;
    iVar22 = *(int *)&this->field_0x318;
    pfVar20 = *(float **)((int)&this->field_0x318 + 4);
    local_1c = &this->field_0x2f0;
  }
  iVar5 = *(int *)(local_1c + 6);
  iVar15 = iVar14 + -1;
  iVar23 = iVar22 + -1;
  iVar25 = iVar5 + -1;
  local_24 = 0;
  if (0 < param_3) {
    pPVar19 = param_2;
    do {
      fVar48 = (float)local_c8.field_0x10;
      fVar37 = (float)local_c8.field_0x8;
      fVar36 = (float)(double)local_c8.pad_0x0;
      fVar50 = (float)local_c8.field_0x18;
      if (0 < param_4) {
        uVar16 = iVar14 - 2;
        uVar1 = iVar22 - 2;
        uVar2 = iVar5 - 2;
        local_38 = pPVar19 + (((param_5 - param_6) * local_24 + 2) * 0x10 - (int)param_2) +
                   (int)param_1;
        local_3c = (param_4 - 1U >> 2) + 1;
        fVar31 = (float)local_c8.field_0x28;
        fVar32 = (float)local_c8.field_0x20;
        fVar33 = (float)local_c8.field_0x40;
        fVar34 = (float)local_c8.field_0x38;
        fVar35 = (float)local_c8.field_0x30;
        local_34 = pPVar19;
        do {
          fVar52 = *(float *)(local_38 + -0x20);
          fVar39 = *(float *)(local_38 + -0x1c);
          fVar41 = *(float *)(local_38 + -0x18);
          fVar6 = *(float *)(local_38 + -0x14);
          fVar54 = *(float *)(local_38 + -0x10);
          fVar43 = *(float *)(local_38 + -0xc);
          fVar44 = *(float *)(local_38 + -8);
          fVar7 = *(float *)(local_38 + -4);
          fVar57 = *(float *)local_38;
          fVar8 = *(float *)(local_38 + 4);
          fVar49 = *(float *)(local_38 + 0x10);
          fVar9 = *(float *)(local_38 + 0x14);
          fVar10 = *(float *)(local_38 + 0x18);
          fVar11 = *(float *)(local_38 + 0x1c);
          fVar12 = *(float *)(local_38 + 8);
          fVar13 = *(float *)(local_38 + 0xc);
          fVar51 = (float)iVar15 * fVar52;
          fVar53 = (float)iVar15 * fVar54;
          fVar56 = (float)iVar15 * fVar57;
          fVar59 = (float)iVar15 * fVar49;
          uVar38 = (uint)fVar51;
          uVar40 = (uint)fVar53;
          uVar42 = (uint)fVar56;
          uVar45 = (uint)fVar59;
          uVar17 = -(uint)((int)uVar16 < (int)uVar38) & uVar16 |
                   ~-(uint)((int)uVar16 < (int)uVar38) & uVar38;
          uVar18 = -(uint)((int)uVar16 < (int)uVar40) & uVar16 |
                   ~-(uint)((int)uVar16 < (int)uVar40) & uVar40;
          uVar27 = -(uint)((int)uVar16 < (int)uVar42) & uVar16 |
                   ~-(uint)((int)uVar16 < (int)uVar42) & uVar42;
          uVar21 = -(uint)((int)uVar16 < (int)uVar45) & uVar16 |
                   ~-(uint)((int)uVar16 < (int)uVar45) & uVar45;
          uVar24 = ~-(uint)((int)uVar17 < 0) & uVar17 & 0xffff;
          uVar17 = ~-(uint)((int)uVar21 < 0) & uVar21 & 0xffff;
          uVar21 = ~-(uint)((int)uVar18 < 0) & uVar18 & 0xffff;
          uVar18 = ~-(uint)((int)uVar27 < 0) & uVar27 & 0xffff;
          uVar27 = -(uint)((float)iVar15 <= fVar51);
          uVar28 = -(uint)((float)iVar15 <= fVar53);
          uVar29 = -(uint)((float)iVar15 <= fVar56);
          uVar30 = -(uint)((float)iVar15 <= fVar59);
          fVar47 = pfVar4[iVar15];
          fVar3 = *pfVar4;
          fVar51 = (float)((uint)(fVar3 + fVar52) & -(uint)(fVar51 < 0.0) |
                          ~-(uint)(fVar51 < 0.0) &
                          ((uint)((fVar47 + fVar52) - 1.0) & uVar27 |
                          ~uVar27 & (uint)((pfVar4[uVar24 + 1] - pfVar4[uVar24]) *
                                           (fVar51 - (float)(int)uVar38) + pfVar4[uVar24])));
          fVar53 = (float)((uint)(fVar3 + fVar54) & -(uint)(fVar53 < 0.0) |
                          ~-(uint)(fVar53 < 0.0) &
                          ((uint)((fVar47 + fVar54) - 1.0) & uVar28 |
                          ~uVar28 & (uint)((pfVar4[uVar21 + 1] - pfVar4[uVar21]) *
                                           (fVar53 - (float)(int)uVar40) + pfVar4[uVar21])));
          fVar56 = (float)((uint)(fVar3 + fVar57) & -(uint)(fVar56 < 0.0) |
                          ~-(uint)(fVar56 < 0.0) &
                          ((uint)((fVar47 + fVar57) - 1.0) & uVar29 |
                          ~uVar29 & (uint)((pfVar4[uVar18 + 1] - pfVar4[uVar18]) *
                                           (fVar56 - (float)(int)uVar42) + pfVar4[uVar18])));
          fVar49 = (float)((uint)(fVar3 + fVar49) & -(uint)(fVar59 < 0.0) |
                          ~-(uint)(fVar59 < 0.0) &
                          ((uint)((fVar47 + fVar49) - 1.0) & uVar30 |
                          ~uVar30 & (uint)((pfVar4[uVar17 + 1] - pfVar4[uVar17]) *
                                           (fVar59 - (float)(int)uVar45) + pfVar4[uVar17])));
          fVar52 = (float)iVar23 * fVar39;
          fVar54 = (float)iVar23 * fVar43;
          fVar57 = (float)iVar23 * fVar8;
          fVar60 = (float)iVar23 * fVar9;
          uVar40 = (uint)fVar52;
          uVar42 = (uint)fVar54;
          uVar45 = (uint)fVar57;
          uVar46 = (uint)fVar60;
          uVar27 = -(uint)((float)iVar23 <= fVar52);
          uVar28 = -(uint)((float)iVar23 <= fVar54);
          uVar29 = -(uint)((float)iVar23 <= fVar57);
          uVar30 = -(uint)((float)iVar23 <= fVar60);
          uVar17 = -(uint)((int)uVar1 < (int)uVar40) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar40) & uVar40;
          uVar18 = -(uint)((int)uVar1 < (int)uVar42) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar42) & uVar42;
          uVar38 = -(uint)((int)uVar1 < (int)uVar45) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar45) & uVar45;
          uVar21 = -(uint)((int)uVar1 < (int)uVar46) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar46) & uVar46;
          uVar24 = ~-(uint)((int)uVar17 < 0) & uVar17 & 0xffff;
          uVar17 = ~-(uint)((int)uVar21 < 0) & uVar21 & 0xffff;
          uVar21 = ~-(uint)((int)uVar18 < 0) & uVar18 & 0xffff;
          uVar18 = ~-(uint)((int)uVar38 < 0) & uVar38 & 0xffff;
          fVar47 = *local_18;
          fVar3 = local_18[iVar23];
          fVar59 = (float)iVar25 * fVar41;
          fVar55 = (float)iVar25 * fVar44;
          fVar58 = (float)iVar25 * fVar12;
          fVar61 = (float)iVar25 * fVar10;
          fVar52 = (float)((uint)(fVar47 + fVar39) & -(uint)(fVar52 < 0.0) |
                          ~-(uint)(fVar52 < 0.0) &
                          ((uint)((fVar3 + fVar39) - 1.0) & uVar27 |
                          ~uVar27 & (uint)((local_18[uVar24 + 1] - local_18[uVar24]) *
                                           (fVar52 - (float)(int)uVar40) + local_18[uVar24])));
          fVar54 = (float)((uint)(fVar47 + fVar43) & -(uint)(fVar54 < 0.0) |
                          ~-(uint)(fVar54 < 0.0) &
                          ((uint)((fVar3 + fVar43) - 1.0) & uVar28 |
                          ~uVar28 & (uint)((local_18[uVar21 + 1] - local_18[uVar21]) *
                                           (fVar54 - (float)(int)uVar42) + local_18[uVar21])));
          fVar43 = (float)((uint)(fVar47 + fVar8) & -(uint)(fVar57 < 0.0) |
                          ~-(uint)(fVar57 < 0.0) &
                          ((uint)((fVar3 + fVar8) - 1.0) & uVar29 |
                          ~uVar29 & (uint)((local_18[uVar18 + 1] - local_18[uVar18]) *
                                           (fVar57 - (float)(int)uVar45) + local_18[uVar18])));
          fVar57 = (float)((uint)(fVar47 + fVar9) & -(uint)(fVar60 < 0.0) |
                          ~-(uint)(fVar60 < 0.0) &
                          ((uint)((fVar3 + fVar9) - 1.0) & uVar30 |
                          ~uVar30 & (uint)((local_18[uVar17 + 1] - local_18[uVar17]) *
                                           (fVar60 - (float)(int)uVar46) + local_18[uVar17])));
          uVar38 = (uint)fVar59;
          uVar40 = (uint)fVar55;
          uVar42 = (uint)fVar58;
          uVar45 = (uint)fVar61;
          uVar17 = -(uint)((int)uVar2 < (int)uVar38) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar38) & uVar38;
          uVar18 = -(uint)((int)uVar2 < (int)uVar40) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar40) & uVar40;
          uVar27 = -(uint)((int)uVar2 < (int)uVar42) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar42) & uVar42;
          uVar28 = -(uint)((int)uVar2 < (int)uVar45) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar45) & uVar45;
          uVar24 = ~-(uint)((int)uVar17 < 0) & uVar17 & 0xffff;
          uVar21 = ~-(uint)((int)uVar18 < 0) & uVar18 & 0xffff;
          uVar18 = ~-(uint)((int)uVar27 < 0) & uVar27 & 0xffff;
          uVar17 = ~-(uint)((int)uVar28 < 0) & uVar28 & 0xffff;
          uVar27 = -(uint)((float)iVar25 <= fVar59);
          uVar28 = -(uint)((float)iVar25 <= fVar55);
          uVar29 = -(uint)((float)iVar25 <= fVar58);
          uVar30 = -(uint)((float)iVar25 <= fVar61);
          fVar47 = pfVar20[iVar25];
          fVar3 = *pfVar20;
          fVar39 = (float)((uint)(fVar3 + fVar41) & -(uint)(fVar59 < 0.0) |
                          ~-(uint)(fVar59 < 0.0) &
                          ((uint)((fVar47 + fVar41) - 1.0) & uVar27 |
                          ~uVar27 & (uint)((pfVar20[uVar24 + 1] - pfVar20[uVar24]) *
                                           (fVar59 - (float)(int)uVar38) + pfVar20[uVar24])));
          fVar41 = (float)((uint)(fVar3 + fVar44) & -(uint)(fVar55 < 0.0) |
                          ~-(uint)(fVar55 < 0.0) &
                          ((uint)((fVar47 + fVar44) - 1.0) & uVar28 |
                          ~uVar28 & (uint)((pfVar20[uVar21 + 1] - pfVar20[uVar21]) *
                                           (fVar55 - (float)(int)uVar40) + pfVar20[uVar21])));
          fVar44 = (float)((uint)(fVar3 + fVar12) & -(uint)(fVar58 < 0.0) |
                          ~-(uint)(fVar58 < 0.0) &
                          ((uint)((fVar47 + fVar12) - 1.0) & uVar29 |
                          ~uVar29 & (uint)((pfVar20[uVar18 + 1] - pfVar20[uVar18]) *
                                           (fVar58 - (float)(int)uVar42) + pfVar20[uVar18])));
          fVar47 = (float)((uint)(fVar3 + fVar10) & -(uint)(fVar61 < 0.0) |
                          ~-(uint)(fVar61 < 0.0) &
                          ((uint)((fVar47 + fVar10) - 1.0) & uVar30 |
                          ~uVar30 & (uint)((pfVar20[uVar17 + 1] - pfVar20[uVar17]) *
                                           (fVar61 - (float)(int)uVar45) + pfVar20[uVar17])));
          *(ulonglong *)local_34 =
               CONCAT44(fVar52 * fVar32 + fVar39 * fVar31 + fVar51 * fVar50,
                        fVar52 * fVar37 + fVar39 * fVar48 + fVar51 * fVar36);
          *(float *)(local_34 + 8) = fVar34 * fVar52 + fVar33 * fVar39 + fVar35 * fVar51;
          *(float *)(local_34 + 0xc) = fVar6;
          *(float *)(local_34 + 0x10) = fVar54 * fVar37 + fVar41 * fVar48 + fVar53 * fVar36;
          *(float *)(local_34 + 0x14) = fVar54 * fVar32 + fVar41 * fVar31 + fVar53 * fVar50;
          *(float *)(local_34 + 0x18) = fVar34 * fVar54 + fVar33 * fVar41 + fVar35 * fVar53;
          *(float *)(local_34 + 0x1c) = fVar7;
          local_38 = local_38 + 0x40;
          *(ulonglong *)(local_34 + 0x20) =
               CONCAT44(fVar43 * fVar32 + fVar44 * fVar31 + fVar56 * fVar50,
                        fVar43 * fVar37 + fVar44 * fVar48 + fVar56 * fVar36);
          *(float *)(local_34 + 0x28) = fVar34 * fVar43 + fVar33 * fVar44 + fVar35 * fVar56;
          *(float *)(local_34 + 0x2c) = fVar13;
          *(float *)(local_34 + 0x30) = fVar57 * fVar37 + fVar47 * fVar48 + fVar49 * fVar36;
          *(float *)(local_34 + 0x34) = fVar57 * fVar32 + fVar47 * fVar31 + fVar49 * fVar50;
          *(float *)(local_34 + 0x38) = fVar34 * fVar57 + fVar33 * fVar47 + fVar35 * fVar49;
          *(float *)(local_34 + 0x3c) = fVar11;
          local_34 = local_34 + 0x40;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
      }
      pPVar19 = pPVar19 + param_6 * 0x10;
      local_24 = local_24 + 1;
    } while (local_24 < param_3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
// Address: 100e2230   Size: 2687 bytes
// Mangled: ??$ProcessBuffers0_MultipleOf4_SSE2_Internal@UPixelABGR32F@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@PAU21@HHHH@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::ColorManagementEffect::ProcessBuffers0_MultipleOf4_SSE2_Internal<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,2>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,int,int,int,int) */

void __thiscall
ImagingEngine::ColorManagementEffect::
ProcessBuffers0_MultipleOf4_SSE2_Internal<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,2>
          (ColorManagementEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined8 *puVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  PixelABGR32F *pPVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  bool bVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  uint uVar61;
  float fVar62;
  float fVar63;
  uint uVar64;
  float fVar65;
  float fVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  float fVar71;
  float fVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  float fVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  float fVar83;
  float fVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  CMatrix3X3 local_118 [3];
  int local_40;
  PixelABGR32F *local_3c;
  PixelABGR32F *local_38;
  int local_1c;
  
  iVar26 = 0x340;
  if (*(char *)((int)&this->field_0x1478 + 4) == '\0') {
    iVar26 = 0x1d0;
  }
  CMatrix3X3::operator*
            ((CMatrix3X3 *)&this->field_0xa8,local_118,
             (CMatrix3X3 *)(this->pad_0x18 + iVar26 + -0x18));
  iVar26 = 0x30c;
  bVar43 = *(char *)((int)&this->field_0x1478 + 4) == '\0';
  puVar33 = &this->field_0x2f0;
  if (bVar43) {
    iVar26 = 0x19c;
  }
  pfVar11 = *(float **)(this->pad_0x18 + iVar26 + -0x18);
  if (bVar43) {
    puVar33 = &this->field_0x180;
  }
  pfVar12 = *(float **)((int)puVar33 + 0x24);
  iVar26 = *(int *)(puVar33 + 4);
  iVar13 = *(int *)(puVar33 + 5);
  iVar27 = iVar26 + -1;
  iVar42 = iVar13 + -1;
  pfVar14 = *(float **)((int)puVar33 + 0x2c);
  iVar15 = *(int *)(puVar33 + 6);
  iVar34 = iVar15 + -1;
  pfVar16 = *(float **)(this->pad_0x18 + 0x2c);
  iVar17 = *(int *)&this->field_0x48;
  iVar35 = iVar17 + -1;
  pfVar18 = *(float **)((int)&this->field_0x48 + 4);
  iVar19 = *(int *)&this->field_0x50;
  iVar36 = iVar19 + -1;
  pfVar20 = *(float **)((int)&this->field_0x50 + 4);
  iVar21 = *(int *)&this->field_0x58;
  iVar40 = iVar21 + -1;
  local_1c = 0;
  if (0 < param_3) {
    pPVar38 = param_2;
    do {
      fVar88 = (float)local_118[0].field_0x10;
      fVar63 = (float)local_118[0].field_0x8;
      fVar58 = (float)(double)local_118[0].pad_0x0;
      fVar90 = (float)local_118[0].field_0x18;
      if (0 < param_4) {
        uVar28 = iVar26 - 2;
        uVar1 = iVar13 - 2;
        uVar29 = iVar15 - 2;
        fVar53 = (float)local_118[0].field_0x28;
        fVar54 = (float)local_118[0].field_0x20;
        fVar55 = (float)local_118[0].field_0x40;
        fVar56 = (float)local_118[0].field_0x38;
        fVar57 = (float)local_118[0].field_0x30;
        uVar30 = iVar17 - 2;
        uVar31 = iVar19 - 2;
        uVar2 = iVar21 - 2;
        local_3c = pPVar38 + (((param_5 - param_6) * local_1c + 2) * 0x10 - (int)param_2) +
                   (int)param_1;
        local_40 = (param_4 - 1U >> 2) + 1;
        local_38 = pPVar38;
        do {
          fVar100 = *(float *)(local_3c + -0x20);
          fVar59 = *(float *)(local_3c + -0x1c);
          fVar60 = *(float *)(local_3c + -0x18);
          fVar22 = *(float *)(local_3c + -0x14);
          fVar65 = *(float *)(local_3c + -0x10);
          fVar71 = *(float *)(local_3c + -0xc);
          fVar4 = *(float *)(local_3c + -8);
          fVar23 = *(float *)(local_3c + -4);
          fVar105 = *(float *)local_3c;
          fVar83 = *(float *)(local_3c + 4);
          fVar89 = *(float *)(local_3c + 0x10);
          fVar5 = *(float *)(local_3c + 0x14);
          fVar6 = *(float *)(local_3c + 0x18);
          fVar24 = *(float *)(local_3c + 0x1c);
          fVar7 = *(float *)(local_3c + 8);
          fVar25 = *(float *)(local_3c + 0xc);
          fVar99 = (float)iVar27 * fVar100;
          fVar104 = (float)iVar27 * fVar65;
          fVar110 = (float)iVar27 * fVar105;
          fVar116 = (float)iVar27 * fVar89;
          uVar64 = (uint)fVar99;
          uVar70 = (uint)fVar104;
          uVar76 = (uint)fVar110;
          uVar81 = (uint)fVar116;
          uVar32 = -(uint)((int)uVar28 < (int)uVar64) & uVar28 |
                   ~-(uint)((int)uVar28 < (int)uVar64) & uVar64;
          uVar37 = -(uint)((int)uVar28 < (int)uVar70) & uVar28 |
                   ~-(uint)((int)uVar28 < (int)uVar70) & uVar70;
          uVar44 = -(uint)((int)uVar28 < (int)uVar76) & uVar28 |
                   ~-(uint)((int)uVar28 < (int)uVar76) & uVar76;
          uVar39 = -(uint)((int)uVar28 < (int)uVar81) & uVar28 |
                   ~-(uint)((int)uVar28 < (int)uVar81) & uVar81;
          uVar41 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar32 = ~-(uint)((int)uVar39 < 0) & uVar39 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar37 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar44 = -(uint)((float)iVar27 <= fVar99);
          uVar45 = -(uint)((float)iVar27 <= fVar104);
          uVar46 = -(uint)((float)iVar27 <= fVar110);
          uVar49 = -(uint)((float)iVar27 <= fVar116);
          fVar62 = pfVar11[iVar27];
          fVar3 = *pfVar11;
          fVar99 = (float)((uint)(fVar3 + fVar100) & -(uint)(fVar99 < 0.0) |
                          ~-(uint)(fVar99 < 0.0) &
                          ((uint)((fVar62 + fVar100) - 1.0) & uVar44 |
                          ~uVar44 & (uint)((pfVar11[uVar41 + 1] - pfVar11[uVar41]) *
                                           (fVar99 - (float)(int)uVar64) + pfVar11[uVar41])));
          fVar104 = (float)((uint)(fVar3 + fVar65) & -(uint)(fVar104 < 0.0) |
                           ~-(uint)(fVar104 < 0.0) &
                           ((uint)((fVar62 + fVar65) - 1.0) & uVar45 |
                           ~uVar45 & (uint)((pfVar11[uVar39 + 1] - pfVar11[uVar39]) *
                                            (fVar104 - (float)(int)uVar70) + pfVar11[uVar39])));
          fVar110 = (float)((uint)(fVar3 + fVar105) & -(uint)(fVar110 < 0.0) |
                           ~-(uint)(fVar110 < 0.0) &
                           ((uint)((fVar62 + fVar105) - 1.0) & uVar46 |
                           ~uVar46 & (uint)((pfVar11[uVar37 + 1] - pfVar11[uVar37]) *
                                            (fVar110 - (float)(int)uVar76) + pfVar11[uVar37])));
          fVar89 = (float)((uint)(fVar3 + fVar89) & -(uint)(fVar116 < 0.0) |
                          ~-(uint)(fVar116 < 0.0) &
                          ((uint)((fVar62 + fVar89) - 1.0) & uVar49 |
                          ~uVar49 & (uint)((pfVar11[uVar32 + 1] - pfVar11[uVar32]) *
                                           (fVar116 - (float)(int)uVar81) + pfVar11[uVar32])));
          fVar100 = (float)iVar42 * fVar59;
          fVar105 = (float)iVar42 * fVar71;
          fVar111 = (float)iVar42 * fVar83;
          fVar117 = (float)iVar42 * fVar5;
          uVar70 = (uint)fVar100;
          uVar76 = (uint)fVar105;
          uVar81 = (uint)fVar111;
          uVar82 = (uint)fVar117;
          uVar44 = -(uint)((float)iVar42 <= fVar100);
          uVar45 = -(uint)((float)iVar42 <= fVar105);
          uVar46 = -(uint)((float)iVar42 <= fVar111);
          uVar49 = -(uint)((float)iVar42 <= fVar117);
          uVar32 = -(uint)((int)uVar1 < (int)uVar70) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar70) & uVar70;
          uVar37 = -(uint)((int)uVar1 < (int)uVar76) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar76) & uVar76;
          uVar64 = -(uint)((int)uVar1 < (int)uVar81) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar81) & uVar81;
          uVar39 = -(uint)((int)uVar1 < (int)uVar82) & uVar1 |
                   ~-(uint)((int)uVar1 < (int)uVar82) & uVar82;
          uVar41 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar32 = ~-(uint)((int)uVar39 < 0) & uVar39 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar37 = ~-(uint)((int)uVar64 < 0) & uVar64 & 0xffff;
          fVar62 = *pfVar12;
          fVar3 = pfVar12[iVar42];
          fVar116 = (float)iVar34 * fVar60;
          fVar106 = (float)iVar34 * fVar4;
          fVar112 = (float)iVar34 * fVar7;
          fVar118 = (float)iVar34 * fVar6;
          fVar65 = (float)((uint)(fVar62 + fVar59) & -(uint)(fVar100 < 0.0) |
                          ~-(uint)(fVar100 < 0.0) &
                          ((uint)((fVar3 + fVar59) - 1.0) & uVar44 |
                          ~uVar44 & (uint)((pfVar12[uVar41 + 1] - pfVar12[uVar41]) *
                                           (fVar100 - (float)(int)uVar70) + pfVar12[uVar41])));
          fVar71 = (float)((uint)(fVar62 + fVar71) & -(uint)(fVar105 < 0.0) |
                          ~-(uint)(fVar105 < 0.0) &
                          ((uint)((fVar3 + fVar71) - 1.0) & uVar45 |
                          ~uVar45 & (uint)((pfVar12[uVar39 + 1] - pfVar12[uVar39]) *
                                           (fVar105 - (float)(int)uVar76) + pfVar12[uVar39])));
          fVar105 = (float)((uint)(fVar62 + fVar83) & -(uint)(fVar111 < 0.0) |
                           ~-(uint)(fVar111 < 0.0) &
                           ((uint)((fVar3 + fVar83) - 1.0) & uVar46 |
                           ~uVar46 & (uint)((pfVar12[uVar37 + 1] - pfVar12[uVar37]) *
                                            (fVar111 - (float)(int)uVar81) + pfVar12[uVar37])));
          fVar83 = (float)((uint)(fVar62 + fVar5) & -(uint)(fVar117 < 0.0) |
                          ~-(uint)(fVar117 < 0.0) &
                          ((uint)((fVar3 + fVar5) - 1.0) & uVar49 |
                          ~uVar49 & (uint)((pfVar12[uVar32 + 1] - pfVar12[uVar32]) *
                                           (fVar117 - (float)(int)uVar82) + pfVar12[uVar32])));
          uVar64 = (uint)fVar116;
          uVar70 = (uint)fVar106;
          uVar76 = (uint)fVar112;
          uVar81 = (uint)fVar118;
          uVar32 = -(uint)((int)uVar29 < (int)uVar64) & uVar29 |
                   ~-(uint)((int)uVar29 < (int)uVar64) & uVar64;
          uVar37 = -(uint)((int)uVar29 < (int)uVar70) & uVar29 |
                   ~-(uint)((int)uVar29 < (int)uVar70) & uVar70;
          uVar44 = -(uint)((int)uVar29 < (int)uVar76) & uVar29 |
                   ~-(uint)((int)uVar29 < (int)uVar76) & uVar76;
          uVar45 = -(uint)((int)uVar29 < (int)uVar81) & uVar29 |
                   ~-(uint)((int)uVar29 < (int)uVar81) & uVar81;
          uVar41 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar37 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar32 = ~-(uint)((int)uVar45 < 0) & uVar45 & 0xffff;
          uVar44 = -(uint)((float)iVar34 <= fVar116);
          uVar45 = -(uint)((float)iVar34 <= fVar106);
          uVar46 = -(uint)((float)iVar34 <= fVar112);
          uVar49 = -(uint)((float)iVar34 <= fVar118);
          fVar62 = pfVar14[iVar34];
          fVar3 = *pfVar14;
          fVar100 = (float)((uint)(fVar3 + fVar60) & -(uint)(fVar116 < 0.0) |
                           ~-(uint)(fVar116 < 0.0) &
                           ((uint)((fVar62 + fVar60) - 1.0) & uVar44 |
                           ~uVar44 & (uint)((pfVar14[uVar41 + 1] - pfVar14[uVar41]) *
                                            (fVar116 - (float)(int)uVar64) + pfVar14[uVar41])));
          fVar59 = (float)((uint)(fVar3 + fVar4) & -(uint)(fVar106 < 0.0) |
                          ~-(uint)(fVar106 < 0.0) &
                          ((uint)((fVar62 + fVar4) - 1.0) & uVar45 |
                          ~uVar45 & (uint)((pfVar14[uVar39 + 1] - pfVar14[uVar39]) *
                                           (fVar106 - (float)(int)uVar70) + pfVar14[uVar39])));
          fVar60 = (float)((uint)(fVar3 + fVar7) & -(uint)(fVar112 < 0.0) |
                          ~-(uint)(fVar112 < 0.0) &
                          ((uint)((fVar62 + fVar7) - 1.0) & uVar46 |
                          ~uVar46 & (uint)((pfVar14[uVar37 + 1] - pfVar14[uVar37]) *
                                           (fVar112 - (float)(int)uVar76) + pfVar14[uVar37])));
          fVar62 = (float)((uint)(fVar3 + fVar6) & -(uint)(fVar118 < 0.0) |
                          ~-(uint)(fVar118 < 0.0) &
                          ((uint)((fVar62 + fVar6) - 1.0) & uVar49 |
                          ~uVar49 & (uint)((pfVar14[uVar32 + 1] - pfVar14[uVar32]) *
                                           (fVar118 - (float)(int)uVar81) + pfVar14[uVar32])));
          fVar66 = fVar63 * fVar65 + fVar88 * fVar100 + fVar58 * fVar99;
          fVar72 = fVar63 * fVar71 + fVar88 * fVar59 + fVar58 * fVar104;
          fVar77 = fVar63 * fVar105 + fVar88 * fVar60 + fVar58 * fVar110;
          fVar84 = fVar63 * fVar83 + fVar88 * fVar62 + fVar58 * fVar89;
          fVar91 = fVar54 * fVar65 + fVar53 * fVar100 + fVar90 * fVar99;
          fVar93 = fVar54 * fVar71 + fVar53 * fVar59 + fVar90 * fVar104;
          fVar95 = fVar54 * fVar105 + fVar53 * fVar60 + fVar90 * fVar110;
          fVar97 = fVar54 * fVar83 + fVar53 * fVar62 + fVar90 * fVar89;
          fVar101 = (float)iVar35 * fVar66;
          fVar107 = (float)iVar35 * fVar72;
          fVar113 = (float)iVar35 * fVar77;
          fVar119 = (float)iVar35 * fVar84;
          fVar92 = fVar56 * fVar65 + fVar55 * fVar100 + fVar57 * fVar99;
          fVar94 = fVar56 * fVar71 + fVar55 * fVar59 + fVar57 * fVar104;
          fVar96 = fVar56 * fVar105 + fVar55 * fVar60 + fVar57 * fVar110;
          fVar98 = fVar56 * fVar83 + fVar55 * fVar62 + fVar57 * fVar89;
          uVar67 = (uint)fVar101;
          uVar73 = (uint)fVar107;
          uVar78 = (uint)fVar113;
          uVar85 = (uint)fVar119;
          uVar32 = -(uint)((int)uVar30 < (int)uVar67) & uVar30 |
                   ~-(uint)((int)uVar30 < (int)uVar67) & uVar67;
          uVar37 = -(uint)((int)uVar30 < (int)uVar73) & uVar30 |
                   ~-(uint)((int)uVar30 < (int)uVar73) & uVar73;
          uVar44 = -(uint)((int)uVar30 < (int)uVar78) & uVar30 |
                   ~-(uint)((int)uVar30 < (int)uVar78) & uVar78;
          uVar39 = -(uint)((int)uVar30 < (int)uVar85) & uVar30 |
                   ~-(uint)((int)uVar30 < (int)uVar85) & uVar85;
          uVar41 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar32 = ~-(uint)((int)uVar39 < 0) & uVar39 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar37 = ~-(uint)((int)uVar44 < 0) & uVar44 & 0xffff;
          uVar46 = -(uint)((float)iVar35 <= fVar101);
          uVar70 = -(uint)((float)iVar35 <= fVar107);
          uVar82 = -(uint)((float)iVar35 <= fVar113);
          uVar50 = -(uint)((float)iVar35 <= fVar119);
          fVar62 = pfVar16[uVar32];
          fVar3 = pfVar16[uVar39];
          fVar100 = pfVar16[uVar37];
          fVar59 = pfVar16[uVar32 + 1];
          fVar60 = pfVar16[uVar39 + 1];
          fVar65 = pfVar16[uVar37 + 1];
          fVar71 = pfVar16[iVar35];
          fVar4 = *pfVar16;
          fVar102 = (float)iVar36 * fVar91;
          fVar108 = (float)iVar36 * fVar93;
          fVar114 = (float)iVar36 * fVar95;
          fVar120 = (float)iVar36 * fVar97;
          uVar68 = (uint)fVar102;
          uVar74 = (uint)fVar108;
          uVar79 = (uint)fVar114;
          uVar86 = (uint)fVar120;
          uVar32 = -(uint)((int)uVar31 < (int)uVar68) & uVar31 |
                   ~-(uint)((int)uVar31 < (int)uVar68) & uVar68;
          uVar37 = -(uint)((int)uVar31 < (int)uVar74) & uVar31 |
                   ~-(uint)((int)uVar31 < (int)uVar74) & uVar74;
          uVar45 = -(uint)((int)uVar31 < (int)uVar79) & uVar31 |
                   ~-(uint)((int)uVar31 < (int)uVar79) & uVar79;
          uVar49 = -(uint)((int)uVar31 < (int)uVar86) & uVar31 |
                   ~-(uint)((int)uVar31 < (int)uVar86) & uVar86;
          uVar44 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar32 = ~-(uint)((int)uVar49 < 0) & uVar49 & 0xffff;
          uVar37 = ~-(uint)((int)uVar45 < 0) & uVar45 & 0xffff;
          fVar105 = pfVar18[uVar39];
          fVar83 = pfVar18[uVar32];
          fVar89 = pfVar18[uVar37];
          fVar5 = pfVar18[uVar32 + 1];
          fVar6 = pfVar18[uVar39 + 1];
          fVar7 = pfVar18[uVar37 + 1];
          fVar99 = pfVar18[iVar36];
          fVar104 = *pfVar18;
          uVar49 = -(uint)((float)iVar36 <= fVar102);
          uVar76 = -(uint)((float)iVar36 <= fVar108);
          uVar47 = -(uint)((float)iVar36 <= fVar114);
          uVar51 = -(uint)((float)iVar36 <= fVar120);
          fVar103 = (float)iVar40 * fVar92;
          fVar109 = (float)iVar40 * fVar94;
          fVar115 = (float)iVar40 * fVar96;
          fVar121 = (float)iVar40 * fVar98;
          uVar69 = (uint)fVar103;
          uVar75 = (uint)fVar109;
          uVar80 = (uint)fVar115;
          uVar87 = (uint)fVar121;
          uVar64 = -(uint)((float)iVar40 <= fVar103);
          uVar81 = -(uint)((float)iVar40 <= fVar109);
          uVar48 = -(uint)((float)iVar40 <= fVar115);
          uVar52 = -(uint)((float)iVar40 <= fVar121);
          uVar32 = -(uint)((int)uVar2 < (int)uVar69) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar69) & uVar69;
          uVar37 = -(uint)((int)uVar2 < (int)uVar75) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar75) & uVar75;
          uVar61 = -(uint)((int)uVar2 < (int)uVar80) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar80) & uVar80;
          uVar39 = -(uint)((int)uVar2 < (int)uVar87) & uVar2 |
                   ~-(uint)((int)uVar2 < (int)uVar87) & uVar87;
          uVar45 = ~-(uint)((int)uVar32 < 0) & uVar32 & 0xffff;
          uVar32 = ~-(uint)((int)uVar39 < 0) & uVar39 & 0xffff;
          uVar39 = ~-(uint)((int)uVar37 < 0) & uVar37 & 0xffff;
          uVar37 = ~-(uint)((int)uVar61 < 0) & uVar61 & 0xffff;
          fVar110 = pfVar20[uVar45];
          fVar116 = pfVar20[uVar32];
          fVar106 = pfVar20[uVar39];
          fVar111 = pfVar20[uVar37];
          fVar112 = pfVar20[uVar32 + 1];
          fVar117 = pfVar20[uVar45 + 1];
          fVar118 = pfVar20[uVar39 + 1];
          fVar8 = pfVar20[uVar37 + 1];
          fVar9 = pfVar20[iVar40];
          fVar10 = *pfVar20;
          local_3c = local_3c + 0x40;
          *(ulonglong *)local_38 =
               CONCAT44((uint)(fVar104 + fVar91) & -(uint)(fVar102 < 0.0) |
                        ~-(uint)(fVar102 < 0.0) &
                        ((uint)((fVar99 + fVar91) - 1.0) & uVar49 |
                        ~uVar49 & (uint)((pfVar18[uVar44 + 1] - pfVar18[uVar44]) *
                                         (fVar102 - (float)(int)uVar68) + pfVar18[uVar44])),
                        (uint)(fVar4 + fVar66) & -(uint)(fVar101 < 0.0) |
                        ~-(uint)(fVar101 < 0.0) &
                        ((uint)((fVar71 + fVar66) - 1.0) & uVar46 |
                        ~uVar46 & (uint)((pfVar16[uVar41 + 1] - pfVar16[uVar41]) *
                                         (fVar101 - (float)(int)uVar67) + pfVar16[uVar41])));
          *(uint *)(local_38 + 8) =
               (uint)(fVar10 + fVar92) & -(uint)(fVar103 < 0.0) |
               ~-(uint)(fVar103 < 0.0) &
               (~uVar64 & (uint)((fVar117 - fVar110) * (fVar103 - (float)(int)uVar69) + fVar110) |
               (uint)((fVar9 + fVar92) - 1.0) & uVar64);
          *(float *)(local_38 + 0xc) = fVar22;
          *(uint *)(local_38 + 0x10) =
               (uint)(fVar4 + fVar72) & -(uint)(fVar107 < 0.0) |
               ~-(uint)(fVar107 < 0.0) &
               ((uint)((fVar71 + fVar72) - 1.0) & uVar70 |
               ~uVar70 & (uint)((fVar60 - fVar3) * (fVar107 - (float)(int)uVar73) + fVar3));
          *(uint *)(local_38 + 0x14) =
               (uint)(fVar104 + fVar93) & -(uint)(fVar108 < 0.0) |
               ~-(uint)(fVar108 < 0.0) &
               ((uint)((fVar99 + fVar93) - 1.0) & uVar76 |
               ~uVar76 & (uint)((fVar6 - fVar105) * (fVar108 - (float)(int)uVar74) + fVar105));
          *(uint *)(local_38 + 0x18) =
               (uint)(fVar10 + fVar94) & -(uint)(fVar109 < 0.0) |
               ~-(uint)(fVar109 < 0.0) &
               (~uVar81 & (uint)((fVar118 - fVar106) * (fVar109 - (float)(int)uVar75) + fVar106) |
               (uint)((fVar9 + fVar94) - 1.0) & uVar81);
          *(float *)(local_38 + 0x1c) = fVar23;
          *(ulonglong *)(local_38 + 0x20) =
               CONCAT44((uint)(fVar104 + fVar95) & -(uint)(fVar114 < 0.0) |
                        ~-(uint)(fVar114 < 0.0) &
                        ((uint)((fVar99 + fVar95) - 1.0) & uVar47 |
                        ~uVar47 & (uint)((fVar7 - fVar89) * (fVar114 - (float)(int)uVar79) + fVar89)
                        ),(uint)(fVar4 + fVar77) & -(uint)(fVar113 < 0.0) |
                          ~-(uint)(fVar113 < 0.0) &
                          ((uint)((fVar71 + fVar77) - 1.0) & uVar82 |
                          ~uVar82 & (uint)((fVar65 - fVar100) * (fVar113 - (float)(int)uVar78) +
                                          fVar100)));
          *(uint *)(local_38 + 0x28) =
               (uint)(fVar10 + fVar96) & -(uint)(fVar115 < 0.0) |
               ~-(uint)(fVar115 < 0.0) &
               (~uVar48 & (uint)((fVar8 - fVar111) * (fVar115 - (float)(int)uVar80) + fVar111) |
               (uint)((fVar9 + fVar96) - 1.0) & uVar48);
          *(float *)(local_38 + 0x2c) = fVar25;
          *(uint *)(local_38 + 0x30) =
               (uint)(fVar4 + fVar84) & -(uint)(fVar119 < 0.0) |
               ~-(uint)(fVar119 < 0.0) &
               ((uint)((fVar71 + fVar84) - 1.0) & uVar50 |
               ~uVar50 & (uint)((fVar59 - fVar62) * (fVar119 - (float)(int)uVar85) + fVar62));
          *(uint *)(local_38 + 0x34) =
               (uint)(fVar104 + fVar97) & -(uint)(fVar120 < 0.0) |
               ~-(uint)(fVar120 < 0.0) &
               ((uint)((fVar99 + fVar97) - 1.0) & uVar51 |
               ~uVar51 & (uint)((fVar5 - fVar83) * (fVar120 - (float)(int)uVar86) + fVar83));
          *(uint *)(local_38 + 0x38) =
               (uint)(fVar10 + fVar98) & -(uint)(fVar121 < 0.0) |
               ~-(uint)(fVar121 < 0.0) &
               (~uVar52 & (uint)((fVar112 - fVar116) * (fVar121 - (float)(int)uVar87) + fVar116) |
               (uint)((fVar9 + fVar98) - 1.0) & uVar52);
          *(float *)(local_38 + 0x3c) = fVar24;
          local_38 = local_38 + 0x40;
          local_40 = local_40 + -1;
        } while (local_40 != 0);
      }
      pPVar38 = pPVar38 + param_6 * 0x10;
      local_1c = local_1c + 1;
    } while (local_1c < param_3);
  }
  return;
}

