// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetImageEffectNode
// Address: 180073c40   Size: 126 bytes
// Mangled: ?GetImageEffectNode@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageLayerCom__GetImageEffectNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageLayerCom__GetImageEffectNode(ImageLayerCom *self,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(*(Node **)(self->field_0x20 + 0xa0),local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetVisible
// Address: 180073d80   Size: 9 bytes
// Mangled: ?GetVisible@ImageLayerCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageLayerCom__GetVisible(int * __ptr64)const __ptr64
    */

long __thiscall ImagingEngine__ImageLayerCom__GetVisible(ImageLayerCom *self,int *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetVisible((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__SetBlendNodeGhidraQ_adjustor{8}
// Address: 180074060   Size: 9 bytes
// Mangled: ?SetBlendNode@ImageLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__ImageLayerCom__SetBlendNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageLayerCom__SetBlendNode_adjustor_8__(ImageLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = EffectLayerCom__SetBlendNode((EffectLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__dtor_ImageLayerCom
// Address: 180079374   Size: 64 bytes
// Mangled: ??1ImageLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageLayerCom__dtor_ImageLayerCom(void) __ptr64 */

void __thiscall ImagingEngine__ImageLayerCom__dtor_ImageLayerCom(ImageLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ImageLayerCom___vftable__for__API__IImageLayer__;
  self->field_0x8 = &ImagingEngine_ImageLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800793f0   Size: 9 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageLayerCom::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageLayerCom___vector_deleting_destructor__adjustor_8__
          (ImageLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ImageLayerCom___vector_deleting_destructor_((ImageLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom::GhidraQ_vector_deleting_destructor
// Address: 1800794cc   Size: 52 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageLayerCom___vector_deleting_destructor_(ImageLayerCom *self,uint param_1)

{
  ImageLayerCom__dtor_ImageLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetColorManagementEffect
// Address: 180079650   Size: 168 bytes
// Mangled: ?GetColorManagementEffect@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUIColorManagementEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageLayerCom__GetColorManagementEffect(struct
   API__IColorManagementEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageLayerCom__GetColorManagementEffect
          (ImageLayerCom *self,IColorManagementEffect **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IColorManagementEffect *local_res18 [2];
  
  if (param_1 == (IColorManagementEffect **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IColorManagementEffect *)0x0;
    puVar1 = *(undefined8 **)(*(longlong *)(self->field_0x20 + 0xb0) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_dde7140a_48a3_43cd_9f0a_ceaac32db57c,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IColorManagementEffect *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetColorManagementEffectNode
// Address: 180079720   Size: 126 bytes
// Mangled: ?GetColorManagementEffectNode@ImageLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageLayerCom__GetColorManagementEffectNode(struct
   API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageLayerCom__GetColorManagementEffectNode(ImageLayerCom *self,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18 [2];
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(*(Node **)(self->field_0x20 + 0xb0),local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

