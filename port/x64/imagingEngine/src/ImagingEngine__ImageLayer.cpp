// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageLayer__dtor_ImageLayer
// Address: 180079334   Size: 55 bytes
// Mangled: ??1ImageLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageLayer__dtor_ImageLayer(void) __ptr64 */

void __thiscall ImagingEngine__ImageLayer__dtor_ImageLayer(ImageLayer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ImageLayer___vftable__for__ImagingEngine__ILayerNative__;
  self->field_0x8 =
       &ImagingEngine_ImageLayer___vftable__for__API__IEffectEventReceiver__;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0xb0);
  EffectLayer__dtor_EffectLayer((EffectLayer *)self);
  return;
}

// ==========================================================================
// ImagingEngine__ImageLayer::GhidraQ_scalar_deleting_destructor
// Address: 180079490   Size: 52 bytes
// Mangled: ??_GImageLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageLayer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageLayer___scalar_deleting_destructor_(ImageLayer *self,uint param_1)

{
  ImageLayer__dtor_ImageLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageLayer__BuildGraph
// Address: 180079510   Size: 101 bytes
// Mangled: ?BuildGraph@ImageLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__ImageLayer__BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine__ImageLayer__BuildGraph(ImageLayer *self)

{
  char cVar1;
  Node *this_00;
  
  EffectLayer__BuildGraph((EffectLayer *)self);
  cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x70))(self);
  if (cVar1 != '\0') {
    this_00 = (Node *)self->field_0x40;
    if (((this_00 != (Node *)0x0) || (this_00 = (Node *)self->field_0x30, this_00 != (Node *)0x0))
       || (this_00 = (Node *)self->field_0x20, this_00 != (Node *)0x0)) {
      Node__SetInput(this_00,0,(Node *)self->field_0xb0);
    }
    Node__SetInput((Node *)self->field_0xb0,0,(Node *)self->field_0xa0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageLayer__Create
// Address: 18007957c   Size: 205 bytes
// Mangled: ?Create@ImageLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ImageLayer__Create(class ImagingEngine__ImageLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ImageLayer__Create(ImageLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xd0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    EffectLayer__EffectLayer((EffectLayer *)pCVar1);
    pCVar1->field_0x8 =
         &ImagingEngine_ImageLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 8) = 0;
    *(undefined4 *)((longlong)pCVar1->pad_0xa8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ImageLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_ImageLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xa8 + 0x10) =
         &NativeObject__ImagingEngine_ImageLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 0x20) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  ImagingEngine__ImageLayer__Initialize((ImageLayer *)local_res8);
  *param_1 = (ImageLayer *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageLayer__Initialize
// Address: 1800797c0   Size: 161 bytes
// Mangled: ?Initialize@ImageLayer@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ImageLayer__Initialize(void) __ptr64 */

void __thiscall ImagingEngine__ImageLayer__Initialize(ImageLayer *self)

{
  ImageEffect *pIVar1;
  ColorManagementEffect *pCVar2;
  ImageEffect *local_res8;
  ColorManagementEffect *local_res10;
  
  local_res8 = (ImageEffect *)0x0;
  ImageEffect__Create(&local_res8);
  pIVar1 = local_res8;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res8,(Node **)&self->field_0xa0);
  local_res10 = (ColorManagementEffect *)0x0;
  ColorManagementEffect__Create(&local_res10);
  pCVar2 = local_res10;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res10,(Node **)&self->field_0xb0);
  Layer__Initialize((Layer *)self);
  if (pCVar2 != (ColorManagementEffect *)0x0) {
    (*pCVar2->vftable->_o__purecall_0x10)(pCVar2);
  }
  if (pIVar1 != (ImageEffect *)0x0) {
    (**(code **)(*(longlong *)pIVar1->pad_0x0 + 0x10))(pIVar1);
  }
  return;
}

