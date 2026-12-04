// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIDisplayView__RenderView
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__RenderView
// Address: 180010f04   Size: 134 bytes
// Mangled: ??0RenderView@UIDisplayView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__UIDisplayView__RenderView__RenderView(void) __ptr64 */

RenderView * __thiscall ImagingEngine__UIDisplayView__RenderView__RenderView(RenderView *self)

{
  BufferView__BufferView((BufferView *)self);
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x1a8 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x1b0);
  *(undefined1 *)&self->field_0x1d8 = 0;
  *(undefined4 *)((longlong)&self->field_0x1d8 + 4) = 0;
  *(undefined4 *)&self->field_0x1e0 = 0;
  *(undefined1 *)((longlong)&self->field_0x1e0 + 4) = 0;
  *(undefined4 *)&self->field_0x1e8 = 0x3f800000;
  self->field_0x1f8 = 0;
  self->field_0x200 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__dtor_RenderView
// Address: 1800112fc   Size: 246 bytes
// Mangled: ??1RenderView@UIDisplayView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__UIDisplayView__RenderView__dtor_RenderView(void) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__RenderView__dtor_RenderView(RenderView *self)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  *(undefined ***)self->pad_0x0 = &BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  plVar1 = (longlong *)self->field_0x18;
  if (*plVar1 != 0) {
    *(undefined1 *)((longlong)plVar1 + 0xc) = 1;
    SetEvent((HANDLE)plVar1[2]);
  }
  puVar2 = (undefined8 *)self->field_0x18;
  if ((HANDLE)*puVar2 != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
    CloseHandle((HANDLE)*puVar2);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((longlong)puVar2 + 0xc) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
  }
  if ((longlong *)self->field_0x200 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x200 + 0x10))(self->field_0x200);
    self->field_0x200 = 0;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x1f8);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x1b0);
  *(undefined ***)self->pad_0x0 = &BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 1800116f0   Size: 9 bytes
