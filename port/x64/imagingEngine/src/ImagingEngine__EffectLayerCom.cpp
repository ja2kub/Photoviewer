// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectLayerCom__EffectLayerCom
// Address: 1800734f4   Size: 83 bytes
// Mangled: ??0EffectLayerCom@ImagingEngine@@IEAA@PEAVEffectLayer@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__EffectLayerCom__EffectLayerCom(class ImagingEngine__EffectLayer
   * __ptr64) __ptr64 */

EffectLayerCom * __thiscall
ImagingEngine__EffectLayerCom__EffectLayerCom(EffectLayerCom *self,EffectLayer *param_1)

{
  LayerToCom__LayerToCom((LayerToCom *)&self->field_0x8,(Layer *)param_1);
  self->field_0x20 = param_1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x8 = &ImagingEngine_EffectLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  return self;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__dtor_EffectLayerCom
// Address: 1800736ac   Size: 64 bytes
// Mangled: ??1EffectLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__EffectLayerCom__dtor_EffectLayerCom(void) __ptr64 */

void __thiscall ImagingEngine__EffectLayerCom__dtor_EffectLayerCom(EffectLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x8 = &ImagingEngine_EffectLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800737d0   Size: 9 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__EffectLayerCom::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EffectLayerCom___vector_deleting_destructor__adjustor_8__
          (EffectLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__EffectLayerCom___vector_deleting_destructor_((EffectLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom::GhidraQ_vector_deleting_destructor
// Address: 1800738ac   Size: 52 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__EffectLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EffectLayerCom___vector_deleting_destructor_(EffectLayerCom *self,uint param_1)

{
  EffectLayerCom__dtor_EffectLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__GetBlendNodeGhidraQ_adjustor{8}
// Address: 180073c30   Size: 9 bytes
// Mangled: ?GetBlendNode@EffectLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__EffectLayerCom__GetBlendNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__EffectLayerCom__GetBlendNode_adjustor_8__(EffectLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom__GetBlendNode((ExposureLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__GetVisibleGhidraQ_adjustor{8}
// Address: 180073d90   Size: 9 bytes
// Mangled: ?GetVisible@EffectLayerCom@ImagingEngine@@W7EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__EffectLayerCom__GetVisibleGhidraQ_adjustor{8} (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__EffectLayerCom__GetVisible_adjustor_8__(EffectLayerCom *self,int *param_1)

{
  long lVar1;
  
  lVar1 = ImageLayerCom__GetVisible((ImageLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__SetBlendNode
// Address: 180074050   Size: 9 bytes
// Mangled: ?SetBlendNode@EffectLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EffectLayerCom__SetBlendNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__EffectLayerCom__SetBlendNode(EffectLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetBlendNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__SetEffectNode
// Address: 1800740b0   Size: 120 bytes
// Mangled: ?SetEffectNode@EffectLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EffectLayerCom__SetEffectNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__EffectLayerCom__SetEffectNode(EffectLayerCom *self,INode *param_1)

{
  long lVar1;
  uint local_res10 [2];
  Node *local_res18 [2];
  
  if (param_1 == (INode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (Node *)0x0;
    ToNative__API_INode_ImagingEngine_Node(param_1,local_res18);
    EffectLayer__SetEffectNode((EffectLayer *)self->field_0x20,local_res18[0]);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__SetMaskNodeGhidraQ_adjustor{8}
// Address: 180074180   Size: 9 bytes
// Mangled: ?SetMaskNode@EffectLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__EffectLayerCom__SetMaskNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectLayerCom__SetMaskNode_adjustor_8__(EffectLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom__SetMaskNode((ExposureLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

