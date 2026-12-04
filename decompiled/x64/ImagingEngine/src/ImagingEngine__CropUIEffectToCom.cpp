// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropUIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom
// Address: 18005ead8   Size: 74 bytes
// Mangled: ??1CropUIEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom(CropUIEffectToCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICropUIEffect__;
  this->field_0x8 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  UIEffectToCom::~UIEffectToCom((UIEffectToCom *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::`vector_deleting_destructor'`adjustor{16}'
// Address: 18005ec20   Size: 9 bytes
// Mangled: ??_ECropUIEffectToCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CropUIEffectToCom::`vector
   deleting destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropUIEffectToCom::_vector_deleting_destructor__adjustor_16__
          (CropUIEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::`scalar_deleting_destructor'
// Address: 18005ed64   Size: 52 bytes
// Mangled: ??_GCropUIEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CropUIEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropUIEffectToCom::_scalar_deleting_destructor_(CropUIEffectToCom *this,uint param_1)

{
  ~CropUIEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::Clone
// Address: 18005ef40   Size: 9 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::Clone(struct API::IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine::CropUIEffectToCom::Clone(CropUIEffectToCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::Clone`adjustor{8}'
// Address: 18005ef50   Size: 9 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::Clone`adjustor{8}' (struct
   API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::Clone_adjustor_8__(CropUIEffectToCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::CopyParameters
// Address: 18005eff0   Size: 9 bytes
// Mangled: ?CopyParameters@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::CopyParameters(struct API::IEffect
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::CopyParameters(CropUIEffectToCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::DoesModifyContext`adjustor{8}'
// Address: 18005f170   Size: 9 bytes
// Mangled: ?DoesModifyContext@CropUIEffectToCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::DoesModifyContext`adjustor{8}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::DoesModifyContext_adjustor_8__
          (CropUIEffectToCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::DoesModifyContext
                    ((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::DoesModifyContext`adjustor{16}'
// Address: 18005f180   Size: 9 bytes
// Mangled: ?DoesModifyContext@CropUIEffectToCom@ImagingEngine@@WBA@EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::DoesModifyContext`adjustor{16}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::DoesModifyContext_adjustor_16__
          (CropUIEffectToCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::DoesModifyContext
                    ((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::EndFrame`adjustor{8}'
// Address: 18005f1a0   Size: 9 bytes
// Mangled: ?EndFrame@CropUIEffectToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::EndFrame`adjustor{8}'
   (void) __ptr64 */

long __thiscall ImagingEngine::CropUIEffectToCom::EndFrame_adjustor_8__(CropUIEffectToCom *this)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::EndFrame((MouseClickUIEffectCom *)&this[-1].field_0x48);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::ForwardMessage`adjustor{8}'
// Address: 18005f320   Size: 9 bytes
// Mangled: ?ForwardMessage@CropUIEffectToCom@ImagingEngine@@W7EAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::ForwardMessage`adjustor{8}' (unsigned int,unsigned
   __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::ForwardMessage_adjustor_8__
          (CropUIEffectToCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::ForwardMessage
                    ((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetBounds
// Address: 18005f330   Size: 9 bytes
// Mangled: ?GetBounds@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetBounds(struct
   API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetBounds
          (CropUIEffectToCom *this,IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetBounds((EffectToCom *)&this->field_0x10,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetCropRect
// Address: 18005f3a0   Size: 96 bytes
// Mangled: ?GetCropRect@CropUIEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetCropRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetCropRect(CropUIEffectToCom *this,tagRECT *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pLVar5 = (LONG *)CropUIEffect::GetCropRect((CropUIEffect *)this->field_0x40);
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
// ImagingEngine::CropUIEffectToCom::GetCropUIRect
// Address: 18005f460   Size: 111 bytes
// Mangled: ?GetCropUIRect@CropUIEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetCropUIRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetCropUIRect(CropUIEffectToCom *this,tagRECT *param_1)

{
  long lVar1;
  tagRECT *ptVar2;
  uint local_res10 [6];
  RectT<ImagingEngine::FloatTypes> local_40 [3];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ptVar2 = (tagRECT *)CropUIEffect::GetCropUIRect((CropUIEffect *)this->field_0x40);
    RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>(local_40,ptVar2);
    param_1->left = local_40[0].pad_0x0._0_4_;
    param_1->top = local_40[0].pad_0x0._4_4_;
    param_1->right = (LONG)local_40[0].field_0x8;
    param_1->bottom = local_40[0].field_0x8._4_4_;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetEffectName
// Address: 18005f500   Size: 61 bytes
// Mangled: ?GetEffectName@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetEffectName(CropUIEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"CropUIEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetEffectNodeInstanceId
// Address: 18005f550   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@CropUIEffectToCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetEffectNodeInstanceId(void const
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetEffectNodeInstanceId(CropUIEffectToCom *this,void **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::GetEffectNodeInstanceId((UIEffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension
// Address: 18005f570   Size: 87 bytes
// Mangled: ?GetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension(unsigned
   int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension(CropUIEffectToCom *this,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(uint *)(this->field_0x40 + 0xec);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{16}'
// Address: 18005f760   Size: 9 bytes
// Mangled: ?GetInputCount@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{16}' (unsigned int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetInputCount_adjustor_16__(CropUIEffectToCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetInputCount
                    ((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetLockAspectRatio
// Address: 18005f790   Size: 89 bytes
// Mangled: ?GetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetLockAspectRatio(int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetLockAspectRatio(CropUIEffectToCom *this,int *param_1)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    bVar1 = CropUIEffect::GetLockAspectRatio((CropUIEffect *)this->field_0x40);
    *param_1 = (uint)bVar1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetMapEntries
// Address: 18005f8f4   Size: 156 bytes
// Mangled: ?GetMapEntries@CropUIEffectToCom@ImagingEngine@@SAPEBUMapEntry@2@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ImagingEngine::MapEntry const * __ptr64 __cdecl
   ImagingEngine::CropUIEffectToCom::GetMapEntries(void) */

MapEntry * __cdecl ImagingEngine::CropUIEffectToCom::GetMapEntries(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
      ::__l2::_thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
                         ::__l2::_thread_safe_static_guard_0__);
    if (`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
        ::__l2::_thread_safe_static_guard_0__ == -1) {
      _DAT_1801d48c8 = 8;
      _DAT_1801d48d0 = &_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
      _DAT_1801d48d8 = 0x10;
      _DAT_1801d48e0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
      _DAT_1801d48e8 = 0x18;
      _DAT_1801d48f0 = 0;
      uRam00000001801d48f8 = 0;
      _Init_thread_footer(&`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
                           ::__l2::_thread_safe_static_guard_0__);
    }
  }
  return (MapEntry *)
         &`public:_static_struct_ImagingEngine::MapEntry_const*___ptr64___cdecl_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
          ::__l2::_mapEntries;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetReceiver
// Address: 18005fa80   Size: 9 bytes
// Mangled: ?GetReceiver@CropUIEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetReceiver(struct
   API::IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetReceiver
          (CropUIEffectToCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetReceiver`adjustor{8}'
// Address: 18005fa90   Size: 9 bytes
// Mangled: ?GetReceiver@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetReceiver`adjustor{8}'
   (struct API::IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetReceiver_adjustor_8__
          (CropUIEffectToCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetTransformCapabilities
// Address: 18005fbe0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetTransformCapabilities(CropUIEffectToCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{16}'
// Address: 18005fc00   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{16}' (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetTransformCapabilities_adjustor_16__
          (CropUIEffectToCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor
// Address: 18005fc10   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor(struct
   HICON__ * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor(CropUIEffectToCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::GetUnhandledMouseCursor((UIEffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{8}'
// Address: 18005fc80   Size: 9 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{8}' (struct API::IBufferSource const *
   __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::HardwareRender_adjustor_8__
          (CropUIEffectToCom *this,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::HardwareRender
                    ((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{16}'
// Address: 18005fc90   Size: 9 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{16}' (struct API::IBufferSource const *
   __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::HardwareRender_adjustor_16__
          (CropUIEffectToCom *this,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::HardwareRender
                    ((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{16}'
// Address: 18005fed0   Size: 9 bytes
// Mangled: ?ModifyContext@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{16}' (struct API::IBufferSource const *
   __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::ModifyContext_adjustor_16__
          (CropUIEffectToCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::ModifyContext
                    ((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetCropRect
// Address: 180060cf0   Size: 143 bytes
// Mangled: ?SetCropRect@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetCropRect(struct tagRECT const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetCropRect(CropUIEffectToCom *this,tagRECT *param_1)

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
             RectT<ImagingEngine::IntegerTypes>::Size((RectT<ImagingEngine::IntegerTypes> *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropUIEffect::SetCropRect
                ((CropUIEffect *)this->field_0x40,(UIRectT<ImagingEngine::IntegerTypes> *)param_1,
                 true);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetCropUIRect
// Address: 180060ed0   Size: 143 bytes
// Mangled: ?SetCropUIRect@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetCropUIRect(struct tagRECT const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetCropUIRect(CropUIEffectToCom *this,tagRECT *param_1)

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
             RectT<ImagingEngine::IntegerTypes>::Size((RectT<ImagingEngine::IntegerTypes> *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropUIEffect::SetCropUIRect
                ((CropUIEffect *)this->field_0x40,(UIRectT<ImagingEngine::IntegerTypes> *)param_1,
                 true);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetEffectNodeInstanceId
// Address: 180060f90   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@CropUIEffectToCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetEffectNodeInstanceId(void const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetEffectNodeInstanceId(CropUIEffectToCom *this,void *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::SetEffectNodeInstanceId((UIEffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension
// Address: 180061070   Size: 89 bytes
// Mangled: ?SetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UEAAJI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension(unsigned
   int) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension(CropUIEffectToCom *this,uint param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 0x493e1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    CropUIEffect::SetGrabHandleDimension((CropUIEffect *)this->field_0x40,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetLockAspectRatio
// Address: 1800611d0   Size: 77 bytes
// Mangled: ?SetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetLockAspectRatio(int) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetLockAspectRatio(CropUIEffectToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  CropUIEffect::SetLockAspectRatio((CropUIEffect *)this->field_0x40,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetReceiver
// Address: 180061240   Size: 9 bytes
// Mangled: ?SetReceiver@CropUIEffectToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetReceiver(struct
   API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetReceiver(CropUIEffectToCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetReceiver`adjustor{16}'
// Address: 180061260   Size: 9 bytes
// Mangled: ?SetReceiver@CropUIEffectToCom@ImagingEngine@@WBA@EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetReceiver`adjustor{16}'
   (struct API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetReceiver_adjustor_16__
          (CropUIEffectToCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor
// Address: 1800612a0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor(struct
   HICON__ * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor(CropUIEffectToCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::SetUnhandledMouseCursor((UIEffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor`adjustor{8}'
// Address: 1800612b0   Size: 9 bytes
// Mangled: ?SetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@W7EAAJPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor`adjustor{8}' (struct HICON__ * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor_adjustor_8__
          (CropUIEffectToCom *this,HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SoftwareRender
// Address: 1800612e0   Size: 9 bytes
// Mangled: ?SoftwareRender@CropUIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropUIEffectToCom::SoftwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropUIEffectToCom::SoftwareRender
          (CropUIEffectToCom *this,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)&this->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

