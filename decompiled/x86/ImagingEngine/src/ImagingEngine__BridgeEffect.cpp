// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BridgeEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::BridgeEffect::`vector_deleting_destructor'
// Address: 100511d0   Size: 37 bytes
// Mangled: ??_EBridgeEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BridgeEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BridgeEffect::_vector_deleting_destructor_(BridgeEffect *this,uint param_1)

{
  ~BridgeEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x78);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::~BridgeEffect
// Address: 10051200   Size: 100 bytes
// Mangled: ??1BridgeEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::BridgeEffect::~BridgeEffect(void) */

void __thiscall ImagingEngine::BridgeEffect::~BridgeEffect(BridgeEffect *this)

{
  void *pvVar1;
  TileGrid *this_00;
  ImageBufferForDisplay *unaff_ESI;
  uint unaff_retaddr;
  
  this->vftable = (BridgeEffect_vtbl *)&_vftable_;
  pvVar1 = *(void **)((int)&this->field_0x68 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate::Delete(pvVar1);
    *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  }
  this_00 = *(TileGrid **)&this->field_0x34;
  if (this_00 != (TileGrid *)0x0) {
    TileGrid::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)&this->field_0x34 = 0;
  }
  if (*(int *)&this->field_0x24 != 0) {
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)&this->field_0x24);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0xc);
  this->vftable = (BridgeEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::Create
// Address: 10051270   Size: 489 bytes
// Mangled: ?Create@BridgeEffect@ImagingEngine@@SGXPAPAV12@H@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BridgeEffect::Create(class
   ImagingEngine::BridgeEffect * *,int) */

void ImagingEngine::BridgeEffect::Create(BridgeEffect **param_1,int param_2)

{
  CNodeVariable *pCVar1;
  TileGrid *this;
  uint uVar2;
  int *piVar3;
  TileGrid *pTVar4;
  undefined4 *in_ECX;
  int in_EDX;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf0d7;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = BasePrivate::New(0x84,true);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = 0;
    local_8 = 1;
    *piVar3 = (int)&_vftable_;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(piVar3 + 3));
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    piVar3[0xf] = 0;
    piVar3[0xe] = 0;
    piVar3[0x10] = 0;
    piVar3[0x11] = 0;
    piVar3[0x13] = 0;
    piVar3[0x12] = 0;
    piVar3[0x14] = 0;
    piVar3[0x15] = 0;
    *(undefined1 *)(piVar3 + 0x16) = 0;
    *(undefined1 *)(piVar3 + 0x17) = 0;
    piVar3[0x1b] = 0;
    piVar3[0x1c] = 0;
    piVar3[0x1d] = 0;
    piVar3[1] = 0;
    *(undefined1 *)(piVar3 + 0x17) = 0;
    piVar3[0x18] = 0;
    piVar3[0x19] = 0;
    piVar3[0x1a] = 0;
    piVar3[0x1e] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar3[0x1f] = 0;
    *piVar3 = (int)&NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__BridgeEffect__;
    piVar3[0x1e] = (int)&NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
                         _vftable__for__Base__RefCountBase__;
    piVar3[0x20] = 0;
    if (piVar3 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
      piVar5 = piVar3;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5,uVar2);
    }
  }
  local_8 = 2;
  piVar3[0x1c] = in_EDX;
  pTVar4 = BasePrivate::New(0x1c,true);
  if (pTVar4 == (TileGrid *)0x0) {
    pTVar4 = (TileGrid *)0x0;
  }
  else {
    *(undefined4 *)pTVar4->pad_0x0 = 0;
    *(undefined4 *)(pTVar4->pad_0x0 + 4) = 0;
    *(undefined4 *)((int)&pTVar4->field_0x8 + 4) = 0;
    *(undefined4 *)&pTVar4->field_0x8 = 0;
    *(undefined4 *)&pTVar4->field_0x10 = 0;
    *(undefined4 *)((int)&pTVar4->field_0x10 + 4) = 0;
    *(int *)&pTVar4->field_0x18 = in_EDX;
  }
  this = (TileGrid *)piVar3[0xd];
  if (this != pTVar4) {
    if (this != (TileGrid *)0x0) {
      TileGrid::_scalar_deleting_destructor_(this,(uint)this);
    }
    piVar3[0xd] = (int)pTVar4;
  }
  *in_ECX = piVar3;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar5 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar5);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::Clone
// Address: 10051460   Size: 87 bytes
// Mangled: ?Clone@BridgeEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BridgeEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void __thiscall ImagingEngine::BridgeEffect::Clone(BridgeEffect *this,IEffectNative **param_1)

