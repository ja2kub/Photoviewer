// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CropUIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__dtor_CropUIEffectToCom
// Address: 18005ead8   Size: 74 bytes
// Mangled: ??1CropUIEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CropUIEffectToCom__dtor_CropUIEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__CropUIEffectToCom__dtor_CropUIEffectToCom(CropUIEffectToCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CropUIEffectToCom___vftable__for__API__ICropUIEffect__;
  self->field_0x8 = &ImagingEngine_CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &ImagingEngine_CropUIEffectToCom___vftable__for__API__IEffect__;
  self->field_0x18 = &ImagingEngine_CropUIEffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  UIEffectToCom__dtor_UIEffectToCom((UIEffectToCom *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18005ec20   Size: 9 bytes
// Mangled: ??_ECropUIEffectToCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CropUIEffectToCom::`vector
   deleting destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropUIEffectToCom___vector_deleting_destructor__adjustor_16__
          (CropUIEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__CropUIEffectToCom___scalar_deleting_destructor_((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18005ed64   Size: 52 bytes
// Mangled: ??_GCropUIEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CropUIEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropUIEffectToCom___scalar_deleting_destructor_(CropUIEffectToCom *self,uint param_1)

{
  CropUIEffectToCom__dtor_CropUIEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__Clone
// Address: 18005ef40   Size: 9 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__Clone(struct API__IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine__CropUIEffectToCom__Clone(CropUIEffectToCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__CloneGhidraQ_adjustor{8}
// Address: 18005ef50   Size: 9 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__CloneGhidraQ_adjustor{8} (struct
   API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__Clone_adjustor_8__(CropUIEffectToCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__CropUIEffectToCom__Clone((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__CopyParameters
// Address: 18005eff0   Size: 9 bytes
// Mangled: ?CopyParameters@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__CopyParameters(struct API__IEffect
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__CopyParameters(CropUIEffectToCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__DoesModifyContextGhidraQ_adjustor{8}
// Address: 18005f170   Size: 9 bytes
// Mangled: ?DoesModifyContext@CropUIEffectToCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__DoesModifyContextGh_adjustor_8 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__DoesModifyContext_adjustor_8__
          (CropUIEffectToCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__DoesModifyContext
                    ((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__DoesModifyContextGhidraQ_adjustor{16}
// Address: 18005f180   Size: 9 bytes
// Mangled: ?DoesModifyContext@CropUIEffectToCom@ImagingEngine@@WBA@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__DoesModifyContextGh_adjustor_16 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__DoesModifyContext_adjustor_16__
          (CropUIEffectToCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__DoesModifyContext
                    ((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__EndFrameGhidraQ_adjustor{8}
// Address: 18005f1a0   Size: 9 bytes
// Mangled: ?EndFrame@CropUIEffectToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__EndFrameGhidraQ_adjustor{8}
   (void) __ptr64 */

long __thiscall ImagingEngine__CropUIEffectToCom__EndFrame_adjustor_8__(CropUIEffectToCom *self)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__EndFrame((MouseClickUIEffectCom *)&self[-1].field_0x48);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__ForwardMessageGhidraQ_adjustor{8}
// Address: 18005f320   Size: 9 bytes
// Mangled: ?ForwardMessage@CropUIEffectToCom@ImagingEngine@@W7EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__ForwardMessageGh_adjustor_8 (unsigned int,unsigned
   __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__ForwardMessage_adjustor_8__
          (CropUIEffectToCom *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__ForwardMessage
                    ((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetBounds
// Address: 18005f330   Size: 9 bytes
// Mangled: ?GetBounds@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetBounds(struct
   API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetBounds
          (CropUIEffectToCom *self,IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetBounds((EffectToCom *)&self->field_0x10,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetCropRect
// Address: 18005f3a0   Size: 96 bytes
// Mangled: ?GetCropRect@CropUIEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetCropRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetCropRect(CropUIEffectToCom *self,tagRECT *param_1)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  long lVar4;
  LONG *pLVar5;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pLVar5 = (LONG *)CropUIEffect__GetCropRect((CropUIEffect *)self->field_0x40);
    LVar1 = pLVar5[1];
    LVar2 = pLVar5[2];
    LVar3 = pLVar5[3];
    param_1->left = *pLVar5;
    param_1->top = LVar1;
    param_1->right = LVar2;
    param_1->bottom = LVar3;
    _controlfp(local_res10[0],0x308031f);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetCropUIRect
// Address: 18005f460   Size: 111 bytes
// Mangled: ?GetCropUIRect@CropUIEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetCropUIRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetCropUIRect(CropUIEffectToCom *self,tagRECT *param_1)

{
  long lVar1;
  tagRECT *ptVar2;
  uint local_res10 [6];
  RectT__ImagingEngine_FloatTypes local_40 [3];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ptVar2 = (tagRECT *)CropUIEffect__GetCropUIRect((CropUIEffect *)self->field_0x40);
    RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes(local_40,ptVar2);
    param_1->left = GhidraSub((void *)&(local_40[0].pad_0x0), 0, 4);
    param_1->top = GhidraSub((void *)&(local_40[0].pad_0x0), 4, 4);
    param_1->right = (LONG)local_40[0].field_0x8;
    param_1->bottom = GhidraSub((void *)&(local_40[0].field_0x8), 4, 4);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetEffectName
// Address: 18005f500   Size: 61 bytes
// Mangled: ?GetEffectName@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetEffectName(CropUIEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"CropUIEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetEffectNodeInstanceId
// Address: 18005f550   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@CropUIEffectToCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetEffectNodeInstanceId(void const
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetEffectNodeInstanceId(CropUIEffectToCom *self,void **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__GetEffectNodeInstanceId((UIEffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetGrabHandleDimension
// Address: 18005f570   Size: 87 bytes
// Mangled: ?GetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetGrabHandleDimension(unsigned
   int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetGrabHandleDimension(CropUIEffectToCom *self,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(uint *)(self->field_0x40 + 0xec);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetInputCountGhidraQ_adjustor{16}
// Address: 18005f760   Size: 9 bytes
// Mangled: ?GetInputCount@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__GetInputCountGh_adjustor_16 (unsigned int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetInputCount_adjustor_16__(CropUIEffectToCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__GetInputCount
                    ((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetLockAspectRatio
// Address: 18005f790   Size: 89 bytes
// Mangled: ?GetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetLockAspectRatio(int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetLockAspectRatio(CropUIEffectToCom *self,int *param_1)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = CropUIEffect__GetLockAspectRatio((CropUIEffect *)self->field_0x40);
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetMapEntries
// Address: 18005f8f4   Size: 156 bytes
// Mangled: ?GetMapEntries@CropUIEffectToCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine__MapEntry const * __ptr64 __cdecl
   ImagingEngine__CropUIEffectToCom__GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine__CropUIEffectToCom__GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_h067cb7a4____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_h067cb7a4____l2___thread_safe_static_guard_0__);
    if (Gh_h067cb7a4____l2___thread_safe_static_guard_0__ == -1) {
      _DAT_1801d48c8 = 8;
      _DAT_1801d48d0 = &_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
      _DAT_1801d48d8 = 0x10;
      _DAT_1801d48e0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
      _DAT_1801d48e8 = 0x18;
      _DAT_1801d48f0 = 0;
      uRam00000001801d48f8 = 0;
      _Init_thread_footer(&Gh_h067cb7a4____l2___thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &Gh_h067cb7a4____l2___mapEntries;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetReceiver
// Address: 18005fa80   Size: 9 bytes
// Mangled: ?GetReceiver@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetReceiver(struct
   API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetReceiver
          (CropUIEffectToCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetReceiverGhidraQ_adjustor{8}
// Address: 18005fa90   Size: 9 bytes
// Mangled: ?GetReceiver@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetReceiverGhidraQ_adjustor{8}
   (struct API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetReceiver_adjustor_8__
          (CropUIEffectToCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__CropUIEffectToCom__GetReceiver((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetTransformCapabilities
// Address: 18005fbe0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetTransformCapabilities(CropUIEffectToCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetTransformCapabilitiesGhidraQ_adjustor{16}
// Address: 18005fc00   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__GetTransformCapabilitiesGh_adjustor_16 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetTransformCapabilities_adjustor_16__
          (CropUIEffectToCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__CropUIEffectToCom__GetTransformCapabilities((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__GetUnhandledMouseCursor
// Address: 18005fc10   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__GetUnhandledMouseCursor(struct
   HICON__ * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__GetUnhandledMouseCursor(CropUIEffectToCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__GetUnhandledMouseCursor((UIEffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__HardwareRenderGhidraQ_adjustor{8}
// Address: 18005fc80   Size: 9 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__HardwareRenderGh_adjustor_8 (struct API__IBufferSource const *
   __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__HardwareRender_adjustor_8__
          (CropUIEffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__HardwareRender
                    ((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__HardwareRenderGhidraQ_adjustor{16}
// Address: 18005fc90   Size: 9 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__HardwareRenderGh_adjustor_16 (struct API__IBufferSource const *
   __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__HardwareRender_adjustor_16__
          (CropUIEffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__HardwareRender
                    ((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__ModifyContextGhidraQ_adjustor{16}
// Address: 18005fed0   Size: 9 bytes
// Mangled: ?ModifyContext@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__ModifyContextGh_adjustor_16 (struct API__IBufferSource const *
   __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__ModifyContext_adjustor_16__
          (CropUIEffectToCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__ModifyContext
                    ((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetCropRect
// Address: 180060cf0   Size: 143 bytes
// Mangled: ?SetCropRect@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetCropRect(struct tagRECT const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetCropRect(CropUIEffectToCom *self,tagRECT *param_1)

{
  longlong lVar1;
  long lVar2;
  longlong *plVar3;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    plVar3 = (longlong *)
             RectT__ImagingEngine_IntegerTypes__Size((RectT__ImagingEngine_IntegerTypes *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropUIEffect__SetCropRect
                ((CropUIEffect *)self->field_0x40,(UIRectT__ImagingEngine_IntegerTypes *)param_1,
                 true);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetCropUIRect
// Address: 180060ed0   Size: 143 bytes
// Mangled: ?SetCropUIRect@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetCropUIRect(struct tagRECT const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetCropUIRect(CropUIEffectToCom *self,tagRECT *param_1)

{
  longlong lVar1;
  long lVar2;
  longlong *plVar3;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    plVar3 = (longlong *)
             RectT__ImagingEngine_IntegerTypes__Size((RectT__ImagingEngine_IntegerTypes *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropUIEffect__SetCropUIRect
                ((CropUIEffect *)self->field_0x40,(UIRectT__ImagingEngine_IntegerTypes *)param_1,
                 true);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetEffectNodeInstanceId
// Address: 180060f90   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@CropUIEffectToCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetEffectNodeInstanceId(void const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetEffectNodeInstanceId(CropUIEffectToCom *self,void *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__SetEffectNodeInstanceId((UIEffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetGrabHandleDimension
// Address: 180061070   Size: 89 bytes
// Mangled: ?SetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetGrabHandleDimension(unsigned
   int) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetGrabHandleDimension(CropUIEffectToCom *self,uint param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 0x493e1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    CropUIEffect__SetGrabHandleDimension((CropUIEffect *)self->field_0x40,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetLockAspectRatio
// Address: 1800611d0   Size: 77 bytes
// Mangled: ?SetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetLockAspectRatio(int) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetLockAspectRatio(CropUIEffectToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  CropUIEffect__SetLockAspectRatio((CropUIEffect *)self->field_0x40,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetReceiver
// Address: 180061240   Size: 9 bytes
// Mangled: ?SetReceiver@CropUIEffectToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetReceiver(struct
   API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetReceiver(CropUIEffectToCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetReceiverGhidraQ_adjustor{16}
// Address: 180061260   Size: 9 bytes
// Mangled: ?SetReceiver@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetReceiverGhidraQ_adjustor{16}
   (struct API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetReceiver_adjustor_16__
          (CropUIEffectToCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__CropUIEffectToCom__SetReceiver((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursor
// Address: 1800612a0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursor(struct
   HICON__ * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursor(CropUIEffectToCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__SetUnhandledMouseCursor((UIEffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursorGhidraQ_adjustor{8}
// Address: 1800612b0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursorGh_adjustor_8 (struct HICON__ * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursor_adjustor_8__
          (CropUIEffectToCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__CropUIEffectToCom__SetUnhandledMouseCursor((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropUIEffectToCom__SoftwareRender
// Address: 1800612e0   Size: 9 bytes
// Mangled: ?SoftwareRender@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropUIEffectToCom__SoftwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropUIEffectToCom__SoftwareRender
          (CropUIEffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)&self->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

