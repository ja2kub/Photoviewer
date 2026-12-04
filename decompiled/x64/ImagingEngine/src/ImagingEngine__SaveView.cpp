// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaveView
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaveView::~SaveView
// Address: 18000ef98   Size: 131 bytes
// Mangled: ??1SaveView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::SaveView::~SaveView(void) __ptr64 */

void __thiscall ImagingEngine::SaveView::~SaveView(SaveView *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  if ((longlong *)this->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x28 + 0x10))();
    this->field_0x28 = 0;
  }
  if ((longlong *)this->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x20 + 0x10))();
    this->field_0x20 = 0;
  }
  if ((longlong *)this->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x18 + 0x10))();
    this->field_0x18 = 0;
  }
  MultiThreadedObject::~MultiThreadedObject((MultiThreadedObject *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::`vector_deleting_destructor'`adjustor{8}'
// Address: 18000f050   Size: 9 bytes
// Mangled: ??_ESaveView@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::SaveView::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SaveView::_vector_deleting_destructor__adjustor_8__(SaveView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((SaveView *)&this[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::SaveView::`vector_deleting_destructor'
// Address: 18000f0e8   Size: 52 bytes
// Mangled: ??_ESaveView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SaveView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::SaveView::_vector_deleting_destructor_(SaveView *this,uint param_1)

{
  ~SaveView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaveView::Create
// Address: 18000f1ec   Size: 280 bytes
// Mangled: ?Create@SaveView@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::SaveView::Create(class ImagingEngine::Node *
   __ptr64,class ImagingEngine::SaveView * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::SaveView::Create(Node *param_1,SaveView **param_2)

{
  undefined8 *this;
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res10;
  
  pCVar1 = BasePrivate::New(0x70,true);
  local_res10 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    pCVar1->vftable = (ColorManagementEffect_vtbl *)&_vftable__for__ImagingEngine__INative__;
    this = &pCVar1->field_0x8;
    MultiThreadedObject::MultiThreadedObject((MultiThreadedObject *)this);
    *this = &_vftable__for__ImagingEngine__MultiThreadedObject__;
    pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->pad_0x30[0] = 1;
    *(undefined4 *)(pCVar1->pad_0x30 + 0x30) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    *this = &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
             _vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)(pCVar1->pad_0x30 + 0x28) =
         &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0x30 + 0x38) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,pCVar1);
  pCVar1 = local_res10;
  BufferView::Create((Node *)0x0,(BufferView **)&local_res10->field_0x18);
  BufferView::Create((Node *)0x0,(BufferView **)&pCVar1->field_0x20);
  SetEffectGraph((SaveView *)pCVar1,param_1);
  SetSoftwareRenderOnly((SaveView *)pCVar1,true);
  *param_2 = (SaveView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::CreateTransformForThumbnailGraph
// Address: 18000f30c   Size: 307 bytes
// Mangled: ?CreateTransformForThumbnailGraph@SaveView@ImagingEngine@@AEAAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::SaveView::CreateTransformForThumbnailGraph(class
   ImagingEngine::Node * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaveView::CreateTransformForThumbnailGraph(SaveView *this,Node **param_1)

{
  TransformEffect *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  RectT<ImagingEngine::IntegerTypes> *this_01;
  float fVar5;
  undefined1 auStack_98 [32];
  TransformEffect *local_78 [2];
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  local_78[0] = (TransformEffect *)0x0;
  TransformEffect::Create(local_78);
  this_00 = local_78[0];
  Node::Create((IEffectNative *)local_78[0],param_1);
  this_01 = (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x30 + 4);
  iVar1 = RectT<ImagingEngine::IntegerTypes>::Width(this_01);
  iVar2 = RectT<ImagingEngine::IntegerTypes>::Height(this_01);
  if (iVar2 < iVar1) {
    uVar3 = RectT<ImagingEngine::IntegerTypes>::Width(this_01);
  }
  else {
    uVar3 = RectT<ImagingEngine::IntegerTypes>::Height(this_01);
  }
  if (uVar3 != 0) {
    Transform::Transform((Transform *)&local_68);
    uVar4 = 0x60;
    if (uVar3 < 0x60) {
      uVar4 = uVar3;
    }
    fVar5 = (float)uVar4 / (float)uVar3;
    local_68 = local_68 * fVar5;
    local_64 = local_64 * fVar5;
    local_58 = local_58 * fVar5;
    local_54 = local_54 * fVar5;
    local_38 = local_38 * fVar5;
    local_34 = local_34 * fVar5;
    TransformEffect::SetTransform(this_00,(Transform *)&local_68);
  }
  if (this_00 != (TransformEffect *)0x0) {
    (*this_00->vftable->_o__purecall_0x10)(this_00);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::Save
// Address: 18000feb0   Size: 1188 bytes
// Mangled: ?Save@SaveView@ImagingEngine@@QEAAXPEAUIWICBitmapFrameEncode@@AEBU_GUID@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::SaveView::Save(struct IWICBitmapFrameEncode * __ptr64,struct
   _GUID const & __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaveView::Save
          (SaveView *this,IWICBitmapFrameEncode *param_1,_GUID *param_2,bool *param_3)

{
  RectT<ImagingEngine::IntegerTypes> *this_00;
  code *pcVar1;
  longlong *plVar2;
  ushort *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  PixelFormat PVar8;
  uint uVar9;
  uint uVar10;
  HRESULT HVar11;
  int iVar12;
  longlong lVar13;
  IWICFormatConverter *pIVar14;
  uint uVar15;
  undefined1 auStackY_1c8 [32];
  longlong *local_198;
  uint local_190;
  longlong *local_188;
  longlong local_180;
  longlong local_178;
  longlong *local_170 [3];
  ulonglong local_158;
  RectT<ImagingEngine::IntegerTypes> local_150;
  ulong local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  ConvertBufferBitsToFormattedBits local_128;
  ConvertBufferBitsToFormattedBits local_c8;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_1c8;
  local_140 = param_2->Data1;
  uStack_13c._0_2_ = param_2->Data2;
  uStack_13c._2_2_ = param_2->Data3;
  uStack_138 = *(undefined4 *)param_2->Data4;
  uStack_134 = *(undefined4 *)(param_2->Data4 + 4);
  iVar6 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_140);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  lVar13 = CONCAT44(uStack_13c,local_140) - *(longlong *)param_2;
  if (lVar13 == 0) {
    lVar13 = CONCAT44(uStack_134,uStack_138) - *(longlong *)param_2->Data4;
  }
  if (lVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafefa);
  }
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x30 + 4);
  bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(this_00);
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafefb);
  }
  for (uVar15 = 0; uVar15 < 0x26; uVar15 = uVar15 + 1) {
    lVar13 = *(longlong *)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar15 * 2] -
             *(longlong *)param_2;
    if (lVar13 == 0) {
      lVar13 = *(longlong *)
                ((longlong)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar15 * 2] +
                8) - *(longlong *)param_2->Data4;
    }
    if (lVar13 == 0) {
      if ((&DAT_18018c97d)[(ulonglong)uVar15 * 0x10] != '\0') {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafef9);
      }
      break;
    }
  }
  bVar4 = false;
  if (*(char *)&this->field_0x30 != '\0') {
    WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
              (&local_c8,(BufferView *)this->field_0x20,param_2,
               (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x40 + 4));
    pcVar1 = *(code **)(*(longlong *)param_1 + 0x48);
    pIVar14 = WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
                        (&local_c8,
                         (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x40 + 4));
    iVar6 = (*pcVar1)(param_1,pIVar14);
    if (((iVar6 + 0x80000000U & 0x80000000) == 0) && (iVar6 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar6);
    }
    WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
              (&local_c8);
    bVar4 = iVar6 != -0x7767d07f;
  }
  if (param_3 != (bool *)0x0) {
    *param_3 = bVar4;
  }
  pcVar1 = *(code **)(*(longlong *)param_1 + 0x20);
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Height(this_00);
  iVar7 = RectT<ImagingEngine::IntegerTypes>::Width(this_00);
  iVar6 = (*pcVar1)(param_1,iVar7,iVar6);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar6);
  }
  uVar15 = RectT<ImagingEngine::IntegerTypes>::Height(this_00);
  local_190 = uVar15;
  PVar8 = WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(param_2);
  uVar9 = PixelFormats::GetBytesPerPixel(PVar8);
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Width(this_00);
  uVar10 = (uint)(0x100000 / (ulonglong)(iVar6 * uVar9));
  uVar9 = 0x10;
  if (0x10 < uVar10) {
    uVar9 = uVar10;
  }
  if (uVar15 < uVar9) {
    uVar9 = uVar15;
  }
  else {
    uVar9 = 0x10;
    if (0x10 < uVar10) {
      uVar9 = uVar10;
    }
  }
  local_150.pad_0x0 = *&this_00->pad_0x0;
  local_150.field_0x8 = *(undefined8 *)((longlong)&this->field_0x38 + 4);
  RectT<ImagingEngine::IntegerTypes>::SetHeight(&local_150,uVar9);
  WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
            (&local_128,(BufferView *)this->field_0x18,param_2,&local_150);
  local_150.pad_0x0 = *&this_00->pad_0x0;
  local_150.field_0x8 = *(undefined8 *)((longlong)&this->field_0x38 + 4);
  iVar6 = *(int *)&this->field_0x38;
  do {
    if (*(int *)&this->field_0x40 <= iVar6) {
      iVar6 = (**(code **)(*(longlong *)param_1 + 0x60))(param_1);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar6);
      }
      WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
                (&local_128);
      return;
    }
    plVar2 = (longlong *)this->field_0x28;
    if (plVar2 != (longlong *)0x0) {
      cVar5 = (**(code **)(*plVar2 + 0x20))
                        (plVar2,(ulonglong)(uint)((iVar6 - *(int *)&this->field_0x38) * 100) /
                                (ulonglong)uVar15);
      if (cVar5 == '\0') {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafffe);
      }
    }
    uVar15 = *(int *)&this->field_0x40 - iVar6;
    if (uVar15 <= uVar9) {
      uVar9 = uVar15;
    }
    local_150.pad_0x0._4_4_ = iVar6;
    local_150.field_0x8 = CONCAT44(iVar6 + uVar9,(undefined4)local_150.field_0x8);
    WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits(&local_128,&local_150);
    puVar3 = local_128.field_0x50;
    if (iVar6 == *(int *)&this->field_0x38) {
      iVar7 = (int)local_128.field_0x48;
      local_158 = local_128.field_0x58;
      if (iVar7 != 0) {
        local_188 = (longlong *)0x0;
        HVar11 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                                  (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_188);
        if (HVar11 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(HVar11);
        }
        local_198 = (longlong *)0x0;
        iVar12 = (**(code **)(*local_188 + 0x78))(local_188,&local_198);
        if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar12);
        }
        if (iVar7 == 1) {
          Base::String::String((String *)&local_180,puVar3);
          ColorProfile::EnsureColorDirectory((String *)&local_178);
          lVar13 = local_178;
          iVar7 = (**(code **)(*local_198 + 0x18))(local_198,local_178);
          ATL::CStringData::Release((CStringData *)(lVar13 + -0x18));
          ATL::CStringData::Release((CStringData *)(local_180 + -0x18));
LAB_180010257:
          if (-1 < iVar7) {
            local_170[0] = local_198;
            iVar7 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,1,local_170);
            if (((iVar7 + 0x80000000U & 0x80000000) == 0) && (iVar7 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar7);
            }
          }
        }
        else if (iVar7 == 2) {
          iVar7 = (**(code **)(*local_198 + 0x20))(local_198,puVar3,local_158 & 0xffffffff);
          goto LAB_180010257;
        }
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)&local_198);
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)&local_188);
      }
    }
    iVar7 = local_128.field_0x30._4_4_;
    pcVar1 = *(code **)(*(longlong *)param_1 + 0x50);
    iVar12 = RectT<ImagingEngine::IntegerTypes>::Height(&local_150);
    iVar7 = (*pcVar1)(param_1,uVar9,local_128.field_0x30._4_4_,iVar12 * iVar7);
    if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar7);
    }
    iVar6 = iVar6 + uVar9;
    uVar15 = local_190;
  } while( true );
}

