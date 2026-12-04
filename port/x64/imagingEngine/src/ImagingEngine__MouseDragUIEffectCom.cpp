// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MouseDragUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__dtor_MouseDragUIEffectCom
// Address: 18009945c   Size: 85 bytes
// Mangled: ??1MouseDragUIEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MouseDragUIEffectCom__dtor_MouseDragUIEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__MouseDragUIEffectCom__dtor_MouseDragUIEffectCom(MouseDragUIEffectCom *self)

{
  self->vftable = (MouseDragUIEffectCom_vtbl *)&ImagingEngine_MouseDragUIEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_MouseDragUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x10 = &ImagingEngine_MouseDragUIEffectCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x18 = &ImagingEngine_MouseDragUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x20 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x60);
  MouseClickUIEffectCom__dtor_MouseClickUIEffectCom((MouseClickUIEffectCom *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 180099510   Size: 9 bytes
// Mangled: ??_EMouseDragUIEffectCom@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseDragUIEffectCom::`vector
   deleting destructor'Gh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseDragUIEffectCom___vector_deleting_destructor__adjustor_24__
          (MouseDragUIEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__MouseDragUIEffectCom___scalar_deleting_destructor_((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 180099620   Size: 52 bytes
// Mangled: ??_GMouseDragUIEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseDragUIEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseDragUIEffectCom___scalar_deleting_destructor_
          (MouseDragUIEffectCom *self,uint param_1)

{
  MouseDragUIEffectCom__dtor_MouseDragUIEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x68);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__Advise
// Address: 1800996d0   Size: 9 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__Advise(struct
   API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Advise
          (MouseDragUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__Advise((MouseClickUIEffectCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__AdviseGhidraQ_adjustor{8}
// Address: 1800996e0   Size: 9 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__AdviseGhidraQ_adjustor{8}
   (struct API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Advise_adjustor_8__
          (MouseDragUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__Advise((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__Clone
// Address: 180099730   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__Clone(struct API__IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Clone(MouseDragUIEffectCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{8}
// Address: 180099740   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{8}
   (struct API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_8__
          (MouseDragUIEffectCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__Clone((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{16}
// Address: 180099750   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{16}
   (struct API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_16__
          (MouseDragUIEffectCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__Clone((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{24}
// Address: 180099760   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor{24}
   (struct API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_24__
          (MouseDragUIEffectCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__Clone((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParameters
// Address: 1800997a0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__CopyParameters(struct
   API__IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__CopyParameters(MouseDragUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor{8}
// Address: 1800997b0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__CopyParametersGh_adjustor_8 (struct API__IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_8__
          (MouseDragUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__CopyParameters((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor{16}
// Address: 1800997c0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__CopyParametersGh_adjustor_16 (struct API__IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_16__
          (MouseDragUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__CopyParameters((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor{24}
// Address: 1800997d0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__CopyParametersGh_adjustor_24 (struct API__IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_24__
          (MouseDragUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__CopyParameters((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContext
// Address: 180099940   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__DoesModifyContext
          (MouseDragUIEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom__DoesModifyContext((EffectToCom *)&self->field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor{8}
// Address: 180099950   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGh_adjustor_8 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_8__
          (MouseDragUIEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__DoesModifyContext((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor{16}
// Address: 180099960   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGh_adjustor_16 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_16__
          (MouseDragUIEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__DoesModifyContext((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor{24}
// Address: 180099970   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGh_adjustor_24 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_24__
          (MouseDragUIEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__DoesModifyContext((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrame
// Address: 180099980   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__EndFrame(void) __ptr64 */

long __thiscall ImagingEngine__MouseDragUIEffectCom__EndFrame(MouseDragUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = EffectToCom__EndFrame((EffectToCom *)&self->field_0x18);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{8}
// Address: 180099990   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{8}
   (void) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_8__(MouseDragUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__EndFrame((MouseDragUIEffectCom *)&self[-1].field_0x60);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{16}
// Address: 1800999a0   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{16}
   (void) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_16__(MouseDragUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__EndFrame((MouseDragUIEffectCom *)&self[-1].field_0x58);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{24}
// Address: 1800999b0   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor{24}
   (void) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_24__(MouseDragUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__EndFrame((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ForwardMessage
// Address: 1800999c0   Size: 63 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const
   * __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ForwardMessage
          (MouseDragUIEffectCom *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__ForwardMessage
                    ((UIEffectToCom *)&self->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ForwardMessageGhidraQ_adjustor{8}
// Address: 180099a10   Size: 9 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W7EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__ForwardMessageGh_adjustor_8 (unsigned int,unsigned
   __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ForwardMessage_adjustor_8__
          (MouseDragUIEffectCom *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__ForwardMessage((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ForwardMessageGhidraQ_adjustor{16}
// Address: 180099a20   Size: 9 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__ForwardMessageGh_adjustor_16 (unsigned int,unsigned
   __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ForwardMessage_adjustor_16__
          (MouseDragUIEffectCom *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__ForwardMessage((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBounds
// Address: 180099aa0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetBounds(struct
   API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetBounds
          (MouseDragUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetBounds((EffectToCom *)&self->field_0x18,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{8}
// Address: 180099ab0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{8}
   (struct API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_8__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetBounds((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{16}
// Address: 180099ac0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{16}
   (struct API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_16__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetBounds((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{24}
// Address: 180099ad0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor{24}
   (struct API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_24__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetBounds((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId
// Address: 180099ae0   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId(void
   const * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId
          (MouseDragUIEffectCom *self,void **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__GetEffectNodeInstanceId((UIEffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor{8}
// Address: 180099af0   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGh_adjustor_8 (void const * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId_adjustor_8__
          (MouseDragUIEffectCom *self,void **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor{16}
// Address: 180099b00   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@WBA@EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGh_adjustor_16 (void const * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId_adjustor_16__
          (MouseDragUIEffectCom *self,void **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetFillColor
// Address: 180099b10   Size: 148 bytes
// Mangled: ?GetFillColor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetFillColor(struct API__ColorF
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetFillColor(MouseDragUIEffectCom *self,ColorF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ILayerEventReceiver **ppIVar5;
  undefined4 *puVar6;
  undefined1 auStack_68[32];
  uint local_48 [8];
  undefined1 local_28[16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (param_1 == (ColorF *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_48,(ulong)param_1);
    ppIVar5 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(self->field_0x58 + 0x28),0);
    puVar6 = (undefined4 *)(**(code **)(*(longlong *)*ppIVar5 + 0x68))(*ppIVar5,local_28);
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *(undefined4 *)param_1 = *puVar6;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    _controlfp(local_48[0],0x308031f);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCount
// Address: 180099bd0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetInputCount(MouseDragUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor{8}
// Address: 180099be0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetInputCountGh_adjustor_8 (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_8__
          (MouseDragUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetInputCount((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor{16}
// Address: 180099bf0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetInputCountGh_adjustor_16 (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_16__
          (MouseDragUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetInputCount((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor{24}
// Address: 180099c00   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetInputCountGh_adjustor_24 (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_24__
          (MouseDragUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetInputCount((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetMapEntries
// Address: 180099c10   Size: 178 bytes
// Mangled: ?GetMapEntries@MouseDragUIEffectCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine__MapEntry const * __ptr64 __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine__MouseDragUIEffectCom__GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_hbbf4f225____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_hbbf4f225____l2___thread_safe_static_guard_0__);
    if (Gh_hbbf4f225____l2___thread_safe_static_guard_0__ == -1) {
      _DAT_1801d4ce8 = 0;
      _DAT_1801d4ce0 = &_GUID_9e2c9c7b_1a7a_44aa_90e8_a56da37a6ad1;
      _DAT_1801d4cd8 = 8;
      _DAT_1801d4cf0 = &_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
      _DAT_1801d4cf8 = 0x18;
      _DAT_1801d4d00 = &_GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
      _DAT_1801d4d08 = 0x10;
      _DAT_1801d4d10 = 0;
      uRam00000001801d4d18 = 0;
      _Init_thread_footer(&Gh_hbbf4f225____l2___thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &Gh_hbbf4f225____l2___mapEntries;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetMouseCursor
// Address: 180099cd0   Size: 9 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetMouseCursor(struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetMouseCursor(MouseDragUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__GetMouseCursor((MouseClickUIEffectCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetMouseCursorGhidraQ_adjustor{8}
// Address: 180099ce0   Size: 9 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetMouseCursorGh_adjustor_8 (struct HICON__ * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiver
// Address: 180099cf0   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetReceiver(struct
   API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetReceiver
          (MouseDragUIEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor{8}
// Address: 180099d00   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetReceiverGh_adjustor_8 (struct API__IEffectEventReceiver *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_8__
          (MouseDragUIEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetReceiver((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor{16}
// Address: 180099d10   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetReceiverGh_adjustor_16 (struct API__IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_16__
          (MouseDragUIEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetReceiver((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor{24}
// Address: 180099d20   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetReceiverGh_adjustor_24 (struct API__IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_24__
          (MouseDragUIEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetReceiver((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetRect
// Address: 180099d30   Size: 90 bytes
// Mangled: ?GetRect@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAURectF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetRect(struct API__RectF *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetRect(MouseDragUIEffectCom *self,RectF *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  uint local_res10 [6];
  
  if (param_1 == (RectF *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x58;
    uVar2 = *(undefined4 *)(lVar1 + 0xfc);
    uVar3 = *(undefined4 *)(lVar1 + 0x100);
    uVar4 = *(undefined4 *)(lVar1 + 0x104);
    *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0xf8);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetStrokeColor
// Address: 180099e10   Size: 148 bytes
// Mangled: ?GetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetStrokeColor(struct
   API__ColorF * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetStrokeColor(MouseDragUIEffectCom *self,ColorF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ILayerEventReceiver **ppIVar5;
  undefined4 *puVar6;
  undefined1 auStack_68[32];
  uint local_48 [8];
  undefined1 local_28[16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (param_1 == (ColorF *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_48,(ulong)param_1);
    ppIVar5 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(self->field_0x58 + 0x28),0);
    puVar6 = (undefined4 *)(**(code **)(*(longlong *)*ppIVar5 + 0x78))(*ppIVar5,local_28);
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *(undefined4 *)param_1 = *puVar6;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    _controlfp(local_48[0],0x308031f);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities
// Address: 180099ed0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities(unsigned long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities
          (MouseDragUIEffectCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor{8}
// Address: 180099ee0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGh_adjustor_8 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_8__
          (MouseDragUIEffectCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor{16}
// Address: 180099ef0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGh_adjustor_16 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_16__
          (MouseDragUIEffectCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor{24}
// Address: 180099f00   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGh_adjustor_24 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_24__
          (MouseDragUIEffectCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor
// Address: 180099f10   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor(struct
   HICON__ * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor
          (MouseDragUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__GetUnhandledMouseCursor((UIEffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGhidraQ_adjustor{8}
// Address: 180099f20   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGh_adjustor_8 (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGhidraQ_adjustor{16}
// Address: 180099f30   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@WBA@EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGh_adjustor_16 (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor_adjustor_16__
          (MouseDragUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRender
// Address: 180099f80   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__HardwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__HardwareRender
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)&self->field_0x18,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor{8}
// Address: 180099f90   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__HardwareRenderGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_8__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__HardwareRender((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor{16}
// Address: 180099fa0   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__HardwareRenderGh_adjustor_16 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_16__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__HardwareRender((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor{24}
// Address: 180099fb0   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__HardwareRenderGh_adjustor_24 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_24__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__HardwareRender((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContext
// Address: 180099fc0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__ModifyContext(struct
   API__IBufferSource const * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ModifyContext
          (MouseDragUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__ModifyContext((EffectToCom *)&self->field_0x18,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor{8}
// Address: 180099fd0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__ModifyContextGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_8__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__ModifyContext((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor{16}
// Address: 180099fe0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__ModifyContextGh_adjustor_16 (struct API__IBufferSource const
   * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_16__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__ModifyContext((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor{24}
// Address: 180099ff0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__ModifyContextGh_adjustor_24 (struct API__IBufferSource const
   * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_24__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__ModifyContext((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId
// Address: 18009a200   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId(void
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId
          (MouseDragUIEffectCom *self,void *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__SetEffectNodeInstanceId((UIEffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor{8}
// Address: 18009a210   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGh_adjustor_8 (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId_adjustor_8__
          (MouseDragUIEffectCom *self,void *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor{16}
// Address: 18009a220   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGh_adjustor_16 (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId_adjustor_16__
          (MouseDragUIEffectCom *self,void *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetFillColor
// Address: 18009a2d0   Size: 88 bytes
// Mangled: ?SetFillColor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetFillColor(struct API__ColorF
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetFillColor(MouseDragUIEffectCom *self,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect__SetFillColor((MouseDragUIEffect *)self->field_0x58,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetMouseCursor
// Address: 18009a350   Size: 9 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetMouseCursor(struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetMouseCursor(MouseDragUIEffectCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__SetMouseCursor((MouseClickUIEffectCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetMouseCursorGhidraQ_adjustor{8}
// Address: 18009a360   Size: 9 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetMouseCursorGh_adjustor_8 (struct HICON__ * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiver
// Address: 18009a370   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetReceiver(struct
   API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetReceiver
          (MouseDragUIEffectCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor{8}
// Address: 18009a380   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetReceiverGh_adjustor_8 (struct API__IEffectEventReceiver *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_8__
          (MouseDragUIEffectCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetReceiver((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor{16}
// Address: 18009a390   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetReceiverGh_adjustor_16 (struct API__IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_16__
          (MouseDragUIEffectCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetReceiver((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor{24}
// Address: 18009a3a0   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetReceiverGh_adjustor_24 (struct API__IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_24__
          (MouseDragUIEffectCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetReceiver((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetRect
// Address: 18009a490   Size: 155 bytes
// Mangled: ?SetRect@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBURectF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetRect(struct API__RectF const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetRect(MouseDragUIEffectCom *self,RectF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RectF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((300000.0 < ABS(*(float *)(param_1 + 8) - *(float *)param_1)) ||
          (300000.0 < ABS(*(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)))) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect__SetRect
              ((MouseDragUIEffect *)self->field_0x58,(RectT__ImagingEngine_FloatTypes *)param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShader
// Address: 18009a550   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetShader(struct API__IShader *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetShader(MouseDragUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{8}
// Address: 18009a560   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{8}
   (struct API__IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_8__
          (MouseDragUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetShader((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{16}
// Address: 18009a570   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{16}
   (struct API__IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_16__
          (MouseDragUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetShader((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{24}
// Address: 18009a580   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor{24}
   (struct API__IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_24__
          (MouseDragUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetShader((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetStrokeColor
// Address: 18009a630   Size: 88 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetStrokeColor(struct
   API__ColorF const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetStrokeColor(MouseDragUIEffectCom *self,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect__SetStrokeColor((MouseDragUIEffect *)self->field_0x58,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor
// Address: 18009a6b0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor(struct
   HICON__ * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor
          (MouseDragUIEffectCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__SetUnhandledMouseCursor((UIEffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGhidraQ_adjustor{8}
// Address: 18009a6c0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGh_adjustor_8 (struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGhidraQ_adjustor{16}
// Address: 18009a6d0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGh_adjustor_16 (struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor_adjustor_16__
          (MouseDragUIEffectCom *self,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRender
// Address: 18009a700   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__SoftwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SoftwareRender
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)&self->field_0x18,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor{8}
// Address: 18009a710   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_8__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SoftwareRender((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor{16}
// Address: 18009a720   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGh_adjustor_16 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_16__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SoftwareRender((MouseDragUIEffectCom *)&self[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor{24}
// Address: 18009a730   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGh_adjustor_24 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_24__
          (MouseDragUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__SoftwareRender((MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28),param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__Unadvise
// Address: 18009a740   Size: 9 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__Unadvise(struct
   API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Unadvise
          (MouseDragUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom__Unadvise((MouseClickUIEffectCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__UnadviseGhidraQ_adjustor{8}
// Address: 18009a750   Size: 9 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseDragUIEffectCom__UnadviseGhidraQ_adjustor{8}
   (struct API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseDragUIEffectCom__Unadvise_adjustor_8__
          (MouseDragUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseDragUIEffectCom__Unadvise((MouseDragUIEffectCom *)&self[-1].field_0x60,param_1);
  return lVar1;
}

