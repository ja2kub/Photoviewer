// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageEffect::Clone
// Address: 1003cec0   Size: 84 bytes
// Mangled: ?Clone@ImageEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ImageEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::ImageEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((ImageEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::~ImageEffect
// Address: 100592c0   Size: 131 bytes
// Mangled: ??1ImageEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::ImageEffect::~ImageEffect(void) */

void __thiscall ImagingEngine::ImageEffect::~ImageEffect(ImageEffect *this)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)(this->pad_0x0 + 0xc) = &_vftable__for__ImagingEngine__HitTest__;
  puVar4 = *(undefined4 **)&this->field_0x18;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar5 = 1;
      pCVar3 = *(CNodeVariable **)*puVar4;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(uVar5);
    }
    *(undefined4 *)&this->field_0x18 = 0;
  }
  puVar4 = (undefined4 *)(*(int *)&this->field_0x10 + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)&this->field_0x10 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pCVar3 = *(CNodeVariable **)(*(int *)*puVar4 + 4);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(puVar4);
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  *(undefined ***)(this->pad_0x0 + 0xc) = &HitTest::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::`vector_deleting_destructor'
// Address: 10059350   Size: 37 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageEffect::_vector_deleting_destructor_(ImageEffect *this,uint param_1)

{
  ~ImageEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageEffect::Create
// Address: 10059480   Size: 226 bytes
// Mangled: ?Create@ImageEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ImageEffect::Create(class ImagingEngine::ImageEffect
   * *) */

void ImagingEngine::ImageEffect::Create(ImageEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x2c,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = (int)&HitTest::_vftable_;
  *piVar2 = (int)&_vftable__for__ImagingEngine__Effect__;
  piVar2[3] = (int)&_vftable__for__ImagingEngine__HitTest__;
  Base::String::String((String *)(piVar2 + 4));
  piVar2[6] = 0;
  *(undefined1 *)(piVar2 + 7) = 1;
  piVar2[1] = 0;
  piVar2[5] = 0;
  piVar2[8] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[9] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__Effect__;
  piVar2[3] = (int)&NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__HitTest__;
  piVar2[8] = (int)&NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::_vftable_;
  piVar2[10] = 0;
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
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
// ImagingEngine::ImageEffect::CopyParameters
// Address: 10059570   Size: 115 bytes
// Mangled: ?CopyParameters@ImageEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ImageEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall ImagingEngine::ImageEffect::CopyParameters(ImageEffect *this,IEffectNative *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  CNodeVariable *this_00;
  undefined4 uVar5;
  
  Base::String::operator=((String *)&this->field_0x10,(String *)(param_1 + 0x10));
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    LOCK();
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    UNLOCK();
  }
  puVar4 = *(undefined4 **)&this->field_0x18;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar5 = 1;
      this_00 = *(CNodeVariable **)*puVar4;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar5);
    }
  }
  *(int *)&this->field_0x18 = iVar3;
  *(IEffectNative *)((int)&this->field_0x18 + 4) = param_1[0x1c];
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetBounds
// Address: 100595f0   Size: 194 bytes
// Mangled: ?GetBounds@ImageEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ImageEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::ImageEffect::GetBounds
          (ImageEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  RectT<ImagingEngine::IntegerTypes> local_3c;
  Quadrilateral local_2c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_3c;
  iVar1 = *(int *)&this->field_0x18;
  if ((iVar1 == 0) || ((param_2 != 0 && (*(char *)((int)&this->field_0x18 + 4) == '\0')))) {
    *(undefined4 *)param_3->pad_0x0 = 0;
    *(undefined4 *)(param_3->pad_0x0 + 4) = 0;
    *(undefined4 *)&param_3->field_0x8 = 0;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = 0;
    *(undefined4 *)&param_3->field_0x10 = 0;
    *(undefined4 *)((int)&param_3->field_0x10 + 4) = 0;
    *(undefined4 *)&param_3->field_0x18 = 0;
    *(undefined4 *)((int)&param_3->field_0x18 + 4) = 0;
    __security_check_cookie(local_c ^ (uint)&local_3c);
    return;
  }
  local_3c.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_3c.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_3c.pad_0x0._4_4_ = 0;
  local_3c.pad_0x0._0_4_ = 0;
  puVar5 = (undefined4 *)Quadrilateral::Quadrilateral(&local_2c,&local_3c);
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined4 *)param_3->pad_0x0 = *puVar5;
  *(undefined4 *)(param_3->pad_0x0 + 4) = uVar2;
  *(undefined4 *)&param_3->field_0x8 = uVar3;
  *(undefined4 *)((int)&param_3->field_0x8 + 4) = uVar4;
  uVar2 = puVar5[5];
  uVar3 = puVar5[6];
  uVar4 = puVar5[7];
  *(undefined4 *)&param_3->field_0x10 = puVar5[4];
  *(undefined4 *)((int)&param_3->field_0x10 + 4) = uVar2;
  *(undefined4 *)&param_3->field_0x18 = uVar3;
  *(undefined4 *)((int)&param_3->field_0x18 + 4) = uVar4;
  __security_check_cookie(local_c ^ (uint)&local_3c);
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetTransformCapabilities
// Address: 100596c0   Size: 18 bytes
// Mangled: ?GetTransformCapabilities@ImageEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ImageEffect::GetTransformCapabilities(unsigned
   long *) */

void __thiscall
ImagingEngine::ImageEffect::GetTransformCapabilities(ImageEffect *this,ulong *param_1)

{
  *param_1 = 0x10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHit
// Address: 100596e0   Size: 555 bytes
// Mangled: ?IsHit@ImageEffect@ImagingEngine@@UAE_NABUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ImageEffect::IsHit(struct
   ImagingEngine::ViewContext const &,float) */

bool __thiscall
ImagingEngine::ImageEffect::IsHit(ImageEffect *this,ViewContext *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  RectT<ImagingEngine::IntegerTypes> RVar3;
  bool bVar4;
  int iVar5;
  ImageEffect *this_00;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  RectT<ImagingEngine::IntegerTypes> local_58;
  tagRECT local_48;
  undefined1 local_38 [8];
  float fStack_30;
  float fStack_2c;
  ImageEffect *local_28;
  float local_24;
  float local_20;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf95d;
  local_10 = ExceptionList;
  iVar2 = *(int *)(this->pad_0x0 + 0xc);
  if (iVar2 == 0) {
    return false;
  }
  local_8 = 0;
  local_48.right = (LONG)ROUND((float)*(int *)(iVar2 + 8) * *(float *)(param_1 + 0x68));
  local_48.bottom = (LONG)ROUND((float)*(int *)(iVar2 + 0xc) * *(float *)(param_1 + 0x7c));
  fVar8 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0x10);
  fVar1 = fVar8;
  if (*(float *)param_1 <= fVar8) {
    fVar1 = *(float *)param_1;
  }
  fVar10 = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)(param_1 + 0x14);
  if (fVar8 <= *(float *)param_1) {
    fVar8 = *(float *)param_1;
  }
  fVar6 = fVar7;
  if (fVar1 <= fVar7) {
    fVar6 = fVar1;
  }
  if (fVar7 <= fVar8) {
    fVar7 = fVar8;
  }
  local_48.top = 0;
  local_38._0_4_ = *(float *)(param_1 + 0x18);
  if (fVar6 <= *(float *)(param_1 + 0x18)) {
    local_38._0_4_ = fVar6;
  }
  local_48.left = 0;
  fStack_30 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) <= fVar7) {
    fStack_30 = fVar7;
  }
  fVar8 = fVar10;
  if (*(float *)(param_1 + 4) <= fVar10) {
    fVar8 = *(float *)(param_1 + 4);
  }
  if (fVar10 <= *(float *)(param_1 + 4)) {
    fVar10 = *(float *)(param_1 + 4);
  }
  fVar7 = fVar9;
  if (fVar8 <= fVar9) {
    fVar7 = fVar8;
  }
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  local_38._4_4_ = *(float *)(param_1 + 0x1c);
  if (fVar7 <= *(float *)(param_1 + 0x1c)) {
    local_38._4_4_ = fVar7;
  }
  fStack_2c = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x1c) <= fVar9) {
    fStack_2c = fVar9;
  }
  ExceptionList = &local_10;
  local_28 = this;
  local_24 = (float)local_38._0_4_;
  local_20 = (float)local_38._4_4_;
  local_18 = local_48.right;
  if ((((-2.1474836e+09 <= (float)local_38._0_4_) && (fStack_30 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= (float)local_38._4_4_)) && (fStack_2c <= 2.1474836e+09)) {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_58,(RectF *)local_38);
    local_38._0_4_ = local_58.pad_0x0._0_4_;
    local_38._4_4_ = local_58.pad_0x0._4_4_;
    fStack_30 = (float)(int)local_58.field_0x8;
    fStack_2c = (float)local_58.field_0x8._4_4_;
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_38,&local_48);
    if (((int)local_38._0_4_ < (int)fStack_30) && ((int)local_38._4_4_ < (int)fStack_2c)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      bVar4 = false;
    }
    else {
      iVar5 = GetLevel(this_00,param_1);
      RVar3.pad_0x0._4_4_ = local_38._4_4_;
      RVar3.pad_0x0._0_4_ = local_38._0_4_;
      RVar3.field_0x8._0_4_ = fStack_30;
      RVar3.field_0x8._4_4_ = fStack_2c;
      bVar4 = IsHitPixel((ImageEffect *)((int)&local_28[-1].field_0x10 + 4),
                         *(PixelFormat *)(iVar2 + 0x10),iVar5,(Quadrilateral *)param_1,param_2,RVar3
                        );
    }
    ExceptionList = local_10;
    return bVar4;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetLevel
// Address: 10059920   Size: 134 bytes
// Mangled: ?GetLevel@ImageEffect@ImagingEngine@@ABEHABUViewContext@2@@Z
// ==========================================================================
/* private: int __thiscall ImagingEngine::ImageEffect::GetLevel(struct ImagingEngine::ViewContext
   const &)const  */

int __thiscall ImagingEngine::ImageEffect::GetLevel(ImageEffect *this,ViewContext *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x68);
  logf();
  fVar2 = 2.0;
  logf();
  return (int)ROUND(-fVar1 / fVar2 + 0.5);
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel
// Address: 100599b0   Size: 1004 bytes
// Mangled: ?IsHitPixel@ImageEffect@ImagingEngine@@QAE_NW4PixelFormat@IImageBuffer@API@@HABUQuadrilateral@2@MU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::ImageEffect::IsHitPixel(enum
   API::IImageBuffer::PixelFormat,int,struct ImagingEngine::Quadrilateral const &,float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>) */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel
          (ImageEffect *this,PixelFormat param_1,int param_2,Quadrilateral *param_3,float param_4,
          RectT<ImagingEngine::IntegerTypes> param_5)

{
  longlong lVar1;
  bool bVar2;
  undefined1 uVar3;
  void *pvVar4;
  LONG *pLVar5;
  LargeMultiResImage *pLVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  ulonglong uVar11;
  __int64 _Var12;
  align_val_t aVar13;
  float local_60;
  void *local_5c;
  LargeMultiResImage *local_58;
  int local_54;
  LargeMultiResImage *local_50;
  LargeMultiResImage *local_4c;
  void *local_48;
  tagRECT local_44;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bf995;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  if (param_1 == 0) {
    local_34.left = param_5.pad_0x0._0_4_;
    local_34.top = param_5.pad_0x0._4_4_;
    local_34.right = (LONG)(LargeMultiResImage *)param_5.field_0x8;
    local_34.bottom = param_5.field_0x8._4_4_;
    uVar11 = RectT<ImagingEngine::IntegerTypes>::GetArea
                       ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
    lVar1 = (uVar11 & 0xffffffff) * 4;
    pvVar4 = BasePrivate::New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
    local_14 = 0;
    local_4c = *(LargeMultiResImage **)&this->field_0x18;
    local_58 = *(LargeMultiResImage **)&local_4c->field_0x10;
    local_5c = pvVar4;
    local_48 = pvVar4;
    pLVar5 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size
                               ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
    local_44.top = 0;
    local_44.left = 0;
    local_44.right = *pLVar5;
    local_44.bottom = pLVar5[1];
    local_50 = (LargeMultiResImage *)param_5.field_0x8;
    local_54 = param_5.pad_0x0._0_4_;
    uVar8 = (int)(LargeMultiResImage *)param_5.field_0x8 - param_5.pad_0x0._0_4_;
    uVar7 = (((int)(LargeMultiResImage *)param_5.field_0x8 >> 0x1f) -
            ((int)param_5.pad_0x0._0_4_ >> 0x1f)) -
            (uint)((LargeMultiResImage *)param_5.field_0x8 < (uint)param_5.pad_0x0._0_4_);
    if (((int)uVar7 < -1) ||
       ((((0x7fffffff < uVar7 && (uVar8 < 0x80000000)) || (0 < (int)uVar7)) ||
        ((-1 < (int)uVar7 && (0x7fffffff < uVar8)))))) {
LAB_10059d97:
      local_54 = param_5.pad_0x0._0_4_;
      local_44.top = 0;
      local_44.left = 0;
                    /* WARNING: Subroutine does not return */
      Base::SafeIntOnOverflow();
    }
    _Var12 = RectT<ImagingEngine::IntegerTypes>::GetArea
                       ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
    LargeMultiResImage::GetBits
              (local_4c,pvVar4,(int)_Var12 << 2,uVar8 * 4,&local_34,param_2,&local_44,
               (PixelFormat)local_58);
    local_4c = (LargeMultiResImage *)local_34.top;
    if (local_34.top < local_34.bottom) {
      fVar10 = 0.5;
      pLVar6 = local_50;
      iVar9 = local_54;
      do {
        if (iVar9 < (int)pLVar6) {
          local_5c = (void *)((float)(int)local_4c + fVar10);
          do {
            local_60 = (float)iVar9 + fVar10;
            bVar2 = Quadrilateral::Contains(param_3,(Vertex *)&local_60);
            if ((bVar2) && (param_4 * 255.0 <= (float)*(byte *)((int)local_48 + 3))) {
              if (pvVar4 != (void *)0x0) {
                BasePrivate::Delete(pvVar4);
              }
              goto LAB_10059ba8;
            }
            local_48 = (void *)((int)local_48 + 4);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)local_50);
          pLVar6 = local_50;
          iVar9 = local_54;
        }
        local_4c = (LargeMultiResImage *)(local_4c->pad_0x0 + 1);
      } while ((int)local_4c < local_34.bottom);
    }
    if (pvVar4 != (void *)0x0) {
      BasePrivate::Delete(pvVar4);
    }
  }
  else if (param_1 == 2) {
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
    IsHitPixel<ImagingEngine::PixelABGR16>(this,param_3,(float)param_2,param_5,local_24);
  }
  else {
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
    if (param_1 == 3) {
      aVar13 = 0x10;
      local_34.left = param_5.pad_0x0._0_4_;
      local_34.top = param_5.pad_0x0._4_4_;
      local_34.right = (LONG)(LargeMultiResImage *)param_5.field_0x8;
      local_34.bottom = param_5.field_0x8._4_4_;
      puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
      uVar11 = RectT<ImagingEngine::IntegerTypes>::GetArea
                         ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
      lVar1 = (uVar11 & 0xffffffff) * 0x10;
      pvVar4 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,aVar13);
      local_14 = 1;
      local_58 = *(LargeMultiResImage **)&this->field_0x18;
      local_50 = *(LargeMultiResImage **)&local_58->field_0x10;
      local_5c = pvVar4;
      local_48 = pvVar4;
      pLVar5 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size
                                 ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
      local_44.top = 0;
      local_44.left = 0;
      local_44.right = *pLVar5;
      local_44.bottom = pLVar5[1];
      local_4c = (LargeMultiResImage *)param_5.field_0x8;
      local_54 = param_5.pad_0x0._0_4_;
      uVar8 = (int)(LargeMultiResImage *)param_5.field_0x8 - param_5.pad_0x0._0_4_;
      uVar7 = (((int)(LargeMultiResImage *)param_5.field_0x8 >> 0x1f) -
              ((int)param_5.pad_0x0._0_4_ >> 0x1f)) -
              (uint)((LargeMultiResImage *)param_5.field_0x8 < (uint)param_5.pad_0x0._0_4_);
      if ((((int)uVar7 < -1) || (((0x7fffffff < uVar7 && (uVar8 < 0x80000000)) || (0 < (int)uVar7)))
          ) || ((-1 < (int)uVar7 && (0x7fffffff < uVar8)))) goto LAB_10059d97;
      _Var12 = RectT<ImagingEngine::IntegerTypes>::GetArea
                         ((RectT<ImagingEngine::IntegerTypes> *)&local_34);
      LargeMultiResImage::GetBits
                (local_58,pvVar4,(int)_Var12 << 4,uVar8 * 0x10,&local_34,param_2,&local_44,
                 (PixelFormat)local_50);
      local_50 = (LargeMultiResImage *)local_34.top;
      if (local_34.top < local_34.bottom) {
        fVar10 = 0.5;
        pLVar6 = local_4c;
        iVar9 = local_54;
        do {
          if (iVar9 < (int)pLVar6) {
            local_5c = (void *)((float)(int)local_50 + fVar10);
            do {
              local_60 = (float)iVar9 + fVar10;
              bVar2 = Quadrilateral::Contains(param_3,(Vertex *)&local_60);
              if ((bVar2) && (param_4 <= *(float *)((int)local_48 + 0xc))) {
                if (pvVar4 != (void *)0x0) {
                  operator_delete__(pvVar4,0x10);
                }
                goto LAB_10059ba8;
              }
              local_48 = (void *)((int)local_48 + 0x10);
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)local_4c);
            pLVar6 = local_4c;
            iVar9 = local_54;
          }
          local_50 = (LargeMultiResImage *)(local_50->pad_0x0 + 1);
        } while ((int)local_50 < local_34.bottom);
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4,0x10);
      }
    }
  }
LAB_10059ba8:
  ExceptionList = local_1c;
  uVar3 = __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::ImageEffect::HardwareSoftwareRender
// Address: 10059db0   Size: 773 bytes
// Mangled: ?HardwareSoftwareRender@ImageEffect@ImagingEngine@@QAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageEffect::HardwareSoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ImageEffect::HardwareSoftwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  int iVar2;
  ImageEffect *pIVar3;
  bool bVar4;
  uint uVar5;
  undefined2 in_FPUControlWord;
  tagRECT local_5c;
  tagRECT local_4c;
  uint local_3c;
  ImageEffect *local_38;
  undefined1 local_34 [8];
  ImageBuffer *local_2c;
  int local_28;
  tagPOINT local_24;
  ImageBuffer *local_18;
  SystemImageWriter *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf9ed;
  local_10 = ExceptionList;
  if (*(int *)&this->field_0x18 == 0) {
    *param_6 = (ImageBuffer *)0x0;
    return;
  }
  ExceptionList = &local_10;
  local_38 = this;
  if ((((((0.0 < *(float *)(param_2 + 0x68)) &&
         (*(float *)(param_2 + 0x68) == *(float *)(param_2 + 0x7c))) &&
        (*(float *)(param_2 + 0x78) == 0.0)) &&
       ((*(float *)(param_2 + 0x6c) == 0.0 && (*(float *)(param_2 + 0x74) == 0.0)))) &&
      ((*(float *)(param_2 + 0x84) == 0.0 &&
       ((*(float *)(param_2 + 0x98) == 0.0 && (*(float *)(param_2 + 0x9c) == 0.0)))))) &&
     (*(float *)(param_2 + 0xa4) == 1.0)) {
    local_3c = GetLevel(this,param_2);
    iVar1 = *(int *)&this->field_0x18;
    Quadrilateral::GetBoundingRect
              ((Quadrilateral *)param_2,(RectT<ImagingEngine::IntegerTypes> *)&local_4c);
    local_14 = (SystemImageWriter *)CONCAT22(local_14._2_2_,in_FPUControlWord);
    local_8 = 0;
    iVar2 = *(int *)(iVar1 + 0xc);
    local_28 = (int)ROUND((float)((double)iVar2 +
                                 (double)(&__xmm_41f00000000000000000000000000000)[-(iVar2 >> 0x1f)]
                                 ) * *(float *)(param_2 + 0x68));
    iVar1 = *(int *)(iVar1 + 8);
    local_2c = (ImageBuffer *)
               (int)ROUND((float)((double)iVar1 +
                                 (double)(&__xmm_41f00000000000000000000000000000)[-(iVar1 >> 0x1f)]
                                 ) * *(float *)(param_2 + 0x68));
    local_24.x = 0;
    local_24.y = 0;
    local_18 = local_2c;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_5c,&local_24,(tagSIZE *)&local_2c);
    pIVar3 = local_38;
    param_5->pad_0x0[0] = *(undefined1 *)(*(int *)&local_38->field_0x18 + 0x40);
    *(undefined4 *)(param_5->pad_0x0 + 4) = 0;
    *(undefined4 *)&param_5->field_0x8 = 0;
    *(undefined4 *)((int)&param_5->field_0x8 + 4) = 0;
    SourceContext::SetColorProfile(param_5,(tagPROFILE *)(*(int *)&local_38->field_0x18 + 0x44));
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_4c,&local_5c);
    bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_4c);
    if (bVar4) {
      *param_6 = (ImageBuffer *)0x0;
      ExceptionList = local_10;
      return;
    }
    local_18 = (ImageBuffer *)0x0;
    local_8._0_1_ = 1;
    BufferSource::CreateBuffer
              (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_4c,param_3,&local_18);
    local_14 = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::GetSystemImageWriter(local_18,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_14);
    local_2c = (ImageBuffer *)(local_4c.right - local_4c.left);
    local_28 = local_4c.bottom - local_4c.top;
    uVar5 = (int)local_14[3].vftable * *(int *)((int)&local_14->field_0x8 + 4);
    local_34._0_4_ = 0;
    local_34._4_4_ = 0;
    LargeMultiResImage::GetBits
              (*(LargeMultiResImage **)&pIVar3->field_0x18,local_14[1].vftable,
               *(int *)&local_14[1].field_0x8 * uVar5,uVar5,&local_4c,local_3c,(tagRECT *)local_34,
               param_3);
    Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
              ((PtrRef<ImagingEngine::ContrastEffect> *)&local_14);
    Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
              ((PtrRef<ImagingEngine::ImageBuffer> *)&local_18,param_6);
    Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
              ((PtrRef<ImagingEngine::ContrastEffect> *)&local_18);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcf6);
}

// ==========================================================================
// ImagingEngine::ImageEffect::SoftwareRender
// Address: 1005a0c0   Size: 40 bytes
// Mangled: ?SoftwareRender@ImageEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ImageEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ImageEffect::SoftwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  PixelFormat PVar2;
  
  PVar2 = 0;
  if ((param_3 == 3) && ((iVar1 = *(int *)((int)&this->field_0x10 + 4), iVar1 == 2 || (iVar1 == 3)))
     ) {
    PVar2 = 3;
  }
  HardwareSoftwareRender(this,param_1,param_2,PVar2,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::HardwareRender
// Address: 1005a0f0   Size: 219 bytes
// Mangled: ?HardwareRender@ImageEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ImageEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ImageEffect::HardwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  PixelFormat PVar4;
  ImageEffect *extraout_ECX;
  ImageEffect *pIVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  pIVar5 = this;
  if ((param_3 != 0) && (iVar1 = *(int *)((int)&this->field_0x10 + 4), iVar1 != 0)) {
    if (param_3 == 1) {
      puVar3 = (undefined4 *)&DAT_10012e34;
    }
    else if ((param_3 == 2) || (param_3 != 3)) {
      puVar3 = (undefined4 *)&DAT_10012e28;
    }
    else {
      puVar3 = &DAT_10012e1c;
    }
    puVar7 = (undefined4 *)&DAT_10012e28;
    if (iVar1 != 2) {
      puVar7 = puVar3;
    }
    uVar6 = 0;
    do {
      if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
           '\0') && (iVar1 = *(int *)((int)&param_1->field_0x10 + 4), iVar1 != -1)) {
        iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                  field_0x4 + 8 + iVar1 * 0xc);
        if ((iVar1 == -1) ||
           (puVar3 = *(undefined4 **)
                      (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                field_0x4 + 4 + iVar1 * 0xc), puVar3 == (undefined4 *)0x0))
        goto LAB_1005a184;
      }
      else {
LAB_1005a184:
        puVar3 = *(undefined4 **)
                  ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                         field_0x10 + 4);
      }
      bVar2 = Device::IsFormatSupportedInHardware((Device *)*puVar3,puVar7[uVar6]);
      pIVar5 = extraout_ECX;
      if (bVar2) {
        PVar4 = puVar7[uVar6];
        if (PVar4 == 1) {
          PVar4 = 3;
        }
        goto LAB_1005a19c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
  PVar4 = 0;
LAB_1005a19c:
  HardwareSoftwareRender(this,param_1,param_2,PVar4,(Mode)pIVar5,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::ImageEffect::LoadFromFile
// Address: 1005a1e0   Size: 190 bytes
// Mangled: ?LoadFromFile@ImageEffect@ImagingEngine@@QAEXPBGPAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageEffect::LoadFromFile(unsigned short const *,struct
   ImagingEngine::IProgressCallbackNative *) */

void __thiscall
ImagingEngine::ImageEffect::LoadFromFile
          (ImageEffect *this,ushort *param_1,IProgressCallbackNative *param_2)

{
  ushort uVar1;
  LargeMultiResImage *pLVar2;
  int iVar3;
  ushort *puVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfa1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (ushort *)0x0) {
    iVar3 = 0;
  }
  else {
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
    iVar3 = (int)puVar4 - (int)(param_1 + 1) >> 1;
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,param_1,iVar3);
  pLVar2 = BasePrivate::New(0x54,true);
  if (pLVar2 == (LargeMultiResImage *)0x0) {
    pLVar2 = (LargeMultiResImage *)0x0;
  }
  else {
    pLVar2 = (LargeMultiResImage *)LargeMultiResImage::LargeMultiResImage(pLVar2);
  }
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)&this->field_0x18,pLVar2);
  local_8 = 0;
  LargeMultiResImage::LoadFromFile(*(LargeMultiResImage **)&this->field_0x18,param_1,param_2);
  local_8 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(*(int *)&this->field_0x18 + 0x10);
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::LoadFromBitmapSource
// Address: 1005a2d0   Size: 154 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffect@ImagingEngine@@QAEXPAUIWICBitmapSource@@PAUIWICBitmapFrameDecode@@PAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageEffect::LoadFromBitmapSource(struct IWICBitmapSource
   *,struct IWICBitmapFrameDecode *,struct ImagingEngine::IProgressCallbackNative *) */

void __thiscall
ImagingEngine::ImageEffect::LoadFromBitmapSource
          (ImageEffect *this,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  LargeMultiResImage *pLVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfa5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pLVar1 = BasePrivate::New(0x54,true);
  if (pLVar1 == (LargeMultiResImage *)0x0) {
    pLVar1 = (LargeMultiResImage *)0x0;
  }
  else {
    pLVar1 = (LargeMultiResImage *)LargeMultiResImage::LargeMultiResImage(pLVar1);
  }
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)&this->field_0x18,pLVar1);
  local_8 = 0;
  LargeMultiResImage::LoadFromBitmapSource
            (*(LargeMultiResImage **)&this->field_0x18,param_1,param_2,param_3);
  local_8 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(*(int *)&this->field_0x18 + 0x10);
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>
// Address: 1005afa0   Size: 511 bytes
// Mangled: ??$IsHitPixel@UPixelABGR16@ImagingEngine@@@ImageEffect@ImagingEngine@@QAE_NABUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::ImageEffect::IsHitPixel<struct
   ImagingEngine::PixelABGR16>(struct ImagingEngine::Quadrilateral const &,float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>,int) */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>
          (ImageEffect *this,Quadrilateral *param_1,float param_2,
          RectT<ImagingEngine::IntegerTypes> param_3,int param_4)

{
  LargeMultiResImage *this_00;
  longlong lVar1;
  bool bVar2;
  undefined1 uVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  LONG *pLVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float in_XMM2_Da;
  float fVar9;
  ulonglong uVar10;
  __int64 _Var11;
  float local_34;
  RectT<ImagingEngine::IntegerTypes> *local_30;
  RectT<ImagingEngine::IntegerTypes> *local_2c;
  PixelFormat local_28;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfc2e;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar10 = RectT<ImagingEngine::IntegerTypes>::GetArea(&param_3);
  iVar7 = (int)uVar10;
  lVar1 = (uVar10 & 0xffffffff) * 8;
  local_28 = iVar7;
  pRVar4 = BasePrivate::New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
  local_8 = 0;
  local_30 = pRVar4;
  local_2c = pRVar4;
  if (pRVar4 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    local_2c = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  }
  else {
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar4);
      pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
    }
  }
  pRVar4 = local_2c;
  local_8 = 1;
  this_00 = *(LargeMultiResImage **)&this->field_0x18;
  local_28 = *(PixelFormat *)&this_00->field_0x10;
  local_30 = local_2c;
  pLVar5 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size(&param_3);
  local_24.top = 0;
  local_24.left = 0;
  local_24.right = *pLVar5;
  local_24.bottom = pLVar5[1];
  uVar8 = (uint)param_3.field_0x8 - param_3.pad_0x0._0_4_;
  uVar6 = (((int)(uint)param_3.field_0x8 >> 0x1f) - ((int)param_3.pad_0x0._0_4_ >> 0x1f)) -
          (uint)((uint)param_3.field_0x8 < (uint)param_3.pad_0x0._0_4_);
  if (((int)uVar6 < -1) ||
     ((((0x7fffffff < uVar6 && (uVar8 < 0x80000000)) || (0 < (int)uVar6)) ||
      ((-1 < (int)uVar6 && (0x7fffffff < uVar8)))))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  _Var11 = RectT<ImagingEngine::IntegerTypes>::GetArea(&param_3);
  LargeMultiResImage::GetBits
            (this_00,local_2c,(int)_Var11 << 3,uVar8 * 8,(tagRECT *)&param_3,(uint)param_2,&local_24
             ,local_28);
  uVar6 = (uint)param_3.field_0x8;
  local_28 = param_3.pad_0x0._4_4_;
  if ((int)param_3.pad_0x0._4_4_ < param_3.field_0x8._4_4_) {
    fVar9 = 0.5;
    iVar7 = param_3.field_0x8._4_4_;
    do {
      if ((int)param_3.pad_0x0._0_4_ < (int)uVar6) {
        local_30 = (RectT<ImagingEngine::IntegerTypes> *)((float)(int)local_28 + fVar9);
        iVar7 = param_3.pad_0x0._0_4_;
        do {
          local_34 = (float)iVar7 + fVar9;
          bVar2 = Quadrilateral::Contains(param_1,(Vertex *)&local_34);
          if ((bVar2) && (in_XMM2_Da * 65535.0 <= (float)*(ushort *)(pRVar4->pad_0x0 + 6)))
          goto LAB_1005b165;
          iVar7 = iVar7 + 1;
          pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
        } while (iVar7 < (int)uVar6);
        iVar7 = param_3.field_0x8._4_4_;
      }
      local_28 = local_28 + 1;
    } while ((int)local_28 < iVar7);
  }
LAB_1005b165:
  if (local_2c != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    BasePrivate::Delete(local_2c);
  }
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::ImageEffect::`vector_deleting_destructor'`adjustor{12}'
// Address: 1005b2f0   Size: 8 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ImageEffect::`vector deleting
   destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
ImagingEngine::ImageEffect::_vector_deleting_destructor__adjustor_12__
          (ImageEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ImageEffect *)((int)&this[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