// Mangled: ??_ERenderView@UIDisplayView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine__UIDisplayView__RenderView__Gh_vector_deleting_destructorGh_adjustor_16 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayView__RenderView___vector_deleting_destructor__adjustor_16__
          (RenderView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UIDisplayView__RenderView___scalar_deleting_destructor_((RenderView *)&self[-1].field_0x208,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView::GhidraQ_scalar_deleting_destructor
// Address: 18001192c   Size: 52 bytes
// Mangled: ??_GRenderView@UIDisplayView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIDisplayView__RenderView::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayView__RenderView___scalar_deleting_destructor_
          (RenderView *self,uint param_1)

{
  RenderView__dtor_RenderView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x218);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__CheckForUpdates
// Address: 180011aa0   Size: 642 bytes
// Mangled: ?CheckForUpdates@RenderView@UIDisplayView@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__UIDisplayView__RenderView__CheckForUpdates(void)
   __ptr64 */

bool __thiscall ImagingEngine__UIDisplayView__RenderView__CheckForUpdates(RenderView *self)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  ImagingDevice *pIVar5;
  longlong lVar6;
  undefined1 auStack_58[32];
  CComCritSecLock__ATL_CComCriticalSection local_38;
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  RenderViewLock__RenderViewLock((RenderViewLock *)&local_38,self);
  bVar2 = Engine__IsViewSuspended(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  if (bVar2) {
    Engine__AddToSuspendedViewList
              (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton,
               (View *)self->field_0x1a8);
LAB_180011aee:
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              (&local_38);
    return false;
  }
  if ((*(char *)&self->field_0x1d8 != '\0') ||
     (*(int *)((longlong)&((UIDisplayView *)self->field_0x1a8)->field_0x230 + 4) < 0)) {
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              (&local_38);
    return true;
  }
  ImagingEngine__UIDisplayView__GetClientRect((UIDisplayView *)self->field_0x1a8,&local_28);
  bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_28);
  if (bVar2) goto LAB_180011aee;
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            (&local_28,*(int *)((longlong)&self->field_0x1d8 + 4),*(int *)&self->field_0x1e0);
  bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_28);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  bVar2 = false;
  pIVar5 = Engine__GetDevice(*(uint *)&self->field_0x20);
  lVar1 = self->field_0x1a8;
  if (*(uint *)&self->field_0x20 == *(uint *)(lVar1 + 0x20)) {
    cVar3 = *(char *)((longlong)&self->field_0x148 + 4);
    if (((cVar3 != *(char *)(lVar1 + 0x14c)) &&
        (*(char *)(*(longlong *)pIVar5->pad_0x0 + 0x68) == '\0')) ||
       (*(int *)&self->field_0x148 != *(int *)(lVar1 + 0x148))) goto LAB_180011be2;
    lVar6 = self->field_0x150 - self->field_0x208;
    if (lVar6 == 0) {
      lVar6 = self->field_0x158 - self->field_0x210;
    }
    if (lVar6 != 0) goto LAB_180011be2;
    if (cVar3 != *(char *)(lVar1 + 0x14c)) {
      *(undefined1 *)((longlong)&self->field_0x148 + 4) = 1;
    }
  }
  else {
LAB_180011be2:
    View__SetDevice((View *)self,*(uint *)(lVar1 + 0x20));
    lVar1 = self->field_0x1a8;
    *(undefined1 *)((longlong)&self->field_0x148 + 4) = *(undefined1 *)(lVar1 + 0x14c);
    *(undefined4 *)&self->field_0x148 = *(undefined4 *)(lVar1 + 0x148);
    self->field_0x150 = self->field_0x208;
    self->field_0x158 = self->field_0x210;
    Node__DiscardAllCrossRenderCaches((INodeArray *)&self->field_0x28);
    bVar2 = true;
  }
  cVar3 = (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self);
  if ((cVar3 != '\0') || (*(char *)(self->field_0x1a8 + 0x231) == '\0')) {
    bVar2 = true;
  }
  bVar4 = BridgeEffect__SetBounds
                    (*(BridgeEffect **)(self->field_0x1a8 + 0x228),&local_28,(bool)(bVar2 ^ 1));
  if (bVar4) {
    bVar2 = true;
  }
  else {
    if (*(char *)((longlong)&self->field_0x1e0 + 4) != '\0') {
      *(undefined8 *)(self->field_0x1a8 + 0x214) = *(undefined8 *)((longlong)&self->field_0x1d8 + 4)
      ;
      InvalidateRect(*(HWND *)(self->field_0x1a8 + 0x200),(RECT *)0x0,0);
      *(undefined1 *)((longlong)&self->field_0x1e0 + 4) = 0;
    }
    if (bVar2 == false) goto LAB_180011cf5;
  }
  *(undefined8 *)((longlong)&self->field_0x1e8 + 4) =
       *(undefined8 *)((longlong)&self->field_0x1d8 + 4);
  *(undefined1 *)((longlong)&self->field_0x1e0 + 4) = 0;
  *(undefined1 *)&self->field_0x1d8 = 1;
  lVar1 = self->field_0x18;
  *(undefined1 *)(lVar1 + 0x18) = 1;
  SetEvent(*(HANDLE *)(lVar1 + 0x10));
LAB_180011cf5:
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (&local_38);
  return bVar2;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__Create
// Address: 180011e70   Size: 222 bytes
// Mangled: ?Create@RenderView@UIDisplayView@ImagingEngine@@SAXPEAV23@PEAVNode@3@PEAPEAV123@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__UIDisplayView__RenderView__Create(class
   ImagingEngine__UIDisplayView * __ptr64,class ImagingEngine__Node * __ptr64,class
   ImagingEngine__UIDisplayView__RenderView * __ptr64 * __ptr64) */

extern "C" uintptr_t __cdecl _beginthreadex(void *, unsigned, unsigned (__stdcall *)(void *), void *, unsigned, unsigned *);
extern "C" DWORD __stdcall ResumeThread(HANDLE);
void __thiscall ImagingEngine__UIDisplayView__RenderView__Initialize(RenderView *self,UIDisplayView *param_1,Node *param_2);

