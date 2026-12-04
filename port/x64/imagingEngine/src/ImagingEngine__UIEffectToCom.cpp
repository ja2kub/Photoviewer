// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIEffectToCom__CloneGhidraQ_adjustor{8}
// Address: 180005670   Size: 9 bytes
// Mangled: ?Clone@UIEffectToCom@ImagingEngine@@W7EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__UIEffectToCom__CloneGhidraQ_adjustor{8} (struct
   API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__Clone_adjustor_8__(UIEffectToCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = GaussianBlurEffectToCom__Clone((GaussianBlurEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__HardwareRender
// Address: 1800072d0   Size: 9 bytes
// Mangled: ?HardwareRender@UIEffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__HardwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__HardwareRender
          (UIEffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)&self->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6
                    );
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__SetReceiverGhidraQ_adjustor{8}
// Address: 180008a10   Size: 9 bytes
// Mangled: ?SetReceiver@UIEffectToCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__UIEffectToCom__SetReceiverGhidraQ_adjustor{8}
   (struct API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__SetReceiver_adjustor_8__
          (UIEffectToCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SaturationEffectToCom__SetReceiver((SaturationEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__UIEffectToCom
// Address: 18005e9a4   Size: 110 bytes
// Mangled: ??0UIEffectToCom@ImagingEngine@@IEAA@PEAVUIEffect@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__UIEffectToCom__UIEffectToCom(class ImagingEngine__UIEffect *
   __ptr64) __ptr64 */

UIEffectToCom * __thiscall
ImagingEngine__UIEffectToCom__UIEffectToCom(UIEffectToCom *self,UIEffect *param_1)

{
  EffectToCom__EffectToCom
            ((EffectToCom *)&self->field_0x8,
             (Effect *)(-(ulonglong)(param_1 != (UIEffect *)0x0) & (ulonglong)&param_1->field_0x8));
  self->field_0x28 = param_1;
  self->vftable = (UIEffectToCom_vtbl *)&ImagingEngine_UIEffectToCom___vftable_;
  self->field_0x8 = &ImagingEngine_UIEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__dtor_UIEffectToCom
// Address: 18005eb28   Size: 86 bytes
// Mangled: ??1UIEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__UIEffectToCom__dtor_UIEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__UIEffectToCom__dtor_UIEffectToCom(UIEffectToCom *self)

{
  self->vftable = (UIEffectToCom_vtbl *)&ImagingEngine_UIEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005ec30   Size: 9 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__UIEffectToCom::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIEffectToCom___vector_deleting_destructor__adjustor_8__
          (UIEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UIEffectToCom___vector_deleting_destructor_((UIEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom::GhidraQ_vector_deleting_destructor
// Address: 18005eda0   Size: 52 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIEffectToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIEffectToCom___vector_deleting_destructor_(UIEffectToCom *self,uint param_1)

{
  UIEffectToCom__dtor_UIEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__ForwardMessage
// Address: 1800ac680   Size: 356 bytes
// Mangled: ?ForwardMessage@UIEffectToCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__ForwardMessage(unsigned int,unsigned
   __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const *
   __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__ForwardMessage
          (UIEffectToCom *self,uint param_1,__uint64 param_2,__int64 param_3,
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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_58,param_1);
    GhidraSub((void *)&(param_6), 0, 1) = 0;
    local_48.x = 0;
    local_48.y = 0;
    local_50.x = 0;
    local_50.y = 0;
    iVar4 = (*(code *)**(undefined8 **)param_4)(param_4,&DAT_1801aac18,&local_50);
    tVar3 = local_50;
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_48 = local_50;
    local_50 = *param_5;
    _Var6 = (**(code **)(*(longlong *)self->field_0x28 + 0x20))
                      ((longlong *)self->field_0x28,param_1,param_2,param_3,tVar3,&local_50,&param_6
                      );
    *p_Var1 = _Var6;
    *piVar2 = (uint)(byte)param_6;
    if (tVar3 != GhidraCast<tagPOINT>(0x0)) {
      (**(code **)(*GhidraCast<longlong*>(tVar3) + 0x10))(tVar3);
    }
    _controlfp(local_58[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__GetEffectNodeInstanceId
// Address: 1800ac880   Size: 89 bytes
// Mangled: ?GetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__GetEffectNodeInstanceId(void const *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__GetEffectNodeInstanceId(UIEffectToCom *self,void **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(void **)(self->field_0x28 + 0xc0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__GetUnhandledMouseCursor
// Address: 1800acb60   Size: 89 bytes
// Mangled: ?GetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__GetUnhandledMouseCursor(struct HICON__
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__GetUnhandledMouseCursor(UIEffectToCom *self,HICON__ **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(HICON__ **)(self->field_0x28 + 0xa8);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__SetEffectNodeInstanceId
// Address: 1800acd20   Size: 186 bytes
// Mangled: ?SetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__SetEffectNodeInstanceId(void const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__SetEffectNodeInstanceId(UIEffectToCom *self,void *param_1)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    lVar1 = self->field_0x28;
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
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res20);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__SetUnhandledMouseCursor
// Address: 1800aceb0   Size: 86 bytes
// Mangled: ?SetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__UIEffectToCom__SetUnhandledMouseCursor(struct HICON__
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__UIEffectToCom__SetUnhandledMouseCursor(UIEffectToCom *self,HICON__ *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *(HICON__ **)(self->field_0x28 + 0xa8) = param_1;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

