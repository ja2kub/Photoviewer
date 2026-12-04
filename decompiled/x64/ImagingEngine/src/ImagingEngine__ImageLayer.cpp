// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageLayer::~ImageLayer
// Address: 180079334   Size: 55 bytes
// Mangled: ??1ImageLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageLayer::~ImageLayer(void) __ptr64 */

void __thiscall ImagingEngine::ImageLayer::~ImageLayer(ImageLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xb0);
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ImageLayer::`scalar_deleting_destructor'
// Address: 180079490   Size: 52 bytes
// Mangled: ??_GImageLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageLayer::_scalar_deleting_destructor_(ImageLayer *this,uint param_1)

{
  ~ImageLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageLayer::BuildGraph
// Address: 180079510   Size: 101 bytes
// Mangled: ?BuildGraph@ImageLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::ImageLayer::BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine::ImageLayer::BuildGraph(ImageLayer *this)

{
  char cVar1;
  Node *this_00;
  
  EffectLayer::BuildGraph((EffectLayer *)this);
  cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x70))(this);
  if (cVar1 != '\0') {
    this_00 = (Node *)this->field_0x40;
    if (((this_00 != (Node *)0x0) || (this_00 = (Node *)this->field_0x30, this_00 != (Node *)0x0))
       || (this_00 = (Node *)this->field_0x20, this_00 != (Node *)0x0)) {
      Node::SetInput(this_00,0,(Node *)this->field_0xb0);
    }
    Node::SetInput((Node *)this->field_0xb0,0,(Node *)this->field_0xa0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageLayer::Create
// Address: 18007957c   Size: 205 bytes
// Mangled: ?Create@ImageLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ImageLayer::Create(class ImagingEngine::ImageLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ImageLayer::Create(ImageLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xd0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    EffectLayer::EffectLayer((EffectLayer *)pCVar1);
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 8) = 0;
    *(undefined4 *)((longlong)pCVar1->pad_0xa8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xa8 + 0x10) =
         &NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 0x20) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  Initialize((ImageLayer *)local_res8);
  *param_1 = (ImageLayer *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageLayer::Initialize
// Address: 1800797c0   Size: 161 bytes
// Mangled: ?Initialize@ImageLayer@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::ImageLayer::Initialize(void) __ptr64 */

void __thiscall ImagingEngine::ImageLayer::Initialize(ImageLayer *this)

{
  ImageEffect *pIVar1;
  ColorManagementEffect *pCVar2;
  ImageEffect *local_res8;
  ColorManagementEffect *local_res10;
  
  local_res8 = (ImageEffect *)0x0;
  ImageEffect::Create(&local_res8);
  pIVar1 = local_res8;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res8,(Node **)&this->field_0xa0);
  local_res10 = (ColorManagementEffect *)0x0;
  ColorManagementEffect::Create(&local_res10);
  pCVar2 = local_res10;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res10,(Node **)&this->field_0xb0);
  Layer::Initialize((Layer *)this);
  if (pCVar2 != (ColorManagementEffect *)0x0) {
    (*pCVar2->vftable->_o__purecall_0x10)(pCVar2);
  }
  if (pIVar1 != (ImageEffect *)0x0) {
    (**(code **)(*(longlong *)pIVar1->pad_0x0 + 0x10))(pIVar1);
  }
  return;
}