{
  IEffectNative *pIVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = (IEffectNative *)0x0;
  local_8 = 0;
  Create((BridgeEffect **)(___security_cookie ^ (int)register0x00000010 - 4U),0);
  *param_1 = pIVar1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::CopyParameters
// Address: 100514c0   Size: 408 bytes
// Mangled: ?CopyParameters@BridgeEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BridgeEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::BridgeEffect::CopyParameters(BridgeEffect *this,IEffectNative *param_1)

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  uint *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ImageBufferForDisplay *pIVar5;
  void *pvVar6;
  int extraout_EAX;
  int iVar7;
  int extraout_ECX;
  int iVar8;
  undefined1 extraout_DL;
  undefined1 uVar9;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf10d;
  local_10 = ExceptionList;
  pIVar5 = (ImageBufferForDisplay *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (*(IEffectNative **)(param_1 + 0x74) != (IEffectNative *)0x0) {
    param_1 = *(IEffectNative **)(param_1 + 0x74);
  }
  *(IEffectNative **)((int)&this->field_0x70 + 4) = param_1;
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)&this->field_0x68 = *(undefined4 *)(param_1 + 0x68);
  if (*(uint *)(param_1 + 0x68) == 0) {
    *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  }
  else {
    pvVar6 = BasePrivate::New(*(uint *)(param_1 + 0x68),true);
    *(void **)((int)&this->field_0x60 + 4) = pvVar6;
    memcpy(pvVar6,*(void **)(param_1 + 100),*(size_t *)(param_1 + 0x68));
    param_1 = *(IEffectNative **)((int)&this->field_0x70 + 4);
  }
  pvVar6 = *(void **)((int)&this->field_0x60 + 4);
  pvVar3 = *(void **)((int)&this->field_0x68 + 4);
  if (pvVar3 != pvVar6) {
    if (pvVar3 != (void *)0x0) {
      BasePrivate::Delete(pvVar3);
      param_1 = *(IEffectNative **)((int)&this->field_0x70 + 4);
    }
    *(void **)((int)&this->field_0x68 + 4) = pvVar6;
  }
  local_18 = (LPCRITICAL_SECTION)(param_1 + 0xc);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  iVar7 = *(int *)((int)&this->field_0x70 + 4);
  iVar8 = *(int *)(iVar7 + 0x28);
  if (iVar8 < 1) {
    if (*(char *)(iVar7 + 0x58) == '\0') {
      puVar4 = *(undefined4 **)&this->field_0x34;
      pvVar6 = (void *)*puVar4;
      if (pvVar6 != (void *)0x0) {
        puVar2 = (uint *)((int)pvVar6 + -4);
        local_8 = 2;
        _eh_vector_destructor_iterator_(pvVar6,0x1c,*puVar2,Tile::~Tile);
        operator_delete(puVar2,*puVar2 * 0x1c + 4);
        *puVar4 = 0;
      }
      puVar4[1] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
    }
  }
  else {
    uVar9 = *(undefined1 *)(iVar7 + 0x58);
    pRVar1 = (RectT<ImagingEngine::IntegerTypes> *)(iVar7 + 0x38);
    if (iVar8 == 0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      iVar7 = extraout_EAX;
      iVar8 = extraout_ECX;
      uVar9 = extraout_DL;
    }
    TileGrid::CopyBuffers
              (*(TileGrid **)&this->field_0x34,*(ImageBufferForDisplay **)(iVar7 + 0x24),iVar8,
               pRVar1,(bool)uVar9);
    iVar7 = *(int *)((int)&this->field_0x70 + 4);
    if (*(int *)(iVar7 + 0x24) != 0) {
      ATL::
      CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
      ::CallDestructors(pIVar5,unaff_EDI);
      o_free(*(undefined4 *)(iVar7 + 0x24));
      *(undefined4 *)(iVar7 + 0x24) = 0;
    }
    *(undefined4 *)(iVar7 + 0x28) = 0;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::HardwareRender
// Address: 100516b0   Size: 25 bytes
// Mangled: ?HardwareRender@BridgeEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::BridgeEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::BridgeEffect::HardwareRender
          (BridgeEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(this,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::SoftwareRender
// Address: 100516d0   Size: 23 bytes
// Mangled: ?SoftwareRender@BridgeEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::BridgeEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::BridgeEffect::SoftwareRender
          (BridgeEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(this,param_2,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::SetBounds
// Address: 100516f0   Size: 265 bytes
// Mangled: ?SetBounds@BridgeEffect@ImagingEngine@@QAE_NABU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100517cd) */
/* public: bool __thiscall ImagingEngine::BridgeEffect::SetBounds(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,bool) */

bool __thiscall
ImagingEngine::BridgeEffect::SetBounds
          (BridgeEffect *this,RectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  __int64 _Var6;
  RectT<ImagingEngine::IntegerTypes> local_20;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x38 + 4);
  uVar2 = *(undefined4 *)&this->field_0x40;
  uVar3 = *(undefined4 *)((int)&this->field_0x40 + 4);
  *(undefined4 *)&this->field_0x48 = *(undefined4 *)&this->field_0x38;
  *(undefined4 *)((int)&this->field_0x48 + 4) = uVar1;
  *(undefined4 *)&this->field_0x50 = uVar2;
  *(undefined4 *)((int)&this->field_0x50 + 4) = uVar3;
  uVar1 = *(undefined4 *)param_1->pad_0x0;
  uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&param_1->field_0x8;
  uVar4 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  *(bool *)&this->field_0x58 = param_2;
  *(undefined4 *)&this->field_0x38 = uVar1;
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar2;
  *(undefined4 *)&this->field_0x40 = uVar3;
  *(undefined4 *)((int)&this->field_0x40 + 4) = uVar4;
  if (param_2) {
    if (((*(int *)&this->field_0x40 <= *(int *)&this->field_0x38) ||
        (*(int *)((int)&this->field_0x40 + 4) <= *(int *)((int)&this->field_0x38 + 4))) ||
       ((*(int *)&this->field_0x48 <= *(int *)&this->field_0x38 &&
        (((*(int *)&this->field_0x40 <= *(int *)&this->field_0x50 &&
          (*(int *)((int)&this->field_0x48 + 4) <= *(int *)((int)&this->field_0x38 + 4))) &&
         (*(int *)((int)&this->field_0x40 + 4) <= *(int *)((int)&this->field_0x50 + 4))))))) {
      return false;
    }
    _Var6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                      ((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x38);
    iVar5 = *(int *)&this->field_0x70 * *(int *)&this->field_0x70;
    if (iVar5 <= ((int)_Var6 * 0x14) / 100) {
      _Var6 = RectT<ImagingEngine::IntegerTypes>::GetArea
                        ((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x38);
      iVar5 = ((int)_Var6 * 0x14) / 100;
    }
    local_20.pad_0x0._0_4_ = *(undefined4 *)&this->field_0x48;
    local_20.pad_0x0._4_4_ = *(undefined4 *)((int)&this->field_0x48 + 4);
    local_20.field_0x8._0_4_ = *(undefined4 *)&this->field_0x50;
    local_20.field_0x8._4_4_ = *(undefined4 *)((int)&this->field_0x50 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_20,(tagRECT *)&this->field_0x38);
    _Var6 = RectT<ImagingEngine::IntegerTypes>::GetArea(&local_20);
    if (iVar5 < _Var6) {
      *(undefined1 *)&this->field_0x58 = 1;
      return true;
    }
    *(undefined1 *)&this->field_0x58 = 0;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::RenderBridgeBuffer
// Address: 10051a60   Size: 2322 bytes
// Mangled: ?RenderBridgeBuffer@BridgeEffect@ImagingEngine@@QAEXPAVBufferView@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::BridgeEffect::RenderBridgeBuffer(class
   ImagingEngine::BufferView *) */

void __thiscall
ImagingEngine::BridgeEffect::RenderBridgeBuffer(BridgeEffect *this,BufferView *param_1)

{
  BridgeEffect_vtbl **ppBVar1;
  CNodeVariable *pCVar2;
  ImageBufferForDisplay *pIVar3;
  BridgeEffect *pBVar4;
  BridgeEffect_vtbl *pBVar5;
  BridgeEffect *pBVar6;
  uint uVar7;
  DWORD DVar8;
  BridgeEffect_vtbl *pBVar9;
  int extraout_ECX;
  int iVar10;
  uint uVar11;
  BridgeEffect *pBVar12;
  uint unaff_EDI;
  BridgeEffect *pBVar13;
  bool bVar14;
  int *piVar15;
  int local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  tagRECT local_80;
  BridgeEffect_vtbl *local_70;
  BridgeEffect *pBStack_6c;
  BridgeEffect_vtbl *pBStack_68;
  BridgeEffect *pBStack_64;
  BridgeEffect_vtbl *local_60;
  BridgeEffect *pBStack_5c;
  BridgeEffect_vtbl *pBStack_58;
  BridgeEffect *pBStack_54;
  BridgeEffect *local_50;
  BridgeEffect *local_4c;
  BridgeEffect *local_48;
  undefined4 local_44;
  BridgeEffect *local_40;
  BridgeEffect_vtbl *local_3c;
  uint local_38;
  void **local_34;
  BridgeEffect *local_30;
  BridgeEffect *local_2c;
  BridgeEffect *local_28;
  BridgeEffect *local_24;
  LPCRITICAL_SECTION local_20;
  BridgeEffect *local_1c;
  BridgeEffect *local_18;
  BridgeEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf1c8;
  local_10 = ExceptionList;
  pIVar3 = (ImageBufferForDisplay *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  pBVar12 = (BridgeEffect *)0x0;
  pBVar13 = (BridgeEffect *)0x0;
  local_50 = (BridgeEffect *)0x0;
  local_4c = (BridgeEffect *)0x0;
  local_48 = (BridgeEffect *)0x0;
  local_44 = 0;
  local_3c = (BridgeEffect_vtbl *)&this->field_0x38;
  local_8 = 0;
  local_14 = this;
  TileGrid::GetTileRect
            (*(TileGrid **)&this->field_0x34,(RectT<ImagingEngine::IntegerTypes> *)&local_80,
             (PointT<ImagingEngine::IntegerTypes> *)local_3c);
  local_28 = (BridgeEffect *)local_80.left;
  local_2c = (BridgeEffect *)local_80.left;
  local_34 = (void **)local_80.top;
  pBVar6 = local_14;
  if (*(int *)((int)&local_14->field_0x40 + 4) <= local_80.top) {
LAB_10052103:
    if (*(char *)&pBVar6->field_0x58 == '\0') {
      *(undefined1 *)((int)&pBVar6->field_0x58 + 4) = 0;
      *(undefined4 *)&pBVar6->field_0x60 = 0;
      *(undefined4 *)((int)&pBVar6->field_0x60 + 4) = 0;
      *(undefined4 *)&pBVar6->field_0x68 = 0;
    }
    local_40 = (BridgeEffect *)0x0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_80.left = (LONG)local_28;
    local_80.top = (LONG)local_34;
    pBVar6 = BasePrivate::New(0x20,true);
    if (pBVar6 == (BridgeEffect *)0x0) {
      pBVar6 = (BridgeEffect *)0x0;
    }
    else {
      pBVar6->field_0x8 = 0;
      pBVar6->field_0x8 = 0;
      *(undefined4 *)&pBVar6->field_0xc = 0;
      *(undefined4 *)&pBVar6->field_0x10 = 0;
      *(undefined4 *)&pBVar6->field_0x14 = 0;
      *(undefined ***)&pBVar6->field_0x18 = &Base::RefCountBaseMultiThreaded::_vftable_;
      *(undefined4 *)&pBVar6->field_0x1c = 0;
      pBVar6->vftable =
           (BridgeEffect_vtbl *)
           &CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
            _vftable__for__ImagingEngine__RenderBridgeBufferCallback__;
      *(undefined ***)&pBVar6->field_0x18 =
           &CallbackObject<ImagingEngine::RenderBridgeBufferCallback>::
            _vftable__for__Base__RefCountBase__;
      pCVar2 = pBVar6->vftable->__o__purecall_0x4;
      pBVar13 = pBVar6;
      local_28 = pBVar6;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pBVar13);
    }
    *(int **)&pBVar6->field_0x4 = &local_90;
    pCVar2 = pBVar6->vftable->__o__purecall_0x4;
    pBVar13 = pBVar6;
    local_40 = pBVar6;
    local_28 = pBVar6;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pBVar13);
    pCVar2 = pBVar6->vftable->__o__purecall_0x8;
    pBVar13 = pBVar6;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pBVar13);
    pBVar12 = local_4c;
    if (local_4c == (BridgeEffect *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    DVar8 = GetCurrentThreadId();
    if (DVar8 == *(DWORD *)&param_1->field_0x138) {
      EffectGraphCopier::CopyGraph((EffectGraphCopier *)(param_1->pad_0x10 + 4));
    }
    pBVar13 = local_50;
    View::RenderToCallback
              ((View *)param_1,(RectT<ImagingEngine::IntegerTypes> *)local_50,(int)pBVar12,
               (IViewCallbackNative *)pBVar6,true);
    pBVar6 = local_14;
    local_1c = (BridgeEffect *)((uint)local_1c & 0xffffff00);
    local_20 = (LPCRITICAL_SECTION)&local_14->field_0xc;
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
    local_8 = CONCAT31(local_8._1_3_,3);
    bVar14 = ATL::
             CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
             ::SetCount((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                         *)&pBVar6->field_0x24,local_8c,extraout_ECX);
    if (!bVar14) {
LAB_1005224a:
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    uVar7 = local_8c;
    local_3c = *(BridgeEffect_vtbl **)&pBVar6->field_0x24;
    local_30 = (BridgeEffect *)local_8c;
    local_2c = (BridgeEffect *)local_90;
    local_38 = 0;
    if (local_8c != 0) {
      local_34 = &local_3c->__o__purecall_0x4;
      local_24 = (BridgeEffect *)(local_90 + 4);
      do {
        local_30 = (BridgeEffect *)(local_38 * 8);
        pBVar9 = (&local_24->vftable)[local_38 * 2];
        local_3c = pBVar9;
        if (pBVar9 != (BridgeEffect_vtbl *)0x0) {
          pCVar2 = *(CNodeVariable **)((int)pBVar9->__o__purecall + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(pBVar9);
        }
        piVar15 = *local_34;
        if (piVar15 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar15 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar15);
        }
        *local_34 = local_3c;
        *(undefined1 *)&((BridgeEffect_vtbl *)(local_34 + -1))->__o__purecall =
             *(undefined1 *)((int)local_2c + (int)local_30);
        local_34 = local_34 + 2;
        local_38 = local_38 + 1;
      } while (local_38 < uVar7);
      pBVar6 = local_14;
      pBVar13 = local_50;
    }
    SourceContext::Merge
              ((SourceContext *)((int)&pBVar6->field_0x58 + 4),(SourceContext *)&local_28->field_0x8
              );
    if ((char)local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
    if (local_90 != 0) {
      ATL::
      CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
      ::CallDestructors(pIVar3,unaff_EDI);
      o_free(local_90);
    }
    pCVar2 = local_28->vftable->__o__purecall_0x8;
    pBVar6 = local_28;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pBVar6);
    if (pBVar13 != (BridgeEffect *)0x0) {
      o_free(pBVar13);
    }
    ExceptionList = local_10;
    return;
  }
  local_38 = local_80.bottom;
  pBVar4 = (BridgeEffect *)local_80.right;
  while( true ) {
    local_24 = (BridgeEffect *)((int)pBVar4 - (int)local_28);
    local_1c = (BridgeEffect *)
               ((((int)pBVar4 >> 0x1f) - ((int)local_28 >> 0x1f)) - (uint)(pBVar4 < local_28));
    local_80.left = (LONG)local_28;
    local_80.top = (LONG)local_34;
    local_80.bottom = local_38;
    if ((int)local_1c < -1) break;
    if ((BridgeEffect *)0x7fffffff < local_1c) {
      local_80.left = (LONG)local_28;
      local_80.top = (LONG)local_34;
      if (local_24 < (BridgeEffect *)0x80000000) break;
    }
    local_80.left = (LONG)local_28;
    local_80.top = (LONG)local_34;
    if (0 < (int)local_1c) break;
    if (-1 < (int)local_1c) {
      local_80.left = (LONG)local_28;
      local_80.top = (LONG)local_34;
      if ((BridgeEffect *)0x7fffffff < local_24) break;
    }
    local_28 = local_2c;
    local_80.left = (LONG)local_2c;
    local_30 = (BridgeEffect *)((int)local_24 >> 0x1f);
    local_18 = (BridgeEffect *)((int)&local_2c->vftable + (int)&local_24->vftable);
    uVar7 = (int)&local_30->vftable +
            (uint)CARRY4((uint)local_24,(uint)local_2c) + ((int)local_2c >> 0x1f);
    local_80.top = (LONG)local_34;
    if (0 < (int)uVar7) break;
    if (-1 < (int)uVar7) {
      local_80.top = (LONG)local_34;
      if ((BridgeEffect *)0x7fffffff < local_18) break;
    }
    local_80.top = (LONG)local_34;
    if ((int)uVar7 < -1) break;
    if (0x7fffffff < uVar7) {
      local_80.top = (LONG)local_34;
      if (local_18 < (BridgeEffect *)0x80000000) break;
    }
    local_80.top = (LONG)local_34;
    if ((int)local_2c < *(int *)&pBVar6->field_0x40) {
LAB_10051b85:
      local_60 = local_3c->__o__purecall;
      pBStack_5c = *(BridgeEffect **)((int)local_3c + 4);
      pBStack_58 = *(BridgeEffect_vtbl **)((int)local_3c + 8);
      pBStack_54 = *(BridgeEffect **)((int)local_3c + 0xc);
      local_80.left = (LONG)local_28;
      local_80.right = (LONG)local_18;
      RectT<ImagingEngine::IntegerTypes>::Intersect
                ((RectT<ImagingEngine::IntegerTypes> *)&local_60,&local_80);
      pBVar6 = local_50;
      if (*(char *)&local_14->field_0x58 == '\0') {
LAB_10051f3c:
        if (pBVar13 <= local_4c) {
          pBVar6 = (BridgeEffect *)((int)&local_4c->vftable + 1);
          if (pBVar13 < pBVar6) {
            if (local_50 != (BridgeEffect *)0x0) {
              uVar7 = (int)pBVar6 - (int)pBVar13;
              if ((uint)((int)pBVar6 - (int)pBVar13) <= (uint)pBVar13 >> 1) {
                uVar7 = (uint)pBVar13 >> 1;
              }
              pBVar12 = (BridgeEffect *)((int)&pBVar13->vftable + uVar7);
              pBVar13 = pBVar6;
              if (pBVar6 < pBVar12) {
                pBVar13 = pBVar12;
              }
              local_40 = (BridgeEffect *)o_calloc(pBVar13,0x10);
              pBVar12 = local_50;
              if (local_40 != (BridgeEffect *)0x0) {
                ATL::Checked::memmove_s(local_50,(int)local_4c << 4,pIVar3,unaff_EDI);
                o_free(pBVar12);
                local_50 = local_40;
                pBVar12 = local_40;
                local_48 = pBVar13;
                goto LAB_10051f79;
              }
              goto LAB_1005224a;
            }
            local_50 = (BridgeEffect *)o_calloc(pBVar6,0x10);
            if (local_50 == (BridgeEffect *)0x0) goto LAB_1005224a;
            pBVar13 = pBVar6;
            local_48 = pBVar6;
          }
          pBVar12 = local_50;
        }
LAB_10051f79:
        pBVar9 = local_60;
        pBVar6 = pBStack_5c;
        pBVar5 = pBStack_58;
        pBVar4 = pBStack_54;
      }
      else {
        local_40 = pBStack_54;
        if (*(int *)((int)&local_14->field_0x50 + 4) < (int)pBStack_54) {
          local_40 = *(BridgeEffect **)((int)&local_14->field_0x50 + 4);
        }
        local_24 = pBStack_54;
        pBVar9 = pBStack_58;
        if ((int)*(BridgeEffect_vtbl **)&local_14->field_0x50 < (int)pBStack_58) {
          pBVar9 = *(BridgeEffect_vtbl **)&local_14->field_0x50;
        }
        local_1c = pBStack_5c;
        local_30 = pBStack_5c;
        if ((int)pBStack_5c < *(int *)((int)&local_14->field_0x48 + 4)) {
          local_30 = *(BridgeEffect **)((int)&local_14->field_0x48 + 4);
        }
        pBVar5 = local_60;
        if ((int)local_60 < (int)*(BridgeEffect_vtbl **)&local_14->field_0x48) {
          pBVar5 = *(BridgeEffect_vtbl **)&local_14->field_0x48;
        }
        pBVar12 = local_50;
        if (((int)pBVar9 <= (int)pBVar5) || ((int)local_40 <= (int)local_30)) goto LAB_10051f3c;
        if ((((int)pBStack_58 <= (int)local_60) || ((int)pBStack_54 <= (int)pBStack_5c)) ||
           ((*(int *)&local_14->field_0x48 <= (int)local_60 &&
            ((((int)pBStack_58 <= *(int *)&local_14->field_0x50 &&
              (*(int *)((int)&local_14->field_0x48 + 4) <= (int)pBStack_5c)) &&
             ((int)pBStack_54 <= *(int *)((int)&local_14->field_0x50 + 4))))))) goto LAB_10051f89;
        pBVar12 = *(BridgeEffect **)((int)&local_14->field_0x48 + 4);
        if ((int)pBStack_5c < (int)pBVar12) {
          local_70 = local_60;
          pBStack_6c = pBStack_5c;
          pBStack_68 = pBStack_58;
          pBStack_64 = pBVar12;
          local_1c = pBVar12;
          if (pBVar13 <= local_4c) {
            local_40 = (BridgeEffect *)((int)&local_4c->vftable + 1);
            if (pBVar13 < local_40) {
              if (local_50 == (BridgeEffect *)0x0) {
                pBVar6 = (BridgeEffect *)o_calloc(local_40,0x10);
                local_50 = pBVar6;
                if (pBVar6 == (BridgeEffect *)0x0) goto LAB_1005224a;
                pBVar13 = local_40;
              }
              else {
                uVar7 = (int)local_40 - (int)pBVar13;
                if ((uint)((int)local_40 - (int)pBVar13) <= (uint)pBVar13 >> 1) {
                  uVar7 = (uint)pBVar13 >> 1;
                }
                pBVar12 = (BridgeEffect *)((int)&pBVar13->vftable + uVar7);
                pBVar13 = local_40;
                if (local_40 < pBVar12) {
                  pBVar13 = pBVar12;
                }
                local_40 = (BridgeEffect *)o_calloc(pBVar13,0x10);
                if (local_40 == (BridgeEffect *)0x0) goto LAB_1005224a;
                ATL::Checked::memmove_s(pBVar6,(int)local_4c << 4,pIVar3,unaff_EDI);
                o_free(pBVar6);
                local_50 = local_40;
              }
              local_48 = pBVar13;
            }
          }
          ppBVar1 = &local_50->vftable + (int)local_4c * 4;
          *ppBVar1 = local_70;
          ppBVar1[1] = (BridgeEffect_vtbl *)pBStack_6c;
          ppBVar1[2] = pBStack_68;
          ppBVar1[3] = (BridgeEffect_vtbl *)pBStack_64;
          local_4c = (BridgeEffect *)((int)&local_4c->vftable + 1);
        }
        pBVar6 = local_50;
        pBVar12 = *(BridgeEffect **)((int)&local_14->field_0x50 + 4);
        if ((int)pBVar12 < (int)local_24) {
          local_70 = local_60;
          pBStack_68 = pBStack_58;
          pBStack_64 = local_24;
          pBStack_6c = pBVar12;
          local_24 = pBVar12;
          if (pBVar13 <= local_4c) {
            local_40 = (BridgeEffect *)((int)&local_4c->vftable + 1);
            if (pBVar13 < local_40) {
              if (local_50 == (BridgeEffect *)0x0) {
                pBVar6 = (BridgeEffect *)o_calloc(local_40,0x10);
                local_50 = pBVar6;
                if (pBVar6 == (BridgeEffect *)0x0) goto LAB_1005224a;
                pBVar13 = local_40;
              }
              else {
                uVar7 = (int)local_40 - (int)pBVar13;
                if ((uint)((int)local_40 - (int)pBVar13) <= (uint)pBVar13 >> 1) {
                  uVar7 = (uint)pBVar13 >> 1;
                }
                pBVar12 = (BridgeEffect *)((int)&pBVar13->vftable + uVar7);
                pBVar13 = local_40;
                if (local_40 < pBVar12) {
                  pBVar13 = pBVar12;
                }
                local_40 = (BridgeEffect *)o_calloc(pBVar13,0x10);
                if (local_40 == (BridgeEffect *)0x0) goto LAB_1005224a;
                ATL::Checked::memmove_s(pBVar6,(int)local_4c << 4,pIVar3,unaff_EDI);
                o_free(pBVar6);
                local_50 = local_40;
              }
              local_48 = pBVar13;
            }
          }
          ppBVar1 = &local_50->vftable + (int)local_4c * 4;
          *ppBVar1 = local_70;
          ppBVar1[1] = (BridgeEffect_vtbl *)pBStack_6c;
          ppBVar1[2] = pBStack_68;
          ppBVar1[3] = (BridgeEffect_vtbl *)pBStack_64;
          local_4c = (BridgeEffect *)((int)&local_4c->vftable + 1);
        }
        pBVar6 = local_50;
        pBVar9 = *(BridgeEffect_vtbl **)&local_14->field_0x48;
        if ((int)local_60 < (int)pBVar9) {
          local_70 = local_60;
          pBStack_6c = local_1c;
          pBStack_64 = local_24;
          pBStack_68 = pBVar9;
          local_60 = pBVar9;
          if (pBVar13 <= local_4c) {
            local_40 = (BridgeEffect *)((int)&local_4c->vftable + 1);
            if (pBVar13 < local_40) {
              if (local_50 == (BridgeEffect *)0x0) {
                pBVar6 = (BridgeEffect *)o_calloc(local_40,0x10);
                local_50 = pBVar6;
                if (pBVar6 == (BridgeEffect *)0x0) goto LAB_1005224a;
                pBVar13 = local_40;
              }
              else {
                uVar7 = (int)local_40 - (int)pBVar13;
                if ((uint)((int)local_40 - (int)pBVar13) <= (uint)pBVar13 >> 1) {
                  uVar7 = (uint)pBVar13 >> 1;
                }
                pBVar12 = (BridgeEffect *)((int)&pBVar13->vftable + uVar7);
                pBVar13 = local_40;
                if (local_40 < pBVar12) {
                  pBVar13 = pBVar12;
                }
                local_40 = (BridgeEffect *)o_calloc(pBVar13,0x10);
                if (local_40 == (BridgeEffect *)0x0) goto LAB_1005224a;
                ATL::Checked::memmove_s(pBVar6,(int)local_4c << 4,pIVar3,unaff_EDI);
                o_free(pBVar6);
                local_50 = local_40;
              }
              local_48 = pBVar13;
            }
          }
          ppBVar1 = &local_50->vftable + (int)local_4c * 4;
          *ppBVar1 = local_70;
          ppBVar1[1] = (BridgeEffect_vtbl *)pBStack_6c;
          ppBVar1[2] = pBStack_68;
          ppBVar1[3] = (BridgeEffect_vtbl *)pBStack_64;
          local_4c = (BridgeEffect *)((int)&local_4c->vftable + 1);
        }
        pBVar6 = local_50;
        pBVar9 = *(BridgeEffect_vtbl **)&local_14->field_0x50;
        pBVar12 = local_50;
        if ((int)pBStack_58 <= (int)pBVar9) goto LAB_10051f89;
        pBStack_6c = local_1c;
        pBStack_68 = pBStack_58;
        pBStack_64 = local_24;
        local_70 = pBVar9;
        pBStack_58 = pBVar9;
        if (local_4c < pBVar13) {
LAB_10051f36:
          pBVar12 = local_50;
          pBVar9 = local_70;
          pBVar6 = pBStack_6c;
          pBVar5 = pBStack_68;
          pBVar4 = pBStack_64;
          goto LAB_10051f7d;
        }
        local_40 = (BridgeEffect *)((int)&local_4c->vftable + 1);
        if (local_40 <= pBVar13) goto LAB_10051f36;
        if (local_50 != (BridgeEffect *)0x0) {
          uVar7 = (int)local_40 - (int)pBVar13;
          if ((uint)((int)local_40 - (int)pBVar13) <= (uint)pBVar13 >> 1) {
            uVar7 = (uint)pBVar13 >> 1;
          }
          pBVar12 = (BridgeEffect *)((int)&pBVar13->vftable + uVar7);
          pBVar13 = local_40;
          if (local_40 < pBVar12) {
            pBVar13 = pBVar12;
          }
          local_40 = (BridgeEffect *)o_calloc(pBVar13,0x10);
          if (local_40 != (BridgeEffect *)0x0) {
            ATL::Checked::memmove_s(pBVar6,(int)local_4c << 4,pIVar3,unaff_EDI);
            o_free(pBVar6);
            local_50 = local_40;
            local_48 = pBVar13;
            goto LAB_10051f36;
          }
          goto LAB_1005224a;
        }
        pBVar6 = (BridgeEffect *)o_calloc(local_40,0x10);
        local_50 = pBVar6;
        if (pBVar6 == (BridgeEffect *)0x0) goto LAB_1005224a;
        local_48 = local_40;
        pBVar12 = pBVar6;
        pBVar13 = local_40;
        pBVar9 = local_70;
        pBVar6 = pBStack_6c;
        pBVar5 = pBStack_68;
        pBVar4 = pBStack_64;
      }
LAB_10051f7d:
      ppBVar1 = &pBVar12->vftable + (int)local_4c * 4;
      *ppBVar1 = pBVar9;
      ppBVar1[1] = (BridgeEffect_vtbl *)pBVar6;
      ppBVar1[2] = pBVar5;
      ppBVar1[3] = (BridgeEffect_vtbl *)pBVar4;
      local_4c = (BridgeEffect *)((int)&local_4c->vftable + 1);
LAB_10051f89:
      uVar7 = *(uint *)&local_14->field_0x70;
      local_30 = (BridgeEffect *)((int)uVar7 >> 0x1f);
      iVar10 = (int)local_28 >> 0x1f;
      bVar14 = CARRY4((uint)local_28,uVar7);
      local_28 = (BridgeEffect *)((int)&local_28->vftable + uVar7);
      uVar11 = (int)&local_30->vftable + (uint)bVar14 + iVar10;
      if (0 < (int)uVar11) break;
      if (-1 < (int)uVar11) {
        if ((BridgeEffect *)0x7fffffff < local_28) break;
      }
      if ((int)uVar11 < -1) break;
      if (0x7fffffff < uVar11) {
        if (local_28 < (BridgeEffect *)0x80000000) break;
      }
      iVar10 = (int)local_18 >> 0x1f;
      bVar14 = CARRY4((uint)local_18,uVar7);
      local_18 = (BridgeEffect *)((int)&local_18->vftable + uVar7);
      uVar7 = (int)&local_30->vftable + (uint)bVar14 + iVar10;
      local_80.left = (LONG)local_28;
      if (((0 < (int)uVar7) || ((-1 < (int)uVar7 && ((BridgeEffect *)0x7fffffff < local_18)))) ||
         (((int)uVar7 < -1 || ((0x7fffffff < uVar7 && (local_18 < (BridgeEffect *)0x80000000))))))
      break;
      pBVar6 = local_14;
      local_80.right = (LONG)local_18;
      if (*(int *)&local_14->field_0x40 <= (int)local_28) goto LAB_10052018;
      goto LAB_10051b85;
    }
LAB_10052018:
    local_30 = *(BridgeEffect **)&pBVar6->field_0x70;
    local_24 = (BridgeEffect *)((int)local_30 >> 0x1f);
    iVar10 = (int)local_34 >> 0x1f;
    bVar14 = CARRY4((uint)local_34,(uint)local_30);
    local_34 = (void **)((int)local_34 + (int)local_30);
    uVar7 = (int)&local_24->vftable + (uint)bVar14 + iVar10;
    local_80.left = (LONG)local_28;
    if ((0 < (int)uVar7) ||
       ((((-1 < (int)uVar7 && ((void **)0x7fffffff < local_34)) || ((int)uVar7 < -1)) ||
        ((0x7fffffff < uVar7 && (local_34 < (void **)0x80000000)))))) break;
    iVar10 = (int)local_38 >> 0x1f;
    bVar14 = CARRY4(local_38,(uint)local_30);
    local_38 = (int)&local_30->vftable + local_38;
    uVar7 = (int)&local_24->vftable + (uint)bVar14 + iVar10;
    local_80.top = (LONG)local_34;
    if ((0 < (int)uVar7) ||
       (((-1 < (int)uVar7 && (0x7fffffff < local_38)) ||
        (((int)uVar7 < -1 || ((0x7fffffff < uVar7 && (local_38 < 0x80000000)))))))) break;
    local_80.bottom = local_38;
    if (*(int *)((int)&pBVar6->field_0x40 + 4) <= (int)local_34) goto LAB_10052103;
    pBVar4 = local_18;
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BridgeEffect::GetBuffer
// Address: 10052380   Size: 391 bytes
// Mangled: ?GetBuffer@BridgeEffect@ImagingEngine@@AAEXABUViewContext@2@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::BridgeEffect::GetBuffer(struct ImagingEngine::ViewContext
   const &,struct ImagingEngine::SourceContext *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::BridgeEffect::GetBuffer
          (BridgeEffect *this,ViewContext *param_1,SourceContext *param_2,ImageBuffer **param_3)

{
  float fVar1;
  TileGrid *this_00;
  CNodeVariable *this_01;
  Tile *pTVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  RectT<ImagingEngine::IntegerTypes> local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_34;
  if ((&this->field_0x60 != (undefined8 *)0x0) && (*(int *)((int)&this->field_0x60 + 4) != 0)) {
    *(undefined8 *)(param_2->pad_0x0 + 4) = this->field_0x60;
    *(undefined4 *)((int)&param_2->field_0x8 + 4) = *(undefined4 *)&this->field_0x68;
  }
  this_00 = *(TileGrid **)&this->field_0x34;
  fVar5 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x10);
  fVar1 = fVar5;
  if (*(float *)param_1 <= fVar5) {
    fVar1 = *(float *)param_1;
  }
  fVar7 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x14);
  if (fVar5 <= *(float *)param_1) {
    fVar5 = *(float *)param_1;
  }
  fVar3 = fVar4;
  if (fVar1 <= fVar4) {
    fVar3 = fVar1;
  }
  if (fVar4 <= fVar5) {
    fVar4 = fVar5;
  }
  local_34 = *(float *)(param_1 + 0x18);
  if (fVar3 <= *(float *)(param_1 + 0x18)) {
    local_34 = fVar3;
  }
  local_24 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) <= fVar4) {
    local_24 = fVar4;
  }
  fVar5 = fVar7;
  if (*(float *)(param_1 + 4) <= fVar7) {
    fVar5 = *(float *)(param_1 + 4);
  }
  if (fVar7 <= *(float *)(param_1 + 4)) {
    fVar7 = *(float *)(param_1 + 4);
  }
  fVar4 = fVar6;
  if (fVar5 <= fVar6) {
    fVar4 = fVar5;
  }
  if (fVar6 <= fVar7) {
    fVar6 = fVar7;
  }
  local_30 = *(float *)(param_1 + 0x1c);
  if (fVar4 <= *(float *)(param_1 + 0x1c)) {
    local_30 = fVar4;
  }
  local_20 = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x1c) <= fVar6) {
    local_20 = fVar6;
  }
  if ((((-2.1474836e+09 <= local_34) && (local_24 <= 2.1474836e+09)) && (-2.1474836e+09 <= local_30)
      ) && (local_20 <= 2.1474836e+09)) {
    local_2c = local_34;
    local_28 = local_30;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_1c,(RectF *)&local_2c);
    pTVar2 = TileGrid::FindTile(this_00,&local_1c);
    if (pTVar2 == (Tile *)0x0) {
      *param_3 = (ImageBuffer *)0x0;
      param_2->pad_0x0[0] = 0;
      __security_check_cookie(local_c ^ (uint)&local_34);
      return;
    }
    *param_3 = *(ImageBuffer **)(pTVar2->pad_0x0 + 4);
    piVar8 = *(int **)(pTVar2->pad_0x0 + 4);
    if (piVar8 != (int *)0x0) {
      this_01 = *(CNodeVariable **)(*piVar8 + 4);
      D3DXShader::CNodeVariable::Print(this_01);
      (*(code *)this_01)(piVar8);
    }
    param_2->pad_0x0[0] = pTVar2->pad_0x0[0];
    __security_check_cookie(local_c ^ (uint)&local_34);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