void __cdecl
ImagingEngine__UIDisplayView__RenderView__Create
          (UIDisplayView *param_1,Node *param_2,RenderView **param_3)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res18;
  
  pCVar1 = BasePrivate__New(0x230,true);
  local_res18 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__UIDisplayView__RenderView__RenderView((RenderView *)pCVar1);
    *(undefined4 *)&pCVar1->field_0x220 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INative__;
    pCVar1->field_0x8 =
         &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__INodeEventReceiver__;
    pCVar1->field_0x10 =
         &ImagingEngine_UIDisplayView_RenderView___vftable__for__ImagingEngine__MultiThreadedObject__;
    pCVar1->field_0x218 =
         &NativeObject__ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable_;
    pCVar1->field_0x228 = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res18,pCVar1);
  pCVar1 = local_res18;
  ImagingEngine__UIDisplayView__RenderView__Initialize((RenderView *)local_res18,param_1,param_2);
  *param_3 = (RenderView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__GetEffectGraph
// Address: 180012340   Size: 65 bytes
// Mangled: ?GetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UEBAXPEAPEAVNode@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__RenderView__GetEffectGraph(class
   ImagingEngine__Node * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__GetEffectGraph(RenderView *self,Node **param_1)

{
  ColorManagementEffect *pCVar1;
  PtrRef__ImagingEngine_UnsharpMaskMiscEffect local_res8 [32];
  
  pCVar1 = (ColorManagementEffect *)Node__GetInput((Node *)self->field_0x1f8,0);
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            (local_res8,pCVar1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res8,(VertexBuffer **)param_1);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__GetRenderFormatPreferences
// Address: 1800124d0   Size: 12 bytes
// Mangled: ?GetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl
   ImagingEngine__UIDisplayView__RenderView__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__GetRenderFormatPreferences
          (RenderView *self,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = self->field_0x210;
  *(undefined8 *)param_1 = self->field_0x208;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__Initialize
// Address: 180012a60   Size: 211 bytes
// Mangled: ?Initialize@RenderView@UIDisplayView@ImagingEngine@@AEAAXPEAV23@PEAVNode@3@@Z
// ==========================================================================
void __thiscall
ImagingEngine__UIDisplayView__RenderView__Initialize
          (RenderView *self,UIDisplayView *param_1,Node *param_2)
{
  undefined8 *puVar1;
  longlong *plVar2;
  uintptr_t hThread;

  self->field_0x1a8 = param_1;
  self->field_0x208 = self->field_0x150;
  self->field_0x210 = self->field_0x158;
  ImagingEngine__TransformEffect__Create((TransformEffect **)&self->field_0x200);
  puVar1 = &self->field_0x1f8;
  ImagingEngine__Node__Create((IEffectNative *)self->field_0x200,(Node **)puVar1);
  ImagingEngine__Node__SetInput((Node *)*puVar1,0,param_2);
  ImagingEngine__View__Initialize((View *)self,(Node *)*puVar1,(ColorF *)0x0);
  plVar2 = (longlong *)self->field_0x18;
  *(undefined1 *)((longlong)plVar2 + 0xc) = 0;
  hThread = _beginthreadex(
      nullptr, 0,
      (unsigned (__stdcall *)(void *))&ImagingEngine__MultiThreadedObject__ThreadProcHook,
      &self->field_0x10, 4u, (unsigned *)(plVar2 + 1));
  *plVar2 = (longlong)hThread;
  if (hThread == 0) {
    Base__ThrowLastError();
    return;
  }
  ResumeThread((HANDLE)hThread);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread
// Address: 180013ea4   Size: 153 bytes
// Mangled: ?RenderOnRenderThread@RenderView@UIDisplayView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread(void)
   __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__RenderView__RenderOnRenderThread(RenderView *self)

{
  _GUID *in_R8;
  CComCritSecLock__ATL_CComCriticalSection local_48;
  PrivateAutoPerfTrace local_38;
  
  WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
            (&local_38,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,4);
  BridgeEffect__RenderBridgeBuffer(*(BridgeEffect **)(self->field_0x1a8 + 0x228),(BufferView *)self)
  ;
  RenderViewLock__RenderViewLock((RenderViewLock *)&local_48,self);
  RenderFinished((UIDisplayView *)self->field_0x1a8,0,
                 (PointT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x1e8 + 4),
                 (ViewContext *)&self->field_0x78);
  *(undefined1 *)(self->field_0x18 + 0x18) = 0;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (&local_48);
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(&local_38);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__SetEffectGraph
// Address: 180014120   Size: 17 bytes
// Mangled: ?SetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UEAAXPEAVNode@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__RenderView__SetEffectGraph(class
   ImagingEngine__Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__SetEffectGraph(RenderView *self,Node *param_1)

{
  Node__SetInput((Node *)self->field_0x1f8,0,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__SetOffsetAndZoom
// Address: 18001415c   Size: 467 bytes
// Mangled: ?SetOffsetAndZoom@RenderView@UIDisplayView@ImagingEngine@@QEAAXPEBU?$PointT@UIntegerTypes@ImagingEngine@@@3@PEBM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__UIDisplayView__RenderView__SetOffsetAndZoom(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const * __ptr64,float const * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__SetOffsetAndZoom
          (RenderView *self,PointT__ImagingEngine_IntegerTypes *param_1,float *param_2)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  Transform *pTVar5;
  Mode MVar6;
  TransformEffect *this_00;
  undefined1 auStack_88[32];
  long local_68 [2];
  undefined8 local_60;
  ScaleTransform local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  MVar6 = 0;
  if ((param_1 == (PointT__ImagingEngine_IntegerTypes *)0x0) ||
     ((*(int *)param_1 == *(int *)((longlong)&self->field_0x1d8 + 4) &&
      (*(int *)(param_1 + 4) == *(int *)&self->field_0x1e0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (float *)0x0) || (*param_2 == *(float *)&self->field_0x1e8)) {
    if (bVar4) {
      *(undefined1 *)((longlong)&self->field_0x1e0 + 4) = 1;
      *(undefined8 *)((longlong)&self->field_0x1d8 + 4) = *(undefined8 *)param_1;
      (**(code **)(*(longlong *)self->field_0x1a8 + 0x78))((void *)(self->field_0x1a8));
    }
  }
  else {
    self->pad_0x160[5] = 1;
    fVar1 = *param_2;
    *(float *)&self->field_0x1e8 = fVar1;
    if (bVar4) {
      *(undefined8 *)((longlong)&self->field_0x1d8 + 4) = *(undefined8 *)param_1;
    }
    this_00 = (TransformEffect *)self->field_0x200;
    pTVar5 = (Transform *)ImagingEngine__ScaleTransform__ScaleTransform(local_58,fVar1);
    TransformEffect__SetTransform(this_00,pTVar5);
    puVar2 = (undefined8 *)self->field_0x200;
    puVar3 = (undefined8 *)puVar2[2];
    if (*(float *)&self->field_0x1e8 <= 1.0) {
      *(undefined4 *)((longlong)puVar2 + 0x5c) = 0;
      if (puVar3 != (undefined8 *)0x0) {
        local_60 = 0;
        (**(code **)*puVar2)(puVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_60);
        local_68[0] = 0;
        (**(code **)*puVar3)(puVar3,local_60,local_68);
        if (local_68[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_68[0]);
        }
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)&local_60);
      }
      MVar6 = 1;
    }
    else {
      *(undefined4 *)((longlong)puVar2 + 0x5c) = 0xff;
      if (puVar3 != (undefined8 *)0x0) {
        local_60 = 0;
        (**(code **)*puVar2)(puVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_60);
        local_68[0] = 0;
        (**(code **)*puVar3)(puVar3,local_60,local_68);
        if (local_68[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_68[0]);
        }
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)&local_60);
      }
    }
    TransformEffect__SetInterpolationMode((TransformEffect *)self->field_0x200,MVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__SetRenderFormatPreferences
// Address: 180014420   Size: 12 bytes
// Mangled: ?SetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl
   ImagingEngine__UIDisplayView__RenderView__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__SetRenderFormatPreferences
          (RenderView *self,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  self->field_0x208 = *(undefined8 *)param_1;
  self->field_0x210 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__ThreadProc1
// Address: 1800145f0   Size: 9 bytes
// Mangled: ?ThreadProc1@RenderView@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__UIDisplayView__RenderView__ThreadProc1(void)
   __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__RenderView__ThreadProc1(RenderView *self)

{
  RenderOnRenderThread((RenderView *)&self[-1].field_0x208);
  return;
}

