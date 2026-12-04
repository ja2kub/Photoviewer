// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoNeutralPointExtractor
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::~AutoNeutralPointExtractor
// Address: 18007e87c   Size: 77 bytes
// Mangled: ??1AutoNeutralPointExtractor@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl
   ImagingEngine::AutoNeutralPointExtractor::~AutoNeutralPointExtractor(void) __ptr64 */

void __thiscall
ImagingEngine::AutoNeutralPointExtractor::~AutoNeutralPointExtractor
          (AutoNeutralPointExtractor *this)

{
  this->vftable = (AutoNeutralPointExtractor_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x10 + 0x10))();
    this->field_0x10 = 0;
  }
  if ((longlong *)this->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x8 + 0x10))();
    this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::`scalar_deleting_destructor'
// Address: 18007e920   Size: 52 bytes
// Mangled: ??_GAutoNeutralPointExtractor@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AutoNeutralPointExtractor::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AutoNeutralPointExtractor::_scalar_deleting_destructor_
          (AutoNeutralPointExtractor *this,uint param_1)

{
  ~AutoNeutralPointExtractor(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint
// Address: 18007e95c   Size: 305 bytes
// Mangled: ?CalculateNeutralPoint@AutoNeutralPointExtractor@ImagingEngine@@QEAA_NPEAUColorF@API@@N@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint(struct
   API::ColorF * __ptr64,double) __ptr64 */

bool __thiscall
ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint
          (AutoNeutralPointExtractor *this,ColorF *param_1,double param_2)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  double local_res8;
  double local_res20;
  double local_28 [4];
  
  this->field_0x20 = 0;
  this->field_0x18 = 0;
  this->field_0x28 = 0;
  BufferView::RenderToCallback
            ((BufferView *)this->field_0x10,(RectT<ImagingEngine::IntegerTypes> *)&this->field_0x30,
             1,(IViewCallbackNative *)this);
  uVar1 = this->field_0x28;
  if (uVar1 != 0) {
    dVar3 = (double)this->field_0x20 / (double)uVar1;
    local_res8 = 0.0;
    dVar2 = (((double)this->field_0x18 / (double)uVar1) / dVar3) * param_2;
    local_res20 = 0.0;
    local_28[0] = 0.0;
    ColorSpaceConversions8Bit::XYZTosRGB
              (dVar2,param_2,(param_2 / dVar3 - dVar2) - param_2,&local_res8,&local_res20,local_28);
    *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
    *(float *)param_1 = (float)(local_res8 * 0.00392156862745098);
    *(float *)(param_1 + 4) = (float)(local_res20 * 0.00392156862745098);
    *(float *)(param_1 + 8) = (float)(local_28[0] * 0.00392156862745098);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)param_1 = 0;
  }
  return uVar1 != 0;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Create
// Address: 18007ea94   Size: 186 bytes
// Mangled: ?Create@AutoNeutralPointExtractor@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::AutoNeutralPointExtractor::Create(class
   ImagingEngine::Node * __ptr64,class ImagingEngine::AutoNeutralPointExtractor * __ptr64 * __ptr64)
    */

void __cdecl
ImagingEngine::AutoNeutralPointExtractor::Create(Node *param_1,AutoNeutralPointExtractor **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res10 [3];
  
  local_res10[0] = BasePrivate::New(0x50,true);
  if (local_res10[0] != (ColorManagementEffect *)0x0) {
    local_res10[0]->field_0x8 = 0;
    local_res10[0]->field_0x10 = 0;
    *(undefined4 *)local_res10[0]->pad_0x30 = 0;
    *(undefined4 *)(local_res10[0]->pad_0x30 + 4) = 0;
    *(undefined4 *)(local_res10[0]->pad_0x30 + 8) = 0;
    *(undefined4 *)(local_res10[0]->pad_0x30 + 0xc) = 0;
    local_res10[0]->field_0x20 = 0;
    local_res10[0]->field_0x18 = 0;
    local_res10[0]->field_0x28 = 0;
    *(undefined4 *)(local_res10[0]->pad_0x30 + 0x18) = 0;
    local_res10[0]->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
          _vftable__for__ImagingEngine__AutoNeutralPointExtractor__;
    *(undefined ***)(local_res10[0]->pad_0x30 + 0x10) =
         &CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,local_res10[0]);
  pCVar1 = local_res10[0];
  Initialize((AutoNeutralPointExtractor *)local_res10[0],param_1);
  *param_2 = (AutoNeutralPointExtractor *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res10);
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Initialize
// Address: 18007eb58   Size: 450 bytes
// Mangled: ?Initialize@AutoNeutralPointExtractor@ImagingEngine@@IEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::AutoNeutralPointExtractor::Initialize(class
   ImagingEngine::Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::AutoNeutralPointExtractor::Initialize(AutoNeutralPointExtractor *this,Node *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ColorManagementEffect *this_00;
  undefined8 *puVar3;
  ulonglong uVar4;
  Transform *pTVar5;
  undefined8 *puVar6;
  uint uVar7;
  TransformEffect *this_01;
  undefined1 auStack_b8 [32];
  Node *local_98;
  undefined8 local_90;
  IcmXYZColorProfile *local_88;
  undefined8 local_80;
  ColorManagementEffect *local_78 [2];
  ScaleTransform local_68 [64];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_b8;
  puVar6 = &this->field_0x8;
  TransformEffect::Create((TransformEffect **)puVar6);
  local_98 = (Node *)0x0;
  Node::Create((IEffectNative *)*puVar6,&local_98);
  Node::SetInput(local_98,0,param_1);
  puVar1 = &this->field_0x10;
  BufferView::Create(local_98,(BufferView **)puVar1);
  View::SetBackgroundGraph((View *)*puVar1,(Node *)0x0);
  View::SetRenderQuality((View *)*puVar1,0);
  this->field_0x20 = 0;
  this->field_0x18 = 0;
  this->field_0x28 = 0;
  puVar3 = (undefined8 *)(**(code **)(*(longlong *)*puVar1 + 0x50))((longlong *)*puVar1,local_78,0);
  uVar2 = puVar3[1];
  this->field_0x30 = *puVar3;
  this->field_0x38 = uVar2;
  uVar7 = 1;
  uVar4 = RectT<ImagingEngine::IntegerTypes>::GetArea
                    ((RectT<ImagingEngine::IntegerTypes> *)&this->field_0x30);
  if (0x12bfff < uVar4) {
    do {
      uVar7 = uVar7 * 2;
      uVar4 = uVar4 >> 2;
    } while (0x12bfff < uVar4);
    this_01 = (TransformEffect *)*puVar6;
    pTVar5 = (Transform *)ScaleTransform::ScaleTransform(local_68,1.0 / (float)uVar7);
    TransformEffect::SetTransform(this_01,pTVar5);
    puVar6 = (undefined8 *)
             (**(code **)(*(longlong *)*puVar1 + 0x50))((longlong *)*puVar1,local_78,0);
    uVar2 = puVar6[1];
    this->field_0x30 = *puVar6;
    this->field_0x38 = uVar2;
  }
  local_78[0] = (ColorManagementEffect *)0x0;
  ColorManagementEffect::Create(local_78);
  this_00 = local_78[0];
  local_90 = 2;
  local_88 = &Icm3::XYZColorProfile;
  local_80 = 0x17c;
  ColorManagementEffect::SetDestinationColorProfile(local_78[0],(tagPROFILE *)&local_90);
  ColorManagementEffect::SetColorManagementConversionMode(this_00,4);
  (**(code **)(*(longlong *)*puVar1 + 0x68))((longlong *)*puVar1,this_00);
  (**(code **)(*(longlong *)*puVar1 + 0x30))();
  if (this_00 != (ColorManagementEffect *)0x0) {
    (*this_00->vftable->_o__purecall_0x10)(this_00);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_98);
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer
// Address: 18007ed30   Size: 555 bytes
// Mangled: ?ProcessBuffer@AutoNeutralPointExtractor@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer
          (AutoNeutralPointExtractor *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  PtrRef<ImagingEngine::UnsharpMaskMiscEffect> local_res10 [8];
  SystemImageReader *local_48;
  undefined8 uStack_40;
  tagRECT local_38 [2];
  
  if (param_1 != (ImageBuffer *)0x0) {
    local_48 = *(SystemImageReader **)(param_1->field_0x8 + 0xc);
    uStack_40 = *(undefined8 *)(param_1->field_0x8 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect(local_38,(tagRECT *)param_2);
    Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
              (local_res10,(ColorManagementEffect *)param_1);
    if (*(int *)(param_1->field_0x8 + 0x1c) != 0) {
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_res10);
      ImageBuffer::ConvertTo
                (param_1,0,(RectT<ImagingEngine::IntegerTypes> *)local_38,1,
                 (ImageBuffer **)local_res10);
    }
    local_48 = (SystemImageReader *)0x0;
    ImageBuffer::GetSystemImageReader
              (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_38,&local_48);
    lVar2 = local_48->field_0x20;
    uVar3 = local_48->field_0x28;
    uVar5 = uVar3 >> 0x20;
    uVar7 = (uint)(uVar3 >> 0x20);
    while (0 < (int)uVar7) {
      uVar8 = uVar3 & 0xffffffff;
      if (0 < (int)uVar3) {
        pbVar6 = (byte *)(lVar2 + 3);
        do {
          bVar1 = pbVar6[-2];
          iVar4 = (uint)pbVar6[-3] + (uint)bVar1 + (uint)pbVar6[-1];
          if (((iVar4 != 0) && (0.2 <= (float)(&DAT_18019c0e0)[bVar1])) &&
             ((float)(&DAT_18019c0e0)[bVar1] <= 0.9)) {
            dVar9 = (double)iVar4;
            dVar10 = (double)pbVar6[-1] / dVar9;
            if (((0.26 <= dVar10) && (dVar10 <= 0.46)) &&
               (dVar9 = (double)bVar1 / dVar9,
               ABS(((dVar10 * 1.9254 - dVar10 * 1.5579 * dVar10) - 0.121) - dVar9) < 0.015)) {
              this->field_0x28 = this->field_0x28 + (ulonglong)*pbVar6;
              this->field_0x18 = (double)*pbVar6 * dVar10 + (double)this->field_0x18;
              this->field_0x20 = (double)*pbVar6 * dVar9 + (double)this->field_0x20;
            }
          }
          pbVar6 = pbVar6 + 4;
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
        } while (0 < (int)uVar7);
      }
      lVar2 = lVar2 + (longlong)*(int *)&local_48->field_0x18 * 4;
      uVar7 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar7;
    }
    (*local_48->vftable->_o__purecall_0x10)();
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Reset
// Address: 18007ef70   Size: 17 bytes
// Mangled: ?Reset@AutoNeutralPointExtractor@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::AutoNeutralPointExtractor::Reset(bool) __ptr64 */

bool __thiscall
ImagingEngine::AutoNeutralPointExtractor::Reset(AutoNeutralPointExtractor *this,bool param_1)

{
  this->field_0x20 = 0;
  this->field_0x18 = 0;
  this->field_0x28 = 0;
  return true;
}

