// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeLayer::SetMaskNode
// Address: 18001d120   Size: 16 bytes
// Mangled: ?SetMaskNode@RedEyeLayer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeLayer::SetMaskNode(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::RedEyeLayer::SetMaskNode(RedEyeLayer *this,Node *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbfff);
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::RedEyeLayer
// Address: 180079bac   Size: 238 bytes
// Mangled: ??0RedEyeLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine::RedEyeLayer::RedEyeLayer(void) __ptr64 */

RedEyeLayer * __thiscall ImagingEngine::RedEyeLayer::RedEyeLayer(RedEyeLayer *this)

{
  RedEyeFixEffect *pRVar1;
  RedEyeMaskEffect *pRVar2;
  RedEyeLayer *pRVar3;
  Node *local_res10;
  RedEyeFixEffect *local_res18;
  RedEyeMaskEffect *local_res20;
  
  pRVar3 = this;
  EffectLayer::EffectLayer((EffectLayer *)this);
  *(undefined ***)pRVar3->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  pRVar3->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  pRVar3->field_0xb0 = 0;
  pRVar3->field_0xb8 = 0;
  local_res18 = (RedEyeFixEffect *)0x0;
  RedEyeFixEffect::Create(&local_res18);
  pRVar1 = local_res18;
  RedEyeFixEffect::SetMatrix(local_res18,(Matrix *)&DAT_1801a6d60);
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)pRVar1,(Node **)&this->field_0xa0);
  Layer::Initialize((Layer *)this);
  local_res20 = (RedEyeMaskEffect *)0x0;
  RedEyeMaskEffect::Create(&local_res20);
  pRVar2 = local_res20;
  local_res10 = (Node *)0x0;
  Node::Create((IEffectNative *)local_res20,&local_res10);
  Layer::SetMaskNode((Layer *)this,local_res10);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  if (pRVar2 != (RedEyeMaskEffect *)0x0) {
    (*pRVar2->vftable->_o__purecall_0x10)(pRVar2);
  }
  if (pRVar1 != (RedEyeFixEffect *)0x0) {
    (*pRVar1->vftable->_o__purecall_0x10)(pRVar1);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::~RedEyeLayer
// Address: 180079d18   Size: 107 bytes
// Mangled: ??1RedEyeLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::RedEyeLayer::~RedEyeLayer(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeLayer::~RedEyeLayer(RedEyeLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  if ((longlong *)this->field_0xb8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xb8 + 0x10))();
    this->field_0xb8 = 0;
  }
  if ((longlong *)this->field_0xb0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xb0 + 0x10))();
    this->field_0xb0 = 0;
  }
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::`scalar_deleting_destructor'
// Address: 180079ec0   Size: 52 bytes
// Mangled: ??_GRedEyeLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeLayer::_scalar_deleting_destructor_(RedEyeLayer *this,uint param_1)

{
  ~RedEyeLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xc0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::Create
// Address: 18007a1b4   Size: 174 bytes
// Mangled: ?Create@RedEyeLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::RedEyeLayer::Create(class ImagingEngine::RedEyeLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::RedEyeLayer::Create(RedEyeLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xd8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    RedEyeLayer((RedEyeLayer *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x20) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x18) =
         &NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x28) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (RedEyeLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::DetectRedEye
// Address: 18007a36c   Size: 308 bytes
// Mangled: ?DetectRedEye@RedEyeLayer@ImagingEngine@@IEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::RedEyeLayer::DetectRedEye(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeLayer::DetectRedEye
          (RedEyeLayer *this,RectT<ImagingEngine::IntegerTypes> *param_1,ImageBuffer **param_2)

{
  SystemImageWriter *pSVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  ImageBuffer **ppIVar3;
  ImageBuffer *local_res20;
  SystemImageWriter *local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  this_00 = param_1;
  ppIVar3 = param_2;
  bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_1);
  if (bVar2) {
    *ppIVar3 = (ImageBuffer *)0x0;
  }
  else {
    RectT<ImagingEngine::IntegerTypes>::Size(this_00);
    local_res20 = (ImageBuffer *)0x0;
    BufferView::Render((BufferView *)this->field_0xb0,param_1,0,1,&local_res20,(SourceContext *)0x0)
    ;
    if (local_res20 == (ImageBuffer *)0x0) {
      *param_2 = (ImageBuffer *)0x0;
    }
    else {
      if (*(int *)(local_res20->field_0x8 + 0x1c) != 0) {
        local_18 = (SystemImageWriter *)0x0;
        ImageBuffer::ConvertTo
                  (local_res20,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,
                   (ImageBuffer **)&local_18);
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&local_res20,(Shader *)local_18);
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)&local_18);
      }
      local_18 = (SystemImageWriter *)0x0;
      ImageBuffer::GetSystemImageWriter
                (local_res20,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_18);
      pSVar1 = local_18;
      local_10 = *(undefined4 *)&local_18->field_0x28;
      local_c = *(undefined4 *)((longlong)&local_18->field_0x28 + 4);
      RedEyeDetector::DetectRedEye
                ((PixelARGB8 *)local_18->field_0x20,*(int *)&local_18->field_0x18,
                 (PixelARGB8 *)local_18->field_0x20,*(int *)&local_18->field_0x18,
                 (SizeT<ImagingEngine::IntegerTypes> *)&local_10);
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res20,(VertexBuffer **)param_2);
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::DetectRedEye
// Address: 18007a4a8   Size: 219 bytes
// Mangled: ?DetectRedEye@RedEyeLayer@ImagingEngine@@IEAA_NAEBU?$RectT@UFloatTypes@ImagingEngine@@@2@PEAUEyeData@IRedEyeLayer@API@@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine::RedEyeLayer::DetectRedEye(struct
   ImagingEngine::RectT<struct ImagingEngine::FloatTypes> const & __ptr64,struct
   API::IRedEyeLayer::EyeData * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::RedEyeLayer::DetectRedEye
          (RedEyeLayer *this,RectT<ImagingEngine::FloatTypes> *param_1,EyeData *param_2,
          ImageBuffer **param_3)

{
  int iVar1;
  undefined1 (*pauVar2) [8];
  undefined1 auStack_58 [32];
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  pauVar2 = (undefined1 (*) [8])
            RectT<ImagingEngine::IntegerTypes>::GetFloorCeiling((RectF *)&local_38);
  local_38.pad_0x0 = *pauVar2;
  local_38.field_0x8 = pauVar2[1];
  DetectRedEye(this,&local_38,param_3);
  *(float *)param_2 = (float)(local_38.pad_0x0._0_4_ + (int)local_38.field_0x8) * 0.5;
  *(float *)(param_2 + 4) = (float)(local_38.pad_0x0._4_4_ + local_38.field_0x8._4_4_) * 0.5;
  iVar1 = RectT<ImagingEngine::IntegerTypes>::Width(&local_38);
  *(float *)(param_2 + 8) = (float)iVar1 * 0.5;
  iVar1 = RectT<ImagingEngine::IntegerTypes>::Height(&local_38);
  *(undefined4 *)(param_2 + 0x10) = 0x3e19999a;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(float *)(param_2 + 0xc) = (float)iVar1 * 0.5;
  return true;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::GetRedEyeMaskEffect
// Address: 18007a8c0   Size: 25 bytes
// Mangled: ?GetRedEyeMaskEffect@RedEyeLayer@ImagingEngine@@AEBAPEAVRedEyeMaskEffect@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ImagingEngine::RedEyeMaskEffect * __ptr64 __cdecl
   ImagingEngine::RedEyeLayer::GetRedEyeMaskEffect(void)const __ptr64 */

RedEyeMaskEffect * __thiscall ImagingEngine::RedEyeLayer::GetRedEyeMaskEffect(RedEyeLayer *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x50))();
  return *(RedEyeMaskEffect **)(lVar1 + 0x38);
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::PrepareAnalysis
// Address: 18007aa88   Size: 360 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayer@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::RedEyeLayer::PrepareAnalysis(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeLayer::PrepareAnalysis(RedEyeLayer *this)

{
  undefined8 *puVar1;
  longlong *plVar2;
  Node *pNVar3;
  ColorManagementEffect *pCVar4;
  Transform *pTVar5;
  undefined1 auStack_c8 [32];
  Node *local_a8 [2];
  Transform local_98;
  Transform local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_c8;
  plVar2 = (longlong *)this->field_0xb0;
  if (plVar2 == (longlong *)0x0) {
    puVar1 = &this->field_0xb8;
    if (*puVar1 == 0) {
      TransformEffect::Create((TransformEffect **)puVar1);
    }
    local_a8[0] = (Node *)0x0;
    Node::Create((IEffectNative *)*puVar1,local_a8);
    BufferView::Create(local_a8[0],(BufferView **)&this->field_0xb0);
    pNVar3 = (Node *)(**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this);
    Node::SetInput(local_a8[0],0,pNVar3);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_a8);
  }
  else {
    (**(code **)(*plVar2 + 0x30))();
  }
  pCVar4 = (ColorManagementEffect *)(**(code **)(*(longlong *)this->pad_0x0 + 0x60))(this);
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_a8,pCVar4);
  Transform::Transform(&local_98);
  pNVar3 = local_a8[0];
  if (local_a8[0] != (Node *)0x0) {
    local_98.pad_0x0 = (undefined1  [8])local_a8[0]->field_0x18;
    local_98.field_0x8 = local_a8[0]->field_0x20;
    local_98.field_0x10 = local_a8[0]->field_0x28;
    local_98.field_0x18 = local_a8[0]->field_0x30;
    local_98.field_0x20 = local_a8[0]->field_0x38;
    local_98.field_0x28 = local_a8[0]->field_0x40;
    local_98.field_0x30 = local_a8[0]->field_0x48;
    local_98.field_0x38 = local_a8[0]->field_0x50;
    pTVar5 = Transform::GetInverse(&local_98,&local_58);
    local_98.pad_0x0 = *&pTVar5->pad_0x0;
    local_98.field_0x8 = pTVar5->field_0x8;
    local_98.field_0x10 = pTVar5->field_0x10;
    local_98.field_0x18 = pTVar5->field_0x18;
    local_98.field_0x20 = pTVar5->field_0x20;
    local_98.field_0x28 = pTVar5->field_0x28;
    local_98.field_0x30 = pTVar5->field_0x30;
    local_98.field_0x38 = pTVar5->field_0x38;
  }
  TransformEffect::SetTransform((TransformEffect *)this->field_0xb8,&local_98);
  if (pNVar3 != (Node *)0x0) {
    (**(code **)(*(longlong *)pNVar3->pad_0x0 + 0x10))(pNVar3);
  }
  return;
}

