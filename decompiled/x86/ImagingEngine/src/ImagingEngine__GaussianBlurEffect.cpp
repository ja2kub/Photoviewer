// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::GaussianBlurEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::~GaussianBlurEffect
// Address: 100b6160   Size: 207 bytes
// Mangled: ??1GaussianBlurEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::GaussianBlurEffect::~GaussianBlurEffect(void) */

void __thiscall ImagingEngine::GaussianBlurEffect::~GaussianBlurEffect(GaussianBlurEffect *this)

{
  void *pvVar1;
  CNodeVariable *this_00;
  int *piVar2;
  
  this->vftable = (GaussianBlurEffect_vtbl *)&_vftable_;
  if (*(void **)&this->field_0x58 != (void *)0x0) {
    operator_delete(*(void **)&this->field_0x58,4);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  pvVar1 = *(void **)((int)&this->field_0x50 + 4);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,4);
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  }
  if (*(void **)&this->field_0x50 != (void *)0x0) {
    operator_delete(*(void **)&this->field_0x50,4);
    *(undefined4 *)&this->field_0x50 = 0;
  }
  pvVar1 = *(void **)((int)&this->field_0x48 + 4);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,4);
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x28;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  if (*(void **)&this->field_0x20 != (void *)0x0) {
    operator_delete(*(void **)&this->field_0x20,0xf0);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  if (*(void **)(this->pad_0x18 + 4) != (void *)0x0) {
    operator_delete(*(void **)(this->pad_0x18 + 4),0xf0);
    *(undefined4 *)(this->pad_0x18 + 4) = 0;
  }
  this->vftable = (GaussianBlurEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::`vector_deleting_destructor'
// Address: 100b6240   Size: 37 bytes
// Mangled: ??_EGaussianBlurEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::GaussianBlurEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::GaussianBlurEffect::_vector_deleting_destructor_
          (GaussianBlurEffect *this,uint param_1)

{
  ~GaussianBlurEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,100);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::Create
// Address: 100b6310   Size: 295 bytes
// Mangled: ?Create@GaussianBlurEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::GaussianBlurEffect::Create(class
   ImagingEngine::GaussianBlurEffect * *) */

void ImagingEngine::GaussianBlurEffect::Create(GaussianBlurEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x70,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[10] = 0;
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  piVar2[0x15] = 0;
  piVar2[0x16] = 0;
  piVar2[1] = 1;
  piVar2[3] = 0;
  piVar2[4] = 0x40400000;
  piVar2[6] = -0x40800000;
  piVar2[9] = 0;
  piVar2[0xb] = -0x40800000;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0x12] = 0;
  piVar2[0x11] = 0;
  piVar2[0x10] = 0;
  piVar2[0xf] = 0;
  *(undefined1 *)(piVar2 + 0xe) = 0;
  *(undefined1 *)(piVar2 + 5) = 0;
  piVar2[0x19] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0x1a] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__GaussianBlurEffect__;
  piVar2[0x19] = (int)&NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
  piVar2[0x1b] = 0;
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
// ImagingEngine::GaussianBlurEffect::CopyParameters
// Address: 100b6440   Size: 23 bytes
// Mangled: ?CopyParameters@GaussianBlurEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::GaussianBlurEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::GaussianBlurEffect::CopyParameters(GaussianBlurEffect *this,IEffectNative *param_1)

{
  *(undefined4 *)&this->field_0xc = *(undefined4 *)(param_1 + 0xc);
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::ModifyContext
// Address: 100b6460   Size: 239 bytes
// Mangled: ?ModifyContext@GaussianBlurEffect@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::GaussianBlurEffect::ModifyContext(class
   ImagingEngine::BufferSource const *,unsigned int,struct ImagingEngine::ViewContext *) */

void __thiscall
ImagingEngine::GaussianBlurEffect::ModifyContext
          (GaussianBlurEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  int iVar1;
  undefined2 in_FPUControlWord;
  double dVar2;
  undefined1 auStack_78 [12];
  undefined4 local_6c;
  float local_68;
  ViewContext *local_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_78;
  local_64 = param_3;
  local_68 = (float)CONCAT22(local_68._2_2_,in_FPUControlWord);
  local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord) & 0xfffffbff | 0x800;
  local_50 = *(undefined4 *)(param_3 + 0x78);
  uStack_4c = *(undefined4 *)(param_3 + 0x7c);
  uStack_48 = *(undefined4 *)(param_3 + 0x80);
  uStack_44 = *(undefined4 *)(param_3 + 0x84);
  local_40 = *(undefined4 *)(param_3 + 0x88);
  uStack_3c = *(undefined4 *)(param_3 + 0x8c);
  uStack_38 = *(undefined4 *)(param_3 + 0x90);
  uStack_34 = *(undefined4 *)(param_3 + 0x94);
  local_30 = *(undefined4 *)(param_3 + 0x98);
  uStack_2c = *(undefined4 *)(param_3 + 0x9c);
  uStack_28 = *(undefined4 *)(param_3 + 0xa0);
  uStack_24 = *(undefined4 *)(param_3 + 0xa4);
  dVar2 = (double)(*(float *)(param_3 + 0x68) * *(float *)(param_3 + 0x68) +
                  *(float *)(param_3 + 0x6c) * *(float *)(param_3 + 0x6c));
  if (dVar2 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar2 = SQRT(dVar2);
  }
  local_68 = ABS((float)dVar2) * *(float *)&this->field_0xc * *(float *)&this->field_0x10;
  iVar1 = (int)ROUND(local_68);
  local_6c._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
  local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord);
  *(int *)(local_64 + 0x20) = iVar1;
  *(int *)(local_64 + 0x24) = iVar1;
  __security_check_cookie(local_14 ^ (uint)auStack_78);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GetTransformCapabilities
// Address: 100b6560   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@GaussianBlurEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine::GaussianBlurEffect::GetTransformCapabilities(unsigned long *) */

void __thiscall
ImagingEngine::GaussianBlurEffect::GetTransformCapabilities(GaussianBlurEffect *this,ulong *param_1)

{
  *param_1 = *param_1 & 0x13;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SetShader
// Address: 100b6580   Size: 66 bytes
// Mangled: ?SetShader@GaussianBlurEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::GaussianBlurEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::GaussianBlurEffect::SetShader(GaussianBlurEffect *this,Shader *param_1)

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
  piVar3 = *(int **)&this->field_0x28;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(Shader **)&this->field_0x28 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GetAdjustedRadius
// Address: 100b65d0   Size: 142 bytes
// Mangled: ?GetAdjustedRadius@GaussianBlurEffect@ImagingEngine@@IBEMABUViewContext@2@@Z
// ==========================================================================
/* protected: float __thiscall ImagingEngine::GaussianBlurEffect::GetAdjustedRadius(struct
   ImagingEngine::ViewContext const &)const  */

float __thiscall
ImagingEngine::GaussianBlurEffect::GetAdjustedRadius(GaussianBlurEffect *this,ViewContext *param_1)

{
  float10 fVar1;
  undefined1 auStack_6c [28];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_6c;
  local_50 = *(undefined4 *)(param_1 + 0x78);
  uStack_4c = *(undefined4 *)(param_1 + 0x7c);
  uStack_48 = *(undefined4 *)(param_1 + 0x80);
  uStack_44 = *(undefined4 *)(param_1 + 0x84);
  local_40 = *(undefined4 *)(param_1 + 0x88);
  uStack_3c = *(undefined4 *)(param_1 + 0x8c);
  uStack_38 = *(undefined4 *)(param_1 + 0x90);
  uStack_34 = *(undefined4 *)(param_1 + 0x94);
  local_30 = *(undefined4 *)(param_1 + 0x98);
  uStack_2c = *(undefined4 *)(param_1 + 0x9c);
  uStack_28 = *(undefined4 *)(param_1 + 0xa0);
  uStack_24 = *(undefined4 *)(param_1 + 0xa4);
  if (*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
      *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c) < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  fVar1 = (float10)__security_check_cookie(local_14 ^ (uint)auStack_6c);
  return (float)fVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::HardwareSoftwareRender
// Address: 100b6670   Size: 2488 bytes
// Mangled: ?HardwareSoftwareRender@GaussianBlurEffect@ImagingEngine@@IAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@_N@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::GaussianBlurEffect::HardwareSoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *,bool) */

bool __thiscall
ImagingEngine::GaussianBlurEffect::HardwareSoftwareRender
          (GaussianBlurEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6,bool param_7)

{
  CNodeVariable *pCVar1;
  GaussianBlurEffect *pGVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  int iVar7;
  Quadrilateral *this_00;
  Quadrilateral *pQVar8;
  CNodeVariable **ppCVar9;
  CNodeVariable *pCVar10;
  CNodeVariable *in_XMM0_Da;
  CNodeVariable *pCVar11;
  CNodeVariable *pCVar12;
  CNodeVariable **ppCVar13;
  SourceContext *pSVar14;
  CNodeVariable *pCVar15;
  undefined4 uVar16;
  RectT<ImagingEngine::IntegerTypes> local_1c4;
  SourceContext *local_1b4;
  undefined1 local_1b0 [8];
  CNodeVariable *pCStack_1a8;
  CNodeVariable *pCStack_1a4;
  tagRECT local_1a0;
  ImageBuffer **local_18c;
  CNodeVariable *local_188;
  CNodeVariable *local_184;
  CNodeVariable *local_180;
  GaussianBlurEffect *local_17c;
  CNodeVariable *local_178;
  CNodeVariable *local_174;
  CNodeVariable *local_170;
  CNodeVariable *local_16c;
  CNodeVariable *local_168 [4];
  CNodeVariable *local_158;
  CNodeVariable *pCStack_154;
  CNodeVariable *pCStack_150;
  CNodeVariable *pCStack_14c;
  SizeT<ImagingEngine::IntegerTypes> local_148 [148];
  Quadrilateral local_b4;
  CNodeVariable *local_94;
  CNodeVariable *local_90;
  CNodeVariable *local_8c;
  CNodeVariable *local_88;
  CNodeVariable *local_84;
  CNodeVariable *local_80;
  CNodeVariable *local_7c;
  CNodeVariable *local_78;
  CNodeVariable *local_74;
  CNodeVariable *pCStack_70;
  CNodeVariable *pCStack_6c;
  CNodeVariable *pCStack_68;
  CNodeVariable *local_64;
  CNodeVariable *pCStack_60;
  CNodeVariable *pCStack_5c;
  CNodeVariable *pCStack_58;
  CNodeVariable *local_54;
  CNodeVariable *pCStack_50;
  CNodeVariable *pCStack_4c;
  CNodeVariable *pCStack_48;
  tagRECT local_44;
  RectT<ImagingEngine::IntegerTypes> local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined1 local_14;
  undefined1 auStack_13 [3];
  
  puStack_20 = auStack_13 + 0xf;
  puStack_18 = &DAT_101c1acc;
  local_1c = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(auStack_13 + 3);
  ExceptionList = &local_1c;
  local_16c = (CNodeVariable *)param_1;
  local_1b4 = param_5;
  local_180 = (CNodeVariable *)param_2;
  local_18c = param_6;
  local_178 = (CNodeVariable *)0x0;
  local_14 = 0;
  auStack_13 = (undefined1  [3])0x0;
  local_17c = this;
  local_24 = uVar5;
  GetAdjustedRadius(this,param_2);
  pGVar2 = local_17c;
  ppCVar9 = local_168;
  for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
    *ppCVar9 = *(CNodeVariable **)param_2;
    param_2 = param_2 + 4;
    ppCVar9 = ppCVar9 + 1;
  }
  pCVar11 = local_17c->vftable->ModifyContext;
  ppCVar9 = local_168;
  uVar16 = 0;
  pCVar15 = local_16c;
  local_188 = in_XMM0_Da;
  D3DXShader::CNodeVariable::Print(pCVar11);
  (*(code *)pCVar11)(pCVar15,uVar16,ppCVar9,uVar5);
  local_54 = local_168[0];
  pCStack_50 = local_168[1];
  pCStack_4c = local_168[2];
  pCStack_48 = local_168[3];
  local_44.left = (LONG)local_158;
  local_44.top = (LONG)pCStack_154;
  local_44.right = (LONG)pCStack_150;
  local_44.bottom = (LONG)pCStack_14c;
  Quadrilateral::AdjustForInflation((Quadrilateral *)&local_54,local_148);
  pCVar11 = pCStack_4c;
  if ((float)local_54 <= (float)pCStack_4c) {
    pCVar11 = local_54;
  }
  pCVar10 = pCStack_4c;
  if ((float)pCStack_4c <= (float)local_54) {
    pCVar10 = local_54;
  }
  pCVar12 = (CNodeVariable *)local_44.left;
  if ((float)pCVar11 <= (float)local_44.left) {
    pCVar12 = pCVar11;
  }
  pCVar11 = (CNodeVariable *)local_44.left;
  if ((float)local_44.left <= (float)pCVar10) {
    pCVar11 = pCVar10;
  }
  local_184 = (CNodeVariable *)local_44.right;
  if ((float)pCVar12 <= (float)local_44.right) {
    local_184 = pCVar12;
  }
  pCVar10 = pCStack_48;
  if ((float)pCStack_50 <= (float)pCStack_48) {
    pCVar10 = pCStack_50;
  }
  pCVar12 = pCStack_48;
  if ((float)pCStack_48 <= (float)pCStack_50) {
    pCVar12 = pCStack_50;
  }
  pCVar1 = (CNodeVariable *)local_44.top;
  if ((float)pCVar10 <= (float)local_44.top) {
    pCVar1 = pCVar10;
  }
  pCVar10 = (CNodeVariable *)local_44.top;
  if ((float)local_44.top <= (float)pCVar12) {
    pCVar10 = pCVar12;
  }
  local_170 = (CNodeVariable *)local_44.bottom;
  if ((float)pCVar1 <= (float)local_44.bottom) {
    local_170 = pCVar1;
  }
  local_174 = (CNodeVariable *)local_44.bottom;
  if ((float)local_44.bottom <= (float)pCVar10) {
    local_174 = pCVar10;
  }
  pCVar10 = (CNodeVariable *)local_44.right;
  if ((float)local_44.right <= (float)pCVar11) {
    pCVar10 = pCVar11;
  }
  pCVar11 = (CNodeVariable *)local_1a0.left;
  pCVar12 = (CNodeVariable *)local_1a0.top;
  pCVar1 = (CNodeVariable *)local_1a0.right;
  if (((((float)local_184 < -2.1474836e+09) || (2.1474836e+09 < (float)pCVar10)) ||
      ((float)local_170 < -2.1474836e+09)) || (2.1474836e+09 < (float)local_174)) goto LAB_100b701d;
  local_1a0.left = (LONG)local_184;
  local_1a0.top = (LONG)local_170;
  local_1a0.right = (LONG)pCVar10;
  local_1a0.bottom = (LONG)local_174;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            ((RectT<ImagingEngine::IntegerTypes> *)&local_44,(RectF *)&local_1a0);
  pCVar11 = local_16c->vftable[1].Copy;
  ppCVar9 = &local_178;
  ppCVar13 = local_168;
  uVar16 = 0;
  pSVar14 = local_1b4;
  D3DXShader::CNodeVariable::Print(pCVar11);
  (*(code *)pCVar11)(uVar16,ppCVar13,pSVar14,ppCVar9);
  if (local_178 != (CNodeVariable *)0x0) {
    iVar7 = *(int *)&local_178->field_0x4;
    local_1b0._0_4_ = *(undefined4 *)(iVar7 + 8);
    local_1b0._4_4_ = *(undefined4 *)(iVar7 + 0xc);
    pCStack_1a8 = *(CNodeVariable **)(iVar7 + 0x10);
    pCStack_1a4 = *(CNodeVariable **)(iVar7 + 0x14);
    if (((int)local_1b0._0_4_ < (int)pCStack_1a8) && ((int)local_1b0._4_4_ < (int)pCStack_1a4)) {
      if (*(float *)&pGVar2->field_0xc == 0.0) {
        *local_18c = (ImageBuffer *)local_178;
        pCVar11 = local_178->vftable->Copy;
        pCVar15 = local_178;
        D3DXShader::CNodeVariable::Print(pCVar11);
        (*(code *)pCVar11)(pCVar15);
        goto LAB_100b6fe7;
      }
      local_74 = (CNodeVariable *)local_180->vftable;
      pCStack_70 = *(CNodeVariable **)&local_180->field_0x4;
      pCStack_6c = *(CNodeVariable **)&local_180->field_0x8;
      pCStack_68 = *(CNodeVariable **)((int)&local_180->field_0x8 + 4);
      local_64 = *(CNodeVariable **)&local_180->field_0x10;
      pCStack_60 = *(CNodeVariable **)((int)&local_180->field_0x10 + 4);
      pCStack_5c = *(CNodeVariable **)&local_180->field_0x18;
      local_1b0._4_4_ = *(undefined4 *)((int)&local_180->field_0x18 + 4);
      pCVar11 = pCStack_6c;
      if ((float)local_74 <= (float)pCStack_6c) {
        pCVar11 = local_74;
      }
      pCVar10 = local_64;
      if ((float)pCVar11 <= (float)local_64) {
        pCVar10 = pCVar11;
      }
      local_1a0.left = (LONG)pCStack_5c;
      if ((float)pCVar10 <= (float)pCStack_5c) {
        local_1a0.left = (LONG)pCVar10;
      }
      pCVar11 = pCStack_68;
      if ((float)pCStack_70 <= (float)pCStack_68) {
        pCVar11 = pCStack_70;
      }
      pCVar10 = pCStack_68;
      if ((float)pCStack_68 <= (float)pCStack_70) {
        pCVar10 = pCStack_70;
      }
      pCVar12 = pCStack_60;
      if ((float)pCVar11 <= (float)pCStack_60) {
        pCVar12 = pCVar11;
      }
      pCVar11 = pCStack_60;
      if ((float)pCStack_60 <= (float)pCVar10) {
        pCVar11 = pCVar10;
      }
      local_1a0.top = local_1b0._4_4_;
      if ((float)pCVar12 <= (float)local_1b0._4_4_) {
        local_1a0.top = (LONG)pCVar12;
      }
      local_1b0._0_4_ = local_1b0._4_4_;
      if ((float)local_1b0._4_4_ <= (float)pCVar11) {
        local_1b0._0_4_ = pCVar11;
      }
      pCVar11 = pCStack_6c;
      if ((float)pCStack_6c <= (float)local_74) {
        pCVar11 = local_74;
      }
      pCVar10 = local_64;
      if ((float)local_64 <= (float)pCVar11) {
        pCVar10 = pCVar11;
      }
      local_1a0.right = (LONG)pCStack_5c;
      if ((float)pCStack_5c <= (float)pCVar10) {
        local_1a0.right = (LONG)pCVar10;
      }
      pCStack_1a8 = (CNodeVariable *)local_1b0._4_4_;
      pCStack_1a4 = (CNodeVariable *)local_1b0._4_4_;
      pCVar11 = pCStack_5c;
      pCVar12 = pCStack_5c;
      pCVar1 = pCStack_5c;
      local_1a0.bottom = (LONG)pCStack_5c;
      local_174 = (CNodeVariable *)local_1a0.left;
      local_170 = (CNodeVariable *)local_1a0.top;
      pCStack_58 = (CNodeVariable *)local_1b0._4_4_;
      if ((((float)local_1a0.left < -2.1474836e+09) || (2.1474836e+09 < (float)local_1a0.right)) ||
         (((float)local_1a0.top < -2.1474836e+09 || (2.1474836e+09 < (float)local_1b0._0_4_))))
      goto LAB_100b701d;
      local_1a0.bottom = local_1b0._0_4_;
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                (&local_1c4,(RectF *)&local_1a0);
      Quadrilateral::AdjustForInflation((Quadrilateral *)&local_74,local_148);
      iVar7 = *(int *)&local_178->field_0x4;
      local_1a0.left = *(undefined4 *)(iVar7 + 8);
      local_1a0.top = *(undefined4 *)(iVar7 + 0xc);
      local_1a0.right = *(undefined4 *)(iVar7 + 0x10);
      local_1a0.bottom = *(undefined4 *)(iVar7 + 0x14);
      local_14 = 1;
      pQVar8 = &local_b4;
      iVar7 = 4;
      do {
        RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  ((RectT<ImagingEngine::IntegerTypes> *)pQVar8);
        pGVar2 = local_17c;
        pQVar8 = (Quadrilateral *)&pQVar8->field_0x8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_14 = 0;
      pCVar11 = local_17c->vftable->GetBounds;
      pQVar8 = &local_b4;
      uVar16 = 1;
      pCVar10 = local_16c;
      D3DXShader::CNodeVariable::Print(pCVar11);
      (*(code *)pCVar11)(pCVar10,uVar16,pQVar8);
      Quadrilateral::TransformVertexes(&local_b4,(Transform *)&local_180[1].field_0x28);
      bVar3 = Quadrilateral::IsRectangle(&local_b4);
      if ((!bVar3) || (bVar3 = Quadrilateral::IsQuadrilateralEmpty(&local_b4), bVar3)) {
        *(undefined1 *)((int)&pGVar2->field_0x10 + 4) = 1;
        local_34.field_0x8._4_4_ = 0;
        local_34.field_0x8._0_4_ = 0;
        iVar7 = *(int *)&local_178->field_0x4;
        local_34.pad_0x0._4_4_ = 0;
        local_34.pad_0x0._0_4_ = 0;
        local_1b0._0_4_ = *(undefined4 *)(iVar7 + 8);
        local_1b0._4_4_ = *(undefined4 *)(iVar7 + 0xc);
        pCStack_1a8 = *(CNodeVariable **)(iVar7 + 0x10);
        pCStack_1a4 = *(CNodeVariable **)(iVar7 + 0x14);
        Quadrilateral::Quadrilateral
                  ((Quadrilateral *)&local_94,(RectT<ImagingEngine::IntegerTypes> *)local_1b0);
        Quadrilateral::AdjustForInflation((Quadrilateral *)&local_94,local_148);
        pCVar11 = local_8c;
        if ((float)local_94 <= (float)local_8c) {
          pCVar11 = local_94;
        }
        if ((float)local_8c <= (float)local_94) {
          local_8c = local_94;
        }
        pCVar10 = local_84;
        if ((float)pCVar11 <= (float)local_84) {
          pCVar10 = pCVar11;
        }
        if ((float)local_84 <= (float)local_8c) {
          local_84 = local_8c;
        }
        local_174 = local_7c;
        if ((float)pCVar10 <= (float)local_7c) {
          local_174 = pCVar10;
        }
        pCVar11 = local_88;
        if ((float)local_90 <= (float)local_88) {
          pCVar11 = local_90;
        }
        if ((float)local_88 <= (float)local_90) {
          local_88 = local_90;
        }
        pCVar10 = local_80;
        if ((float)pCVar11 <= (float)local_80) {
          pCVar10 = pCVar11;
        }
        if ((float)local_80 <= (float)local_88) {
          local_80 = local_88;
        }
        local_170 = local_78;
        if ((float)pCVar10 <= (float)local_78) {
          local_170 = pCVar10;
        }
        local_184 = local_78;
        if ((float)local_78 <= (float)local_80) {
          local_184 = local_80;
        }
        if ((float)local_7c <= (float)local_84) {
          local_7c = local_84;
        }
        pCVar11 = (CNodeVariable *)local_1a0.left;
        pCVar12 = (CNodeVariable *)local_1a0.top;
        pCVar1 = (CNodeVariable *)local_1a0.right;
        if (((((float)local_174 < -2.1474836e+09) || (2.1474836e+09 < (float)local_7c)) ||
            ((float)local_170 < -2.1474836e+09)) || (2.1474836e+09 < (float)local_184)) {
LAB_100b701d:
          local_1a0.right = (LONG)pCVar1;
          local_1a0.top = (LONG)pCVar12;
          local_1a0.left = (LONG)pCVar11;
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafef8);
        }
        local_1b0._0_4_ = local_174;
        local_1b0._4_4_ = local_170;
        pCStack_1a8 = local_7c;
        pCStack_1a4 = local_184;
        RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  ((RectT<ImagingEngine::IntegerTypes> *)&local_44,(RectF *)local_1b0);
        RectT<ImagingEngine::IntegerTypes>::Intersect(&local_1c4,&local_44);
        pCVar11 = pCStack_6c;
        if ((float)local_74 <= (float)pCStack_6c) {
          pCVar11 = local_74;
        }
        pCVar10 = pCStack_6c;
        if ((float)pCStack_6c <= (float)local_74) {
          pCVar10 = local_74;
        }
        pCVar12 = local_64;
        if ((float)pCVar11 <= (float)local_64) {
          pCVar12 = pCVar11;
        }
        pCVar11 = local_64;
        if ((float)local_64 <= (float)pCVar10) {
          pCVar11 = pCVar10;
        }
        local_174 = pCStack_5c;
        if ((float)pCVar12 <= (float)pCStack_5c) {
          local_174 = pCVar12;
        }
        pCVar10 = pCStack_68;
        if ((float)pCStack_70 <= (float)pCStack_68) {
          pCVar10 = pCStack_70;
        }
        pCVar12 = pCStack_68;
        if ((float)pCStack_68 <= (float)pCStack_70) {
          pCVar12 = pCStack_70;
        }
        pCVar1 = pCStack_60;
        if ((float)pCVar10 <= (float)pCStack_60) {
          pCVar1 = pCVar10;
        }
        pCVar10 = pCStack_60;
        if ((float)pCStack_60 <= (float)pCVar12) {
          pCVar10 = pCVar12;
        }
        local_170 = pCStack_58;
        if ((float)pCVar1 <= (float)pCStack_58) {
          local_170 = pCVar1;
        }
        local_184 = pCStack_58;
        if ((float)pCStack_58 <= (float)pCVar10) {
          local_184 = pCVar10;
        }
        pCVar10 = pCStack_5c;
        if ((float)pCStack_5c <= (float)pCVar11) {
          pCVar10 = pCVar11;
        }
        pCVar11 = (CNodeVariable *)local_1a0.left;
        pCVar12 = (CNodeVariable *)local_1a0.top;
        pCVar1 = (CNodeVariable *)local_1a0.right;
        if ((((float)local_174 < -2.1474836e+09) || (2.1474836e+09 < (float)pCVar10)) ||
           (((float)local_170 < -2.1474836e+09 || (2.1474836e+09 < (float)local_184))))
        goto LAB_100b701d;
        local_1b0._0_4_ = local_174;
        local_1b0._4_4_ = local_170;
        pCStack_1a8 = pCVar10;
        pCStack_1a4 = local_184;
        RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  ((RectT<ImagingEngine::IntegerTypes> *)&local_44,(RectF *)local_1b0);
        if (((local_44.left < local_1a0.left) ||
            (pRVar6 = Quadrilateral::GetBoundingRect
                                ((Quadrilateral *)&local_74,
                                 (RectT<ImagingEngine::IntegerTypes> *)&local_44),
            local_1a0.right < *(int *)&pRVar6->field_0x8)) ||
           ((pRVar6 = Quadrilateral::GetBoundingRect
                                ((Quadrilateral *)&local_74,
                                 (RectT<ImagingEngine::IntegerTypes> *)&local_44),
            *(int *)(pRVar6->pad_0x0 + 4) < local_1a0.top ||
            (pRVar6 = Quadrilateral::GetBoundingRect
                                ((Quadrilateral *)&local_74,
                                 (RectT<ImagingEngine::IntegerTypes> *)&local_44),
            local_1a0.bottom < *(int *)((int)&pRVar6->field_0x8 + 4))))) {
          local_1b4->pad_0x0[0] = 1;
        }
      }
      else {
        *(undefined1 *)((int)&pGVar2->field_0x10 + 4) = 0;
        pRVar6 = Quadrilateral::GetBoundingRect
                           (this_00,(RectT<ImagingEngine::IntegerTypes> *)&local_44);
        local_34.pad_0x0._0_4_ = *(undefined4 *)pRVar6->pad_0x0;
        local_34.pad_0x0._4_4_ = *(undefined4 *)(pRVar6->pad_0x0 + 4);
        local_34.field_0x8._0_4_ = *(undefined4 *)&pRVar6->field_0x8;
        local_34.field_0x8._4_4_ = *(undefined4 *)((int)&pRVar6->field_0x8 + 4);
        RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,&local_1a0);
        RectT<ImagingEngine::IntegerTypes>::Intersect(&local_1c4,&local_1a0);
      }
      if (((int)local_1c4.pad_0x0._0_4_ < (int)local_1c4.field_0x8) &&
         ((int)local_1c4.pad_0x0._4_4_ < local_1c4.field_0x8._4_4_)) {
        local_180 = (CNodeVariable *)0x0;
        _local_14 = CONCAT31(auStack_13,2);
        BufferSource::CreateBuffer
                  ((BufferSource *)local_16c,&local_1c4,param_3,(ImageBuffer **)&local_180);
        pCVar11 = local_180;
        local_184 = local_180;
        if (local_180 != (CNodeVariable *)0x0) {
          pCVar10 = local_180->vftable->Copy;
          pCVar12 = local_180;
          D3DXShader::CNodeVariable::Print(pCVar10);
          (*(code *)pCVar10)(pCVar12);
        }
        pCVar10 = local_178;
        local_170 = local_178;
        if (local_178 != (CNodeVariable *)0x0) {
          local_174 = local_178->vftable->Copy;
          pCVar12 = local_178;
          D3DXShader::CNodeVariable::Print(local_174);
          (*(code *)local_174)(pCVar12);
        }
        local_14 = 4;
        CalculateSoftwareTables
                  (local_17c,(float)&local_34,(RectT<ImagingEngine::IntegerTypes> *)pCVar15);
        switch(*(undefined4 *)(*(int *)&pCVar10->field_0x4 + 0x18)) {
        case 0:
          iVar7 = *(int *)(*(int *)&pCVar11->field_0x4 + 0x18);
          if (iVar7 == 0) {
            SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
                      (local_17c,(ImageBuffer *)pCVar10,(ImageBuffer *)pCVar11,&local_34);
          }
          else if (iVar7 == 3) {
            SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
                      (local_17c,(ImageBuffer *)pCVar10,(ImageBuffer *)pCVar11,&local_34);
          }
          break;
        case 1:
        case 2:
          local_16c = (CNodeVariable *)0x0;
          _local_14 = CONCAT31(auStack_13,5);
          ImageBuffer::ConvertTo
                    ((ImageBuffer *)pCVar10,3,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,
                     (ImageBuffer **)&local_16c);
          if (local_16c != (CNodeVariable *)0x0) {
            local_188 = local_16c->vftable->Copy;
            pCVar15 = local_16c;
            D3DXShader::CNodeVariable::Print(local_188);
            (*(code *)local_188)(pCVar15);
          }
          pCVar15 = pCVar10->vftable->Print;
          D3DXShader::CNodeVariable::Print(pCVar15);
          (*(code *)pCVar15)(pCVar10);
          pCVar10 = local_16c;
          local_170 = local_16c;
          local_14 = 4;
          if (local_16c != (CNodeVariable *)0x0) {
            local_188 = local_16c->vftable->Print;
            pCVar15 = local_16c;
            D3DXShader::CNodeVariable::Print(local_188);
            (*(code *)local_188)(pCVar15);
          }
        case 3:
          iVar7 = *(int *)(*(int *)&pCVar11->field_0x4 + 0x18);
          if (iVar7 == 0) {
            SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
                      (local_17c,(ImageBuffer *)pCVar10,(ImageBuffer *)pCVar11,&local_34);
          }
          else if (iVar7 == 3) {
            SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
                      (local_17c,(ImageBuffer *)pCVar10,(ImageBuffer *)pCVar11,&local_34);
          }
        }
        if (pCVar10 != (CNodeVariable *)0x0) {
          pCVar15 = pCVar10->vftable->Print;
          D3DXShader::CNodeVariable::Print(pCVar15);
          (*(code *)pCVar15)(pCVar10);
        }
        if (pCVar11 != (CNodeVariable *)0x0) {
          pCVar15 = pCVar11->vftable->Print;
          pCVar10 = pCVar11;
          D3DXShader::CNodeVariable::Print(pCVar15);
          (*(code *)pCVar15)(pCVar10);
        }
        *local_18c = (ImageBuffer *)pCVar11;
        if (pCVar11 != (CNodeVariable *)0x0) {
          pCVar15 = pCVar11->vftable->Copy;
          D3DXShader::CNodeVariable::Print(pCVar15);
          (*(code *)pCVar15)(pCVar11);
        }
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_180);
        goto LAB_100b6fe7;
      }
    }
  }
  *local_18c = (ImageBuffer *)0x0;
LAB_100b6fe7:
  if (local_178 != (CNodeVariable *)0x0) {
    pCVar11 = local_178->vftable->Print;
    pCVar15 = local_178;
    D3DXShader::CNodeVariable::Print(pCVar11);
    (*(code *)pCVar11)(pCVar15);
  }
  ExceptionList = local_1c;
  uVar4 = __security_check_cookie(local_24 ^ (uint)(auStack_13 + 3));
  return (bool)uVar4;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::HardwareRender
// Address: 100b7040   Size: 47 bytes
// Mangled: ?HardwareRender@GaussianBlurEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::GaussianBlurEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::GaussianBlurEffect::HardwareRender
          (GaussianBlurEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  
  if ((param_3 == 2) || (param_3 == 1)) {
    param_3 = 3;
  }
  bVar1 = HardwareSoftwareRender
                    (this,param_1,param_2,param_3,(Mode)this,param_5,param_6,SUB41(this,0));
  return bVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianArea
// Address: 100b77f0   Size: 786 bytes
// Mangled: ?GaussianArea@GaussianBlurEffect@ImagingEngine@@IAEMMH@Z
// ==========================================================================
/* protected: float __thiscall ImagingEngine::GaussianBlurEffect::GaussianArea(float,int) */

float __thiscall
ImagingEngine::GaussianBlurEffect::GaussianArea(GaussianBlurEffect *this,float param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = 2;
  do {
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    __libm_sse2_exp_precise();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 3;
  do {
    __libm_sse2_exp_precise();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  __libm_sse2_exp_precise();
  fVar2 = (float10)__libm_sse2_exp_precise();
  return (float)fVar2;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::CalculateSoftwareTable
// Address: 100b7b10   Size: 755 bytes
// Mangled: ?CalculateSoftwareTable@GaussianBlurEffect@ImagingEngine@@IAEXMPAHPAPAMPAPAHI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::CalculateSoftwareTable(float,int
   *,float * *,int * *,unsigned int) */

void __thiscall
ImagingEngine::GaussianBlurEffect::CalculateSoftwareTable
          (GaussianBlurEffect *this,float param_1,int *param_2,float **param_3,int **param_4,
          uint param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  GaussianBlurEffect *extraout_ECX;
  GaussianBlurEffect *this_00;
  GaussianBlurEffect *extraout_ECX_00;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_EDI;
  float fVar13;
  ulonglong uVar14;
  float in_XMM1_Da;
  float fVar15;
  double dVar16;
  int local_28;
  float local_18;
  
  fVar13 = in_XMM1_Da * *(float *)&this->field_0x10;
  uVar14 = (ulonglong)(uint)fVar13;
  iVar1 = (int)ROUND(fVar13);
  iVar5 = iVar1 * 2;
  uVar11 = iVar5 + 1;
  pfVar6 = BasePrivate::New(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar11 * 4),true);
  pfVar7 = BasePrivate::New(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar11 * 4),true);
  fVar15 = 0.0;
  fVar13 = (float)-iVar1;
  local_18 = 0.0;
  if (-iVar1 == iVar1 || (int)fVar13 < iVar1) {
    this_00 = extraout_ECX;
    pfVar9 = pfVar6;
    do {
      fVar15 = (float)uVar14;
      GaussianArea(this_00,fVar13,unaff_EDI);
      *pfVar9 = fVar15;
      fVar13 = (float)((int)fVar13 + 1);
      fVar15 = fVar15 + local_18;
      uVar14 = (ulonglong)(uint)fVar15;
      pfVar9 = pfVar9 + 1;
      this_00 = extraout_ECX_00;
      local_18 = fVar15;
    } while ((int)fVar13 <= iVar1);
  }
  uVar8 = 0;
  dVar16 = 0.0;
  if (3 < uVar11) {
    pfVar9 = pfVar6 + 2;
    local_18 = (float)((iVar5 - 3U >> 2) + 1);
    uVar8 = (int)local_18 * 4;
    do {
      fVar13 = pfVar9[-2];
      fVar2 = pfVar9[-1];
      fVar3 = *pfVar9;
      fVar4 = pfVar9[1];
      pfVar9[-2] = fVar13 / fVar15;
      pfVar9[-1] = fVar2 / fVar15;
      *pfVar9 = fVar3 / fVar15;
      pfVar9[1] = fVar4 / fVar15;
      pfVar9 = pfVar9 + 4;
      local_18 = (float)((int)local_18 + -1);
      dVar16 = dVar16 + (double)(fVar13 / fVar15) + (double)(fVar2 / fVar15) +
               (double)(fVar3 / fVar15) + (double)(fVar4 / fVar15);
    } while (local_18 != 0.0);
  }
  for (; uVar8 < uVar11; uVar8 = uVar8 + 1) {
    fVar13 = pfVar6[uVar8];
    pfVar6[uVar8] = fVar13 / fVar15;
    dVar16 = dVar16 + (double)(fVar13 / fVar15);
  }
  pfVar6[iVar1] = (float)(1.0 - dVar16) + pfVar6[iVar1];
  local_18 = 0.0;
  pfVar9 = pfVar7;
  do {
    fVar13 = (float)(int)ROUND(*(float *)(((int)pfVar6 - (int)pfVar7) + (int)pfVar9) * 16384.0);
    local_18 = (float)((int)local_18 + (int)fVar13);
    *pfVar9 = fVar13;
    uVar11 = uVar11 - 1;
    pfVar9 = pfVar9 + 1;
  } while (uVar11 != 0);
  if (((uint)local_18 & 1) != 0) {
    pfVar7[iVar1] = (float)((int)pfVar7[iVar1] + 1);
    local_18 = (float)((int)local_18 + 1);
  }
  if ((uint)local_18 < 0x4000) {
    local_28 = (0x3fffU - (int)local_18 >> 1) + 1;
    do {
      iVar12 = -1;
      iVar10 = 0;
      fVar13 = 0.0;
      if (0 < iVar1 + 1) {
        do {
          fVar15 = ABS((float)(int)pfVar7[iVar10] - pfVar6[iVar10] * 16384.0);
          if (fVar13 < fVar15) {
            iVar12 = iVar10;
            fVar13 = fVar15;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar1 + 1);
      }
      iVar10 = 0;
      if (-1 < iVar12) {
        iVar10 = iVar12;
      }
      pfVar7[iVar10] = (float)((int)pfVar7[iVar10] + 1);
      pfVar7[iVar5 - iVar10] = (float)((int)pfVar7[iVar5 - iVar10] + 1);
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  *param_3 = pfVar7;
  *param_2 = (int)pfVar6;
  *(int *)param_1 = iVar1;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::CalculateSoftwareTables
// Address: 100b7e10   Size: 350 bytes
// Mangled: ?CalculateSoftwareTables@GaussianBlurEffect@ImagingEngine@@IAEXMABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: void __thiscall
   ImagingEngine::GaussianBlurEffect::CalculateSoftwareTables(float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::GaussianBlurEffect::CalculateSoftwareTables
          (GaussianBlurEffect *this,float param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  float **ppfVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint unaff_EDI;
  float fVar8;
  float in_XMM1_Da;
  
  fVar8 = (in_XMM1_Da + in_XMM1_Da) * *(float *)&this->field_0x10;
  if ((((fVar8 == *(float *)((int)&this->field_0x28 + 4)) &&
       (*(int *)param_1 == *(int *)(this->pad_0x30 + 0xc))) &&
      (*(int *)((int)param_1 + 4) == *(int *)&this->field_0x40)) &&
     ((*(int *)((int)param_1 + 8) == *(int *)((int)&this->field_0x40 + 4) &&
      (*(int *)((int)param_1 + 0xc) == *(int *)&this->field_0x48)))) {
    return;
  }
  *(float *)((int)&this->field_0x28 + 4) = fVar8;
  uVar5 = *(undefined4 *)((int)param_1 + 4);
  uVar6 = *(undefined4 *)((int)param_1 + 8);
  uVar7 = *(undefined4 *)((int)param_1 + 0xc);
  *(undefined4 *)(this->pad_0x30 + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)&this->field_0x40 = uVar5;
  *(undefined4 *)((int)&this->field_0x40 + 4) = uVar6;
  *(undefined4 *)&this->field_0x48 = uVar7;
  pvVar2 = *(void **)((int)&this->field_0x48 + 4);
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2,4);
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  pvVar2 = *(void **)((int)&this->field_0x50 + 4);
  ppfVar1 = (float **)((int)&this->field_0x50 + 4);
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2,4);
    *ppfVar1 = (float *)0x0;
  }
  uVar3 = *(uint *)((int)param_1 + 8);
  uVar4 = *(uint *)param_1;
  if (((((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4)) +
      (uint)(0x7fffffff < uVar3 - uVar4) == 0) {
    CalculateSoftwareTable
              (this,(float)((int)&this->field_0x58 + 4),(int *)((int)&this->field_0x48 + 4),ppfVar1,
               (int **)0x0,unaff_EDI);
    if (*(void **)&this->field_0x50 != (void *)0x0) {
      operator_delete(*(void **)&this->field_0x50,4);
      *(undefined4 *)&this->field_0x50 = 0;
    }
    if (*(void **)&this->field_0x58 != (void *)0x0) {
      operator_delete(*(void **)&this->field_0x58,4);
      *(undefined4 *)&this->field_0x58 = 0;
    }
    uVar3 = *(uint *)((int)param_1 + 0xc);
    uVar4 = *(uint *)((int)param_1 + 4);
    if (((((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4)) +
        (uint)(0x7fffffff < uVar3 - uVar4) == 0) {
      CalculateSoftwareTable
                (this,(float)&this->field_0x60,(int *)&this->field_0x50,(float **)&this->field_0x58,
                 (int **)0x0,unaff_EDI);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SoftwareRender
// Address: 100b7f80   Size: 46 bytes
// Mangled: ?SoftwareRender@GaussianBlurEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::GaussianBlurEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::GaussianBlurEffect::SoftwareRender
          (GaussianBlurEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  
  bVar1 = HardwareSoftwareRender
                    (this,param_1,param_2,param_3,(Mode)this,param_5,param_6,SUB41(this,0));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
// Address: 100b7fc0   Size: 677 bytes
// Mangled: ??$SoftwareBlur@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IBEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SoftwareBlur<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,unsigned int>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
          (GaussianBlurEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  PixelARGB8 *pPVar3;
  uint uVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar7;
  SystemImageWriter *pSVar8;
  RectT<ImagingEngine::IntegerTypes> local_88;
  uint local_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int local_58;
  uint local_54;
  SystemImageWriter_vtbl *local_50;
  uint local_4c;
  int local_48;
  SystemImageReader_vtbl *local_44;
  int local_40;
  PixelARGB8 *local_3c;
  int local_38;
  GaussianBlurEffect *local_34;
  int local_30;
  uint local_2c;
  SystemImageReader *local_28;
  SystemImageWriter *local_24 [3];
  undefined4 local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1bd5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_34 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_24[0] = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_24);
  iVar1 = *(int *)&param_2->field_0x4;
  local_3c = (PixelARGB8 *)0x0;
  local_78 = *(uint *)(iVar1 + 8);
  iStack_74 = *(int *)(iVar1 + 0xc);
  uStack_70 = *(uint *)(iVar1 + 0x10);
  iStack_6c = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)&param_1->field_0x4;
  local_88.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
  local_88.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_88.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
  local_88.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_8._0_1_ = 2;
  local_54 = (int)local_88.field_0x8 - local_88.pad_0x0._0_4_;
  local_68 = local_78;
  iStack_64 = iStack_74;
  uStack_60 = uStack_70;
  iStack_5c = iStack_6c;
  local_40 = (int)local_88.field_0x8;
  local_30 = local_88.pad_0x0._0_4_;
  pPVar3 = BasePrivate::New(-(uint)((int)((ulonglong)local_54 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)local_54 * 4),true);
  pSVar7 = local_28;
  pPVar6 = (PixelARGB8 *)0x0;
  if (pPVar3 != (PixelARGB8 *)0x0) {
    pPVar6 = pPVar3;
  }
  local_44 = local_28[1].vftable;
  local_50 = local_24[0][1].vftable;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_38 = iStack_74;
  local_58 = iStack_6c;
  local_3c = pPVar6;
  if (iStack_74 < iStack_6c) {
    local_18 = 0;
    do {
      GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
                (local_34,(PixelARGB8 *)local_44,&local_88,pPVar6,local_38,local_30,local_40,param_3
                );
      local_2c = *(uint *)param_3->pad_0x0;
      uVar4 = *(uint *)&param_3->field_0x8;
      local_48 = (int)uVar4 >> 0x1f;
      local_4c = uVar4 - local_2c;
      uVar4 = (local_48 - ((int)local_2c >> 0x1f)) - (uint)(uVar4 < local_2c);
      if ((((int)uVar4 < -1) ||
          (((0x7fffffff < uVar4 && (local_4c < 0x80000000)) || (0 < (int)uVar4)))) ||
         ((-1 < (int)uVar4 && (0x7fffffff < local_4c)))) {
LAB_100b8260:
                    /* WARNING: Subroutine does not return */
        Base::SafeIntOnOverflow();
      }
      local_48 = (int)uStack_60 >> 0x1f;
      uVar5 = uStack_60 - local_68;
      uVar4 = (local_48 - ((int)local_68 >> 0x1f)) - (uint)(uStack_60 < local_68);
      if (((int)uVar4 < -1) ||
         (((0x7fffffff < uVar4 && (uVar5 < 0x80000000)) ||
          ((0 < (int)uVar4 ||
           (((-1 < (int)uVar4 && (0x7fffffff < uVar5)) || (uVar4 + (0x7fffffff < uVar5) != 0))))))))
      goto LAB_100b8260;
      GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
                (local_34,*(int *)((int)&local_34->field_0x58 + 4),
                 *(int **)((int)&local_34->field_0x50 + 4),(float *)local_50,pPVar6,local_30,
                 local_54,1,(PixelARGB8 *)(&local_50->__o__purecall + local_18 * uVar5),local_68,
                 uVar5,1,local_2c,local_4c);
      local_18 = local_18 + 1;
      local_38 = local_38 + 1;
    } while (local_38 < local_58);
  }
  if (pPVar6 != (PixelARGB8 *)0x0) {
    BasePrivate::Delete(pPVar6);
  }
  pCVar2 = local_24[0]->vftable->__o__purecall_0x8;
  pSVar8 = local_24[0];
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar8);
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
// Address: 100b8270   Size: 663 bytes
// Mangled: ??$SoftwareBlur@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IBEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SoftwareBlur<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,unsigned int>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SoftwareBlur<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
          (GaussianBlurEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  int iVar1;
  uint uVar2;
  CNodeVariable *pCVar3;
  PixelABGR32F *pPVar4;
  uint uVar5;
  int *piVar6;
  PixelABGR32F *pPVar7;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  RectT<ImagingEngine::IntegerTypes> local_84;
  uint local_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  uint local_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  int local_54;
  uint local_50;
  SystemImageWriter_vtbl *local_4c;
  uint local_48;
  int local_44;
  SystemImageReader_vtbl *local_40;
  int local_3c;
  PixelABGR32F *local_38;
  int local_34;
  GaussianBlurEffect *local_30;
  int local_2c;
  SystemImageReader *local_28;
  SystemImageWriter *local_24 [3];
  undefined4 local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1c25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_30 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_24[0] = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_24);
  iVar1 = *(int *)&param_2->field_0x4;
  local_38 = (PixelABGR32F *)0x0;
  local_74 = *(uint *)(iVar1 + 8);
  iStack_70 = *(int *)(iVar1 + 0xc);
  uStack_6c = *(uint *)(iVar1 + 0x10);
  iStack_68 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)&param_1->field_0x4;
  local_84.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
  local_84.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_84.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
  local_84.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_8._0_1_ = 2;
  local_50 = (int)local_84.field_0x8 - local_84.pad_0x0._0_4_;
  local_64 = local_74;
  iStack_60 = iStack_70;
  uStack_5c = uStack_6c;
  iStack_58 = iStack_68;
  local_3c = (int)local_84.field_0x8;
  local_2c = local_84.pad_0x0._0_4_;
  pPVar4 = operator_new__(-(uint)((int)((ulonglong)local_50 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)local_50 * 0x10),0x10);
  pSVar8 = local_28;
  pPVar7 = (PixelABGR32F *)0x0;
  if (pPVar4 != (PixelABGR32F *)0x0) {
    pPVar7 = pPVar4;
  }
  local_40 = local_28[1].vftable;
  local_4c = local_24[0][1].vftable;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_34 = iStack_70;
  local_54 = iStack_68;
  local_38 = pPVar7;
  if (iStack_70 < iStack_68) {
    local_18 = 0;
    do {
      GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
                (local_30,(PixelARGB8 *)local_40,&local_84,pPVar7,local_34,local_2c,local_3c,param_3
                );
      uVar5 = *(uint *)&param_3->field_0x8;
      local_44 = (int)uVar5 >> 0x1f;
      uVar2 = *(uint *)param_3->pad_0x0;
      local_48 = uVar5 - uVar2;
      uVar5 = (local_44 - ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2);
      if ((((int)uVar5 < -1) ||
          (((0x7fffffff < uVar5 && (local_48 < 0x80000000)) || (0 < (int)uVar5)))) ||
         ((-1 < (int)uVar5 && (0x7fffffff < local_48)))) {
LAB_100b8502:
                    /* WARNING: Subroutine does not return */
        Base::SafeIntOnOverflow();
      }
      local_44 = (int)uStack_5c >> 0x1f;
      piVar6 = (int *)(uStack_5c - local_64);
      uVar5 = (local_44 - ((int)local_64 >> 0x1f)) - (uint)(uStack_5c < local_64);
      if (((int)uVar5 < -1) ||
         (((0x7fffffff < uVar5 && (piVar6 < (int *)0x80000000)) ||
          ((0 < (int)uVar5 ||
           (((-1 < (int)uVar5 && ((int *)0x7fffffff < piVar6)) ||
            (uVar5 + ((int *)0x7fffffff < piVar6) != 0)))))))) goto LAB_100b8502;
      GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
                (local_30,*(int *)((int)&local_30->field_0x58 + 4),piVar6,
                 *(float **)((int)&local_30->field_0x48 + 4),pPVar7,local_2c,local_50,1,
                 (PixelABGR32F *)(&local_4c->__o__purecall + local_18 * (int)piVar6 * 4),local_64,
                 (uint)piVar6,1,*(int *)param_3->pad_0x0,local_48);
      local_18 = local_18 + 1;
      local_34 = local_34 + 1;
    } while (local_34 < local_54);
  }
  if (pPVar7 != (PixelABGR32F *)0x0) {
    operator_delete__(pPVar7,0x10);
  }
  pCVar3 = local_24[0]->vftable->__o__purecall_0x8;
  pSVar9 = local_24[0];
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar9);
  pCVar3 = pSVar8->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar8);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
// Address: 100b8510   Size: 677 bytes
// Mangled: ??$SoftwareBlur@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IBEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SoftwareBlur<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,float>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
          (GaussianBlurEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  PixelARGB8 *pPVar3;
  uint uVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar7;
  SystemImageWriter *pSVar8;
  RectT<ImagingEngine::IntegerTypes> local_88;
  uint local_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int local_58;
  uint local_54;
  SystemImageWriter_vtbl *local_50;
  uint local_4c;
  int local_48;
  SystemImageReader_vtbl *local_44;
  int local_40;
  PixelARGB8 *local_3c;
  int local_38;
  GaussianBlurEffect *local_34;
  int local_30;
  uint local_2c;
  SystemImageReader *local_28;
  SystemImageWriter *local_24 [3];
  undefined4 local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1bd5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_34 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_24[0] = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_24);
  iVar1 = *(int *)&param_2->field_0x4;
  local_3c = (PixelARGB8 *)0x0;
  local_78 = *(uint *)(iVar1 + 8);
  iStack_74 = *(int *)(iVar1 + 0xc);
  uStack_70 = *(uint *)(iVar1 + 0x10);
  iStack_6c = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)&param_1->field_0x4;
  local_88.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
  local_88.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_88.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
  local_88.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_8._0_1_ = 2;
  local_54 = (int)local_88.field_0x8 - local_88.pad_0x0._0_4_;
  local_68 = local_78;
  iStack_64 = iStack_74;
  uStack_60 = uStack_70;
  iStack_5c = iStack_6c;
  local_40 = (int)local_88.field_0x8;
  local_30 = local_88.pad_0x0._0_4_;
  pPVar3 = BasePrivate::New(-(uint)((int)((ulonglong)local_54 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)local_54 * 4),true);
  pSVar7 = local_28;
  pPVar6 = (PixelARGB8 *)0x0;
  if (pPVar3 != (PixelARGB8 *)0x0) {
    pPVar6 = pPVar3;
  }
  local_44 = local_28[1].vftable;
  local_50 = local_24[0][1].vftable;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_38 = iStack_74;
  local_58 = iStack_6c;
  local_3c = pPVar6;
  if (iStack_74 < iStack_6c) {
    local_18 = 0;
    do {
      GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
                (local_34,(PixelABGR32F *)local_44,&local_88,pPVar6,local_38,local_30,local_40,
                 param_3);
      local_2c = *(uint *)param_3->pad_0x0;
      uVar4 = *(uint *)&param_3->field_0x8;
      local_48 = (int)uVar4 >> 0x1f;
      local_4c = uVar4 - local_2c;
      uVar4 = (local_48 - ((int)local_2c >> 0x1f)) - (uint)(uVar4 < local_2c);
      if ((((int)uVar4 < -1) ||
          (((0x7fffffff < uVar4 && (local_4c < 0x80000000)) || (0 < (int)uVar4)))) ||
         ((-1 < (int)uVar4 && (0x7fffffff < local_4c)))) {
LAB_100b87b0:
                    /* WARNING: Subroutine does not return */
        Base::SafeIntOnOverflow();
      }
      local_48 = (int)uStack_60 >> 0x1f;
      uVar5 = uStack_60 - local_68;
      uVar4 = (local_48 - ((int)local_68 >> 0x1f)) - (uint)(uStack_60 < local_68);
      if (((int)uVar4 < -1) ||
         (((0x7fffffff < uVar4 && (uVar5 < 0x80000000)) ||
          ((0 < (int)uVar4 ||
           (((-1 < (int)uVar4 && (0x7fffffff < uVar5)) || (uVar4 + (0x7fffffff < uVar5) != 0))))))))
      goto LAB_100b87b0;
      GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
                (local_34,*(int *)((int)&local_34->field_0x58 + 4),
                 *(int **)((int)&local_34->field_0x50 + 4),(float *)local_50,pPVar6,local_30,
                 local_54,1,(PixelARGB8 *)(&local_50->__o__purecall + local_18 * uVar5),local_68,
                 uVar5,1,local_2c,local_4c);
      local_18 = local_18 + 1;
      local_38 = local_38 + 1;
    } while (local_38 < local_58);
  }
  if (pPVar6 != (PixelARGB8 *)0x0) {
    BasePrivate::Delete(pPVar6);
  }
  pCVar2 = local_24[0]->vftable->__o__purecall_0x8;
  pSVar8 = local_24[0];
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar8);
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
// Address: 100b87c0   Size: 663 bytes
// Mangled: ??$SoftwareBlur@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IBEXPAVImageBuffer@1@0ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SoftwareBlur<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,float>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SoftwareBlur<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
          (GaussianBlurEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  int iVar1;
  uint uVar2;
  CNodeVariable *pCVar3;
  PixelABGR32F *pPVar4;
  uint uVar5;
  int *piVar6;
  PixelABGR32F *pPVar7;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  RectT<ImagingEngine::IntegerTypes> local_84;
  uint local_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  uint local_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  int local_54;
  uint local_50;
  SystemImageWriter_vtbl *local_4c;
  uint local_48;
  int local_44;
  SystemImageReader_vtbl *local_40;
  int local_3c;
  PixelABGR32F *local_38;
  int local_34;
  GaussianBlurEffect *local_30;
  int local_2c;
  SystemImageReader *local_28;
  SystemImageWriter *local_24 [3];
  undefined4 local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1c25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_30 = this;
  ImageBuffer::GetSystemImageReader(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_28);
  local_24[0] = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_24);
  iVar1 = *(int *)&param_2->field_0x4;
  local_38 = (PixelABGR32F *)0x0;
  local_74 = *(uint *)(iVar1 + 8);
  iStack_70 = *(int *)(iVar1 + 0xc);
  uStack_6c = *(uint *)(iVar1 + 0x10);
  iStack_68 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)&param_1->field_0x4;
  local_84.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
  local_84.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_84.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
  local_84.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_8._0_1_ = 2;
  local_50 = (int)local_84.field_0x8 - local_84.pad_0x0._0_4_;
  local_64 = local_74;
  iStack_60 = iStack_70;
  uStack_5c = uStack_6c;
  iStack_58 = iStack_68;
  local_3c = (int)local_84.field_0x8;
  local_2c = local_84.pad_0x0._0_4_;
  pPVar4 = operator_new__(-(uint)((int)((ulonglong)local_50 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)local_50 * 0x10),0x10);
  pSVar8 = local_28;
  pPVar7 = (PixelABGR32F *)0x0;
  if (pPVar4 != (PixelABGR32F *)0x0) {
    pPVar7 = pPVar4;
  }
  local_40 = local_28[1].vftable;
  local_4c = local_24[0][1].vftable;
  local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_34 = iStack_70;
  local_54 = iStack_68;
  local_38 = pPVar7;
  if (iStack_70 < iStack_68) {
    local_18 = 0;
    do {
      GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
                (local_30,(PixelABGR32F *)local_40,&local_84,pPVar7,local_34,local_2c,local_3c,
                 param_3);
      uVar5 = *(uint *)&param_3->field_0x8;
      local_44 = (int)uVar5 >> 0x1f;
      uVar2 = *(uint *)param_3->pad_0x0;
      local_48 = uVar5 - uVar2;
      uVar5 = (local_44 - ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2);
      if ((((int)uVar5 < -1) ||
          (((0x7fffffff < uVar5 && (local_48 < 0x80000000)) || (0 < (int)uVar5)))) ||
         ((-1 < (int)uVar5 && (0x7fffffff < local_48)))) {
LAB_100b8a52:
                    /* WARNING: Subroutine does not return */
        Base::SafeIntOnOverflow();
      }
      local_44 = (int)uStack_5c >> 0x1f;
      piVar6 = (int *)(uStack_5c - local_64);
      uVar5 = (local_44 - ((int)local_64 >> 0x1f)) - (uint)(uStack_5c < local_64);
      if (((int)uVar5 < -1) ||
         (((0x7fffffff < uVar5 && (piVar6 < (int *)0x80000000)) ||
          ((0 < (int)uVar5 ||
           (((-1 < (int)uVar5 && ((int *)0x7fffffff < piVar6)) ||
            (uVar5 + ((int *)0x7fffffff < piVar6) != 0)))))))) goto LAB_100b8a52;
      GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
                (local_30,*(int *)((int)&local_30->field_0x58 + 4),piVar6,
                 *(float **)((int)&local_30->field_0x48 + 4),pPVar7,local_2c,local_50,1,
                 (PixelABGR32F *)(&local_4c->__o__purecall + local_18 * (int)piVar6 * 4),local_64,
                 (uint)piVar6,1,*(int *)param_3->pad_0x0,local_48);
      local_18 = local_18 + 1;
      local_34 = local_34 + 1;
    } while (local_34 < local_54);
  }
  if (pPVar7 != (PixelABGR32F *)0x0) {
    operator_delete__(pPVar7,0x10);
  }
  pCVar3 = local_24[0]->vftable->__o__purecall_0x8;
  pSVar9 = local_24[0];
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar9);
  pCVar3 = pSVar8->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar8);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
// Address: 100b8a60   Size: 849 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IBEXPBUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@PAU21@HHH1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,unsigned int>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::PixelARGB8 *,int,int,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
          (GaussianBlurEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PixelARGB8 *param_3,int param_4,int param_5,int param_6,
          RectT<ImagingEngine::IntegerTypes> *param_7)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  PixelARGB8 PVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  PixelARGB8 *pPVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  PixelARGB8 *local_24;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  PixelARGB8 *local_8;
  
  uVar9 = param_6 - param_5;
  local_8 = param_1 + (param_5 - *(int *)param_2->pad_0x0) * 4;
  iVar3 = *(int *)(param_2->pad_0x0 + 4);
  iVar4 = *(int *)&this->field_0x60;
  iVar5 = *(int *)((int)&param_2->field_0x8 + 4);
  iVar6 = *(int *)&this->field_0x60;
  if (param_5 < param_6) {
    local_24 = param_3 + 1;
    do {
      if ((param_5 < *(int *)param_2->pad_0x0) ||
         (uVar11 = *(uint *)&param_2->field_0x8, (int)uVar11 <= param_5)) {
        *(undefined2 *)local_24 = 0;
        local_24[-1] = (PixelARGB8)0x0;
        local_24[2] = (PixelARGB8)0x0;
      }
      else if ((param_4 < iVar3 + iVar4) || (iVar5 - iVar6 <= param_4)) {
        uVar12 = *(uint *)((int)&param_7->field_0x8 + 4);
        uVar13 = *(uint *)(param_7->pad_0x0 + 4);
        uVar15 = uVar12 - uVar13;
        uVar12 = (((int)uVar12 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar12 < uVar13);
        if ((((int)uVar12 < -1) ||
            (((0x7fffffff < uVar12 && (uVar15 < 0x80000000)) || (0 < (int)uVar12)))) ||
           ((-1 < (int)uVar12 && (0x7fffffff < uVar15)))) goto LAB_100b8dac;
        uVar12 = *(uint *)param_2->pad_0x0;
        uVar13 = uVar11 - uVar12;
        uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
        if (((int)uVar11 < -1) ||
           (((0x7fffffff < uVar11 && (uVar13 < 0x80000000)) ||
            ((0 < (int)uVar11 || ((-1 < (int)uVar11 && (0x7fffffff < uVar13))))))))
        goto LAB_100b8dac;
        uVar11 = *(uint *)(param_2->pad_0x0 + 4);
        uVar12 = *(uint *)((int)&param_2->field_0x8 + 4);
        uVar10 = uVar12 - uVar11;
        if (((((int)uVar12 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar12 < uVar11)) +
            (uint)(0x7fffffff < uVar10) != 0) goto LAB_100b8dac;
        GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
                  (this,*(int *)&this->field_0x60,*(int **)&this->field_0x58,
                   (float *)(uVar10 + 0x80000000),local_8,*(int *)(param_2->pad_0x0 + 4),uVar10,
                   uVar13,local_24 + -1,param_4,1,uVar9,*(int *)(param_7->pad_0x0 + 4),uVar15);
      }
      else {
        uVar12 = *(uint *)param_2->pad_0x0;
        uVar13 = uVar11 - uVar12;
        uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
        if (((int)uVar11 < -1) ||
           ((((0x7fffffff < uVar11 && (uVar13 < 0x80000000)) || (0 < (int)uVar11)) ||
            ((-1 < (int)uVar11 && (0x7fffffff < uVar13)))))) {
LAB_100b8dac:
                    /* WARNING: Subroutine does not return */
          Base::SafeIntOnOverflow();
        }
        uVar11 = *(uint *)(param_2->pad_0x0 + 4);
        uVar12 = *(uint *)((int)&param_2->field_0x8 + 4);
        if (((((int)uVar12 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar12 < uVar11)) +
            (uint)(0x7fffffff < uVar12 - uVar11) != 0) goto LAB_100b8dac;
        local_14 = 0;
        local_18 = 0;
        iVar7 = *(int *)&this->field_0x60;
        local_10 = *(int **)&this->field_0x58;
        local_c = 0;
        pPVar14 = local_8 + ((param_4 - iVar7) - *(int *)(param_2->pad_0x0 + 4)) * uVar13 * 4;
        if (iVar7 * -2 == 0 || SBORROW4(-iVar7,iVar7) != iVar7 * -2 < 0) {
          iVar17 = 0;
          iVar18 = 0;
          local_18 = 0;
          iVar19 = 0;
          local_14 = iVar7 * 2 + 1;
          do {
            iVar7 = *local_10;
            if (pPVar14[3] == (PixelARGB8)0xff) {
              uVar11 = 0xff;
              iVar16 = iVar7;
            }
            else {
              uVar11 = (uint)(byte)pPVar14[3];
              iVar16 = (int)(uVar11 * iVar7) >> 8;
            }
            PVar8 = *pPVar14;
            pPVar1 = pPVar14 + 1;
            pPVar2 = pPVar14 + 2;
            pPVar14 = pPVar14 + uVar13 * 4;
            local_10 = local_10 + 1;
            local_c = local_c + iVar16;
            local_14 = local_14 + -1;
            iVar17 = iVar17 + (uint)(byte)*pPVar2 * iVar16;
            iVar18 = iVar18 + (uint)(byte)*pPVar1 * iVar16;
            local_18 = local_18 + (uint)(byte)PVar8 * iVar16;
            iVar19 = iVar19 + iVar7 * uVar11;
          } while (local_14 != 0);
          local_14 = iVar18;
        }
        else {
          iVar19 = 0;
          iVar17 = 0;
        }
        uVar11 = local_c >> 1;
        if (local_c == 0) {
          *(undefined2 *)local_24 = 0;
          PVar8 = (PixelARGB8)0x0;
        }
        else {
          local_24[1] = SUB41((iVar17 + uVar11) / local_c,0);
          *local_24 = SUB41((local_14 + uVar11) / local_c,0);
          PVar8 = SUB41((local_18 + uVar11) / local_c,0);
        }
        local_24[-1] = PVar8;
        local_24[2] = SUB41(iVar19 + 0x2000U >> 0xe,0);
      }
      param_5 = param_5 + 1;
      local_24 = local_24 + 4;
      local_8 = local_8 + 4;
    } while (param_5 < param_6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
// Address: 100b8dc0   Size: 769 bytes
// Mangled: ??$GaussianBlurLine@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelARGB8@1@HIIPAU21@HIIHI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,unsigned int>(int,int *,float *,struct
   ImagingEngine::PixelARGB8 const *,int,unsigned int,unsigned int,struct ImagingEngine::PixelARGB8
   *,int,unsigned int,unsigned int,int,unsigned int)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  uint unaff_ESI;
  int iVar10;
  int *unaff_EDI;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  PixelARGB8 *local_2c;
  int local_28;
  int local_24;
  uint local_1c;
  int local_14;
  PixelARGB8 *local_c;
  PixelARGB8 *local_8;
  
  local_8 = param_8;
  local_c = (PixelARGB8 *)param_9;
  pPVar3 = param_8 + param_10 * param_11 * 4;
  if (param_6 == 0) {
    if (param_8 < pPVar3) {
      do {
        param_8[2] = (PixelARGB8)0x0;
        param_8[1] = (PixelARGB8)0x0;
        *param_8 = (PixelARGB8)0x0;
        param_8[3] = (PixelARGB8)0x0;
        param_8 = param_8 + param_11 * 4;
      } while (param_8 < pPVar3);
      return;
    }
  }
  else {
    if ((*(char *)((int)&this->field_0x10 + 4) == '\0') && (param_9 < param_12)) {
      FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
                (&local_c,(PixelARGB8 *)param_11,unaff_EDI,unaff_ESI);
    }
    uVar6 = (param_1 - param_9) + param_5;
    if ((int)param_10 < (int)uVar6) {
      uVar6 = param_10;
    }
    if ((int)uVar6 < 0) {
      uVar6 = 0;
    }
    GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
              (this,param_1,param_2,(float *)param_1,param_4,param_5,param_6,param_7,&local_8,
               param_11,param_12,param_13,param_8 + uVar6 * param_11 * 4,(int *)&local_c);
    uVar6 = ((param_5 - param_1) - param_9) + param_6;
    if ((int)param_10 < (int)uVar6) {
      uVar6 = param_10;
    }
    if ((int)uVar6 < 0) {
      uVar6 = 0;
    }
    if (local_8 < param_8 + uVar6 * param_11 * 4) {
      local_2c = param_4 + (int)(local_c + (-param_5 - param_1)) * param_7 * 4;
      do {
        iVar8 = 0;
        uVar11 = 0;
        local_24 = 0;
        local_28 = 0;
        local_1c = 0;
        if (param_1 < -param_1) {
          iVar14 = 0;
        }
        else {
          iVar8 = 0;
          iVar13 = 0;
          local_28 = 0;
          iVar14 = 0;
          local_24 = param_1 * 2 + 1;
          piVar7 = param_2;
          pPVar9 = local_2c;
          do {
            iVar4 = *piVar7;
            if (pPVar9[3] == (PixelARGB8)0xff) {
              uVar12 = 0xff;
              iVar10 = iVar4;
            }
            else {
              uVar12 = (uint)(byte)pPVar9[3];
              iVar10 = (int)(uVar12 * iVar4) >> 8;
            }
            pPVar1 = pPVar9 + 1;
            PVar5 = *pPVar9;
            pPVar2 = pPVar9 + 2;
            uVar11 = local_1c + iVar10;
            pPVar9 = pPVar9 + param_7 * 4;
            iVar8 = iVar8 + (uint)(byte)*pPVar2 * iVar10;
            iVar13 = iVar13 + (uint)(byte)*pPVar1 * iVar10;
            local_28 = local_28 + (uint)(byte)PVar5 * iVar10;
            iVar14 = iVar14 + uVar12 * iVar4;
            piVar7 = piVar7 + 1;
            local_24 = local_24 + -1;
            local_1c = uVar11;
          } while (local_24 != 0);
          local_24 = iVar13;
        }
        uVar12 = uVar11 >> 1;
        if (uVar11 == 0) {
          *(undefined2 *)(local_8 + 1) = 0;
          PVar5 = (PixelARGB8)0x0;
        }
        else {
          local_8[2] = SUB41((uVar12 + iVar8) / uVar11,0);
          local_8[1] = SUB41((local_24 + uVar12) / uVar11,0);
          PVar5 = SUB41((local_28 + uVar12) / uVar11,0);
        }
        local_c = local_c + 1;
        *local_8 = PVar5;
        local_8[3] = SUB41(iVar14 + 0x2000U >> 0xe,0);
        local_8 = local_8 + param_11 * 4;
        local_2c = local_2c + param_7 * 4;
      } while (local_8 < param_8 + uVar6 * param_11 * 4);
    }
    local_14 = param_11 * 4;
    if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
      uVar6 = (param_5 - param_9) + param_6;
      if ((int)param_10 < (int)uVar6) {
        uVar6 = param_10;
      }
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      pPVar9 = param_8 + uVar6 * param_11 * 4;
    }
    else {
      pPVar9 = pPVar3;
    }
    GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
              (this,param_1,param_2,(float *)&local_c,param_4,param_5,param_6,param_7,&local_8,
               param_11,param_12,param_13,pPVar9,(int *)&local_c);
    if (local_8 < pPVar3) {
      local_8 = local_8 + 1;
      do {
        *(undefined2 *)local_8 = 0;
        local_8[-1] = (PixelARGB8)0x0;
        local_8[2] = (PixelARGB8)0x0;
        local_8 = local_8 + local_14;
      } while (local_8 + -1 < pPVar3);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
// Address: 100b90d0   Size: 773 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IBEXPBUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@PAUPixelABGR32F@1@HHH1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,unsigned int>(struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::PixelABGR32F *,int,int,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLineForY<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
          (GaussianBlurEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PixelABGR32F *param_3,int param_4,int param_5,int param_6,
          RectT<ImagingEngine::IntegerTypes> *param_7)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 PVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  GaussianBlurEffect *this_00;
  PixelARGB8 *pPVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int local_14;
  int *local_10;
  uint local_c;
  PixelARGB8 *local_8;
  
  uVar9 = param_6 - param_5;
  local_8 = param_1 + (param_5 - *(int *)param_2->pad_0x0) * 4;
  iVar4 = *(int *)(param_2->pad_0x0 + 4);
  iVar5 = *(int *)&this->field_0x60;
  iVar6 = *(int *)((int)&param_2->field_0x8 + 4);
  iVar7 = *(int *)&this->field_0x60;
  if (param_5 < param_6) {
    do {
      uVar11 = *(uint *)param_2->pad_0x0;
      if ((param_5 < (int)uVar11) || (uVar13 = *(uint *)&param_2->field_0x8, (int)uVar13 <= param_5)
         ) {
        *(undefined4 *)param_3 = 0;
        *(undefined4 *)(param_3 + 4) = 0;
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
      else if ((param_4 < iVar4 + iVar5) || (iVar6 - iVar7 <= param_4)) {
        uVar11 = *(uint *)((int)&param_7->field_0x8 + 4);
        uVar15 = *(uint *)(param_7->pad_0x0 + 4);
        uVar16 = uVar11 - uVar15;
        uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar15 >> 0x1f)) - (uint)(uVar11 < uVar15);
        if ((((int)uVar11 < -1) ||
            (((0x7fffffff < uVar11 && (uVar16 < 0x80000000)) || (0 < (int)uVar11)))) ||
           ((-1 < (int)uVar11 && (0x7fffffff < uVar16)))) goto LAB_100b93d0;
        uVar11 = *(uint *)param_2->pad_0x0;
        uVar15 = uVar13 - uVar11;
        uVar11 = (((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11);
        if (((int)uVar11 < -1) ||
           (((0x7fffffff < uVar11 && (uVar15 < 0x80000000)) ||
            ((0 < (int)uVar11 || ((-1 < (int)uVar11 && (0x7fffffff < uVar15))))))))
        goto LAB_100b93d0;
        uVar11 = *(uint *)(param_2->pad_0x0 + 4);
        uVar13 = *(uint *)((int)&param_2->field_0x8 + 4);
        if (((((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11)) +
            (uint)(0x7fffffff < uVar13 - uVar11) != 0) goto LAB_100b93d0;
        GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
                  (this,*(int *)&this->field_0x60,*(int **)&this->field_0x58,(float *)param_7,
                   local_8,*(int *)(param_2->pad_0x0 + 4),uVar13 - uVar11,uVar15,param_3,param_4,
                   (uint)param_7,uVar9,*(int *)(param_7->pad_0x0 + 4),uVar16);
      }
      else {
        uVar15 = uVar13 - uVar11;
        uVar11 = (((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11);
        if (((int)uVar11 < -1) ||
           ((((0x7fffffff < uVar11 && (uVar15 < 0x80000000)) || (0 < (int)uVar11)) ||
            ((-1 < (int)uVar11 && (0x7fffffff < uVar15)))))) {
LAB_100b93d0:
                    /* WARNING: Subroutine does not return */
          Base::SafeIntOnOverflow();
        }
        uVar11 = *(uint *)(param_2->pad_0x0 + 4);
        uVar13 = *(uint *)((int)&param_2->field_0x8 + 4);
        if (((((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11)) +
            (uint)(0x7fffffff < uVar13 - uVar11) != 0) goto LAB_100b93d0;
        uVar13 = 0;
        local_c = 0;
        local_10 = *(int **)&this->field_0x58;
        iVar8 = *(int *)&this->field_0x60;
        pPVar12 = local_8 + ((param_4 - uVar11) - iVar8) * uVar15 * 4;
        if (iVar8 * -2 == 0 || SBORROW4(-iVar8,iVar8) != iVar8 * -2 < 0) {
          local_14 = iVar8 * 2 + 1;
          uVar13 = 0;
          uVar11 = 0;
          this_00 = (GaussianBlurEffect *)0x0;
          uVar16 = 0;
          do {
            iVar8 = *local_10;
            if (pPVar12[3] == (PixelARGB8)0xff) {
              uVar10 = 0xff;
              iVar14 = iVar8;
            }
            else {
              uVar10 = (uint)(byte)pPVar12[3];
              iVar14 = (int)(uVar10 * iVar8) >> 8;
            }
            PVar3 = *pPVar12;
            pPVar1 = pPVar12 + 1;
            local_c = local_c + iVar14;
            pPVar2 = pPVar12 + 2;
            pPVar12 = pPVar12 + uVar15 * 4;
            local_10 = local_10 + 1;
            local_14 = local_14 + -1;
            uVar13 = uVar13 + (uint)(byte)*pPVar2 * iVar14;
            uVar11 = uVar11 + (uint)(byte)*pPVar1 * iVar14;
            this_00 = (GaussianBlurEffect *)(this_00->pad_0x18 + (uint)(byte)PVar3 * iVar14 + -0x18)
            ;
            uVar16 = uVar16 + iVar8 * uVar10;
          } while (local_14 != 0);
        }
        else {
          uVar11 = 0;
          this_00 = (GaussianBlurEffect *)0x0;
          uVar16 = 0;
        }
        SetPixelFromSums<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                  (this_00,param_3,uVar13,uVar11,(uint)this_00,uVar16,local_c);
      }
      param_5 = param_5 + 1;
      param_3 = param_3 + 0x10;
      local_8 = local_8 + 4;
    } while (param_5 < param_6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
// Address: 100b93e0   Size: 672 bytes
// Mangled: ??$GaussianBlurLine@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelABGR32F@1@HIIPAU21@HIIHI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,float>(int,int *,float *,struct
   ImagingEngine::PixelABGR32F const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelABGR32F *,int,unsigned int,unsigned int,int,unsigned int)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  float *pfVar6;
  PixelABGR32F *pPVar7;
  uint unaff_ESI;
  int *unaff_EDI;
  PixelABGR32F *pPVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  PixelABGR32F *pPVar12;
  float fVar13;
  float fVar14;
  PixelABGR32F *local_1c;
  PixelABGR32F *local_c;
  PixelABGR32F *local_8;
  
  local_c = param_8;
  local_8 = (PixelABGR32F *)param_9;
  if (param_6 != 0) {
    if ((*(char *)((int)&this->field_0x10 + 4) == '\0') && (param_9 < param_12)) {
      FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
                (&local_8,(PixelABGR32F *)param_11,unaff_EDI,unaff_ESI);
    }
    uVar3 = (param_1 - param_9) + param_5;
    if ((int)param_10 < (int)uVar3) {
      uVar3 = param_10;
    }
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
              (this,param_1,(int *)&local_8,param_3,param_4,param_5,param_6,param_7,&local_c,
               param_11,param_12,param_13,param_8 + uVar3 * param_11 * 0x10,(int *)&local_8);
    uVar3 = ((param_5 - param_1) - param_9) + param_6;
    if ((int)param_10 < (int)uVar3) {
      uVar3 = param_10;
    }
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    if (local_c < param_8 + uVar3 * param_11 * 0x10) {
      local_1c = local_8;
      pPVar8 = param_4 + (int)(local_8 + (-param_5 - param_1)) * param_7 * 0x10;
      pPVar7 = local_c;
      do {
        pPVar12 = (PixelABGR32F *)0x0;
        fVar14 = 0.0;
        fVar10 = 0.0;
        fVar11 = 0.0;
        local_c = (PixelABGR32F *)0x0;
        if (-param_1 <= param_1) {
          fVar14 = 0.0;
          fVar10 = 0.0;
          fVar11 = 0.0;
          iVar4 = param_1 * 2 + 1;
          pPVar5 = pPVar8;
          pfVar6 = param_3;
          do {
            fVar13 = *(float *)(pPVar5 + 0xc) * *pfVar6;
            pfVar6 = pfVar6 + 1;
            pPVar1 = pPVar5 + 4;
            pPVar2 = pPVar5 + 8;
            fVar9 = *(float *)pPVar5;
            pPVar5 = pPVar5 + param_7 * 0x10;
            pPVar12 = (PixelABGR32F *)(fVar13 + (float)local_c);
            fVar14 = fVar14 + fVar9 * fVar13;
            fVar10 = fVar10 + *(float *)pPVar1 * fVar13;
            fVar11 = fVar11 + *(float *)pPVar2 * fVar13;
            iVar4 = iVar4 + -1;
            local_c = pPVar12;
          } while (iVar4 != 0);
        }
        if ((float)pPVar12 <= 0.0) {
          fVar11 = 0.0;
          fVar10 = 0.0;
          fVar9 = 0.0;
        }
        else {
          fVar9 = 1.0 / (float)pPVar12;
          fVar11 = fVar9 * fVar11;
          fVar10 = fVar9 * fVar10;
          fVar9 = fVar9 * fVar14;
        }
        *(float *)pPVar7 = fVar9;
        pPVar8 = pPVar8 + param_7 * 0x10;
        *(float *)(pPVar7 + 4) = fVar10;
        *(float *)(pPVar7 + 8) = fVar11;
        local_1c = local_1c + 1;
        *(PixelABGR32F **)(pPVar7 + 0xc) = pPVar12;
        pPVar7 = pPVar7 + param_11 * 0x10;
        local_c = pPVar7;
        local_8 = local_1c;
      } while (pPVar7 < param_8 + uVar3 * param_11 * 0x10);
    }
    uVar3 = param_10;
    if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
      uVar3 = (param_5 - param_9) + param_6;
      if ((int)param_10 < (int)uVar3) {
        uVar3 = param_10;
      }
      if ((int)uVar3 < 0) {
        uVar3 = 0;
      }
    }
    GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
              (this,param_1,(int *)param_10,param_3,param_4,param_5,param_6,param_7,&local_c,
               param_11,param_12,param_13,param_8 + uVar3 * param_11 * 0x10,(int *)&local_8);
  }
  FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
            (&local_8,(PixelABGR32F *)param_11,unaff_EDI,unaff_ESI);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
// Address: 100b9690   Size: 688 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IBEXPBUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@PAUPixelARGB8@1@HHH1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,float>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::PixelARGB8 *,int,int,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
          (GaussianBlurEffect *this,PixelABGR32F *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,PixelARGB8 *param_3,int param_4,int param_5,
          int param_6,RectT<ImagingEngine::IntegerTypes> *param_7)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  PixelABGR32F *pPVar9;
  uint uVar10;
  int iVar11;
  GaussianBlurEffect *this_00;
  float *pfVar12;
  float unaff_ESI;
  uint uVar13;
  float unaff_EDI;
  float fVar14;
  float fVar15;
  float in_stack_ffffffd4;
  PixelABGR32F *local_8;
  
  uVar8 = param_6 - param_5;
  local_8 = param_1 + (param_5 - *(int *)param_2->pad_0x0) * 0x10;
  iVar4 = *(int *)&this->field_0x60;
  iVar5 = *(int *)(param_2->pad_0x0 + 4);
  iVar6 = *(int *)((int)&param_2->field_0x8 + 4);
  if (param_5 < param_6) {
    do {
      uVar10 = *(uint *)param_2->pad_0x0;
      if ((param_5 < (int)uVar10) || (uVar7 = *(uint *)&param_2->field_0x8, (int)uVar7 <= param_5))
      {
        *(undefined2 *)(param_3 + 1) = 0;
        *param_3 = (PixelARGB8)0x0;
        param_3[3] = (PixelARGB8)0x0;
      }
      else if ((param_4 < iVar5 + iVar4) || (iVar6 - iVar4 <= param_4)) {
        uVar10 = *(uint *)((int)&param_7->field_0x8 + 4);
        uVar13 = *(uint *)(param_7->pad_0x0 + 4);
        in_stack_ffffffd4 = (float)(uVar10 - uVar13);
        uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar10 < uVar13);
        if ((((int)uVar10 < -1) ||
            (((0x7fffffff < uVar10 && ((uint)in_stack_ffffffd4 < 0x80000000)) || (0 < (int)uVar10)))
            ) || ((-1 < (int)uVar10 && (0x7fffffff < (uint)in_stack_ffffffd4)))) goto LAB_100b993b;
        uVar10 = *(uint *)param_2->pad_0x0;
        uVar13 = uVar7 - uVar10;
        uVar10 = (((int)uVar7 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10);
        if (((int)uVar10 < -1) ||
           (((0x7fffffff < uVar10 && (uVar13 < 0x80000000)) ||
            ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < uVar13))))))))
        goto LAB_100b993b;
        uVar10 = *(uint *)((int)&param_2->field_0x8 + 4);
        uVar7 = *(uint *)(param_2->pad_0x0 + 4);
        if (((((int)uVar10 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar10 < uVar7)) +
            (uint)(0x7fffffff < uVar10 - uVar7) != 0) goto LAB_100b993b;
        GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
                  (this,*(int *)&this->field_0x60,(int *)param_7,*(float **)&this->field_0x50,
                   local_8,*(int *)(param_2->pad_0x0 + 4),uVar10 - uVar7,uVar13,param_3,param_4,
                   (uint)param_7,uVar8,*(int *)(param_7->pad_0x0 + 4),(uint)in_stack_ffffffd4);
      }
      else {
        uVar13 = uVar7 - uVar10;
        uVar10 = (((int)uVar7 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10);
        if (((int)uVar10 < -1) ||
           ((((0x7fffffff < uVar10 && (uVar13 < 0x80000000)) || (0 < (int)uVar10)) ||
            ((-1 < (int)uVar10 && (0x7fffffff < uVar13)))))) {
LAB_100b993b:
                    /* WARNING: Subroutine does not return */
          Base::SafeIntOnOverflow();
        }
        uVar10 = *(uint *)((int)&param_2->field_0x8 + 4);
        uVar7 = *(uint *)(param_2->pad_0x0 + 4);
        if (((((int)uVar10 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar10 < uVar7)) +
            (uint)(0x7fffffff < uVar10 - uVar7) != 0) goto LAB_100b993b;
        fVar14 = 0.0;
        fVar15 = 0.0;
        this_00 = *(GaussianBlurEffect **)&this->field_0x60;
        pfVar12 = *(float **)&this->field_0x50;
        pPVar9 = local_8 + ((param_4 - *(int *)(param_2->pad_0x0 + 4)) - (int)this_00) * uVar13 *
                           0x10;
        if ((int)this_00 * -2 == 0 || SBORROW4(-(int)this_00,(int)this_00) != (int)this_00 * -2 < 0)
        {
          iVar11 = (int)this_00 * 2 + 1;
          do {
            pPVar1 = pPVar9 + 0xc;
            fVar3 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            pPVar2 = pPVar9 + 8;
            fVar15 = fVar15 + *(float *)pPVar1 * fVar3;
            pPVar9 = pPVar9 + uVar13 * 0x10;
            fVar14 = fVar14 + *(float *)pPVar2 * *(float *)pPVar1 * fVar3;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          this_00 = (GaussianBlurEffect *)0x0;
        }
        SetPixelFromSums<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                  (this_00,param_3,fVar14,fVar15,in_stack_ffffffd4,unaff_EDI,unaff_ESI);
      }
      param_5 = param_5 + 1;
      local_8 = local_8 + 0x10;
      param_3 = param_3 + 4;
    } while (param_5 < param_6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
// Address: 100b9950   Size: 802 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IBEXPBUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@PAU21@HHH1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLineForY<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,float>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::PixelABGR32F *,int,int,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLineForY<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
          (GaussianBlurEffect *this,PixelABGR32F *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,PixelABGR32F *param_3,int param_4,int param_5,
          int param_6,RectT<ImagingEngine::IntegerTypes> *param_7)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  PixelABGR32F *pPVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  PixelABGR32F *local_8;
  
  uVar7 = param_6 - param_5;
  local_8 = param_1 + (param_5 - *(int *)param_2->pad_0x0) * 0x10;
  iVar3 = *(int *)&this->field_0x60;
  iVar4 = *(int *)(param_2->pad_0x0 + 4);
  iVar5 = *(int *)((int)&param_2->field_0x8 + 4);
  if (param_5 < param_6) {
    pPVar13 = param_3 + 8;
    do {
      fVar20 = 0.0;
      uVar10 = *(uint *)param_2->pad_0x0;
      if ((param_5 < (int)uVar10) || (uVar6 = *(uint *)&param_2->field_0x8, (int)uVar6 <= param_5))
      {
        *(float *)(pPVar13 + -8) = 0.0;
        *(float *)(pPVar13 + -4) = 0.0;
        *(float *)pPVar13 = 0.0;
        *(float *)(pPVar13 + 4) = 0.0;
      }
      else if ((param_4 < iVar4 + iVar3) || (iVar5 - iVar3 <= param_4)) {
        uVar10 = *(uint *)((int)&param_7->field_0x8 + 4);
        uVar15 = *(uint *)(param_7->pad_0x0 + 4);
        uVar14 = uVar10 - uVar15;
        uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar15 >> 0x1f)) - (uint)(uVar10 < uVar15);
        if ((((int)uVar10 < -1) ||
            (((0x7fffffff < uVar10 && (uVar14 < 0x80000000)) || (0 < (int)uVar10)))) ||
           ((-1 < (int)uVar10 && (0x7fffffff < uVar14)))) goto LAB_100b9c6d;
        uVar10 = *(uint *)param_2->pad_0x0;
        uVar15 = uVar6 - uVar10;
        uVar10 = (((int)uVar6 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10);
        if (((int)uVar10 < -1) ||
           (((0x7fffffff < uVar10 && (uVar15 < 0x80000000)) ||
            ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < uVar15))))))))
        goto LAB_100b9c6d;
        uVar10 = *(uint *)(param_2->pad_0x0 + 4);
        uVar6 = *(uint *)((int)&param_2->field_0x8 + 4);
        uVar9 = uVar6 - uVar10;
        if (((((int)uVar6 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10)) +
            (uint)(0x7fffffff < uVar9) != 0) goto LAB_100b9c6d;
        GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
                  (this,*(int *)&this->field_0x60,(int *)(uVar9 + 0x80000000),
                   *(float **)&this->field_0x50,local_8,*(int *)(param_2->pad_0x0 + 4),uVar9,uVar15,
                   pPVar13 + -8,param_4,1,uVar7,*(int *)(param_7->pad_0x0 + 4),uVar14);
      }
      else {
        uVar15 = uVar6 - uVar10;
        uVar10 = (((int)uVar6 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10);
        if (((int)uVar10 < -1) ||
           ((((0x7fffffff < uVar10 && (uVar15 < 0x80000000)) || (0 < (int)uVar10)) ||
            ((-1 < (int)uVar10 && (0x7fffffff < uVar15)))))) {
LAB_100b9c6d:
                    /* WARNING: Subroutine does not return */
          Base::SafeIntOnOverflow();
        }
        uVar10 = *(uint *)(param_2->pad_0x0 + 4);
        uVar6 = *(uint *)((int)&param_2->field_0x8 + 4);
        if (((((int)uVar6 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10)) +
            (uint)(0x7fffffff < uVar6 - uVar10) != 0) goto LAB_100b9c6d;
        iVar11 = *(int *)&this->field_0x60;
        pfVar12 = *(float **)&this->field_0x50;
        pPVar8 = local_8 + ((param_4 - iVar11) - *(int *)(param_2->pad_0x0 + 4)) * uVar15 * 0x10;
        fVar19 = fVar20;
        fVar18 = fVar20;
        fVar21 = fVar20;
        if (iVar11 * -2 == 0 || SBORROW4(-iVar11,iVar11) != iVar11 * -2 < 0) {
          fVar18 = 0.0;
          fVar19 = 0.0;
          iVar11 = iVar11 * 2 + 1;
          fVar20 = 0.0;
          do {
            fVar17 = *(float *)(pPVar8 + 0xc) * *pfVar12;
            pfVar12 = pfVar12 + 1;
            pPVar1 = pPVar8 + 4;
            pPVar2 = pPVar8 + 8;
            fVar16 = *(float *)pPVar8;
            fVar21 = fVar21 + fVar17;
            pPVar8 = pPVar8 + uVar15 * 0x10;
            fVar18 = fVar18 + fVar16 * fVar17;
            fVar19 = fVar19 + *(float *)pPVar1 * fVar17;
            fVar20 = fVar20 + *(float *)pPVar2 * fVar17;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        fVar16 = 0.0;
        if (fVar21 <= 0.0) {
          fVar20 = fVar16;
          fVar19 = fVar16;
        }
        else {
          fVar17 = 1.0 / fVar21;
          fVar16 = fVar17 * fVar18;
          fVar20 = fVar17 * fVar20;
          fVar19 = fVar17 * fVar19;
        }
        *(float *)(pPVar13 + -8) = fVar16;
        *(float *)(pPVar13 + -4) = fVar19;
        *(float *)pPVar13 = fVar20;
        *(float *)(pPVar13 + 4) = fVar21;
      }
      param_5 = param_5 + 1;
      local_8 = local_8 + 0x10;
      pPVar13 = pPVar13 + 0x10;
    } while (param_5 < param_6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
// Address: 100b9cd0   Size: 646 bytes
// Mangled: ??$GaussianBlurEdges@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelARGB8@1@HIIPAPAU21@IHIPAU21@0@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,unsigned int>(int,int *,float *,struct
   ImagingEngine::PixelARGB8 const *,int,unsigned int,unsigned int,struct ImagingEngine::PixelARGB8
   * *,unsigned int,int,unsigned int,struct ImagingEngine::PixelARGB8 *,int *)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,unsigned_int>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 **param_8,uint param_9,int param_10,
          uint param_11,PixelARGB8 *param_12,int *param_13)

{
  PixelARGB8 PVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  int local_24;
  int local_20;
  int local_18;
  PixelARGB8 *local_c;
  uint local_8;
  
  local_c = *param_8;
  local_18 = *param_13;
  if (param_12 <= local_c) {
    *param_13 = local_18;
    *param_8 = local_c;
    return;
  }
  iVar4 = -param_1;
  do {
    iVar2 = 0;
    iVar12 = 0;
    local_8 = 0;
    iVar6 = 0;
    iVar9 = 0;
    if (iVar4 <= param_1) {
      iVar2 = 0;
      iVar12 = 0;
      iVar6 = 0;
      iVar9 = 0;
      if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
        iVar8 = local_18 + iVar4;
        local_24 = param_1 * 2 + 1;
        piVar5 = param_2;
        do {
          if (iVar8 < param_10) {
            iVar10 = param_10;
          }
          else {
            iVar10 = iVar8;
            if ((int)(param_11 + param_10) <= iVar8) {
              iVar10 = param_11 + param_10 + -1;
            }
          }
          iVar3 = (iVar10 - param_5) * param_7;
          iVar10 = *piVar5;
          if (param_4[iVar3 * 4 + 3] == (PixelARGB8)0xff) {
            uVar7 = 0xff;
            iVar11 = iVar10;
          }
          else {
            uVar7 = (uint)(byte)param_4[iVar3 * 4 + 3];
            iVar11 = (int)(uVar7 * iVar10) >> 8;
          }
          iVar8 = iVar8 + 1;
          local_8 = local_8 + iVar11;
          piVar5 = piVar5 + 1;
          local_24 = local_24 + -1;
          iVar2 = iVar2 + (uint)(byte)param_4[iVar3 * 4 + 2] * iVar11;
          iVar12 = iVar12 + (uint)(byte)param_4[iVar3 * 4 + 1] * iVar11;
          iVar6 = iVar6 + (uint)(byte)param_4[iVar3 * 4] * iVar11;
          iVar9 = iVar9 + uVar7 * iVar10;
        } while (local_24 != 0);
      }
      else {
        local_20 = iVar4 + local_18;
        local_24 = param_1 * 2 + 1;
        pPVar13 = param_4 + ((iVar4 - param_5) + local_18) * param_7 * 4 + 1;
        piVar5 = param_2;
        do {
          if ((param_5 <= local_20) && (local_20 < (int)(param_6 + param_5))) {
            iVar8 = *piVar5;
            if (pPVar13[2] == (PixelARGB8)0xff) {
              uVar7 = 0xff;
              iVar10 = iVar8;
            }
            else {
              uVar7 = (uint)(byte)pPVar13[2];
              iVar10 = (int)(uVar7 * iVar8) >> 8;
            }
            local_8 = local_8 + iVar10;
            iVar2 = iVar2 + (uint)(byte)pPVar13[1] * iVar10;
            iVar12 = iVar12 + (uint)(byte)*pPVar13 * iVar10;
            iVar6 = iVar6 + (uint)(byte)pPVar13[-1] * iVar10;
            iVar9 = iVar9 + uVar7 * iVar8;
          }
          piVar5 = piVar5 + 1;
          local_20 = local_20 + 1;
          pPVar13 = pPVar13 + param_7 * 4;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
    }
    uVar7 = local_8 >> 1;
    if (local_8 == 0) {
      PVar1 = (PixelARGB8)0x0;
      *(undefined2 *)(local_c + 1) = 0;
    }
    else {
      local_c[2] = SUB41((iVar2 + uVar7) / local_8,0);
      local_c[1] = SUB41((uVar7 + iVar12) / local_8,0);
      PVar1 = SUB41((uVar7 + iVar6) / local_8,0);
    }
    *local_c = PVar1;
    local_c[3] = SUB41(iVar9 + 0x2000U >> 0xe,0);
    local_c = local_c + param_9 * 4;
    local_18 = local_18 + 1;
  } while (local_c < param_12);
  *param_8 = local_c;
  *param_13 = local_18;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
// Address: 100b9f60   Size: 761 bytes
// Mangled: ??$GaussianBlurLine@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelARGB8@1@HIIPAUPixelABGR32F@1@HIIHI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,unsigned int>(int,int *,float
   *,struct ImagingEngine::PixelARGB8 const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelABGR32F *,int,unsigned int,unsigned int,int,unsigned int)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 PVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  uint unaff_ESI;
  int iVar12;
  int *unaff_EDI;
  int iVar13;
  int iVar14;
  int local_2c;
  int local_28;
  uint local_20;
  PixelARGB8 *local_14;
  int local_10;
  PixelABGR32F *local_c;
  PixelABGR32F *local_8;
  
  iVar10 = param_11 * 0x10;
  local_c = param_8;
  local_8 = (PixelABGR32F *)param_9;
  if (param_6 != 0) {
    local_10 = 1;
    if ((*(char *)((int)&this->field_0x10 + 4) == '\0') && (param_9 < param_12)) {
      FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
                (&local_8,(PixelABGR32F *)param_11,unaff_EDI,unaff_ESI);
    }
    iVar5 = (param_1 - param_9) + param_5;
    if (1 < iVar5) {
      iVar5 = local_10;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
              (this,param_1,param_2,(float *)param_5,param_4,param_5,param_6,param_7,&local_c,
               param_11,param_12,param_13,param_8 + iVar5 * param_11 * 0x10,(int *)&local_8);
    iVar5 = ((param_5 - param_1) - param_9) + param_6;
    if (1 < iVar5) {
      iVar5 = local_10;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (local_c < param_8 + iVar5 * param_11 * 0x10) {
      local_14 = param_4 + (int)(local_8 + (-param_5 - param_1)) * param_7 * 4;
      do {
        iVar9 = 0;
        uVar8 = 0;
        local_28 = 0;
        local_2c = 0;
        local_20 = 0;
        if (param_1 < -param_1) {
          iVar14 = 0;
        }
        else {
          iVar9 = 0;
          iVar13 = 0;
          local_2c = 0;
          iVar14 = 0;
          local_28 = param_1 * 2 + 1;
          piVar6 = param_2;
          pPVar11 = local_14;
          do {
            iVar4 = *piVar6;
            if (pPVar11[3] == (PixelARGB8)0xff) {
              uVar7 = 0xff;
              iVar12 = iVar4;
            }
            else {
              uVar7 = (uint)(byte)pPVar11[3];
              iVar12 = (int)(uVar7 * iVar4) >> 8;
            }
            PVar3 = *pPVar11;
            pPVar1 = pPVar11 + 1;
            pPVar2 = pPVar11 + 2;
            pPVar11 = pPVar11 + param_7 * 4;
            uVar8 = local_20 + iVar12;
            piVar6 = piVar6 + 1;
            local_28 = local_28 + -1;
            iVar9 = iVar9 + (uint)(byte)*pPVar2 * iVar12;
            iVar13 = iVar13 + (uint)(byte)*pPVar1 * iVar12;
            local_2c = local_2c + (uint)(byte)PVar3 * iVar12;
            iVar14 = iVar14 + iVar4 * uVar7;
            local_20 = uVar8;
          } while (local_28 != 0);
          local_28 = iVar13;
        }
        uVar7 = uVar8 >> 1;
        if (uVar8 == 0) {
          *(undefined4 *)local_c = 0;
          uVar8 = 0;
          *(undefined4 *)(local_c + 4) = 0;
        }
        else {
          *(undefined4 *)local_c = (&DAT_10012640)[(uVar7 + iVar9) / uVar8 & 0xff];
          *(undefined4 *)(local_c + 4) = (&DAT_10012640)[(local_28 + uVar7) / uVar8 & 0xff];
          uVar8 = (local_2c + uVar7) / uVar8;
        }
        local_8 = local_8 + 1;
        *(undefined4 *)(local_c + 8) = (&DAT_10012640)[uVar8 & 0xff];
        *(undefined4 *)(local_c + 0xc) = (&DAT_10012640)[iVar14 + 0x2000U >> 0xe & 0xff];
        local_14 = local_14 + param_7 * 4;
        local_c = local_c + iVar10;
      } while (local_c < param_8 + iVar5 * param_11 * 0x10);
    }
    if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
      iVar10 = (param_5 - param_9) + param_6;
      if (1 < iVar10) {
        iVar10 = local_10;
      }
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      iVar10 = iVar10 * param_11 * 0x10;
    }
    GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
              (this,param_1,param_2,(float *)param_8,param_4,param_5,param_6,param_7,&local_c,
               param_11,param_12,param_13,param_8 + iVar10,(int *)&local_8);
  }
  FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
            (&local_8,(PixelABGR32F *)param_11,unaff_EDI,unaff_ESI);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
// Address: 100ba2c0   Size: 614 bytes
// Mangled: ??$GaussianBlurEdges@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelABGR32F@1@HIIPAPAU21@IHIPAU21@0@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,float>(int,int *,float *,struct
   ImagingEngine::PixelABGR32F const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelABGR32F * *,unsigned int,int,unsigned int,struct ImagingEngine::PixelABGR32F
   *,int *)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,float>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F **param_8,uint param_9,int param_10,
          uint param_11,PixelABGR32F *param_12,int *param_13)

{
  int iVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_28;
  PixelABGR32F *local_24;
  int local_18;
  float local_14;
  
  local_18 = *param_13;
  local_24 = *param_8;
  if (param_12 <= local_24) {
    *param_8 = local_24;
    *param_13 = local_18;
    return;
  }
  iVar5 = -param_1;
  do {
    fVar9 = 0.0;
    local_14 = 0.0;
    fVar11 = 0.0;
    fVar7 = 0.0;
    fVar8 = 0.0;
    if (iVar5 <= param_1) {
      fVar11 = 0.0;
      fVar7 = 0.0;
      fVar8 = 0.0;
      iVar2 = iVar5 + local_18;
      if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
        iVar4 = param_1 * 2 + 1;
        pfVar6 = param_3;
        while( true ) {
          if (iVar2 < param_10) {
            iVar1 = param_10;
          }
          else {
            iVar1 = iVar2;
            if ((int)(param_11 + param_10) <= iVar2) {
              iVar1 = param_11 + param_10 + -1;
            }
          }
          iVar2 = iVar2 + 1;
          pPVar3 = param_4 + (iVar1 - param_5) * param_7 * 0x10;
          fVar10 = *(float *)(pPVar3 + 0xc) * *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar9 = fVar10 + local_14;
          fVar11 = fVar10 * *(float *)pPVar3 + fVar11;
          fVar7 = fVar10 * *(float *)(pPVar3 + 4) + fVar7;
          fVar8 = fVar10 * *(float *)(pPVar3 + 8) + fVar8;
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) break;
          local_14 = fVar9;
        }
      }
      else {
        pPVar3 = param_4 + ((iVar5 - param_5) + local_18) * param_7 * 0x10 + 8;
        local_28 = param_1 * 2 + 1;
        pfVar6 = param_3;
        do {
          if ((param_5 <= iVar2) && (iVar2 < (int)(param_5 + param_6))) {
            fVar10 = *(float *)(pPVar3 + 4) * *pfVar6;
            fVar9 = fVar10 + local_14;
            fVar11 = fVar11 + *(float *)(pPVar3 + -8) * fVar10;
            fVar7 = fVar7 + *(float *)(pPVar3 + -4) * fVar10;
            fVar8 = fVar8 + *(float *)pPVar3 * fVar10;
            local_14 = fVar9;
          }
          pfVar6 = pfVar6 + 1;
          iVar2 = iVar2 + 1;
          pPVar3 = pPVar3 + param_7 * 0x10;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
    }
    if (fVar9 <= 0.0) {
      fVar8 = 0.0;
      fVar7 = 0.0;
      fVar10 = 0.0;
    }
    else {
      fVar10 = 1.0 / fVar9;
      fVar8 = fVar10 * fVar8;
      fVar7 = fVar10 * fVar7;
      fVar10 = fVar10 * fVar11;
    }
    *(float *)local_24 = fVar10;
    local_18 = local_18 + 1;
    *(float *)(local_24 + 4) = fVar7;
    *(float *)(local_24 + 8) = fVar8;
    *(float *)(local_24 + 0xc) = fVar9;
    local_24 = local_24 + param_9 * 0x10;
  } while (local_24 < param_12);
  *param_8 = local_24;
  *param_13 = local_18;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
// Address: 100ba530   Size: 1071 bytes
// Mangled: ??$GaussianBlurLine@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelABGR32F@1@HIIPAUPixelARGB8@1@HIIHI@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100ba86f) */
/* WARNING: Removing unreachable block (ram,0x100ba824) */
/* WARNING: Removing unreachable block (ram,0x100ba842) */
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,float>(int,int *,float *,struct
   ImagingEngine::PixelABGR32F const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelARGB8 *,int,unsigned int,unsigned int,int,unsigned int)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  uint unaff_ESI;
  int *unaff_EDI;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  PixelARGB8 *pPVar13;
  float fVar14;
  float fVar15;
  PixelABGR32F *local_20;
  PixelARGB8 *local_1c;
  int local_10;
  PixelARGB8 *local_c;
  PixelARGB8 *local_8;
  
  iVar4 = param_11 * 4;
  local_8 = param_8;
  pPVar3 = param_8 + iVar4;
  local_c = (PixelARGB8 *)param_9;
  if (param_6 == 0) {
    if (param_8 < pPVar3) {
      do {
        param_8[2] = (PixelARGB8)0x0;
        param_8[1] = (PixelARGB8)0x0;
        *param_8 = (PixelARGB8)0x0;
        pPVar13 = param_8 + iVar4;
        param_8[3] = (PixelARGB8)0x0;
        param_8 = pPVar13;
      } while (pPVar13 < pPVar3);
      return;
    }
  }
  else {
    local_10 = 1;
    if ((*(char *)((int)&this->field_0x10 + 4) == '\0') && (param_9 < param_12)) {
      FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
                (&local_c,(PixelARGB8 *)param_11,unaff_EDI,unaff_ESI);
    }
    iVar5 = (param_1 - param_9) + param_5;
    if (1 < iVar5) {
      iVar5 = local_10;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
              (this,param_1,(int *)param_1,param_3,param_4,param_5,param_6,param_7,&local_8,param_11
               ,param_12,param_13,param_8 + iVar5 * param_11 * 4,(int *)&local_c);
    iVar5 = ((param_5 - param_1) - param_9) + param_6;
    if (1 < iVar5) {
      iVar5 = local_10;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (local_8 < param_8 + iVar5 * param_11 * 4) {
      local_1c = local_c;
      local_20 = param_4 + (int)(local_c + (-param_5 - param_1)) * param_7 * 0x10;
      do {
        pPVar13 = (PixelARGB8 *)0x0;
        fVar15 = 0.0;
        fVar11 = 0.0;
        fVar12 = 0.0;
        local_c = (PixelARGB8 *)0x0;
        if (-param_1 <= param_1) {
          fVar15 = 0.0;
          fVar11 = 0.0;
          fVar12 = 0.0;
          iVar6 = param_1 * 2 + 1;
          pPVar8 = local_20;
          pfVar9 = param_3;
          do {
            fVar14 = *(float *)(pPVar8 + 0xc) * *pfVar9;
            pfVar9 = pfVar9 + 1;
            pPVar1 = pPVar8 + 4;
            pPVar2 = pPVar8 + 8;
            fVar10 = *(float *)pPVar8;
            pPVar8 = pPVar8 + param_7 * 0x10;
            pPVar13 = (PixelARGB8 *)(fVar14 + (float)local_c);
            fVar15 = fVar15 + fVar10 * fVar14;
            fVar11 = fVar11 + *(float *)pPVar1 * fVar14;
            fVar12 = fVar12 + *(float *)pPVar2 * fVar14;
            iVar6 = iVar6 + -1;
            local_c = pPVar13;
          } while (iVar6 != 0);
        }
        if ((float)pPVar13 <= 0.0) {
          local_8[2] = (PixelARGB8)0x1;
          local_8[1] = (PixelARGB8)0x1;
          uVar7 = 1;
        }
        else {
          fVar10 = 1.0 / (float)pPVar13;
          uVar7 = (uint)ROUND(fVar10 * fVar15 * 255.0 + 0.5);
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar10 * fVar15 <= 0.0) - 1);
          }
          local_8[2] = SUB41(uVar7,0);
          uVar7 = (uint)ROUND(fVar10 * fVar11 * 255.0 + 0.5);
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar10 * fVar11 <= 0.0) - 1);
          }
          local_8[1] = SUB41(uVar7,0);
          uVar7 = (uint)ROUND(fVar10 * fVar12 * 255.0 + 0.5);
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar10 * fVar12 <= 0.0) - 1);
          }
        }
        *local_8 = SUB41(uVar7,0);
        uVar7 = (uint)ROUND((float)pPVar13 * 255.0 + 0.5);
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (uint)(byte)(((float)pPVar13 <= 0.0) - 1);
        }
        local_8[3] = SUB41(uVar7,0);
        local_8 = local_8 + iVar4;
        local_1c = local_1c + 1;
        local_20 = local_20 + param_7 * 0x10;
        local_c = local_1c;
      } while (local_8 < param_8 + iVar5 * param_11 * 4);
    }
    if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
      iVar5 = (param_5 - param_9) + param_6;
      if (1 < iVar5) {
        iVar5 = local_10;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      pPVar13 = param_8 + iVar5 * param_11 * 4;
    }
    else {
      pPVar13 = pPVar3;
    }
    GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
              (this,param_1,(int *)param_1,param_3,param_4,param_5,param_6,param_7,&local_8,param_11
               ,param_12,param_13,pPVar13,(int *)&local_c);
    if (local_8 < pPVar3) {
      local_8 = local_8 + 1;
      do {
        *(undefined2 *)local_8 = 0;
        local_8[-1] = (PixelARGB8)0x0;
        local_8[2] = (PixelARGB8)0x0;
        local_8 = local_8 + iVar4;
      } while (local_8 + -1 < pPVar3);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SetPixelFromSums<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 100ba970   Size: 137 bytes
// Mangled: ??$SetPixelFromSums@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@GaussianBlurEffect@ImagingEngine@@IBEXPAUPixelABGR32F@1@IIIII@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SetPixelFromSums<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F
   *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SetPixelFromSums<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (GaussianBlurEffect *this,PixelABGR32F *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  uint uVar1;
  
  uVar1 = param_6 >> 1;
  if (param_6 == 0) {
    uVar1 = 0;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(undefined4 *)param_1 = (&DAT_10012640)[(param_2 + uVar1) / param_6 & 0xff];
    *(undefined4 *)(param_1 + 4) = (&DAT_10012640)[(param_3 + uVar1) / param_6 & 0xff];
    uVar1 = (param_4 + uVar1) / param_6;
  }
  *(undefined4 *)(param_1 + 8) = (&DAT_10012640)[uVar1 & 0xff];
  *(undefined4 *)(param_1 + 0xc) = (&DAT_10012640)[param_5 + 0x2000 >> 0xe & 0xff];
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
// Address: 100baa00   Size: 707 bytes
// Mangled: ??$GaussianBlurEdges@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelARGB8@1@HIIPAPAUPixelABGR32F@1@IHIPAU31@0@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,unsigned int>(int,int *,float
   *,struct ImagingEngine::PixelARGB8 const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelABGR32F * *,unsigned int,int,unsigned int,struct ImagingEngine::PixelABGR32F
   *,int *)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurEdges<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,unsigned_int>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F **param_8,uint param_9,int param_10,
          uint param_11,PixelABGR32F *param_12,int *param_13)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  int local_20;
  int local_1c;
  int local_18;
  PixelABGR32F *local_c;
  uint local_8;
  
  local_c = *param_8;
  local_18 = *param_13;
  if (param_12 <= local_c) {
    *param_13 = local_18;
    *param_8 = local_c;
    return;
  }
  iVar2 = -param_1;
  do {
    iVar4 = 0;
    local_1c = 0;
    iVar10 = 0;
    local_8 = 0;
    iVar7 = 0;
    if (iVar2 <= param_1) {
      iVar10 = 0;
      iVar4 = 0;
      iVar12 = 0;
      iVar7 = 0;
      if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
        iVar6 = local_18 + iVar2;
        local_20 = param_1 * 2 + 1;
        piVar3 = param_2;
        do {
          if (iVar6 < param_10) {
            iVar8 = param_10;
          }
          else {
            iVar8 = iVar6;
            if ((int)(param_11 + param_10) <= iVar6) {
              iVar8 = param_11 + param_10 + -1;
            }
          }
          iVar1 = (iVar8 - param_5) * param_7;
          iVar8 = *piVar3;
          if (param_4[iVar1 * 4 + 3] == (PixelARGB8)0xff) {
            uVar5 = 0xff;
            iVar9 = iVar8;
          }
          else {
            uVar5 = (uint)(byte)param_4[iVar1 * 4 + 3];
            iVar9 = (int)(uVar5 * iVar8) >> 8;
          }
          iVar6 = iVar6 + 1;
          piVar3 = piVar3 + 1;
          local_8 = local_8 + iVar9;
          local_20 = local_20 + -1;
          iVar10 = iVar10 + (uint)(byte)param_4[iVar1 * 4 + 2] * iVar9;
          iVar4 = iVar4 + (uint)(byte)param_4[iVar1 * 4 + 1] * iVar9;
          iVar12 = iVar12 + (uint)(byte)param_4[iVar1 * 4] * iVar9;
          iVar7 = iVar7 + uVar5 * iVar8;
        } while (local_20 != 0);
      }
      else {
        local_1c = iVar2 + local_18;
        local_20 = param_1 * 2 + 1;
        pPVar11 = param_4 + ((iVar2 - param_5) + local_18) * param_7 * 4 + 1;
        piVar3 = param_2;
        do {
          if ((param_5 <= local_1c) && (local_1c < (int)(param_6 + param_5))) {
            iVar6 = *piVar3;
            if (pPVar11[2] == (PixelARGB8)0xff) {
              uVar5 = 0xff;
              iVar8 = iVar6;
            }
            else {
              uVar5 = (uint)(byte)pPVar11[2];
              iVar8 = (int)(uVar5 * iVar6) >> 8;
            }
            local_8 = local_8 + iVar8;
            iVar10 = iVar10 + (uint)(byte)pPVar11[1] * iVar8;
            iVar4 = iVar4 + (uint)(byte)*pPVar11 * iVar8;
            iVar12 = iVar12 + (uint)(byte)pPVar11[-1] * iVar8;
            iVar7 = iVar7 + uVar5 * iVar6;
          }
          pPVar11 = pPVar11 + param_7 * 4;
          piVar3 = piVar3 + 1;
          local_1c = local_1c + 1;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      local_1c = iVar12;
    }
    uVar5 = local_8 >> 1;
    if (local_8 == 0) {
      local_8 = 0;
      *(undefined4 *)local_c = 0;
      *(undefined4 *)(local_c + 4) = 0;
    }
    else {
      *(undefined4 *)local_c = (&DAT_10012640)[(uVar5 + iVar10) / local_8 & 0xff];
      *(undefined4 *)(local_c + 4) = (&DAT_10012640)[(uVar5 + iVar4) / local_8 & 0xff];
      local_8 = (local_1c + uVar5) / local_8;
    }
    *(undefined4 *)(local_c + 8) = (&DAT_10012640)[local_8 & 0xff];
    *(undefined4 *)(local_c + 0xc) = (&DAT_10012640)[iVar7 + 0x2000U >> 0xe & 0xff];
    local_c = local_c + param_9 * 0x10;
    local_18 = local_18 + 1;
  } while (local_c < param_12);
  *param_8 = local_c;
  *param_13 = local_18;
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::SetPixelFromSums<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100bacd0   Size: 402 bytes
// Mangled: ??$SetPixelFromSums@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@GaussianBlurEffect@ImagingEngine@@IBEXPAUPixelARGB8@1@MMMMM@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100bae07) */
/* WARNING: Removing unreachable block (ram,0x100badda) */
/* WARNING: Removing unreachable block (ram,0x100bae25) */
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::SetPixelFromSums<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   *,float,float,float,float,float)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
SetPixelFromSums<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (GaussianBlurEffect *this,PixelARGB8 *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  uint uVar1;
  float fVar2;
  float in_XMM2_Da;
  float in_XMM3_Da;
  
  if (param_3 <= 0.0) {
    param_1[2] = (PixelARGB8)0x1;
    param_1[1] = (PixelARGB8)0x1;
    uVar1 = 1;
  }
  else {
    fVar2 = 1.0 / param_3;
    uVar1 = (uint)ROUND(fVar2 * in_XMM2_Da * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar2 * in_XMM2_Da <= 0.0) - 1);
    }
    param_1[2] = SUB41(uVar1,0);
    uVar1 = (uint)ROUND(fVar2 * in_XMM3_Da * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar2 * in_XMM3_Da <= 0.0) - 1);
    }
    param_1[1] = SUB41(uVar1,0);
    uVar1 = (uint)ROUND(fVar2 * param_2 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar2 * param_2 <= 0.0) - 1);
    }
  }
  *param_1 = SUB41(uVar1,0);
  uVar1 = (uint)ROUND(param_3 * 255.0 + 0.5);
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((param_3 <= 0.0) - 1);
  }
  param_1[3] = SUB41(uVar1,0);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
// Address: 100bae70   Size: 905 bytes
// Mangled: ??$GaussianBlurEdges@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IBEXHPAHPAMPBUPixelABGR32F@1@HIIPAPAUPixelARGB8@1@IHIPAU31@0@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100bb13c) */
/* WARNING: Removing unreachable block (ram,0x100bb15a) */
/* WARNING: Removing unreachable block (ram,0x100bb187) */
/* protected: void __thiscall ImagingEngine::GaussianBlurEffect::GaussianBlurEdges<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,float>(int,int *,float *,struct
   ImagingEngine::PixelABGR32F const *,int,unsigned int,unsigned int,struct
   ImagingEngine::PixelARGB8 * *,unsigned int,int,unsigned int,struct ImagingEngine::PixelARGB8
   *,int *)const  */

void __thiscall
ImagingEngine::GaussianBlurEffect::
GaussianBlurEdges<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,float>
          (GaussianBlurEffect *this,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 **param_8,uint param_9,int param_10,
          uint param_11,PixelARGB8 *param_12,int *param_13)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  PixelARGB8 *local_10;
  int local_c;
  float local_8;
  
  local_10 = *param_8;
  local_c = *param_13;
  if (param_12 <= local_10) {
    *param_13 = local_c;
    *param_8 = local_10;
    return;
  }
  iVar1 = -param_1;
  do {
    fVar11 = 0.0;
    local_8 = 0.0;
    fVar9 = fVar11;
    fVar10 = fVar11;
    fVar12 = fVar11;
    if (iVar1 <= param_1) {
      fVar10 = 0.0;
      fVar12 = 0.0;
      iVar4 = iVar1 + local_c;
      if (*(char *)((int)&this->field_0x10 + 4) == '\0') {
        fVar10 = 0.0;
        fVar11 = 0.0;
        fVar12 = 0.0;
        iVar6 = param_1 * 2 + 1;
        pfVar7 = param_3;
        do {
          if (iVar4 < param_10) {
            iVar2 = param_10;
          }
          else {
            iVar2 = iVar4;
            if ((int)(param_11 + param_10) <= iVar4) {
              iVar2 = param_11 + param_10 + -1;
            }
          }
          iVar4 = iVar4 + 1;
          pPVar5 = param_4 + (iVar2 - param_5) * param_7 * 0x10;
          fVar8 = *(float *)(pPVar5 + 0xc) * *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar9 = fVar8 + local_8;
          fVar10 = fVar10 + *(float *)pPVar5 * fVar8;
          fVar11 = fVar11 + *(float *)(pPVar5 + 4) * fVar8;
          fVar12 = fVar12 + *(float *)(pPVar5 + 8) * fVar8;
          iVar6 = iVar6 + -1;
          local_8 = fVar9;
        } while (iVar6 != 0);
      }
      else {
        pPVar5 = param_4 + ((iVar1 - param_5) + local_c) * param_7 * 0x10 + 8;
        iVar6 = param_1 * 2 + 1;
        pfVar7 = param_3;
        fVar11 = 0.0;
        do {
          if ((param_5 <= iVar4) && (iVar4 < (int)(param_5 + param_6))) {
            fVar8 = *(float *)(pPVar5 + 4) * *pfVar7;
            fVar9 = fVar8 + local_8;
            fVar10 = fVar10 + *(float *)(pPVar5 + -8) * fVar8;
            fVar11 = fVar11 + *(float *)(pPVar5 + -4) * fVar8;
            fVar12 = fVar12 + *(float *)pPVar5 * fVar8;
            local_8 = fVar9;
          }
          pfVar7 = pfVar7 + 1;
          iVar4 = iVar4 + 1;
          pPVar5 = pPVar5 + param_7 * 0x10;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    if (fVar9 <= 0.0) {
      local_10[2] = (PixelARGB8)0x1;
      local_10[1] = (PixelARGB8)0x1;
      uVar3 = 1;
    }
    else {
      fVar8 = 1.0 / fVar9;
      uVar3 = (uint)ROUND(fVar8 * fVar10 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((fVar8 * fVar10 <= 0.0) - 1);
      }
      local_10[2] = SUB41(uVar3,0);
      uVar3 = (uint)ROUND(fVar8 * fVar11 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((fVar8 * fVar11 <= 0.0) - 1);
      }
      local_10[1] = SUB41(uVar3,0);
      uVar3 = (uint)ROUND(fVar8 * fVar12 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((fVar8 * fVar12 <= 0.0) - 1);
      }
    }
    *local_10 = SUB41(uVar3,0);
    uVar3 = (uint)ROUND(fVar9 * 255.0 + 0.5);
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (uint)(byte)((fVar9 <= 0.0) - 1);
    }
    local_c = local_c + 1;
    local_10[3] = SUB41(uVar3,0);
    local_10 = local_10 + param_9 * 4;
  } while (local_10 < param_12);
  *param_8 = local_10;
  *param_13 = local_c;
  return;
}

