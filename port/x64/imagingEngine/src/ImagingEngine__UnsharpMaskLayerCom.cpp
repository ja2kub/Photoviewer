// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UnsharpMaskLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__AdviseGhidraQ_adjustor{8}
// Address: 1800739b0   Size: 9 bytes
// Mangled: ?Advise@UnsharpMaskLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__AdviseGhidraQ_adjustor{8}
   (struct API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__Advise_adjustor_8__
          (UnsharpMaskLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ColorTemperatureLayerCom__Advise((ColorTemperatureLayerCom *)&self[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__CreateDefaultBlendNode
// Address: 180073c00   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@UnsharpMaskLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__CreateDefaultBlendNode(void)
   __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__CreateDefaultBlendNode(UnsharpMaskLayerCom *self)

{
  long lVar1;
  
  lVar1 = LayerToCom__CreateDefaultBlendNode((LayerToCom *)&self->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__GetOutputNode
// Address: 180073d40   Size: 9 bytes
// Mangled: ?GetOutputNode@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__GetOutputNode(struct API__INode
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__GetOutputNode(UnsharpMaskLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetOutputNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__SetInputNodeGhidraQ_adjustor{8}
// Address: 180074160   Size: 9 bytes
// Mangled: ?SetInputNode@UnsharpMaskLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__UnsharpMaskLayerCom__SetInputNodeGh_adjustor_8 (struct API__INode * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__SetInputNode_adjustor_8__
          (UnsharpMaskLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom__SetInputNode((CollectionLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__SetVisible
// Address: 180074190   Size: 9 bytes
// Mangled: ?SetVisible@UnsharpMaskLayerCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__SetVisible(int) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__SetVisible(UnsharpMaskLayerCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetVisible((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__Unadvise
// Address: 1800741b0   Size: 9 bytes
// Mangled: ?Unadvise@UnsharpMaskLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__Unadvise(struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__Unadvise(UnsharpMaskLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__Unadvise((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__dtor_UnsharpMaskLayerCom
// Address: 18007c480   Size: 64 bytes
// Mangled: ??1UnsharpMaskLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__UnsharpMaskLayerCom__dtor_UnsharpMaskLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine__UnsharpMaskLayerCom__dtor_UnsharpMaskLayerCom(UnsharpMaskLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UnsharpMaskLayerCom___vftable__for__API__IUnsharpMaskLayer__;
  self->field_0x8 = &ImagingEngine_UnsharpMaskLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18007c500   Size: 9 bytes
// Mangled: ??_EUnsharpMaskLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__UnsharpMaskLayerCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UnsharpMaskLayerCom___vector_deleting_destructor__adjustor_8__
          (UnsharpMaskLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UnsharpMaskLayerCom___scalar_deleting_destructor_((UnsharpMaskLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom::GhidraQ_scalar_deleting_destructor
// Address: 18007c5dc   Size: 52 bytes
// Mangled: ??_GUnsharpMaskLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UnsharpMaskLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UnsharpMaskLayerCom___scalar_deleting_destructor_
          (UnsharpMaskLayerCom *self,uint param_1)

{
  UnsharpMaskLayerCom__dtor_UnsharpMaskLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__GetAmount
// Address: 18007c880   Size: 91 bytes
// Mangled: ?GetAmount@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__GetAmount(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__GetAmount(UnsharpMaskLayerCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(self->field_0x20 + 0xb0) + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__GetRadius
// Address: 18007c900   Size: 91 bytes
// Mangled: ?GetRadius@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__GetRadius(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__GetRadius(UnsharpMaskLayerCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(self->field_0x20 + 0xa0) + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__GetThreshold
// Address: 18007c980   Size: 91 bytes
// Mangled: ?GetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__GetThreshold(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__GetThreshold(UnsharpMaskLayerCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(*(longlong *)(self->field_0x20 + 0xb0) + 0x1c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__SetAmount
// Address: 18007ce10   Size: 93 bytes
// Mangled: ?SetAmount@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__SetAmount(float) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__SetAmount(UnsharpMaskLayerCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer__SetAmount((UnsharpMaskLayer *)self->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__SetRadius
// Address: 18007cf10   Size: 93 bytes
// Mangled: ?SetRadius@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__SetRadius(float) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__SetRadius(UnsharpMaskLayerCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer__SetRadius((UnsharpMaskLayer *)self->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UnsharpMaskLayerCom__SetThreshold
// Address: 18007d010   Size: 104 bytes
// Mangled: ?SetThreshold@UnsharpMaskLayerCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UnsharpMaskLayerCom__SetThreshold(float) __ptr64 */

long __thiscall
ImagingEngine__UnsharpMaskLayerCom__SetThreshold(UnsharpMaskLayerCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    UnsharpMaskLayer__SetThreshold((UnsharpMaskLayer *)self->field_0x20,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

