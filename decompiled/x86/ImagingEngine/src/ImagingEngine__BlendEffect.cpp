// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffect::~BlendEffect
// Address: 100713c0   Size: 168 bytes
// Mangled: ??1BlendEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::BlendEffect::~BlendEffect(void) */

void __thiscall ImagingEngine::BlendEffect::~BlendEffect(BlendEffect *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  this->vftable = (BlendEffect_vtbl *)&_vftable_;
  iVar1 = *(int *)((int)&this->field_0x70 + 4);
  if (iVar1 != 0) {
    o_free(iVar1);
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  }
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  if (*(int *)&this->field_0x68 != 0) {
    o_free(*(int *)&this->field_0x68);
    *(undefined4 *)&this->field_0x68 = 0;
  }
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  piVar4 = *(int **)&this->field_0x20;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  puVar3 = (undefined4 *)(*(int *)&this->field_0x18 + -0x10);
  LOCK();
  piVar4 = (int *)(*(int *)&this->field_0x18 + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 + -1 < 1) {
    pCVar2 = *(CNodeVariable **)(*(int *)*puVar3 + 4);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(puVar3);
  }
  this->vftable = (BlendEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::`vector_deleting_destructor'
// Address: 10071470   Size: 40 bytes
// Mangled: ??_EBlendEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BlendEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BlendEffect::_vector_deleting_destructor_(BlendEffect *this,uint param_1)

{
  ~BlendEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x80);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BlendEffect::Create
// Address: 10071540   Size: 570 bytes
// Mangled: ?Create@BlendEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1007160b) */
/* public: static void __stdcall ImagingEngine::BlendEffect::Create(class ImagingEngine::BlendEffect
   * *) */

void ImagingEngine::BlendEffect::Create(BlendEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  CAtlStringMgr *pCVar4;
  CAtlStringMgr *extraout_EAX;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c03f7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = BasePrivate::New(0x8c,true);
  if (piVar3 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar3[1] = 0;
  piVar3[2] = 0;
  *piVar3 = (int)&_vftable_;
  piVar3[3] = 0x3f800000;
  piVar3[4] = 0;
  piVar3[5] = 0;
  local_8 = 2;
  pCVar4 = Base::String::GetBaseStringManager();
  local_8._0_1_ = 1;
  if (pCVar4 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pCVar4 = extraout_EAX;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar5 = (*(code *)pCVar1)(uVar2);
  piVar3[6] = iVar5 + 0x10;
  local_8 = CONCAT31(local_8._1_3_,3);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)(piVar3 + 6),(ushort *)L"NormalBlendEffect",0x11);
  *(undefined1 *)(piVar3 + 7) = 1;
  piVar3[8] = 0;
  *(undefined1 *)(piVar3 + 9) = 0;
  piVar3[0x1a] = 0;
  piVar3[0x1b] = 0;
  piVar3[0x1c] = 0;
  piVar3[0x1d] = 0;
  piVar3[0x1e] = 0;
  piVar3[0x1f] = 0;
  piVar3[1] = 3;
  piVar3[0xd] = 0;
  piVar3[0xc] = 0;
  piVar3[0xb] = 0;
  piVar3[10] = 0;
  piVar3[0x11] = 0;
  piVar3[0x10] = 0;
  piVar3[0xf] = 0;
  piVar3[0xe] = 0;
  piVar3[0x15] = 0;
  piVar3[0x14] = 0;
  piVar3[0x13] = 0;
  piVar3[0x12] = 0;
  piVar3[0x19] = 0;
  piVar3[0x18] = 0;
  piVar3[0x17] = 0;
  piVar3[0x16] = 0;
  piVar3[0x20] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar3[0x21] = 0;
  *piVar3 = (int)&NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__BlendEffect__;
  piVar3[0x20] = (int)&NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
  piVar3[0x22] = 0;
  if (piVar3 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar6 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  *in_ECX = piVar3;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar6 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar6);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::CopyParameters
// Address: 10071780   Size: 61 bytes
// Mangled: ?CopyParameters@BlendEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BlendEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall ImagingEngine::BlendEffect::CopyParameters(BlendEffect *this,IEffectNative *param_1)

{
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x14);
  Base::String::operator=((String *)&this->field_0x18,(String *)(param_1 + 0x18));
  *(undefined4 *)&this->field_0xc = *(undefined4 *)(param_1 + 0xc);
  *(IEffectNative *)((int)&this->field_0x18 + 4) = param_1[0x1c];
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SetShader
// Address: 100717d0   Size: 66 bytes
// Mangled: ?SetShader@BlendEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BlendEffect::SetShader(class ImagingEngine::Shader
   *) */

void __thiscall ImagingEngine::BlendEffect::SetShader(BlendEffect *this,Shader *param_1)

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
  piVar3 = *(int **)&this->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(Shader **)&this->field_0x20 = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetBounds
// Address: 10071820   Size: 1034 bytes
// Mangled: ?GetBounds@BlendEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BlendEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::BlendEffect::GetBounds
          (BlendEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint uVar7;
  RectT<ImagingEngine::IntegerTypes> *pRVar8;
  int iVar9;
  undefined1 auVar10 [4];
  float fVar11;
  float fVar12;
  float fVar13;
  tagRECT local_f4;
  RectT<ImagingEngine::IntegerTypes> local_e4;
  BlendEffect *local_d4;
  BufferSource *local_d0;
  Quadrilateral *local_cc;
  char local_c6;
  char local_c5;
  Quadrilateral local_c4;
  undefined1 local_a4 [32];
  undefined1 local_84 [4];
  float afStack_80 [7];
  undefined1 local_64 [4];
  float afStack_60 [7];
  undefined1 local_44 [4];
  float afStack_40 [7];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  float local_14;
  
  puStack_20 = (undefined1 *)(afStack_40 + 0xf);
  puStack_18 = &DAT_101c0420;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (uint)(afStack_40 + 0xc);
  ExceptionList = &local_1c;
  local_cc = param_3;
  local_d0 = param_1;
  local_14 = 0.0;
  pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)local_84;
  iVar9 = 4;
  local_d4 = this;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar8);
    pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar8->field_0x8;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_14 = -NAN;
  local_c5 = BufferSource::GetInputBounds(local_d0,0,param_2,(Quadrilateral *)local_84);
  local_14 = 1.4013e-45;
  pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)local_44;
  iVar9 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar8);
    pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar8->field_0x8;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_14 = -NAN;
  local_c6 = BufferSource::GetInputBounds(local_d0,1,param_2,(Quadrilateral *)local_44);
  local_14 = 2.8026e-45;
  pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)local_64;
  iVar9 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar8);
    pRVar8 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar8->field_0x8;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_14 = -NAN;
  bVar4 = BufferSource::GetInputBounds(local_d0,2,param_2,(Quadrilateral *)local_64);
  if (local_c6 != '\0') {
    if ((!bVar4) && (local_c5 == '\0')) {
      *(undefined1 (*) [4])local_cc->pad_0x0 = local_44;
      *(float *)(local_cc->pad_0x0 + 4) = afStack_40[0];
      *(float *)&local_cc->field_0x8 = afStack_40[1];
      *(float *)((int)&local_cc->field_0x8 + 4) = afStack_40[2];
      *(float *)&local_cc->field_0x10 = afStack_40[3];
      *(float *)((int)&local_cc->field_0x10 + 4) = afStack_40[4];
      *(float *)&local_cc->field_0x18 = afStack_40[5];
      *(float *)((int)&local_cc->field_0x18 + 4) = afStack_40[6];
      goto LAB_10071c0a;
    }
    auVar10 = local_44;
    fVar11 = afStack_40[0];
    fVar12 = afStack_40[1];
    fVar13 = afStack_40[2];
    if ((*(int *)((int)&local_d4->field_0x10 + 4) == 0) && (bVar4)) {
      uVar7 = 1;
      do {
        if ((*(float *)(local_44 + uVar7 * 8) != (float)local_44) ||
           (afStack_40[uVar7 * 2] != afStack_40[0])) {
          uVar7 = 1;
          goto LAB_10071a10;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      local_44 = (undefined1  [4])0x0;
      afStack_40[0] = 0.0;
      afStack_40[1] = 0.0;
      afStack_40[2] = 0.0;
      afStack_40[3] = 0.0;
      afStack_40[4] = 0.0;
      afStack_40[5] = 0.0;
      afStack_40[6] = 0.0;
      auVar10 = (undefined1  [4])0.0;
      fVar11 = 0.0;
      fVar12 = 0.0;
      fVar13 = 0.0;
    }
    goto LAB_10071add;
  }
  if (local_c5 == '\0') {
    *(undefined4 *)local_cc->pad_0x0 = 0;
    *(undefined4 *)(local_cc->pad_0x0 + 4) = 0;
    *(undefined4 *)&local_cc->field_0x8 = 0;
    *(undefined4 *)((int)&local_cc->field_0x8 + 4) = 0;
    *(undefined4 *)&local_cc->field_0x10 = 0;
    *(undefined4 *)((int)&local_cc->field_0x10 + 4) = 0;
    *(undefined4 *)&local_cc->field_0x18 = 0;
    *(undefined4 *)((int)&local_cc->field_0x18 + 4) = 0;
    goto LAB_10071c0a;
  }
  goto LAB_10071b8f;
  while (uVar7 = uVar7 + 1, uVar7 < 4) {
LAB_10071b20:
    if ((*(float *)(local_84 + uVar7 * 8) != (float)local_84) ||
       (afStack_80[uVar7 * 2] != afStack_80[0])) {
      bVar4 = Quadrilateral::Contains((Quadrilateral *)local_44,(Quadrilateral *)local_84);
      if (bVar4) {
        *(undefined1 (*) [4])local_cc->pad_0x0 = auVar10;
        *(float *)(local_cc->pad_0x0 + 4) = fVar11;
        *(float *)&local_cc->field_0x8 = fVar12;
        *(float *)((int)&local_cc->field_0x8 + 4) = fVar13;
        *(float *)&local_cc->field_0x10 = afStack_40[3];
        *(float *)((int)&local_cc->field_0x10 + 4) = afStack_40[4];
        *(float *)&local_cc->field_0x18 = afStack_40[5];
        *(float *)((int)&local_cc->field_0x18 + 4) = afStack_40[6];
      }
      else {
        bVar4 = Quadrilateral::Contains((Quadrilateral *)local_84,(Quadrilateral *)local_44);
        if (bVar4) goto LAB_10071b8f;
        Quadrilateral::GetBoundingRect
                  ((Quadrilateral *)local_44,(RectT<ImagingEngine::IntegerTypes> *)&local_f4);
        Quadrilateral::GetBoundingRect
                  ((Quadrilateral *)local_84,(RectT<ImagingEngine::IntegerTypes> *)(local_a4 + 0x10)
                  );
        local_e4.pad_0x0._0_4_ = local_f4.left;
        local_e4.pad_0x0._4_4_ = local_f4.top;
        local_e4.field_0x8._0_4_ = local_f4.right;
        local_e4.field_0x8._4_4_ = local_f4.bottom;
        RectT<ImagingEngine::IntegerTypes>::Union(&local_e4,(tagRECT *)(local_a4 + 0x10));
        puVar6 = (undefined4 *)Quadrilateral::Quadrilateral(&local_c4,&local_e4);
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *(undefined4 *)local_cc->pad_0x0 = *puVar6;
        *(undefined4 *)(local_cc->pad_0x0 + 4) = uVar1;
        *(undefined4 *)&local_cc->field_0x8 = uVar2;
        *(undefined4 *)((int)&local_cc->field_0x8 + 4) = uVar3;
        uVar1 = puVar6[5];
        uVar2 = puVar6[6];
        uVar3 = puVar6[7];
        *(undefined4 *)&local_cc->field_0x10 = puVar6[4];
        *(undefined4 *)((int)&local_cc->field_0x10 + 4) = uVar1;
        *(undefined4 *)&local_cc->field_0x18 = uVar2;
        *(undefined4 *)((int)&local_cc->field_0x18 + 4) = uVar3;
      }
      goto LAB_10071c0a;
    }
  }
  *(undefined1 (*) [4])local_cc->pad_0x0 = auVar10;
  *(float *)(local_cc->pad_0x0 + 4) = fVar11;
  *(float *)&local_cc->field_0x8 = fVar12;
  *(float *)((int)&local_cc->field_0x8 + 4) = fVar13;
  *(float *)&local_cc->field_0x10 = afStack_40[3];
  *(float *)((int)&local_cc->field_0x10 + 4) = afStack_40[4];
  *(float *)&local_cc->field_0x18 = afStack_40[5];
  *(float *)((int)&local_cc->field_0x18 + 4) = afStack_40[6];
  goto LAB_10071c0a;
  while (uVar7 = uVar7 + 1, uVar7 < 4) {
LAB_10071a10:
    if ((*(float *)(local_64 + uVar7 * 8) != (float)local_64) ||
       (afStack_60[uVar7 * 2] != afStack_60[0])) {
      bVar4 = Quadrilateral::Contains((Quadrilateral *)local_44,(Quadrilateral *)local_64);
      if (bVar4) {
        local_44 = local_64;
        afStack_40[0] = afStack_60[0];
        afStack_40[1] = afStack_60[1];
        afStack_40[2] = afStack_60[2];
        afStack_40[3] = afStack_60[3];
        afStack_40[4] = afStack_60[4];
        afStack_40[5] = afStack_60[5];
        afStack_40[6] = afStack_60[6];
        auVar10 = local_64;
        fVar11 = afStack_60[0];
        fVar12 = afStack_60[1];
        fVar13 = afStack_60[2];
      }
      else {
        bVar4 = Quadrilateral::Contains((Quadrilateral *)local_64,(Quadrilateral *)local_44);
        if (!bVar4) {
          Quadrilateral::GetBoundingRect((Quadrilateral *)local_44,&local_e4);
          Quadrilateral::GetBoundingRect
                    ((Quadrilateral *)local_64,(RectT<ImagingEngine::IntegerTypes> *)&local_f4);
          RectT<ImagingEngine::IntegerTypes>::Intersect(&local_e4,&local_f4);
          pfVar5 = (float *)Quadrilateral::Quadrilateral((Quadrilateral *)local_a4,&local_e4);
          auVar10 = (undefined1  [4])*pfVar5;
          fVar11 = pfVar5[1];
          fVar12 = pfVar5[2];
          fVar13 = pfVar5[3];
          local_44 = auVar10;
          afStack_40[1] = fVar12;
          afStack_40[2] = fVar13;
          afStack_40[3] = pfVar5[4];
          afStack_40[4] = pfVar5[5];
          afStack_40[5] = pfVar5[6];
          afStack_40[6] = pfVar5[7];
          afStack_40[0] = fVar11;
        }
      }
      goto LAB_10071add;
    }
  }
  local_44 = (undefined1  [4])0x0;
  afStack_40[0] = 0.0;
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  afStack_40[4] = 0.0;
  afStack_40[5] = 0.0;
  afStack_40[6] = 0.0;
  auVar10 = (undefined1  [4])0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
LAB_10071add:
  uVar7 = 1;
  do {
    if ((*(float *)(local_44 + uVar7 * 8) != (float)auVar10) ||
       (afStack_40[uVar7 * 2] != afStack_40[0])) {
      uVar7 = 1;
      goto LAB_10071b20;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
LAB_10071b8f:
  *(undefined1 (*) [4])local_cc->pad_0x0 = local_84;
  *(float *)(local_cc->pad_0x0 + 4) = afStack_80[0];
  *(float *)&local_cc->field_0x8 = afStack_80[1];
  *(float *)((int)&local_cc->field_0x8 + 4) = afStack_80[2];
  *(float *)&local_cc->field_0x10 = afStack_80[3];
  *(float *)((int)&local_cc->field_0x10 + 4) = afStack_80[4];
  *(float *)&local_cc->field_0x18 = afStack_80[5];
  *(float *)((int)&local_cc->field_0x18 + 4) = afStack_80[6];
LAB_10071c0a:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(afStack_40 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::AddRectangleToGrid
// Address: 10071c40   Size: 269 bytes
// Mangled: ?AddRectangleToGrid@BlendEffect@ImagingEngine@@KGXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@0PAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@1@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffect::AddRectangleToGrid(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > *,class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > *) */

void ImagingEngine::BlendEffect::AddRectangleToGrid
               (RectT<ImagingEngine::IntegerTypes> *param_1,
               RectT<ImagingEngine::IntegerTypes> *param_2,
               CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_3,
               CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  int local_8;
  
  iVar2 = *in_ECX;
  if ((in_ECX[2] <= iVar2) || (in_ECX[3] <= in_ECX[1])) {
    return;
  }
  if (((iVar2 <= *in_EDX) ||
      (((in_EDX[2] <= iVar2 ||
        (local_8 = iVar2,
        iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
                          ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_1,&local_8)
        , iVar1 != -1)) ||
       (local_8 = iVar2,
       iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                         ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_1,&local_8),
       iVar2 != 0)))) &&
     ((((iVar2 = in_ECX[2], in_EDX[2] <= iVar2 || (iVar2 <= *in_EDX)) ||
       (local_8 = iVar2,
       iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
                         ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_1,&local_8),
       iVar1 != -1)) ||
      (local_8 = iVar2,
      iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                        ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_1,&local_8),
      iVar2 != 0)))) {
    local_8 = in_ECX[1];
    if (((in_EDX[1] < local_8) && (local_8 < in_EDX[3])) &&
       (iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
                          ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_2,&local_8)
       , iVar2 == -1)) {
      local_8 = in_ECX[1];
      iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                        ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_2,&local_8);
      if (iVar2 == 0) goto LAB_10071d39;
    }
    iVar2 = in_ECX[3];
    if (in_EDX[3] <= iVar2) {
      return;
    }
    if (iVar2 <= in_EDX[1]) {
      return;
    }
    local_8 = iVar2;
    iVar1 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Find
                      ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_2,&local_8);
    if (iVar1 != -1) {
      return;
    }
    local_8 = iVar2;
    iVar2 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                      ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)param_2,&local_8);
    if (iVar2 != 0) {
      return;
    }
  }
LAB_10071d39:
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8fff2);
}

// ==========================================================================
// ImagingEngine::BlendEffect::SortGrid
// Address: 10071d60   Size: 122 bytes
// Mangled: ?SortGrid@BlendEffect@ImagingEngine@@KGXPAV?$CSimpleArray@HV?$CSimpleArrayEqualHelper@H@ATL@@@ATL@@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffect::SortGrid(class
   ATL::CSimpleArray<int,class ATL::CSimpleArrayEqualHelper<int> > *) */

void ImagingEngine::BlendEffect::SortGrid
               (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  ulong unaff_ESI;
  int iVar7;
  ulong unaff_EDI;
  
  iVar7 = 0;
  iVar2 = in_ECX[1];
  if (0 < iVar2) {
    do {
      iVar1 = iVar7 + 1;
      if (iVar1 < iVar2) {
        iVar6 = iVar1;
        if (iVar7 < 0) {
LAB_10071dd0:
                    /* WARNING: Subroutine does not return */
          ATL::_AtlRaiseException(unaff_EDI,unaff_ESI);
        }
        do {
          if (((in_ECX[1] <= iVar7) || (iVar6 < 0)) || (in_ECX[1] <= iVar6)) goto LAB_10071dd0;
          iVar3 = *in_ECX;
          iVar4 = *(int *)(iVar3 + iVar7 * 4);
          iVar5 = *(int *)(iVar3 + iVar6 * 4);
          if (iVar5 < iVar4) {
            *(int *)(iVar3 + iVar7 * 4) = iVar5;
            if (in_ECX[1] <= iVar6) goto LAB_10071dd0;
            *(int *)(*in_ECX + iVar6 * 4) = iVar4;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar2);
      }
      iVar7 = iVar1;
    } while (iVar1 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetInputBuffers
// Address: 10071df0   Size: 1533 bytes
// Mangled: ?GetInputBuffers@BlendEffect@ImagingEngine@@IBEXPBVBufferSource@2@ABUViewContext@2@PAPAVImageBuffer@2@22PAUSourceContext@2@PA_N444ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::BlendEffect::GetInputBuffers(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,class
   ImagingEngine::ImageBuffer * *,class ImagingEngine::ImageBuffer * *,class
   ImagingEngine::ImageBuffer * *,struct ImagingEngine::SourceContext *,bool *,bool *,bool *,bool
   *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

void __thiscall
ImagingEngine::BlendEffect::GetInputBuffers
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,ImageBuffer **param_3,
          ImageBuffer **param_4,ImageBuffer **param_5,SourceContext *param_6,bool *param_7,
          bool *param_8,bool *param_9,bool *param_10,RectT<ImagingEngine::IntegerTypes> *param_11)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  BufferSource *pBVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 extraout_ECX;
  SourceContext *extraout_ECX_00;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  SourceContext *pSStack_178;
  tagRECT **pptStack_168;
  char cStack_159;
  int iVar13;
  undefined4 *puStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  SourceContext *local_138;
  ImageBuffer **local_134;
  int *piStack_130;
  char *pcStack_12c;
  tagRECT **pptStack_128;
  BufferSource *pBStack_124;
  int *piStack_120;
  int *piStack_11c;
  SourceContext *local_118;
  BufferSource *local_114;
  tagRECT *local_110;
  bool *local_10c;
  BlendEffect *local_108;
  BufferSource *local_104;
  tagRECT *ptStack_f8;
  undefined1 *puStack_f4;
  undefined1 *puStack_f0;
  undefined1 *puStack_ec;
  undefined1 local_e8 [4];
  undefined1 *local_e4;
  undefined1 *local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [4];
  bool *local_d4;
  bool *local_d0;
  bool *local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_44;
  uint uStack_34;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&puStack_148;
  local_114 = (BufferSource *)param_3;
  local_134 = param_4;
  local_110 = (tagRECT *)param_5;
  local_10c = param_7;
  local_d4 = param_8;
  local_cc = param_9;
  local_d0 = param_10;
  local_d8 = (undefined1  [4])param_11;
  local_138 = (SourceContext *)param_2;
  local_118 = param_6;
  local_104 = param_1;
  local_108 = this;
  if ((*(float *)&this->field_0xc != 1.0) || (*(int *)&this->field_0x10 != 0)) {
    pCVar1 = param_1->vftable->GetInputBuffer;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    pBVar4 = local_114;
    ptStack_f8 = (tagRECT *)((uint)ptStack_f8 & 0xffffff00);
    puStack_f4 = (undefined1 *)0x0;
    *local_e4 = *(undefined1 *)pptStack_128;
    puStack_f0 = (undefined1 *)0x0;
    puStack_ec = (undefined1 *)0x0;
    if (*(float *)((int)&local_118->field_0x8 + 4) == 0.0) {
      pptStack_168 = &ptStack_f8;
      puVar8 = (undefined4 *)local_d8;
      for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puStack_148;
        puStack_148 = puStack_148 + 1;
        puVar8 = puVar8 + 1;
      }
      local_d8 = (undefined1  [4])0x0;
      local_d4 = (bool *)0x0;
      local_d0 = (bool *)0x0;
      local_cc = (bool *)0x0;
      pCVar1 = local_114->vftable->GetInputBuffer;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)();
      pCVar1 = pBVar4->vftable->GetInputBuffer;
      pSStack_178 = (SourceContext *)(auStack_140 + -0x10);
      puVar12 = local_e8;
      puStack_148 = (undefined4 *)0x0;
      uVar11 = 2;
      iStack_144 = 0;
      D3DXShader::CNodeVariable::Print(pCVar1);
      cVar5 = (*(code *)pCVar1)(uVar11,puVar12);
      *pcStack_12c = cVar5;
    }
    else {
      pCVar1 = param_1->vftable->GetInputBuffer;
      pptStack_168 = &ptStack_f8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      cVar5 = (*(code *)pCVar1)();
      *pcStack_12c = cVar5;
      *puStack_f0 = local_108._0_1_;
      if (*piStack_130 == 0) {
        iStack_144 = 0;
        puStack_148 = (undefined4 *)0x0;
        iVar13 = 0;
        iVar7 = 0;
      }
      else {
        iVar2 = *(int *)(*piStack_130 + 4);
        iVar7 = *(int *)(iVar2 + 8);
        iVar13 = *(int *)(iVar2 + 0xc);
        puStack_148 = *(undefined4 **)(iVar2 + 0x10);
        iStack_144 = *(int *)(iVar2 + 0x14);
      }
      pSStack_178 = (SourceContext *)0x10072249;
      RectT<ImagingEngine::IntegerTypes>::Intersect
                ((RectT<ImagingEngine::IntegerTypes> *)(auStack_140 + -0x10),ptStack_f8);
      piStack_120 = (int *)((uint)piStack_120 & 0xffffff00);
      piStack_11c = (int *)0x0;
      local_118 = (SourceContext *)0x0;
      local_114 = (BufferSource *)0x0;
      if ((*pcStack_12c == '\0') ||
         (((iVar7 < (int)puStack_148 && (iVar13 < iStack_144)) ||
          (*(char *)(pptStack_128 + 7) == '\0')))) {
        pBStack_124 = param_1;
      }
      else {
        puVar8 = (undefined4 *)local_e8;
        for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *(undefined4 *)param_6->pad_0x0;
          param_6 = (SourceContext *)(param_6->pad_0x0 + 4);
          puVar8 = puVar8 + 1;
        }
        Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)local_e8);
        param_6 = extraout_ECX_00;
      }
      pSStack_178 = (SourceContext *)&piStack_120;
      uVar11 = 0;
      pCVar1 = pBStack_124->vftable->GetInputBuffer;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar11,param_6);
      *puStack_ec = (char)piStack_120;
      if (*param_3 != (ImageBuffer *)0x0) {
        if (*local_134 == (ImageBuffer *)0x0) {
          *(int **)local_138->pad_0x0 = piStack_120;
          *(int **)(local_138->pad_0x0 + 4) = piStack_11c;
          *(SourceContext **)&local_138->field_0x8 = local_118;
          *(BufferSource **)((int)&local_138->field_0x8 + 4) = local_114;
          __security_check_cookie(uStack_34 ^ (uint)&pptStack_168);
          return;
        }
        pSStack_178 = (SourceContext *)0x1007232d;
        SourceContext::Merge(local_138,(SourceContext *)&piStack_120);
        __security_check_cookie(uStack_34 ^ (uint)&pptStack_168);
        return;
      }
    }
    goto LAB_100723d7;
  }
  local_e8 = (undefined1  [4])((uint)local_e8 & 0xffffff00);
  local_e4 = (undefined1 *)0x0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  puVar8 = (undefined4 *)local_e8;
  local_e0 = (undefined1 *)0x0;
  local_dc = 0;
  D3DXShader::CNodeVariable::Print(pCVar1);
  cVar5 = (*(code *)pCVar1)();
  piVar3 = piStack_11c;
  *(char *)piStack_11c = cVar5;
  *local_e0 = ptStack_f8._0_1_;
  if (*piStack_120 == 0) {
    local_134 = (ImageBuffer **)0x0;
    local_138 = (SourceContext *)0x0;
    auStack_140._4_4_ = 0;
    auStack_140._0_4_ = 0;
  }
  else {
    iVar7 = *(int *)(*piStack_120 + 4);
    auStack_140._0_4_ = *(int *)(iVar7 + 8);
    auStack_140._4_4_ = *(int *)(iVar7 + 0xc);
    local_138 = *(SourceContext **)(iVar7 + 0x10);
    local_134 = *(ImageBuffer ***)(iVar7 + 0x14);
  }
  pptStack_168 = (tagRECT **)0x10071f1f;
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)auStack_140,(tagRECT *)local_e8);
  local_110 = (tagRECT *)((uint)local_110 & 0xffffff00);
  local_10c = (bool *)0x0;
  local_108 = (BlendEffect *)0x0;
  local_104 = (BufferSource *)0x0;
  if ((((char)*piVar3 == '\0') ||
      (((int)auStack_140._0_4_ < (int)local_138 && ((int)auStack_140._4_4_ < (int)local_134)))) ||
     (*(char *)((int)&local_118[1].field_0x8 + 4) == '\0')) {
  }
  else {
    pptStack_168 = pptStack_128;
    pCVar1 = param_1->vftable->GetInputBuffer;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    puVar9 = (undefined4 *)local_d8;
    for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puStack_148;
      puStack_148 = puStack_148 + 1;
      puVar9 = puVar9 + 1;
    }
    Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)local_d8);
    param_1 = local_114;
  }
  pptStack_168 = &local_110;
  pCVar1 = param_1->vftable->GetInputBuffer;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  *puStack_ec = (char)piStack_120;
  if (*param_5 == (ImageBuffer *)0x0) {
    iStack_144 = 0;
    puStack_148 = (undefined4 *)0x0;
  }
  else {
    iVar7 = *(int *)&(*param_5)->field_0x4;
    puStack_148 = *(undefined4 **)(iVar7 + 0x10);
    iStack_144 = *(int *)(iVar7 + 0x14);
  }
  if (pptStack_128[5] == (tagRECT *)0x0) {
    if (*pcStack_12c == '\0') {
      pSStack_178 = (SourceContext *)0x10072045;
      bVar6 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)(auStack_140 + -0x10),ptStack_f8);
      if (bVar6) {
        cVar5 = (char)piStack_120;
        goto joined_r0x100720e8;
      }
    }
  }
  else {
    if (pptStack_128[5] != (tagRECT *)0x1) goto LAB_10072058;
    cVar5 = *pcStack_12c;
joined_r0x100720e8:
    if (cVar5 == '\0') {
LAB_10072058:
      *(int **)local_138->pad_0x0 = piStack_120;
      *(int **)((int)local_138->pad_0x0 + 4) = piStack_11c;
      *(SourceContext **)&local_138->field_0x8 = local_118;
      *(BufferSource **)((int)&local_138->field_0x8 + 4) = local_114;
      puVar9 = (undefined4 *)local_e8;
      for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)local_e8);
      pSStack_178 = (SourceContext *)(auStack_140 + -0x10);
      uVar10 = 1;
      pCVar1 = pBStack_124->vftable->GetInputBuffer;
      puStack_148 = (undefined4 *)0x0;
      iStack_144 = 0;
      uVar11 = extraout_ECX;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar10,uVar11);
      __security_check_cookie(uStack_44 ^ (uint)&pSStack_178);
      return;
    }
  }
  cStack_159 = (char)((uint)param_2 >> 0x18);
  if (cStack_159 == '\0') {
    pSStack_178 = local_138;
    pCVar1 = param_1->vftable->GetInputBuffer;
    uVar11 = 1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar11,puVar8);
  }
  *puStack_f4 = local_138->pad_0x0[0];
  if (*param_5 != (ImageBuffer *)0x0) {
    if (*local_134 == (ImageBuffer *)0x0) {
      *(int **)local_138->pad_0x0 = piStack_120;
      *(int **)(local_138->pad_0x0 + 4) = piStack_11c;
      *(SourceContext **)&local_138->field_0x8 = local_118;
      *(BufferSource **)((int)&local_138->field_0x8 + 4) = local_114;
      __security_check_cookie(uStack_34 ^ (uint)&pptStack_168);
      return;
    }
    pSStack_178 = (SourceContext *)0x1007215f;
    SourceContext::Merge(local_138,(SourceContext *)&piStack_120);
    __security_check_cookie(uStack_34 ^ (uint)&pptStack_168);
    return;
  }
LAB_100723d7:
  __security_check_cookie(uStack_34 ^ (uint)&pptStack_168);
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffect::CalculateTargetRectangle
// Address: 10072400   Size: 282 bytes
// Mangled: ?CalculateTargetRectangle@BlendEffect@ImagingEngine@@IBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PBU32@000_N@Z
// ==========================================================================
/* protected: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::BlendEffect::CalculateTargetRectangle(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *,bool)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::BlendEffect::CalculateTargetRectangle
          (BlendEffect *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::IntegerTypes> *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2,
          RectT<struct_ImagingEngine::IntegerTypes> *param_3,
          RectT<struct_ImagingEngine::IntegerTypes> *param_4,bool param_5)

{
  RectT<ImagingEngine::IntegerTypes> local_30;
  tagRECT local_20;
  
  local_30.pad_0x0._0_4_ = *(undefined4 *)param_1;
  local_30.pad_0x0._4_4_ = *(undefined4 *)(param_1 + 4);
  local_30.field_0x8._0_4_ = *(undefined4 *)(param_1 + 8);
  local_30.field_0x8._4_4_ = *(undefined4 *)(param_1 + 0xc);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_30,(tagRECT *)param_4);
  if (*(float *)&this->field_0xc == 0.0) {
    *(undefined4 *)__return_storage_ptr__->pad_0x0 = local_30.pad_0x0._0_4_;
    *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = local_30.pad_0x0._4_4_;
    *(undefined4 *)&__return_storage_ptr__->field_0x8 = (undefined4)local_30.field_0x8;
    *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = local_30.field_0x8._4_4_;
    return __return_storage_ptr__;
  }
  if (((*(int *)((int)&this->field_0x10 + 4) == 1) && (!param_5)) &&
     (*(float *)&this->field_0xc == 1.0)) {
    *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)param_2;
    *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)&__return_storage_ptr__->field_0x8 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = *(undefined4 *)(param_2 + 0xc);
    RectT<ImagingEngine::IntegerTypes>::Intersect(__return_storage_ptr__,(tagRECT *)param_4);
    return __return_storage_ptr__;
  }
  local_20.left = *(LONG *)param_2;
  local_20.top = *(LONG *)(param_2 + 4);
  local_20.right = *(LONG *)(param_2 + 8);
  local_20.bottom = *(LONG *)(param_2 + 0xc);
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_20,(tagRECT *)param_4);
  if ((param_5) && (*(char *)((int)&this->field_0x18 + 4) != '\0')) {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_20,(tagRECT *)param_3);
  }
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = local_30.pad_0x0._4_4_;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = (undefined4)local_30.field_0x8;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = local_30.pad_0x0._0_4_;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = local_30.field_0x8._4_4_;
  RectT<ImagingEngine::IntegerTypes>::Union(__return_storage_ptr__,&local_20);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::BlendEffect::ProcessEasyCases
// Address: 10072520   Size: 988 bytes
// Mangled: ?ProcessEasyCases@BlendEffect@ImagingEngine@@IBE_NABV?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@00PAPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N333PA_N@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::BlendEffect::ProcessEasyCases(class Base::PtrRef<class
   ImagingEngine::ImageBuffer> const &,class Base::PtrRef<class ImagingEngine::ImageBuffer> const
   &,class Base::PtrRef<class ImagingEngine::ImageBuffer> const &,class ImagingEngine::ImageBuffer *
   *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,bool,bool,bool,bool,bool *)const  */

bool __thiscall
ImagingEngine::BlendEffect::ProcessEasyCases
          (BlendEffect *this,PtrRef<ImagingEngine::ImageBuffer> *param_1,
          PtrRef<ImagingEngine::ImageBuffer> *param_2,PtrRef<ImagingEngine::ImageBuffer> *param_3,
          ImageBuffer **param_4,RectT<ImagingEngine::IntegerTypes> *param_5,bool param_6,
          bool param_7,bool param_8,bool param_9,bool *param_10)

{
  ImageBuffer *pIVar1;
  CNodeVariable *this_00;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  char extraout_DL;
  tagRECT *unaff_EDI;
  float fVar8;
  tagRECT *local_68;
  PtrRef<ImagingEngine::ImageBuffer> *local_64;
  bool *local_60;
  PtrRef<ImagingEngine::ImageBuffer> *local_5c;
  PtrRef<ImagingEngine::ImageBuffer> *local_58;
  ImageBuffer **local_54;
  tagRECT local_40;
  tagRECT local_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_68;
  local_58 = param_3;
  local_68 = (tagRECT *)param_5;
  local_60 = param_10;
  pIVar1 = *(ImageBuffer **)param_1;
  local_5c = param_1;
  local_64 = param_2;
  local_54 = param_4;
  if ((((pIVar1 == (ImageBuffer *)0x0) && (*(int *)param_2 == 0)) ||
      (*(int *)&param_5->field_0x8 <= *(int *)param_5->pad_0x0)) ||
     (*(int *)((int)&param_5->field_0x8 + 4) <= *(int *)(param_5->pad_0x0 + 4))) goto LAB_1007270e;
  if (((((pIVar1 != (ImageBuffer *)0x0) && (*(ImageBuffer **)param_2 != (ImageBuffer *)0x0)) &&
       ((pIVar1 == *(ImageBuffer **)param_2 ||
        (*(int *)&pIVar1->field_0x4 == *(int *)(*(int *)param_2 + 4))))) &&
      (((!param_7 && (!param_8)) || (*(int *)((int)&this->field_0x10 + 4) == 1)))) &&
     (*(int *)&this->field_0x10 == 0)) {
    Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo(param_1,param_4);
    if ((param_7) || (param_8)) {
      *local_60 = true;
      uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
      return (bool)uVar4;
    }
    *local_60 = false;
    uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
    return (bool)uVar4;
  }
  if (*(float *)&this->field_0xc == 0.0) {
    if (pIVar1 == (ImageBuffer *)0x0) {
      *param_4 = (ImageBuffer *)0x0;
      *param_10 = false;
      uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
      return (bool)uVar4;
    }
    *param_4 = pIVar1;
    piVar6 = *(int **)param_1;
    if (piVar6 != (int *)0x0) {
      this_00 = *(CNodeVariable **)(*piVar6 + 4);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(piVar6);
    }
    *local_60 = param_7;
    uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
    return (bool)uVar4;
  }
  fVar8 = 1.0;
  cVar7 = param_6;
  if ((*(float *)&this->field_0xc == 1.0) && (*(int *)param_2 != 0)) {
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    if (iVar2 != 0) {
      if ((iVar2 == 1) && (*(int *)&this->field_0x10 == 0)) goto LAB_1007273b;
      goto LAB_100726cf;
    }
    if (((*(int *)&this->field_0x10 != 0) || (param_8)) && (*(int *)param_1 != 0))
    goto LAB_100726cf;
LAB_1007273b:
    iVar2 = *(int *)(*(int *)param_2 + 4);
    local_30.left = *(LONG *)(iVar2 + 8);
    local_30.top = *(LONG *)(iVar2 + 0xc);
    local_30.right = *(LONG *)(iVar2 + 0x10);
    local_30.bottom = *(LONG *)(iVar2 + 0x14);
    if (*(int *)param_3 == 0) {
      local_40.bottom = 0;
      local_40.right = 0;
      local_40.top = 0;
      local_40.left = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)param_3 + 4);
      local_40.left = *(LONG *)(iVar2 + 8);
      local_40.top = *(LONG *)(iVar2 + 0xc);
      local_40.right = *(LONG *)(iVar2 + 0x10);
      local_40.bottom = *(LONG *)(iVar2 + 0x14);
      piVar6 = (int *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_40,unaff_EDI);
      local_40.left = *piVar6;
      local_40.top = piVar6[1];
      local_40.right = piVar6[2];
      local_40.bottom = piVar6[3];
    }
    if (!param_6) {
LAB_100727e5:
      bVar5 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_30,local_68);
      if (bVar5) {
        Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo(local_64,param_4);
        *local_60 = param_8;
        uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
        return (bool)uVar4;
      }
      goto LAB_100726cf;
    }
    if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
      bVar5 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_40);
      cVar7 = extraout_DL;
      if (bVar5) goto LAB_100727e5;
    }
    else if ((!param_9) && (*(int *)local_58 != 0)) {
      bVar5 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_40,&local_30);
      if (!bVar5) goto LAB_100726cf;
      goto LAB_100727e5;
    }
  }
  else {
LAB_100726cf:
    cVar7 = param_6;
  }
  iVar2 = *(int *)local_64;
  if (iVar2 == 0) {
    iVar3 = *(int *)((int)&this->field_0x10 + 4);
    if (iVar3 == 0) {
      Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo(local_5c,param_4);
      *local_60 = param_7;
      uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
      return (bool)uVar4;
    }
    if ((iVar3 != 1) || (*(float *)&this->field_0xc != fVar8)) goto LAB_10072822;
    if (cVar7 == '\0') goto LAB_1007270e;
  }
  else {
LAB_10072822:
    if (cVar7 == '\0') goto LAB_100728e7;
    if (iVar2 != 0) {
      if (*(char *)((int)&this->field_0x18 + 4) == '\0') {
        iVar2 = *(int *)(iVar2 + 4);
        local_40.left = *(int *)(iVar2 + 8);
        local_40.top = *(int *)(iVar2 + 0xc);
        local_40.right = *(int *)(iVar2 + 0x10);
        local_40.bottom = *(int *)(iVar2 + 0x14);
      }
      else {
        if (*(int *)local_58 == 0) goto LAB_1007288e;
        iVar3 = *(int *)(*(int *)local_58 + 4);
        local_30.left = *(LONG *)(iVar3 + 8);
        local_30.top = *(LONG *)(iVar3 + 0xc);
        local_30.right = *(LONG *)(iVar3 + 0x10);
        local_30.bottom = *(LONG *)(iVar3 + 0x14);
        iVar2 = *(int *)(iVar2 + 4);
        local_40.left = *(LONG *)(iVar2 + 8);
        local_40.top = *(LONG *)(iVar2 + 0xc);
        local_40.right = *(LONG *)(iVar2 + 0x10);
        local_40.bottom = *(LONG *)(iVar2 + 0x14);
        piVar6 = (int *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_30,unaff_EDI);
        local_40.left = *piVar6;
        local_40.top = piVar6[1];
        local_40.right = piVar6[2];
        local_40.bottom = piVar6[3];
      }
      if ((local_40.left < local_40.right) && (local_40.top < local_40.bottom)) {
LAB_100728e7:
        uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
        return (bool)uVar4;
      }
    }
  }
LAB_1007288e:
  if (*(int *)local_5c != 0) {
    Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo(local_5c,param_4);
    *local_60 = param_7;
    uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
    return (bool)uVar4;
  }
LAB_1007270e:
  *param_4 = (ImageBuffer *)0x0;
  *local_60 = false;
  uVar4 = __security_check_cookie(local_14 ^ (uint)&local_68);
  return (bool)uVar4;
}

// ==========================================================================
// ImagingEngine::BlendEffect::GetNewTransparency
// Address: 10072910   Size: 509 bytes
// Mangled: ?GetNewTransparency@BlendEffect@ImagingEngine@@IBE_N_N00ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@11@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::BlendEffect::GetNewTransparency(bool,bool,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &)const  */

bool __thiscall
ImagingEngine::BlendEffect::GetNewTransparency
          (BlendEffect *this,bool param_1,bool param_2,bool param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          RectT<ImagingEngine::IntegerTypes> *param_6)

{
  bool bVar1;
  tagRECT *extraout_ECX;
  float fVar2;
  RectT<ImagingEngine::IntegerTypes> local_28;
  tagRECT local_18;
  
  fVar2 = *(float *)&this->field_0xc;
  if (fVar2 == 0.0) {
    return param_1;
  }
  if (*(int *)((int)&this->field_0x10 + 4) == 0) {
    local_28.pad_0x0._0_4_ = *(undefined4 *)param_4->pad_0x0;
    local_28.pad_0x0._4_4_ = *(undefined4 *)(param_4->pad_0x0 + 4);
    local_28.field_0x8._0_4_ = *(int *)&param_4->field_0x8;
    local_28.field_0x8._4_4_ = *(int *)((int)&param_4->field_0x8 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_28,(tagRECT *)param_6);
    local_18.left = *(LONG *)param_5->pad_0x0;
    local_18.top = *(LONG *)(param_5->pad_0x0 + 4);
    local_18.right = *(LONG *)&param_5->field_0x8;
    local_18.bottom = *(int *)((int)&param_5->field_0x8 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_18,(tagRECT *)param_6);
    if ((((local_28.pad_0x0._0_4_ == local_18.left) && (local_28.pad_0x0._4_4_ == local_18.top)) &&
        ((int)local_28.field_0x8 == local_18.right)) &&
       (local_28.field_0x8._4_4_ == local_18.bottom)) {
      if ((!param_1) || (((!param_2 && (!param_3)) && (fVar2 == 1.0)))) {
        return false;
      }
    }
    else {
      bVar1 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_28,&local_18);
      if (bVar1) {
        return param_1;
      }
      bVar1 = RectT<ImagingEngine::IntegerTypes>::Contains
                        ((RectT<ImagingEngine::IntegerTypes> *)&local_18,extraout_ECX);
      if (((bVar1) && (!param_2)) && ((!param_3 && (fVar2 == 1.0)))) {
        return false;
      }
    }
  }
  else if (fVar2 == 1.0) {
    if ((!param_2) && (!param_3)) {
      return false;
    }
  }
  else {
    local_18.left = *(LONG *)param_4->pad_0x0;
    local_18.top = *(LONG *)(param_4->pad_0x0 + 4);
    local_18.right = *(LONG *)&param_4->field_0x8;
    local_18.bottom = *(int *)((int)&param_4->field_0x8 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_18,(tagRECT *)param_6);
    local_28.pad_0x0._0_4_ = *(undefined4 *)param_5->pad_0x0;
    local_28.pad_0x0._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
    local_28.field_0x8._0_4_ = *(int *)&param_5->field_0x8;
    local_28.field_0x8._4_4_ = *(int *)((int)&param_5->field_0x8 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_28,(tagRECT *)param_6);
    if (((((local_18.left == local_28.pad_0x0._0_4_) && (local_18.top == local_28.pad_0x0._4_4_)) &&
         (local_18.right == (int)local_28.field_0x8)) &&
        ((local_18.bottom == local_28.field_0x8._4_4_ && (!param_1)))) && ((!param_2 && (!param_3)))
       ) {
      return false;
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::BlendEffect::HardwareRender
// Address: 10072b20   Size: 2330 bytes
// Mangled: ?HardwareRender@BlendEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::BlendEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::BlendEffect::HardwareRender
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  LONG LVar11;
  LONG LVar12;
  LONG LVar13;
  LONG LVar14;
  bool bVar15;
  undefined1 uVar16;
  ImagingDevice *pIVar17;
  wchar_t *pwVar18;
  undefined4 *puVar19;
  int *piVar20;
  RectT<struct_ImagingEngine::IntegerTypes> *unaff_EDI;
  CNodeVariable *pCVar21;
  BlendEffect *pBVar22;
  ImageBuffer *pIVar23;
  float fVar24;
  ImageBuffer *pIVar25;
  float fVar26;
  ImageBuffer *pIVar27;
  ImageBuffer *pIVar28;
  float fVar29;
  float fVar30;
  bool bVar31;
  undefined1 auVar32 [4];
  undefined8 *puVar33;
  BufferSource *pBVar34;
  undefined1 this_00 [4];
  RectT<ImagingEngine::IntegerTypes> local_1c8;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  RectT<ImagingEngine::IntegerTypes> local_1a8;
  tagRECT local_198;
  tagRECT local_188;
  ImageBuffer **local_178;
  uint local_174;
  float local_170;
  uint local_16c;
  ImageBuffer *local_168;
  undefined1 local_164 [4];
  ImageBuffer *local_160;
  ImageBuffer *local_15c;
  BlendEffect *local_158;
  bool local_151;
  CNodeVariable *local_150;
  ImageBuffer *local_14c;
  uint local_148;
  BufferSource *local_144;
  undefined1 local_140 [216];
  LONG local_68;
  LONG LStack_64;
  LONG LStack_60;
  LONG LStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  wchar_t *local_38;
  ImageBuffer *local_34;
  undefined4 local_30;
  wchar_t *local_2c;
  ImageBuffer *local_28;
  undefined4 local_24;
  wchar_t *local_20;
  ImageBuffer *local_1c;
  undefined4 local_18;
  ImagingDevice *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c04e1;
  local_10 = ExceptionList;
  pIVar17 = (ImagingDevice *)(___security_cookie ^ (uint)(local_140 + 0x13c));
  ExceptionList = &local_10;
  local_144 = param_1;
  local_150 = (CNodeVariable *)param_2;
  local_164 = (undefined1  [4])param_5;
  local_178 = param_6;
  local_15c = (ImageBuffer *)0x0;
  local_14c = (ImageBuffer *)0x0;
  local_168 = (ImageBuffer *)0x0;
  local_8 = 2;
  pIVar28 = *(ImageBuffer **)(param_2 + 8);
  pIVar27 = *(ImageBuffer **)(param_2 + 0x10);
  pIVar23 = pIVar28;
  if ((float)*(ImageBuffer **)param_2 <= (float)pIVar28) {
    pIVar23 = *(ImageBuffer **)param_2;
  }
  fVar30 = *(float *)(param_2 + 0xc);
  fVar29 = *(float *)(param_2 + 0x14);
  if ((float)pIVar28 <= (float)*(ImageBuffer **)param_2) {
    pIVar28 = *(ImageBuffer **)param_2;
  }
  pIVar25 = pIVar27;
  if ((float)pIVar23 <= (float)pIVar27) {
    pIVar25 = pIVar23;
  }
  if ((float)pIVar27 <= (float)pIVar28) {
    pIVar27 = pIVar28;
  }
  local_188.left = (LONG)*(ImageBuffer **)(param_2 + 0x18);
  if ((float)pIVar25 <= (float)*(ImageBuffer **)(param_2 + 0x18)) {
    local_188.left = (LONG)pIVar25;
  }
  local_188.right = (LONG)*(ImageBuffer **)(param_2 + 0x18);
  if ((float)*(ImageBuffer **)(param_2 + 0x18) <= (float)pIVar27) {
    local_188.right = (LONG)pIVar27;
  }
  fVar24 = fVar30;
  if (*(float *)(param_2 + 4) <= fVar30) {
    fVar24 = *(float *)(param_2 + 4);
  }
  if (fVar30 <= *(float *)(param_2 + 4)) {
    fVar30 = *(float *)(param_2 + 4);
  }
  fVar26 = fVar29;
  if (fVar24 <= fVar29) {
    fVar26 = fVar24;
  }
  if (fVar29 <= fVar30) {
    fVar29 = fVar30;
  }
  local_188.top = (LONG)*(float *)(param_2 + 0x1c);
  if (fVar26 <= *(float *)(param_2 + 0x1c)) {
    local_188.top = (LONG)fVar26;
  }
  local_188.bottom = (LONG)*(float *)(param_2 + 0x1c);
  if (*(float *)(param_2 + 0x1c) <= fVar29) {
    local_188.bottom = (LONG)fVar29;
  }
  local_170 = (float)local_188.top;
  local_160 = (ImageBuffer *)local_188.left;
  local_158 = this;
  local_14 = pIVar17;
  if (((((float)local_188.left < -2.1474836e+09) || (2.1474836e+09 < (float)local_188.right)) ||
      ((float)local_188.top < -2.1474836e+09)) || (2.1474836e+09 < (float)local_188.bottom)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_1c8,(RectF *)&local_188);
  local_174 = local_174 & 0xffffff00;
  local_16c = local_16c & 0xffffff00;
  local_148 = local_148 & 0xffffff00;
  local_160 = (ImageBuffer *)((uint)local_160 & 0xffffff00);
  GetInputBuffers(this,local_144,(ViewContext *)local_150,&local_15c,&local_14c,&local_168,param_5,
                  (bool *)&local_174,(bool *)&local_16c,(bool *)&local_148,(bool *)&local_160,
                  &local_1c8);
  if (local_15c == (ImageBuffer *)0x0) {
    local_198.bottom = 0;
    local_198.right = 0;
    local_198.top = 0;
    local_198.left = 0;
  }
  else {
    iVar2 = *(int *)&local_15c->field_0x4;
    local_198.left = *(LONG *)(iVar2 + 8);
    local_198.top = *(LONG *)(iVar2 + 0xc);
    local_198.right = *(LONG *)(iVar2 + 0x10);
    local_198.bottom = *(LONG *)(iVar2 + 0x14);
  }
  LVar14 = local_198.bottom;
  LVar13 = local_198.right;
  LVar12 = local_198.top;
  LVar11 = local_198.left;
  if (local_14c == (ImageBuffer *)0x0) {
    local_1a8.field_0x8._4_4_ = 0;
    local_1a8.field_0x8._0_4_ = 0;
    local_1a8.pad_0x0._4_4_ = 0;
    local_1a8.pad_0x0._0_4_ = 0;
  }
  else {
    iVar2 = *(int *)&local_14c->field_0x4;
    local_1a8.pad_0x0._0_4_ = *(undefined4 *)(iVar2 + 8);
    local_1a8.pad_0x0._4_4_ = *(undefined4 *)(iVar2 + 0xc);
    local_1a8.field_0x8._0_4_ = *(undefined4 *)(iVar2 + 0x10);
    local_1a8.field_0x8._4_4_ = *(undefined4 *)(iVar2 + 0x14);
  }
  uVar10 = local_1a8.field_0x8._4_4_;
  uVar9 = (undefined4)local_1a8.field_0x8;
  uVar8 = local_1a8.pad_0x0._4_4_;
  uVar7 = local_1a8.pad_0x0._0_4_;
  if (local_168 == (ImageBuffer *)0x0) {
    uStack_1ac = 0;
    uStack_1b0 = 0;
    uStack_1b4 = 0;
    local_1b8 = 0;
  }
  else {
    iVar2 = *(int *)&local_168->field_0x4;
    local_1b8 = *(undefined4 *)(iVar2 + 8);
    uStack_1b4 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1b0 = *(undefined4 *)(iVar2 + 0x10);
    uStack_1ac = *(undefined4 *)(iVar2 + 0x14);
  }
  uVar6 = uStack_1ac;
  uVar5 = uStack_1b0;
  uVar4 = uStack_1b4;
  uVar3 = local_1b8;
  bVar31 = SUB41(local_174,0);
  CalculateTargetRectangle
            (this,(RectT<ImagingEngine::IntegerTypes> *)&local_188,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_198,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_1a8,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_1b8,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_1c8,bVar31);
  bVar15 = ProcessEasyCases(this,(PtrRef<ImagingEngine::ImageBuffer> *)&local_15c,
                            (PtrRef<ImagingEngine::ImageBuffer> *)&local_14c,
                            (PtrRef<ImagingEngine::ImageBuffer> *)&local_168,local_178,
                            (RectT<ImagingEngine::IntegerTypes> *)&local_188,bVar31,
                            SUB41(local_16c,0),SUB41(local_148,0),SUB41(local_160,0),&local_151);
  if (bVar15) {
    *(bool *)(ImageBuffer_vtbl **)local_164 = local_151;
    goto LAB_100733ae;
  }
  bVar15 = GetNewTransparency(this,SUB41(local_16c,0),SUB41(local_148,0),bVar31,
                              (RectT<ImagingEngine::IntegerTypes> *)&local_198,&local_1a8,
                              (RectT<ImagingEngine::IntegerTypes> *)&local_188);
  local_160 = (ImageBuffer *)0x0;
  *(bool *)(ImageBuffer_vtbl **)local_164 = bVar15;
  local_164 = (undefined1  [4])0x0;
  auVar32 = (undefined1  [4])local_164;
  local_8 = CONCAT31(local_8._1_3_,4);
  ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)auVar32,(PixelFormat)pIVar17,
                      (ImageBuffer **)unaff_EDI);
  this_00 = local_164;
  local_160 = (ImageBuffer *)local_164;
  if (local_164 != (undefined1  [4])0x0) {
    pCVar21 = (*(ImageBuffer_vtbl **)local_164)->__o__purecall_0x4;
    auVar32 = local_164;
    D3DXShader::CNodeVariable::Print(pCVar21);
    param_3 = 0x10072efa;
    (*(code *)pCVar21)();
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  if (this_00 != (undefined1  [4])0x0) {
    pCVar21 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
    auVar32 = this_00;
    D3DXShader::CNodeVariable::Print(pCVar21);
    param_3 = 0x10072f12;
    (*(code *)pCVar21)();
  }
  pIVar28 = local_15c;
  if ((((*(int *)((int)&local_158->field_0x10 + 4) == 0) && (*(int *)&local_158->field_0x10 == 0))
      && ((local_14c != (ImageBuffer *)0x0 &&
          ((local_148._0_1_ == (PixelARGB8)0x0 && (*(float *)&local_158->field_0xc == 1.0)))))) &&
     (local_174._0_1_ == false)) {
    if (local_15c == (ImageBuffer *)0x0) {
      local_148 = 0;
      ImageBuffer::Clear((ImageBuffer *)this_00,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                         (PixelARGB8 *)&local_148);
    }
    else {
      bVar15 = RectT<ImagingEngine::IntegerTypes>::Contains
                         ((RectT<ImagingEngine::IntegerTypes> *)&local_198,&local_188);
      if (bVar15) {
        ImageBuffer::PartialCopy
                  ((ImageBuffer *)this_00,pIVar28,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
      }
      else {
        local_148 = 0;
        ImageBuffer::Clear((ImageBuffer *)this_00,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                           (PixelARGB8 *)&local_148);
        bVar15 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_1a8,&local_198);
        if (!bVar15) {
          ImageBuffer::PartialCopy
                    ((ImageBuffer *)this_00,local_15c,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
        }
      }
    }
    ImageBuffer::PartialCopy
              ((ImageBuffer *)this_00,local_14c,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
    Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
              ((PtrRef<ImagingEngine::ImageBuffer> *)&local_160,local_178);
  }
  else {
    if (*(char *)((int)&local_158->field_0x20 + 4) == '\0') {
      iVar2 = *(int *)&local_158->field_0x20;
      DXEffect::Load((DXEffect *)(iVar2 + 8),&kabBlendEffectFx,0x5a44,
                     (DXEffectCompilerMacro *)param_3,(ulong)auVar32);
      *(undefined1 *)(iVar2 + 0x10) = 1;
      *(undefined1 *)((int)&local_158->field_0x20 + 4) = 1;
    }
    local_38 = L"Input0";
    local_34 = local_15c;
    if (local_15c != (ImageBuffer *)0x0) {
      pCVar21 = local_15c->vftable->__o__purecall_0x4;
      pIVar28 = local_15c;
      D3DXShader::CNodeVariable::Print(pCVar21);
      (*(code *)pCVar21)(pIVar28);
    }
    local_30 = 0;
    local_2c = L"Input1";
    local_28 = local_14c;
    if (local_14c != (ImageBuffer *)0x0) {
      pCVar21 = local_14c->vftable->__o__purecall_0x4;
      pIVar28 = local_14c;
      D3DXShader::CNodeVariable::Print(pCVar21);
      (*(code *)pCVar21)(pIVar28);
    }
    local_24 = 0;
    local_20 = L"Input2";
    local_1c = local_168;
    if (local_168 != (ImageBuffer *)0x0) {
      pCVar21 = local_168->vftable->__o__purecall_0x4;
      pIVar28 = local_168;
      D3DXShader::CNodeVariable::Print(pCVar21);
      (*(code *)pCVar21)(pIVar28);
    }
    pBVar22 = local_158;
    local_18 = 0;
    local_8._0_1_ = 5;
    pwVar18 = L"InterpolateAlphas";
    if (*(int *)((int)&local_158->field_0x10 + 4) != 1) {
      pwVar18 = L"";
    }
    Base::String::String((String *)&local_170,(ushort *)pwVar18);
    local_8._0_1_ = 6;
    local_144 = *(BufferSource **)&pBVar22->field_0x20;
    if (local_174._0_1_ == false) {
      puVar19 = (undefined4 *)
                ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)&local_170,
                               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)pIVar17);
      local_8._0_1_ = 10;
      Shader::SetTechnique((Shader *)local_144,(ushort *)*puVar19);
      local_8._0_1_ = 6;
      piVar20 = (int *)&local_150[-1].field_0x30;
      LOCK();
      piVar1 = (int *)((int)&local_150[-1].field_0x38 + 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        local_144 = (BufferSource *)*piVar20;
        pCVar21 = ((Shader *)local_144)->vftable->__o__purecall_0x4;
        D3DXShader::CNodeVariable::Print(pCVar21);
        goto LAB_1007326a;
      }
    }
    else {
      pwVar18 = L"";
      if (*(char *)((int)&pBVar22->field_0x18 + 4) == '\0') {
        pwVar18 = L"Inverted";
      }
      ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)L"WithMask",(ushort *)pIVar17);
      local_8._0_1_ = 7;
      ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                      *)pwVar18,(ushort *)pIVar17);
      local_8._0_1_ = 8;
      puVar19 = (undefined4 *)
                ATL::operator+((CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)&local_170,
                               (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                                *)pIVar17);
      local_8 = CONCAT31(local_8._1_3_,9);
      Shader::SetTechnique((Shader *)local_144,(ushort *)*puVar19);
      puVar33 = &local_150[-1].field_0x30;
      LOCK();
      piVar1 = (int *)((int)&local_150[-1].field_0x38 + 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        local_144 = *(BufferSource **)puVar33;
        pCVar21 = ((Shader *)local_144)->vftable->__o__purecall_0x4;
        D3DXShader::CNodeVariable::Print(pCVar21);
        (*(code *)pCVar21)(puVar33);
      }
      puVar33 = &((ImageBuffer *)((int)local_164 + -0x18))->field_0x8;
      LOCK();
      piVar1 = (int *)((int)&((ImageBuffer *)((int)local_164 + -0x18))->field_0x10 + 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        local_144 = *(BufferSource **)puVar33;
        pCVar21 = ((Shader *)local_144)->vftable->__o__purecall_0x4;
        D3DXShader::CNodeVariable::Print(pCVar21);
        (*(code *)pCVar21)(puVar33);
      }
      local_8._0_1_ = 6;
      piVar20 = (int *)(local_16c - 0x10);
      LOCK();
      piVar1 = (int *)(local_16c - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        local_144 = (BufferSource *)*piVar20;
        pCVar21 = ((Shader *)local_144)->vftable->__o__purecall_0x4;
        D3DXShader::CNodeVariable::Print(pCVar21);
LAB_1007326a:
        (*(code *)pCVar21)(piVar20);
      }
      pBVar22 = local_158;
    }
    Shader::SetFloat(*(Shader **)&pBVar22->field_0x20,(ushort *)L"flOpacity",(float)pIVar17);
    local_68 = LVar11;
    LStack_64 = LVar12;
    LStack_60 = LVar13;
    LStack_5c = LVar14;
    local_58 = uVar7;
    uStack_54 = uVar8;
    uStack_50 = uVar9;
    uStack_4c = uVar10;
    local_48 = uVar3;
    uStack_44 = uVar4;
    uStack_40 = uVar5;
    uStack_3c = uVar6;
    DXVertexBuffer::GenerateDefaultVertexBuffer
              (&local_188,(uint)&local_68,(RectT<ImagingEngine::IntegerTypes> *)0x3,
               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_188,(uint)pIVar17,unaff_EDI);
    local_144 = (BufferSource *)0x0;
    local_8 = CONCAT31(local_8._1_3_,0xb);
    VertexBuffer::Create(pIVar17,(VertexBuffer **)unaff_EDI);
    pBVar34 = local_144;
    VertexBuffer::SetVertexData((VertexBuffer *)local_144,3,local_140,6);
    Shader::Render(*(Shader **)&local_158->field_0x20,(ImageBuffer *)this_00,(VertexBuffer *)pBVar34
                   ,(RenderInputInternal *)&local_38,3);
    *local_178 = (ImageBuffer *)this_00;
    if (this_00 != (undefined1  [4])0x0) {
      local_150 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x4;
      auVar32 = this_00;
      D3DXShader::CNodeVariable::Print(local_150);
      (*(code *)local_150)(auVar32);
    }
    if (pBVar34 != (BufferSource *)0x0) {
      pCVar21 = pBVar34->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar21);
      (*(code *)pCVar21)(pBVar34);
    }
    puVar19 = (undefined4 *)((int)local_170 + -0x10);
    LOCK();
    piVar1 = (int *)((int)local_170 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 1) {
      local_150 = (CNodeVariable *)*puVar19;
      pCVar21 = local_150->vftable->Copy;
      D3DXShader::CNodeVariable::Print(pCVar21);
      (*(code *)pCVar21)(puVar19);
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    _eh_vector_destructor_iterator_(&local_38,0xc,3,Tile::~Tile);
  }
  if (this_00 != (undefined1  [4])0x0) {
    pCVar21 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar21);
    (*(code *)pCVar21)(this_00);
  }
LAB_100733ae:
  if (local_168 != (ImageBuffer *)0x0) {
    pCVar21 = local_168->vftable->__o__purecall_0x8;
    pIVar28 = local_168;
    D3DXShader::CNodeVariable::Print(pCVar21);
    (*(code *)pCVar21)(pIVar28);
    local_168 = (ImageBuffer *)0x0;
  }
  if (local_14c != (ImageBuffer *)0x0) {
    pCVar21 = local_14c->vftable->__o__purecall_0x8;
    pIVar28 = local_14c;
    D3DXShader::CNodeVariable::Print(pCVar21);
    (*(code *)pCVar21)(pIVar28);
    local_14c = (ImageBuffer *)0x0;
  }
  if (local_15c != (ImageBuffer *)0x0) {
    pCVar21 = local_15c->vftable->__o__purecall_0x8;
    pIVar28 = local_15c;
    D3DXShader::CNodeVariable::Print(pCVar21);
    (*(code *)pCVar21)(pIVar28);
  }
  ExceptionList = local_10;
  uVar16 = __security_check_cookie((int)((uint)local_14 ^ (uint)(local_140 + 0x13c)));
  return (bool)uVar16;
}

// ==========================================================================
// ImagingEngine::BlendEffect::SoftwareRender
// Address: 10073450   Size: 2474 bytes
// Mangled: ?SoftwareRender@BlendEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BlendEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::BlendEffect::SoftwareRender
          (BlendEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  undefined8 *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *pCVar11;
  int iVar12;
  BlendEffect *pBVar13;
  int iVar14;
  ImageBuffer *pIVar15;
  CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *unaff_EDI;
  undefined1 auVar16 [4];
  bool bVar17;
  bool bVar18;
  SystemImageWriter_vtbl *pSVar19;
  RectT<ImagingEngine::IntegerTypes> *pRVar20;
  SystemImageWriter_vtbl *pSVar21;
  RectT<ImagingEngine::IntegerTypes> *pRVar22;
  SystemImageWriter_vtbl *pSVar23;
  SystemImageWriter_vtbl *pSVar24;
  RectT<ImagingEngine::IntegerTypes> *pRVar25;
  RectT<ImagingEngine::IntegerTypes> *pRVar26;
  undefined1 auVar27 [4];
  ImageBuffer *pIVar28;
  RectT<ImagingEngine::IntegerTypes> local_c8;
  int local_b8;
  int local_b4;
  ImageBuffer *local_b0;
  ImageBuffer **local_ac;
  ImageBuffer *local_a8;
  bool local_a4;
  undefined3 uStack_a3;
  CNodeVariable *local_a0;
  bool local_9c;
  undefined3 uStack_9b;
  float local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  BufferSource *local_88;
  ViewContext *local_84;
  RectT<ImagingEngine::IntegerTypes> *local_80;
  int local_7c;
  BlendEffect *local_78;
  bool local_71;
  RectT<ImagingEngine::IntegerTypes> *local_70;
  ImageBuffer *local_6c;
  SystemImageWriter_vtbl *local_68;
  ImageBuffer *local_64;
  undefined1 local_60 [4];
  ImageBuffer *local_5c;
  ImageBuffer *local_58;
  RectT<ImagingEngine::IntegerTypes> local_54;
  RectT<ImagingEngine::IntegerTypes> local_44;
  tagRECT local_34;
  undefined1 local_24 [4];
  int iStack_20;
  SystemImageWriter_vtbl *pSStack_1c;
  CNodeVariable *pCStack_18;
  CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c056b;
  local_10 = ExceptionList;
  pCVar11 = (CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
            (___security_cookie ^ (uint)(local_24 + 0x20));
  ExceptionList = &local_10;
  local_88 = param_1;
  local_84 = param_2;
  local_70 = (RectT<ImagingEngine::IntegerTypes> *)param_5;
  local_ac = param_6;
  local_5c = (ImageBuffer *)0x0;
  local_58 = (ImageBuffer *)0x0;
  local_64 = (ImageBuffer *)0x0;
  local_8 = 2;
  pSVar24 = *(SystemImageWriter_vtbl **)(param_2 + 8);
  pSVar23 = *(SystemImageWriter_vtbl **)(param_2 + 0x10);
  pSVar19 = pSVar24;
  if ((float)*(SystemImageWriter_vtbl **)param_2 <= (float)pSVar24) {
    pSVar19 = *(SystemImageWriter_vtbl **)param_2;
  }
  pRVar26 = *(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0xc);
  pRVar25 = *(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0x14);
  if ((float)pSVar24 <= (float)*(SystemImageWriter_vtbl **)param_2) {
    pSVar24 = *(SystemImageWriter_vtbl **)param_2;
  }
  pSVar21 = pSVar23;
  if ((float)pSVar19 <= (float)pSVar23) {
    pSVar21 = pSVar19;
  }
  if ((float)pSVar23 <= (float)pSVar24) {
    pSVar23 = pSVar24;
  }
  local_68 = *(SystemImageWriter_vtbl **)(param_2 + 0x18);
  if ((float)pSVar21 <= (float)*(SystemImageWriter_vtbl **)(param_2 + 0x18)) {
    local_68 = pSVar21;
  }
  pSStack_1c = *(SystemImageWriter_vtbl **)(param_2 + 0x18);
  if ((float)*(SystemImageWriter_vtbl **)(param_2 + 0x18) <= (float)pSVar23) {
    pSStack_1c = pSVar23;
  }
  pRVar20 = pRVar26;
  if ((float)*(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 4) <= (float)pRVar26) {
    pRVar20 = *(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 4);
  }
  if ((float)pRVar26 <= (float)*(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 4)) {
    pRVar26 = *(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 4);
  }
  pRVar22 = pRVar25;
  if ((float)pRVar20 <= (float)pRVar25) {
    pRVar22 = pRVar20;
  }
  if ((float)pRVar25 <= (float)pRVar26) {
    pRVar25 = pRVar26;
  }
  local_80 = *(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0x1c);
  if ((float)pRVar22 <= (float)*(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0x1c)) {
    local_80 = pRVar22;
  }
  pCStack_18 = (CNodeVariable *)*(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0x1c);
  if ((float)*(RectT<ImagingEngine::IntegerTypes> **)(param_2 + 0x1c) <= (float)pRVar25) {
    pCStack_18 = (CNodeVariable *)pRVar25;
  }
  local_78 = this;
  local_14 = pCVar11;
  if (((((float)local_68 < -2.1474836e+09) || (2.1474836e+09 < (float)pSStack_1c)) ||
      ((float)local_80 < -2.1474836e+09)) || (2.1474836e+09 < (float)pCStack_18)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  local_24 = (undefined1  [4])local_68;
  iStack_20 = (int)local_80;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_c8,(RectF *)local_24);
  local_6c = (ImageBuffer *)((uint)local_6c & 0xffffff00);
  local_90 = local_90 & 0xffffff00;
  local_8c = local_8c & 0xffffff00;
  local_94 = local_94 & 0xffffff00;
  GetInputBuffers(this,local_88,local_84,&local_5c,&local_58,&local_64,param_5,(bool *)&local_6c,
                  (bool *)&local_90,(bool *)&local_8c,(bool *)&local_94,&local_c8);
  if (local_5c == (ImageBuffer *)0x0) {
    local_44.field_0x8._4_4_ = 0;
    local_44.field_0x8._0_4_ = 0;
    local_44.pad_0x0._4_4_ = 0;
    local_44.pad_0x0._0_4_ = 0;
  }
  else {
    iVar14 = *(int *)&local_5c->field_0x4;
    local_44.pad_0x0._0_4_ = *(int *)(iVar14 + 8);
    local_44.pad_0x0._4_4_ = *(int *)(iVar14 + 0xc);
    local_44.field_0x8._0_4_ = *(int *)(iVar14 + 0x10);
    local_44.field_0x8._4_4_ = *(int *)(iVar14 + 0x14);
  }
  iVar3 = local_44.field_0x8._4_4_;
  iVar14 = (int)local_44.field_0x8;
  uVar9 = local_44.pad_0x0._4_4_;
  uVar8 = local_44.pad_0x0._0_4_;
  if (local_58 == (ImageBuffer *)0x0) {
    local_54.field_0x8._4_4_ = 0;
    local_54.field_0x8._0_4_ = 0;
    local_54.pad_0x0._4_4_ = 0;
    local_54.pad_0x0._0_4_ = 0;
  }
  else {
    iVar1 = *(int *)&local_58->field_0x4;
    local_54.pad_0x0._0_4_ = *(int *)(iVar1 + 8);
    local_54.pad_0x0._4_4_ = *(int *)(iVar1 + 0xc);
    local_54.field_0x8._0_4_ = *(int *)(iVar1 + 0x10);
    local_54.field_0x8._4_4_ = *(int *)(iVar1 + 0x14);
  }
  iVar7 = local_54.field_0x8._4_4_;
  iVar1 = (int)local_54.field_0x8;
  uVar6 = local_54.pad_0x0._4_4_;
  uVar5 = local_54.pad_0x0._0_4_;
  if (local_64 == (ImageBuffer *)0x0) {
    pCStack_18 = (CNodeVariable *)0x0;
    pSStack_1c = (SystemImageWriter_vtbl *)0x0;
    iStack_20 = 0;
    local_24 = (undefined1  [4])0x0;
  }
  else {
    iVar2 = *(int *)&local_64->field_0x4;
    local_24 = *(undefined1 (*) [4])(iVar2 + 8);
    iStack_20 = *(int *)(iVar2 + 0xc);
    pSStack_1c = *(SystemImageWriter_vtbl **)(iVar2 + 0x10);
    pCStack_18 = *(CNodeVariable **)(iVar2 + 0x14);
  }
  pCVar4 = pCStack_18;
  pSVar24 = pSStack_1c;
  iVar2 = iStack_20;
  auVar16 = local_24;
  bVar17 = SUB41(local_6c,0);
  CalculateTargetRectangle
            (this,(RectT<ImagingEngine::IntegerTypes> *)&local_34,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_44,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_54,
             (RectT<struct_ImagingEngine::IntegerTypes> *)local_24,
             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_c8,bVar17);
  bVar10 = ProcessEasyCases(this,(PtrRef<ImagingEngine::ImageBuffer> *)&local_5c,
                            (PtrRef<ImagingEngine::ImageBuffer> *)&local_58,
                            (PtrRef<ImagingEngine::ImageBuffer> *)&local_64,local_ac,
                            (RectT<ImagingEngine::IntegerTypes> *)&local_34,bVar17,SUB41(local_90,0)
                            ,SUB41(local_8c,0),SUB41(local_94,0),&local_71);
  if (bVar10) {
    local_70->pad_0x0[0] = local_71;
    goto LAB_10073d6a;
  }
  bVar10 = GetNewTransparency(this,SUB41(local_90,0),SUB41(local_8c,0),bVar17,&local_44,&local_54,
                              (RectT<ImagingEngine::IntegerTypes> *)&local_34);
  local_70->pad_0x0[0] = bVar10;
  if (((((local_44.pad_0x0._0_4_ == *(int *)&this->field_0x28) &&
        (local_44.pad_0x0._4_4_ == *(int *)((int)&this->field_0x28 + 4))) &&
       (((int)local_44.field_0x8 == *(int *)&this->field_0x30 &&
        ((local_44.field_0x8._4_4_ == *(int *)((int)&this->field_0x30 + 4) &&
         (local_54.pad_0x0._0_4_ == *(int *)&this->field_0x38)))))) &&
      (local_54.pad_0x0._4_4_ == *(int *)((int)&this->field_0x38 + 4))) &&
     ((((((int)local_54.field_0x8 == *(int *)&this->field_0x40 &&
         (local_54.field_0x8._4_4_ == *(int *)((int)&this->field_0x40 + 4))) &&
        (local_24 == (undefined1  [4])*(SystemImageWriter_vtbl **)&this->field_0x48)) &&
       ((iStack_20 == *(int *)((int)&this->field_0x48 + 4) &&
        (pSStack_1c == (SystemImageWriter_vtbl *)*(int *)&this->field_0x50)))) &&
      (pCStack_18 == *(CNodeVariable **)((int)&this->field_0x50 + 4))))) {
    bVar10 = RectT<ImagingEngine::IntegerTypes>::operator!=
                       ((RectT<ImagingEngine::IntegerTypes> *)&local_34,(tagRECT *)&this->field_0x58
                       );
    if (bVar10) goto LAB_1007379a;
  }
  else {
LAB_1007379a:
    this_00 = &this->field_0x68;
    if (*(int *)&this->field_0x68 != 0) {
      o_free(*(int *)&this->field_0x68);
      *(undefined4 *)this_00 = 0;
    }
    *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
    *(undefined4 *)&this->field_0x70 = 0;
    iVar12 = *(int *)((int)&this->field_0x70 + 4);
    if (iVar12 != 0) {
      o_free(iVar12);
      *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
    }
    *(undefined4 *)&this->field_0x78 = 0;
    *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
    local_84 = (ViewContext *)local_24;
    if (local_64 == (ImageBuffer *)0x0) {
      local_84 = (ViewContext *)0x0;
    }
    local_80 = &local_54;
    if (local_58 == (ImageBuffer *)0x0) {
      local_80 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    local_70 = &local_44;
    if (local_5c == (ImageBuffer *)0x0) {
      local_70 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    local_68 = (SystemImageWriter_vtbl *)local_34.left;
    iVar12 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                       ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)this_00,
                        (int *)&local_68);
    if (iVar12 == 0) {
LAB_10073dda:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    local_68 = (SystemImageWriter_vtbl *)local_34.top;
    iVar12 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                       ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                        ((int)&this->field_0x70 + 4),(int *)&local_68);
    if (iVar12 == 0) goto LAB_10073dda;
    if (local_70 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      AddRectangleToGrid((RectT<ImagingEngine::IntegerTypes> *)this_00,
                         (RectT<ImagingEngine::IntegerTypes> *)((int)&this->field_0x70 + 4),pCVar11,
                         unaff_EDI);
    }
    if (local_80 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      AddRectangleToGrid((RectT<ImagingEngine::IntegerTypes> *)this_00,
                         (RectT<ImagingEngine::IntegerTypes> *)((int)&this->field_0x70 + 4),pCVar11,
                         unaff_EDI);
    }
    if (local_84 != (ViewContext *)0x0) {
      AddRectangleToGrid((RectT<ImagingEngine::IntegerTypes> *)this_00,
                         (RectT<ImagingEngine::IntegerTypes> *)((int)&this->field_0x70 + 4),pCVar11,
                         unaff_EDI);
    }
    SortGrid(pCVar11);
    SortGrid(pCVar11);
    local_68 = (SystemImageWriter_vtbl *)local_34.right;
    iVar12 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                       ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)this_00,
                        (int *)&local_68);
    if (iVar12 == 0) goto LAB_10073dda;
    local_68 = (SystemImageWriter_vtbl *)local_34.bottom;
    iVar12 = ATL::CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>::Add
                       ((CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> *)
                        ((int)&this->field_0x70 + 4),(int *)&local_68);
    if (iVar12 == 0) goto LAB_10073dda;
    *(undefined4 *)&this->field_0x28 = uVar8;
    *(undefined4 *)((int)&this->field_0x28 + 4) = uVar9;
    *(int *)&this->field_0x30 = iVar14;
    *(int *)((int)&this->field_0x30 + 4) = iVar3;
    *(undefined4 *)&this->field_0x38 = uVar5;
    *(undefined4 *)((int)&this->field_0x38 + 4) = uVar6;
    *(int *)&this->field_0x40 = iVar1;
    *(int *)((int)&this->field_0x40 + 4) = iVar7;
    *(undefined1 (*) [4])&this->field_0x48 = auVar16;
    *(int *)((int)&this->field_0x48 + 4) = iVar2;
    *(SystemImageWriter_vtbl **)&this->field_0x50 = pSVar24;
    *(CNodeVariable **)((int)&this->field_0x50 + 4) = pCVar4;
    *(LONG *)&this->field_0x58 = local_34.left;
    *(LONG *)((int)&this->field_0x58 + 4) = local_34.top;
    *(LONG *)&this->field_0x60 = local_34.right;
    *(LONG *)((int)&this->field_0x60 + 4) = local_34.bottom;
  }
  pIVar15 = local_5c;
  if ((local_5c != (ImageBuffer *)0x0) &&
     (*(PixelFormat *)(*(int *)&local_5c->field_0x4 + 0x18) != param_3)) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_44,&local_34);
    local_60 = (undefined1  [4])0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    ImageBuffer::ConvertTo(pIVar15,param_3,&local_44,1,(ImageBuffer **)local_60);
    Base::PtrRef<ImagingEngine::ImageCache>::operator=
              ((PtrRef<ImagingEngine::ImageCache> *)&local_5c,
               (PtrRef<class_ImagingEngine::ImageCache> *)local_60);
    if (local_60 != (undefined1  [4])0x0) {
      pCVar4 = (*(ImageBuffer_vtbl **)local_60)->__o__purecall_0x8;
      auVar16 = local_60;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(auVar16);
    }
  }
  pIVar15 = local_58;
  if ((local_58 != (ImageBuffer *)0x0) &&
     (*(PixelFormat *)(*(int *)&local_58->field_0x4 + 0x18) != param_3)) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_54,&local_34);
    local_60 = (undefined1  [4])0x0;
    local_8 = CONCAT31(local_8._1_3_,4);
    ImageBuffer::ConvertTo(pIVar15,param_3,&local_54,1,(ImageBuffer **)local_60);
    Base::PtrRef<ImagingEngine::ImageCache>::operator=
              ((PtrRef<ImagingEngine::ImageCache> *)&local_58,
               (PtrRef<class_ImagingEngine::ImageCache> *)local_60);
    if (local_60 != (undefined1  [4])0x0) {
      pCVar4 = (*(ImageBuffer_vtbl **)local_60)->__o__purecall_0x8;
      auVar16 = local_60;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(auVar16);
    }
  }
  local_b0 = (ImageBuffer *)0x0;
  local_60 = (undefined1  [4])0x0;
  local_8 = CONCAT31(local_8._1_3_,6);
  ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)local_60,(PixelFormat)pCVar11,
                      (ImageBuffer **)unaff_EDI);
  auVar16 = local_60;
  local_b0 = (ImageBuffer *)local_60;
  if (local_60 != (undefined1  [4])0x0) {
    pCVar4 = (*(ImageBuffer_vtbl **)local_60)->__o__purecall_0x4;
    auVar27 = local_60;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(auVar27);
    pCVar4 = (*(ImageBuffer_vtbl **)auVar16)->__o__purecall_0x8;
    auVar27 = auVar16;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(auVar27);
  }
  local_a8 = (ImageBuffer *)0x0;
  local_8 = CONCAT31(local_8._1_3_,7);
  ImageBuffer::GetSystemImageWriter
            ((ImageBuffer *)auVar16,(RectT<ImagingEngine::IntegerTypes> *)0x0,
             (SystemImageWriter **)&local_a8);
  local_7c = 1;
  pBVar13 = local_78;
  pIVar15 = local_a8;
  if (1 < *(int *)((int)&local_78->field_0x68 + 4)) {
    do {
      local_68 = (SystemImageWriter_vtbl *)0x1;
      iVar14 = local_7c;
      if (1 < *(int *)&pBVar13->field_0x78) {
        do {
          auVar16 = local_60;
          pIVar15 = local_a8;
          if (((int)local_68 < 0) || (*(int *)&pBVar13->field_0x78 <= (int)local_68)) {
LAB_10073df0:
                    /* WARNING: Subroutine does not return */
            ATL::_AtlRaiseException((ulong)pCVar11,(ulong)unaff_EDI);
          }
          local_a0 = *(CNodeVariable **)
                      (*(int *)((int)&pBVar13->field_0x70 + 4) + (int)local_68 * 4);
          if ((iVar14 < 0) ||
             (((*(int *)((int)&pBVar13->field_0x68 + 4) <= iVar14 ||
               (local_b8 = *(int *)(*(int *)&pBVar13->field_0x68 + iVar14 * 4),
               (int)((int)&local_68[-1]._vector_deleting_destructor_ + 3) < 0)) ||
              (*(int *)&pBVar13->field_0x78 <=
               (int)((int)&local_68[-1]._vector_deleting_destructor_ + 3))))) goto LAB_10073df0;
          local_b4 = *(int *)(*(int *)((int)&pBVar13->field_0x70 + 4) + -4 + (int)local_68 * 4);
          if ((iVar14 + -1 < 0) || (*(int *)((int)&pBVar13->field_0x68 + 4) <= iVar14 + -1))
          goto LAB_10073df0;
          local_24 = *(undefined1 (*) [4])(*(int *)&pBVar13->field_0x68 + -4 + iVar14 * 4);
          pCStack_18 = local_a0;
          pSStack_1c = (SystemImageWriter_vtbl *)local_b8;
          iStack_20 = local_b4;
          if (param_3 == 0) {
            bVar10 = local_94._0_1_ == false;
            local_84 = (ViewContext *)CONCAT31(local_84._1_3_,bVar10);
            bVar17 = local_8c._0_1_ == false;
            local_80 = (RectT<ImagingEngine::IntegerTypes> *)CONCAT31(local_80._1_3_,bVar17);
            bVar18 = local_90._0_1_ == false;
            local_88 = (BufferSource *)CONCAT31(local_88._1_3_,bVar18);
            local_70 = (RectT<ImagingEngine::IntegerTypes> *)
                       CONCAT31(local_70._1_3_,
                                (char)(int)(*(float *)&pBVar13->field_0xc * 255.0 + 0.5));
            iVar3 = *(int *)&pBVar13->field_0x10;
            if (iVar3 == 0) {
              BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelARGB8>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,local_70,
                         (RectT<ImagingEngine::IntegerTypes> *)
                         (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),bVar18,bVar17,bVar10,false,
                         SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),(Mode)pCVar11,
                         (Mode)unaff_EDI);
            }
            else if (iVar3 == 1) {
              BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelARGB8>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,local_70,
                         (RectT<ImagingEngine::IntegerTypes> *)
                         (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),bVar18,bVar17,bVar10,true,
                         SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),(Mode)pCVar11,
                         (Mode)unaff_EDI);
            }
            else {
              if (iVar3 != 2) goto LAB_10073cff;
              BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelARGB8>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,local_70,
                         (RectT<ImagingEngine::IntegerTypes> *)
                         (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),bVar18,bVar17,bVar10,true,
                         SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),(Mode)pCVar11,
                         (Mode)unaff_EDI);
            }
LAB_10073cf9:
            pBVar13 = local_78;
            iVar14 = local_7c;
          }
          else if (param_3 == 3) {
            bVar10 = local_94._0_1_ == false;
            iVar3 = *(int *)&pBVar13->field_0x10;
            pRVar26 = *(RectT<ImagingEngine::IntegerTypes> **)&pBVar13->field_0xc;
            _local_a4 = CONCAT31(uStack_a3,bVar10);
            bVar17 = local_8c._0_1_ == false;
            _local_9c = CONCAT31(uStack_9b,bVar17);
            local_98 = (float)CONCAT31(local_98._1_3_,local_90._0_1_ == false);
            if (iVar3 == 0) {
              BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelABGR32F>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,pRVar26,(RectT<ImagingEngine::IntegerTypes> *)
                                  (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),local_98,bVar17,
                         bVar10,false,SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),
                         (Mode)pCVar11,(Mode)unaff_EDI);
            }
            else if (iVar3 == 1) {
              BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelABGR32F>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,pRVar26,(RectT<ImagingEngine::IntegerTypes> *)
                                  (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),local_98,bVar17,
                         bVar10,true,SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),
                         (Mode)pCVar11,(Mode)unaff_EDI);
            }
            else {
              if (iVar3 != 2) goto LAB_10073cff;
              BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
              ProcessBuffers1<ImagingEngine::PixelABGR32F>
                        (local_64,local_a8,local_6c,(SystemImageWriter *)local_24,SUB41(&local_34,0)
                         ,pRVar26,(RectT<ImagingEngine::IntegerTypes> *)
                                  (uint)*(byte *)((int)&pBVar13->field_0x18 + 4),local_98,bVar17,
                         bVar10,true,SUB41(*(undefined4 *)((int)&pBVar13->field_0x10 + 4),0),
                         (Mode)pCVar11,(Mode)unaff_EDI);
            }
            goto LAB_10073cf9;
          }
LAB_10073cff:
          local_68 = (SystemImageWriter_vtbl *)((int)&local_68->__o__purecall + 1);
        } while ((int)local_68 < *(int *)&pBVar13->field_0x78);
      }
      local_7c = iVar14 + 1;
    } while (local_7c < *(int *)((int)&pBVar13->field_0x68 + 4));
  }
  *local_ac = (ImageBuffer *)auVar16;
  if (auVar16 != (undefined1  [4])0x0) {
    local_a0 = ((ImageBuffer *)auVar16)->vftable->__o__purecall_0x4;
    pIVar28 = (ImageBuffer *)auVar16;
    D3DXShader::CNodeVariable::Print(local_a0);
    (*(code *)local_a0)(pIVar28);
  }
  if (pIVar15 != (ImageBuffer *)0x0) {
    pCVar4 = pIVar15->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar15);
  }
  if (auVar16 != (undefined1  [4])0x0) {
    pCVar4 = ((ImageBuffer *)auVar16)->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(auVar16);
  }
LAB_10073d6a:
  if (local_64 != (ImageBuffer *)0x0) {
    pCVar4 = local_64->vftable->__o__purecall_0x8;
    pIVar15 = local_64;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar15);
    local_64 = (ImageBuffer *)0x0;
  }
  if (local_58 != (ImageBuffer *)0x0) {
    pCVar4 = local_58->vftable->__o__purecall_0x8;
    pIVar15 = local_58;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar15);
    local_58 = (ImageBuffer *)0x0;
  }
  if (local_5c != (ImageBuffer *)0x0) {
    pCVar4 = local_5c->vftable->__o__purecall_0x8;
    pIVar15 = local_5c;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar15);
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_24 + 0x20));
  return;
}