// ==========================================================================
// ImagingEngine::SaveView::SetBackgroundGraph
// Address: 1800105a8   Size: 103 bytes
// Mangled: ?SetBackgroundGraph@SaveView@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::SaveView::SetBackgroundGraph(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::SaveView::SetBackgroundGraph(SaveView *this,Node *param_1)

{
  Node *local_res8;
  
  View::SetBackgroundGraph((View *)this->field_0x18,param_1);
  local_res8 = (Node *)0x0;
  CreateTransformForThumbnailGraph(this,&local_res8);
  Node::SetInput(local_res8,0,param_1);
  View::SetBackgroundGraph((View *)this->field_0x20,local_res8);
  SetThumbnailSize(this);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetEffectGraph
// Address: 18001071c   Size: 217 bytes
// Mangled: ?SetEffectGraph@SaveView@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::SaveView::SetEffectGraph(class ImagingEngine::Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::SaveView::SetEffectGraph(SaveView *this,Node *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_48 [32];
  Node *local_28 [2];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  (**(code **)(*(longlong *)this->field_0x18 + 0x28))();
  (**(code **)(*(longlong *)this->field_0x18 + 0x30))();
  puVar3 = (undefined8 *)
           (**(code **)(*(longlong *)this->field_0x18 + 0x50))
                     ((longlong *)this->field_0x18,local_28,1);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *(undefined8 *)((longlong)&this->field_0x40 + 4) = uVar1;
  *(undefined8 *)(this[1].pad_0x0 + 4) = uVar2;
  *(undefined8 *)((longlong)&this->field_0x30 + 4) = uVar1;
  *(undefined8 *)((longlong)&this->field_0x38 + 4) = uVar2;
  local_28[0] = (Node *)0x0;
  CreateTransformForThumbnailGraph(this,local_28);
  Node::SetInput(local_28[0],0,param_1);
  (**(code **)(*(longlong *)this->field_0x20 + 0x28))((longlong *)this->field_0x20,local_28[0]);
  (**(code **)(*(longlong *)this->field_0x20 + 0x30))();
  SetThumbnailSize(this);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_28);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetRenderFormatPreferences
