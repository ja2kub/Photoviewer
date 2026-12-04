// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIEffectToCom::Clone`adjustor{8}'
// Address: 180005670   Size: 9 bytes
// Mangled: ?Clone@UIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::UIEffectToCom::Clone`adjustor{8}' (struct
   API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::Clone_adjustor_8__(UIEffectToCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = GaussianBlurEffectToCom::Clone((GaussianBlurEffectToCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::HardwareRender
// Address: 1800072d0   Size: 9 bytes
// Mangled: ?HardwareRender@UIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::HardwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::HardwareRender
          (UIEffectToCom *this,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)&this->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6
                    );
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::SetReceiver`adjustor{8}'
// Address: 180008a10   Size: 9 bytes
// Mangled: ?SetReceiver@UIEffectToCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::UIEffectToCom::SetReceiver`adjustor{8}'
   (struct API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::SetReceiver_adjustor_8__
          (UIEffectToCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SaturationEffectToCom::SetReceiver((SaturationEffectToCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::UIEffectToCom
// Address: 18005e9a4   Size: 110 bytes
// Mangled: ??0UIEffectToCom@ImagingEngine@@IEAA@PEAVUIEffect@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::UIEffectToCom::UIEffectToCom(class ImagingEngine::UIEffect *
   __ptr64) __ptr64 */

UIEffectToCom * __thiscall
ImagingEngine::UIEffectToCom::UIEffectToCom(UIEffectToCom *this,UIEffect *param_1)

{
  EffectToCom::EffectToCom
            ((EffectToCom *)&this->field_0x8,
             (Effect *)(-(ulonglong)(param_1 != (UIEffect *)0x0) & (ulonglong)&param_1->field_0x8));
  this->field_0x28 = param_1;
  this->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  return this;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::~UIEffectToCom
// Address: 18005eb28   Size: 86 bytes
// Mangled: ??1UIEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::UIEffectToCom::~UIEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::UIEffectToCom::~UIEffectToCom(UIEffectToCom *this)

{
  this->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005ec30   Size: 9 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::UIEffectToCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIEffectToCom::_vector_deleting_destructor__adjustor_8__
          (UIEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((UIEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::`vector_deleting_destructor'
// Address: 18005eda0   Size: 52 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIEffectToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIEffectToCom::_vector_deleting_destructor_(UIEffectToCom *this,uint param_1)

{
  ~UIEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::ForwardMessage
// Address: 1800ac680   Size: 356 bytes
// Mangled: ?ForwardMessage@UIEffectToCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::ForwardMessage(unsigned int,unsigned
   __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::ForwardMessage
          (UIEffectToCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  __int64 *p_Var1;
  int *piVar2;
  tagPOINT tVar3;
  int iVar4;
  long lVar5;
  __int64 _Var6;
  uint local_58 [2];
  tagPOINT local_50;
  tagPOINT local_48;
  
  piVar2 = param_7;
  p_Var1 = param_6;
  if ((((param_6 == (__int64 *)0x0) || (param_7 == (int *)0x0)) ||
      (param_4 == (IUIInfoCollection *)0x0)) || (param_5 == (tagPOINT *)0x0)) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_58,param_1);
    param_6._0_1_ = 0;
    local_48.x = 0;
    local_48.y = 0;
    local_50.x = 0;
    local_50.y = 0;
    iVar4 = (*(code *)**(undefined8 **)param_4)(param_4,&DAT_1801aac18,&local_50);
    tVar3 = local_50;
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_48 = local_50;
    local_50 = *param_5;
    _Var6 = (**(code **)(*(longlong *)this->field_0x28 + 0x20))
                      ((longlong *)this->field_0x28,param_1,param_2,param_3,tVar3,&local_50,&param_6
                      );
    *p_Var1 = _Var6;
    *piVar2 = (uint)(byte)param_6;
    if (tVar3 != (tagPOINT)0x0) {
      (**(code **)(*(longlong *)tVar3 + 0x10))(tVar3);
    }
    _controlfp(local_58[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId
// Address: 1800ac880   Size: 89 bytes
// Mangled: ?GetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId(void const *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::GetEffectNodeInstanceId(UIEffectToCom *this,void **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(void **)(this->field_0x28 + 0xc0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor
// Address: 1800acb60   Size: 89 bytes
// Mangled: ?GetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor(struct HICON__
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::GetUnhandledMouseCursor(UIEffectToCom *this,HICON__ **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(HICON__ **)(this->field_0x28 + 0xa8);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId
// Address: 1800acd20   Size: 186 bytes
// Mangled: ?SetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId(void const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::SetEffectNodeInstanceId(UIEffectToCom *this,void *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_res10 [2];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if (param_1 == (void *)0x0) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    lVar1 = this->field_0x28;
    *(void **)(lVar1 + 0xc0) = param_1;
    puVar2 = *(undefined8 **)(lVar1 + 0x18);
    if (puVar2 != (undefined8 *)0x0) {
      local_res20 = 0;
      (*(code *)**(undefined8 **)(lVar1 + 8))
                ((undefined8 *)(lVar1 + 8),&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20)
      ;
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res20,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor
// Address: 1800aceb0   Size: 86 bytes
// Mangled: ?SetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor(struct HICON__
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIEffectToCom::SetUnhandledMouseCursor(UIEffectToCom *this,HICON__ *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *(HICON__ **)(this->field_0x28 + 0xa8) = param_1;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

