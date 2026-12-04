// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseDragUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::~MouseDragUIEffectCom
// Address: 18009945c   Size: 85 bytes
// Mangled: ??1MouseDragUIEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MouseDragUIEffectCom::~MouseDragUIEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffectCom::~MouseDragUIEffectCom(MouseDragUIEffectCom *this)

{
  this->vftable = (MouseDragUIEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x10 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x18 = &_vftable__for__API__IEffect__;
  this->field_0x20 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x60);
  MouseClickUIEffectCom::~MouseClickUIEffectCom((MouseClickUIEffectCom *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::`vector_deleting_destructor'`adjustor{24}'
// Address: 180099510   Size: 9 bytes
// Mangled: ??_EMouseDragUIEffectCom@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseDragUIEffectCom::`vector
   deleting destructor'`adjustor{24}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseDragUIEffectCom::_vector_deleting_destructor__adjustor_24__
          (MouseDragUIEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::`scalar_deleting_destructor'
// Address: 180099620   Size: 52 bytes
// Mangled: ??_GMouseDragUIEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseDragUIEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseDragUIEffectCom::_scalar_deleting_destructor_
          (MouseDragUIEffectCom *this,uint param_1)

{
  ~MouseDragUIEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Advise
// Address: 1800996d0   Size: 9 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Advise(struct
   API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Advise
          (MouseDragUIEffectCom *this,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::Advise((MouseClickUIEffectCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Advise`adjustor{8}'
// Address: 1800996e0   Size: 9 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Advise`adjustor{8}'
   (struct API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Advise_adjustor_8__
          (MouseDragUIEffectCom *this,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone
// Address: 180099730   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Clone(struct API::IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Clone(MouseDragUIEffectCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{8}'
// Address: 180099740   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{8}'
   (struct API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_8__
          (MouseDragUIEffectCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{16}'
// Address: 180099750   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{16}'
   (struct API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_16__
          (MouseDragUIEffectCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{24}'
// Address: 180099760   Size: 9 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{24}'
   (struct API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_24__
          (MouseDragUIEffectCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters
// Address: 1800997a0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::CopyParameters(struct
   API::IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::CopyParameters(MouseDragUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{8}'
// Address: 1800997b0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{8}' (struct API::IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_8__
          (MouseDragUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{16}'
// Address: 1800997c0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{16}' (struct API::IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_16__
          (MouseDragUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{24}'
// Address: 1800997d0   Size: 9 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{24}' (struct API::IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_24__
          (MouseDragUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext
// Address: 180099940   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::DoesModifyContext
          (MouseDragUIEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom::DoesModifyContext((EffectToCom *)&this->field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{8}'
// Address: 180099950   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{8}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_8__
          (MouseDragUIEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{16}'
// Address: 180099960   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{16}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_16__
          (MouseDragUIEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{24}'
// Address: 180099970   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{24}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_24__
          (MouseDragUIEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame
// Address: 180099980   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::EndFrame(void) __ptr64 */

long __thiscall ImagingEngine::MouseDragUIEffectCom::EndFrame(MouseDragUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)&this->field_0x18);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{8}'
// Address: 180099990   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{8}'
   (void) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_8__(MouseDragUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EndFrame((MouseDragUIEffectCom *)&this[-1].field_0x60);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{16}'
// Address: 1800999a0   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{16}'
   (void) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_16__(MouseDragUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EndFrame((MouseDragUIEffectCom *)&this[-1].field_0x58);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{24}'
// Address: 1800999b0   Size: 9 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{24}'
   (void) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_24__(MouseDragUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EndFrame((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage
// Address: 1800999c0   Size: 63 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const
   * __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ForwardMessage
          (MouseDragUIEffectCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::ForwardMessage
                    ((UIEffectToCom *)&this->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{8}'
// Address: 180099a10   Size: 9 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W7EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{8}' (unsigned int,unsigned
   __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ForwardMessage_adjustor_8__
          (MouseDragUIEffectCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{16}'
// Address: 180099a20   Size: 9 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{16}' (unsigned int,unsigned
   __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ForwardMessage_adjustor_16__
          (MouseDragUIEffectCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds
// Address: 180099aa0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetBounds(struct
   API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetBounds
          (MouseDragUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetBounds((EffectToCom *)&this->field_0x18,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{8}'
// Address: 180099ab0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{8}'
   (struct API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_8__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{16}'
// Address: 180099ac0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{16}'
   (struct API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_16__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{24}'
// Address: 180099ad0   Size: 9 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{24}'
   (struct API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_24__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId
// Address: 180099ae0   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId(void
   const * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId
          (MouseDragUIEffectCom *this,void **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::GetEffectNodeInstanceId((UIEffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{8}'
// Address: 180099af0   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{8}' (void const * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId_adjustor_8__
          (MouseDragUIEffectCom *this,void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{16}'
// Address: 180099b00   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@WBA@EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{16}' (void const * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId_adjustor_16__
          (MouseDragUIEffectCom *this,void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetFillColor
// Address: 180099b10   Size: 148 bytes
// Mangled: ?GetFillColor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetFillColor(struct API::ColorF
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetFillColor(MouseDragUIEffectCom *this,ColorF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ILayerEventReceiver **ppIVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [32];
  uint local_48 [8];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (param_1 == (ColorF *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_48,(ulong)param_1);
    ppIVar5 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(this->field_0x58 + 0x28),0);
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
// ImagingEngine::MouseDragUIEffectCom::GetInputCount
// Address: 180099bd0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetInputCount(MouseDragUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{8}'
// Address: 180099be0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{8}' (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_8__
          (MouseDragUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{16}'
// Address: 180099bf0   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{16}' (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_16__
          (MouseDragUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{24}'
// Address: 180099c00   Size: 9 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{24}' (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_24__
          (MouseDragUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetMapEntries
// Address: 180099c10   Size: 178 bytes
// Mangled: ?GetMapEntries@MouseDragUIEffectCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine::MapEntry const * __ptr64 __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d4ce8 = 0;
      _DAT_1801d4ce0 = &_GUID_9e2c9c7b_1a7a_44aa_90e8_a56da37a6ad1;
      _DAT_1801d4cd8 = 8;
      _DAT_1801d4cf0 = &_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
      _DAT_1801d4cf8 = 0x18;
      _DAT_1801d4d00 = &_GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
      _DAT_1801d4d08 = 0x10;
      _DAT_1801d4d10 = 0;
      uRam00000001801d4d18 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
          ::__l2::_mapEntries;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetMouseCursor
// Address: 180099cd0   Size: 9 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetMouseCursor(struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetMouseCursor(MouseDragUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetMouseCursor((MouseClickUIEffectCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetMouseCursor`adjustor{8}'
// Address: 180099ce0   Size: 9 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetMouseCursor`adjustor{8}' (struct HICON__ * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver
// Address: 180099cf0   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetReceiver(struct
   API::IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetReceiver
          (MouseDragUIEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{8}'
// Address: 180099d00   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{8}' (struct API::IEffectEventReceiver *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_8__
          (MouseDragUIEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{16}'
// Address: 180099d10   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{16}' (struct API::IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_16__
          (MouseDragUIEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{24}'
// Address: 180099d20   Size: 9 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{24}' (struct API::IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_24__
          (MouseDragUIEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetRect
// Address: 180099d30   Size: 90 bytes
// Mangled: ?GetRect@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAURectF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetRect(struct API::RectF *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetRect(MouseDragUIEffectCom *this,RectF *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x58;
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
// ImagingEngine::MouseDragUIEffectCom::GetStrokeColor
// Address: 180099e10   Size: 148 bytes
// Mangled: ?GetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetStrokeColor(struct
   API::ColorF * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetStrokeColor(MouseDragUIEffectCom *this,ColorF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ILayerEventReceiver **ppIVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [32];
  uint local_48 [8];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (param_1 == (ColorF *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_48,(ulong)param_1);
    ppIVar5 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(this->field_0x58 + 0x28),0);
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
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities
// Address: 180099ed0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities(unsigned long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities
          (MouseDragUIEffectCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{8}'
// Address: 180099ee0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{8}' (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_8__
          (MouseDragUIEffectCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{16}'
// Address: 180099ef0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{16}' (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_16__
          (MouseDragUIEffectCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{24}'
// Address: 180099f00   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{24}' (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_24__
          (MouseDragUIEffectCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor
// Address: 180099f10   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor(struct
   HICON__ * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor
          (MouseDragUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::GetUnhandledMouseCursor((UIEffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{8}'
// Address: 180099f20   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{8}' (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{16}'
// Address: 180099f30   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@WBA@EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{16}' (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor_adjustor_16__
          (MouseDragUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender
// Address: 180099f80   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::HardwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::HardwareRender
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)&this->field_0x18,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{8}'
// Address: 180099f90   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_8__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{16}'
// Address: 180099fa0   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{16}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_16__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{24}'
// Address: 180099fb0   Size: 9 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{24}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_24__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext
// Address: 180099fc0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::ModifyContext(struct
   API::IBufferSource const * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ModifyContext
          (MouseDragUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::ModifyContext((EffectToCom *)&this->field_0x18,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{8}'
// Address: 180099fd0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_8__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{16}'
// Address: 180099fe0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{16}' (struct API::IBufferSource const
   * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_16__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{24}'
// Address: 180099ff0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{24}' (struct API::IBufferSource const
   * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_24__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId
// Address: 18009a200   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId(void
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId
          (MouseDragUIEffectCom *this,void *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::SetEffectNodeInstanceId((UIEffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{8}'
// Address: 18009a210   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{8}' (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId_adjustor_8__
          (MouseDragUIEffectCom *this,void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{16}'
// Address: 18009a220   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{16}' (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId_adjustor_16__
          (MouseDragUIEffectCom *this,void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetFillColor
// Address: 18009a2d0   Size: 88 bytes
// Mangled: ?SetFillColor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetFillColor(struct API::ColorF
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetFillColor(MouseDragUIEffectCom *this,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect::SetFillColor((MouseDragUIEffect *)this->field_0x58,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetMouseCursor
// Address: 18009a350   Size: 9 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetMouseCursor(struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetMouseCursor(MouseDragUIEffectCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::SetMouseCursor((MouseClickUIEffectCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetMouseCursor`adjustor{8}'
// Address: 18009a360   Size: 9 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetMouseCursor`adjustor{8}' (struct HICON__ * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver
// Address: 18009a370   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetReceiver(struct
   API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetReceiver
          (MouseDragUIEffectCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{8}'
// Address: 18009a380   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{8}' (struct API::IEffectEventReceiver *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_8__
          (MouseDragUIEffectCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{16}'
// Address: 18009a390   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{16}' (struct API::IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_16__
          (MouseDragUIEffectCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{24}'
// Address: 18009a3a0   Size: 9 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{24}' (struct API::IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_24__
          (MouseDragUIEffectCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetRect
// Address: 18009a490   Size: 155 bytes
// Mangled: ?SetRect@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBURectF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetRect(struct API::RectF const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetRect(MouseDragUIEffectCom *this,RectF *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect::SetRect
              ((MouseDragUIEffect *)this->field_0x58,(RectT<ImagingEngine::FloatTypes> *)param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader
// Address: 18009a550   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetShader(struct API::IShader *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetShader(MouseDragUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{8}'
// Address: 18009a560   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{8}'
   (struct API::IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_8__
          (MouseDragUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{16}'
// Address: 18009a570   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{16}'
   (struct API::IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_16__
          (MouseDragUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{24}'
// Address: 18009a580   Size: 9 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{24}'
   (struct API::IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_24__
          (MouseDragUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetStrokeColor
// Address: 18009a630   Size: 88 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetStrokeColor(struct
   API::ColorF const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetStrokeColor(MouseDragUIEffectCom *this,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    MouseDragUIEffect::SetStrokeColor((MouseDragUIEffect *)this->field_0x58,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor
// Address: 18009a6b0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor(struct
   HICON__ * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor
          (MouseDragUIEffectCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::SetUnhandledMouseCursor((UIEffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{8}'
// Address: 18009a6c0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{8}' (struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor_adjustor_8__
          (MouseDragUIEffectCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{16}'
// Address: 18009a6d0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{16}' (struct HICON__ *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor_adjustor_16__
          (MouseDragUIEffectCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender
// Address: 18009a700   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::SoftwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SoftwareRender
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)&this->field_0x18,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{8}'
// Address: 18009a710   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_8__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{16}'
// Address: 18009a720   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{16}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_16__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender((MouseDragUIEffectCom *)&this[-1].field_0x58,param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{24}'
// Address: 18009a730   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WBI@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{24}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_24__
          (MouseDragUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender((MouseDragUIEffectCom *)(this[-1].pad_0x28 + 0x28),param_1,param_2,param_3,
                         param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Unadvise
// Address: 18009a740   Size: 9 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Unadvise(struct
   API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Unadvise
          (MouseDragUIEffectCom *this,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::Unadvise((MouseClickUIEffectCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Unadvise`adjustor{8}'
// Address: 18009a750   Size: 9 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@W7EAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseDragUIEffectCom::Unadvise`adjustor{8}'
   (struct API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseDragUIEffectCom::Unadvise_adjustor_8__
          (MouseDragUIEffectCom *this,IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise((MouseDragUIEffectCom *)&this[-1].field_0x60,param_1);
  return lVar1;
}