// Address: 180010954   Size: 61 bytes
// Mangled: ?SetRenderFormatPreferences@SaveView@ImagingEngine@@QEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::SaveView::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SaveView::SetRenderFormatPreferences(SaveView *this,RenderFormatPreferences *param_1)

{
  (**(code **)(*(longlong *)this->field_0x18 + 0x40))();
  (**(code **)(*(longlong *)this->field_0x20 + 0x40))((longlong *)this->field_0x20,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetSoftwareRenderOnly
// Address: 180010ac8   Size: 61 bytes
// Mangled: ?SetSoftwareRenderOnly@SaveView@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::SaveView::SetSoftwareRenderOnly(bool) __ptr64 */

void __thiscall ImagingEngine::SaveView::SetSoftwareRenderOnly(SaveView *this,bool param_1)

{
  (**(code **)(*(longlong *)this->field_0x18 + 0x48))();
  (**(code **)(*(longlong *)this->field_0x20 + 0x48))((longlong *)this->field_0x20,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetThumbnailSize
// Address: 180010b80   Size: 158 bytes
// Mangled: ?SetThumbnailSize@SaveView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::SaveView::SetThumbnailSize(void) __ptr64 */

void __thiscall ImagingEngine::SaveView::SetThumbnailSize(SaveView *this)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  iVar3 = 1;
  puVar4 = (undefined8 *)
           (**(code **)(*(longlong *)this->field_0x20 + 0x50))
                     ((longlong *)this->field_0x20,local_28,1);
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x40 + 4);
  uVar1 = puVar4[1];
  *(undefined8 *)this_00->pad_0x0 = *puVar4;
  *(undefined8 *)(this[1].pad_0x0 + 4) = uVar1;
  iVar2 = RectT<ImagingEngine::IntegerTypes>::Width(this_00);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = RectT<ImagingEngine::IntegerTypes>::Width(this_00);
  }
  RectT<ImagingEngine::IntegerTypes>::SetWidth(this_00,iVar2);
  iVar2 = RectT<ImagingEngine::IntegerTypes>::Height(this_00);
  if (0 < iVar2) {
    iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(this_00);
  }
  RectT<ImagingEngine::IntegerTypes>::SetHeight(this_00,iVar3);
  return;
}

