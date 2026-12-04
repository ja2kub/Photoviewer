// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BridgeEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::BridgeEffect::BridgeEffect
// Address: 180016bf0   Size: 154 bytes
// Mangled: ??0BridgeEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::BridgeEffect::BridgeEffect(void) __ptr64 */

BridgeEffect * __thiscall ImagingEngine::BridgeEffect::BridgeEffect(BridgeEffect *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->vftable = (BridgeEffect_vtbl *)&_vftable_;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x18);
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined1 *)&this->field_0x88 = 0;
  this->field_0xb0 = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined1 *)&this->field_0x90 = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::~BridgeEffect
// Address: 180016d1c   Size: 91 bytes
// Mangled: ??1BridgeEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::BridgeEffect::~BridgeEffect(void) __ptr64 */

void __thiscall ImagingEngine::BridgeEffect::~BridgeEffect(BridgeEffect *this)

{
  uint in_EDX;
  
  this->vftable = (BridgeEffect_vtbl *)&_vftable_;
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&this->field_0xb0);
  if ((TileGrid *)this->field_0x60 != (TileGrid *)0x0) {
    TileGrid::_scalar_deleting_destructor_((TileGrid *)this->field_0x60,in_EDX);
    this->field_0x60 = 0;
  }
  ATL::
  CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
  ::
  ~CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
            ((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
              *)&this->field_0x40);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  this->vftable = (BridgeEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::`vector_deleting_destructor'
// Address: 180016ea0   Size: 52 bytes
// Mangled: ??_EBridgeEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BridgeEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BridgeEffect::_vector_deleting_destructor_(BridgeEffect *this,uint param_1)

{
  ~BridgeEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::Clone
// Address: 1800170f0   Size: 45 bytes
// Mangled: ?Clone@BridgeEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::BridgeEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::BridgeEffect::Clone(BridgeEffect *this,IEffectNative **param_1)

{
  BridgeEffect *local_res8 [4];
  
  local_res8[0] = (BridgeEffect *)0x0;
  Create(local_res8,*(int *)&this->field_0xb8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::CopyParameters
// Address: 180017170   Size: 342 bytes
// Mangled: ?CopyParameters@BridgeEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::BridgeEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BridgeEffect::CopyParameters(BridgeEffect *this,IEffectNative *param_1)

{
  void *pvVar1;
  longlong lVar2;
  PtrArray<ImagingEngine::Tile> *this_00;
  code *pcVar3;
  void *pvVar4;
  undefined1 in_R8B;
  int iVar5;
  ulonglong _Size;
  CCritSecLock local_18;
  
  if (*(IEffectNative **)(param_1 + 0xc0) != (IEffectNative *)0x0) {
    param_1 = *(IEffectNative **)(param_1 + 0xc0);
  }
  this->field_0xc0 = param_1;
  *(undefined4 *)&this->field_0x98 = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)&this->field_0xa8 = *(undefined4 *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xa8) == 0) {
    this->field_0xa0 = 0;
  }
  else {
    pvVar4 = BasePrivate::New((ulonglong)*(uint *)(param_1 + 0xa8),true);
    this->field_0xa0 = pvVar4;
    _Size = (ulonglong)*(uint *)(param_1 + 0xa8);
    memcpy(pvVar4,*(void **)(param_1 + 0xa0),_Size);
    in_R8B = (undefined1)_Size;
  }
  pvVar4 = (void *)this->field_0xa0;
  pvVar1 = (void *)this->field_0xb0;
  if (pvVar1 != pvVar4) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate::Delete(pvVar1);
    }
    this->field_0xb0 = pvVar4;
  }
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(this->field_0xc0 + 0x18),(bool)in_R8B);
  lVar2 = this->field_0xc0;
  iVar5 = *(int *)(lVar2 + 0x48);
  if (iVar5 < 1) {
    if (*(char *)(lVar2 + 0x88) == '\0') {
      this_00 = (PtrArray<ImagingEngine::Tile> *)this->field_0x60;
      Base::PtrArray<ImagingEngine::Tile>::Release(this_00);
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0x18) = 0;
      *(undefined4 *)(this_00 + 0x14) = 0;
      *(undefined4 *)(this_00 + 0x10) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
  }
  else {
    if (*(longlong *)(lVar2 + 0x48) == 0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    TileGrid::CopyBuffers
              ((TileGrid *)this->field_0x60,*(ImageBufferForDisplay **)(lVar2 + 0x40),iVar5,
               (RectT<ImagingEngine::IntegerTypes> *)(lVar2 + 0x68),*(bool *)(lVar2 + 0x88));
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::SetCount((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                *)(this->field_0xc0 + 0x40),0,iVar5);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::Create
// Address: 1800172d0   Size: 275 bytes
// Mangled: ?Create@BridgeEffect@ImagingEngine@@SAXPEAPEAV12@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::BridgeEffect::Create(class ImagingEngine::BridgeEffect
   * __ptr64 * __ptr64,int) */

void __cdecl ImagingEngine::BridgeEffect::Create(BridgeEffect **param_1,int param_2)

{
  TileGrid *this;
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *pCVar2;
  uint uVar3;
  TileGrid *pTVar4;
  ColorManagementEffect *local_res8;
  
  pCVar2 = BasePrivate::New(0xe0,true);
  local_res8 = pCVar2;
  if (pCVar2 == (ColorManagementEffect *)0x0) {
    pCVar2 = (ColorManagementEffect *)0x0;
  }
  else {
    BridgeEffect((BridgeEffect *)pCVar2);
    *(undefined4 *)((longlong)pCVar2->pad_0xa8 + 0x28) = 0;
    pCVar2->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__BridgeEffect__;
    *(undefined ***)((longlong)pCVar2->pad_0xa8 + 0x20) =
         &NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)((longlong)pCVar2->pad_0xa8 + 0x30) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar2);
  pCVar1 = local_res8;
  *(int *)((longlong)local_res8->pad_0xa8 + 0x10) = param_2;
  uVar3 = (uint)CONCAT71((int7)((ulonglong)pCVar2 >> 8),1);
  local_res8 = BasePrivate::New(0x20,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pTVar4 = (TileGrid *)0x0;
  }
  else {
    *(undefined8 *)((TileGrid *)local_res8)->pad_0x0 = 0;
    *(undefined4 *)&((TileGrid *)local_res8)->field_0x8 = 0;
    *(undefined4 *)((TileGrid *)((longlong)local_res8 + 0x10))->pad_0x0 = 0;
    *(undefined4 *)((longlong)&((TileGrid *)local_res8)->field_0x8 + 4) = 0;
    *(undefined4 *)(((TileGrid *)((longlong)local_res8 + 0x10))->pad_0x0 + 4) = 0;
    *(undefined4 *)&((TileGrid *)((longlong)local_res8 + 0x10))->field_0x8 = 0;
    *(int *)((longlong)&((TileGrid *)((longlong)local_res8 + 0x10))->field_0x8 + 4) = param_2;
    pTVar4 = (TileGrid *)local_res8;
  }
  this = *(TileGrid **)(pCVar1->pad_0x30 + 0x30);
  if (this != pTVar4) {
    if (this != (TileGrid *)0x0) {
      TileGrid::_scalar_deleting_destructor_(this,uVar3);
    }
    *(TileGrid **)(pCVar1->pad_0x30 + 0x30) = pTVar4;
  }
  *param_1 = (BridgeEffect *)pCVar1;
  (*((BridgeEffect_vtbl *)pCVar1->vftable)->_o__purecall_0x8)(pCVar1);
  (*((BridgeEffect_vtbl *)pCVar1->vftable)->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::GetBuffer
// Address: 1800174e0   Size: 130 bytes
// Mangled: ?GetBuffer@BridgeEffect@ImagingEngine@@AEAAXAEBUViewContext@2@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::BridgeEffect::GetBuffer(struct ImagingEngine::ViewContext
   const & __ptr64,struct ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BridgeEffect::GetBuffer
          (BridgeEffect *this,ViewContext *param_1,SourceContext *param_2,ImageBuffer **param_3)

{
  TileGrid *this_00;
  Quadrilateral *this_01;
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  Tile *pTVar2;
  undefined1 uVar3;
  undefined1 auStack_58 [32];
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  SourceContext::SetColorProfile(param_2,(tagPROFILE *)&this->field_0x98);
  this_00 = (TileGrid *)this->field_0x60;
  pRVar1 = Quadrilateral::GetBoundingRect(this_01,&local_38);
  pTVar2 = TileGrid::FindTile(this_00,pRVar1);
  uVar3 = 0;
  if (pTVar2 == (Tile *)0x0) {
    *param_3 = (ImageBuffer *)0x0;
  }
  else {
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&pTVar2->field_0x8,(VertexBuffer **)param_3);
    uVar3 = pTVar2->pad_0x0[0];
  }
  param_2->pad_0x0[0] = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::HardwareRender
// Address: 180017650   Size: 29 bytes
// Mangled: ?HardwareRender@BridgeEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::BridgeEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::BridgeEffect::HardwareRender
          (BridgeEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(this,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::RenderBridgeBuffer
// Address: 1800178e4   Size: 752 bytes
// Mangled: ?RenderBridgeBuffer@BridgeEffect@ImagingEngine@@QEAAXPEAVBufferView@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::BridgeEffect::RenderBridgeBuffer(class
   ImagingEngine::BufferView * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BridgeEffect::RenderBridgeBuffer(BridgeEffect *this,BufferView *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  RenderBridgeBufferCallback *pRVar2;
  undefined4 uVar3;
  bool bVar4;
  tagRECT *ptVar5;
  longlong lVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auVar9 [8];
  __uint64 _Var10;
  RenderBridgeBufferCallback *local_res8;
  tagRECT local_a8;
  RectT<ImagingEngine::IntegerTypes> local_98;
  tagRECT local_88;
  RectT<ImagingEngine::IntegerTypes> local_78;
  CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> local_68;
  CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
  local_48;
  
  local_68.pad_0x0 = (undefined1  [8])0x0;
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  local_68.field_0x18._0_4_ = 0;
  TileGrid::GetTileRect
            ((TileGrid *)this->field_0x60,&local_98,
             (PointT<ImagingEngine::IntegerTypes> *)&this->field_0x68);
  uVar3 = local_98.pad_0x0._0_4_;
  lVar6 = 0;
  auVar9 = (undefined1  [8])0x0;
  if ((int)local_98.pad_0x0._4_4_ < *(int *)((longlong)&this->field_0x70 + 4)) {
    do {
      RectT<ImagingEngine::IntegerTypes>::MoveToX(&local_98,uVar3);
      while ((int)local_98.pad_0x0._0_4_ < *(int *)&this->field_0x70) {
        RectT<ImagingEngine::IntegerTypes>::Intersect(&local_a8,(tagRECT *)&this->field_0x68);
        if (*(char *)&this->field_0x88 == '\0') {
LAB_180017a5b:
          ptVar5 = &local_a8;
LAB_180017a4e:
          ATL::
          CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
          ::Add((CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
                 *)&local_68,(RectT<ImagingEngine::IntegerTypes> *)ptVar5);
        }
        else {
          this_00 = &this->field_0x78;
          local_78.field_0x8._4_4_ = local_a8.bottom;
          if (*(int *)((longlong)&this->field_0x80 + 4) < local_a8.bottom) {
            local_78.field_0x8._4_4_ = *(int *)((longlong)&this->field_0x80 + 4);
          }
          local_78.field_0x8._0_4_ = local_a8.right;
          if (*(int *)&this->field_0x80 < local_a8.right) {
            local_78.field_0x8._0_4_ = *(int *)&this->field_0x80;
          }
          local_78.pad_0x0._4_4_ = local_a8.top;
          if (local_a8.top < *(int *)((longlong)&this->field_0x78 + 4)) {
            local_78.pad_0x0._4_4_ = *(int *)((longlong)&this->field_0x78 + 4);
          }
          local_78.pad_0x0._0_4_ = local_a8.left;
          if (local_a8.left < *(int *)this_00) {
            local_78.pad_0x0._0_4_ = *(int *)this_00;
          }
          bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_78);
          if (bVar4) goto LAB_180017a5b;
          bVar4 = RectT<ImagingEngine::IntegerTypes>::Contains
                            ((RectT<ImagingEngine::IntegerTypes> *)this_00,&local_a8);
          if (!bVar4) {
            bVar4 = RectT<ImagingEngine::IntegerTypes>::TrimTopEdge
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,(tagRECT *)this_00,
                               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
            if (bVar4) {
              ATL::
              CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
              ::Add((CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
                     *)&local_68,(RectT<ImagingEngine::IntegerTypes> *)&local_88);
            }
            bVar4 = RectT<ImagingEngine::IntegerTypes>::TrimBottomEdge
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,(tagRECT *)this_00,
                               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
            if (bVar4) {
              ATL::
              CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
              ::Add((CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
                     *)&local_68,(RectT<ImagingEngine::IntegerTypes> *)&local_88);
            }
            bVar4 = RectT<ImagingEngine::IntegerTypes>::TrimLeftEdge
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,(tagRECT *)this_00,
                               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
            if (bVar4) {
              ATL::
              CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
              ::Add((CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
                     *)&local_68,(RectT<ImagingEngine::IntegerTypes> *)&local_88);
            }
            bVar4 = RectT<ImagingEngine::IntegerTypes>::TrimRightEdge
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,(tagRECT *)this_00,
                               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
            if (!bVar4) goto LAB_180017a63;
            ptVar5 = &local_88;
            goto LAB_180017a4e;
          }
        }
LAB_180017a63:
        RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_98,*(int *)&this->field_0xb8);
      }
      RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_98,*(int *)&this->field_0xb8);
    } while ((int)local_98.pad_0x0._4_4_ < *(int *)((longlong)&this->field_0x70 + 4));
    lVar6 = local_68.field_0x8;
    auVar9 = local_68.pad_0x0;
  }
  if (*(char *)&this->field_0x88 == '\0') {
    *(undefined1 *)&this->field_0x90 = 0;
    *(undefined4 *)&this->field_0x98 = 0;
    this->field_0xa0 = 0;
    *(undefined4 *)&this->field_0xa8 = 0;
  }
  local_res8 = (RenderBridgeBufferCallback *)0x0;
  local_48.pad_0x0 = (undefined1  [8])0x0;
  local_48.field_0x8 = 0;
  local_48.field_0x10 = 0;
  local_48.field_0x18._0_4_ = 0;
  RenderBridgeBufferCallback::Create(&local_res8,&local_48);
  pRVar2 = local_res8;
  if (lVar6 == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar8 = (int)lVar6;
  BufferView::RenderToCallback
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)auVar9,iVar8,
             (IViewCallbackNative *)local_res8);
  ATL::CCritSecLock::CCritSecLock
            ((CCritSecLock *)&local_78,(_RTL_CRITICAL_SECTION *)&this->field_0x18,SUB41(iVar8,0));
  bVar4 = ATL::
          CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
          ::SetCount((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                      *)&this->field_0x40,local_48.field_0x8,iVar8);
  if (bVar4) {
    puVar7 = (undefined1 *)this->field_0x40;
    if (local_48.field_0x8 != 0) {
      auVar9 = local_48.pad_0x0;
      _Var10 = local_48.field_0x8;
      do {
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)(puVar7 + 8),*(Shader **)((longlong)auVar9 + 8))
        ;
        *puVar7 = *(undefined1 *)auVar9;
        auVar9 = (undefined1  [8])((longlong)auVar9 + 0x10);
        puVar7 = puVar7 + 0x10;
        _Var10 = _Var10 - 1;
      } while (_Var10 != 0);
    }
    SourceContext::Merge((SourceContext *)&this->field_0x90,(SourceContext *)&pRVar2->field_0x10);
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_78);
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::
    ~CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
              (&local_48);
    if (pRVar2 != (RenderBridgeBufferCallback *)0x0) {
      (*pRVar2->vftable->_o__purecall_0x10)(pRVar2);
    }
    ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
    ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>(&local_68);
    return;
  }
  ATL::BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::SetBounds
// Address: 180017c14   Size: 229 bytes
// Mangled: ?SetBounds@BridgeEffect@ImagingEngine@@QEAA_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::BridgeEffect::SetBounds(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool) __ptr64 */

bool __thiscall
ImagingEngine::BridgeEffect::SetBounds
          (BridgeEffect *this,RectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  __int64 _Var4;
  int iVar5;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  this_00 = &this->field_0x68;
  this_01 = &this->field_0x78;
  *this_01 = *this_00;
  this->field_0x80 = this->field_0x70;
  uVar1 = *(undefined8 *)param_1->pad_0x0;
  uVar2 = param_1->field_0x8;
  *(bool *)&this->field_0x88 = param_2;
  *this_00 = uVar1;
  this->field_0x70 = uVar2;
  if (param_2) {
    bVar3 = RectT<ImagingEngine::IntegerTypes>::Contains
                      ((RectT<ImagingEngine::IntegerTypes> *)this_01,(tagRECT *)this_00);
    if (bVar3) {
      return false;
    }
    _Var4 = RectT<ImagingEngine::IntegerTypes>::GetArea
                      ((RectT<ImagingEngine::IntegerTypes> *)this_00);
    iVar5 = *(int *)&this->field_0xb8 * *(int *)&this->field_0xb8;
    if (iVar5 <= ((int)_Var4 * 0x14) / 100) {
      _Var4 = RectT<ImagingEngine::IntegerTypes>::GetArea
                        ((RectT<ImagingEngine::IntegerTypes> *)this_00);
      iVar5 = ((int)_Var4 * 0x14) / 100;
    }
    local_18.pad_0x0 = (undefined1  [8])*this_01;
    local_18.field_0x8 = this->field_0x80;
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,(tagRECT *)this_00);
    _Var4 = RectT<ImagingEngine::IntegerTypes>::GetArea(&local_18);
    *(bool *)&this->field_0x88 = iVar5 < _Var4;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::BridgeEffect::SoftwareRender
// Address: 180017dc0   Size: 18 bytes
// Mangled: ?SoftwareRender@BridgeEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::BridgeEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::BridgeEffect::SoftwareRender
          (BridgeEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(this,param_2,param_5,param_6);
  return;
}

