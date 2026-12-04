// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ViewToCom__ViewToCom
// Address: 18000d2ec   Size: 41 bytes
// Mangled: ??0ViewToCom@ImagingEngine@@IEAA@PEAVView@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__ViewToCom__ViewToCom(class ImagingEngine__View * __ptr64)
   __ptr64 */

ViewToCom * __thiscall ImagingEngine__ViewToCom__ViewToCom(ViewToCom *self,View *param_1)

{
  self->field_0x8 = param_1;
  self->vftable = (ViewToCom_vtbl *)&ImagingEngine_ViewToCom___vftable_;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  return self;
}

// ==========================================================================
// ImagingEngine__ViewToCom::GhidraQ_vector_deleting_destructor
// Address: 18000d770   Size: 66 bytes
// Mangled: ??_EViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ViewToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ViewToCom___vector_deleting_destructor_(ViewToCom *self,uint param_1)

{
  self->vftable = (ViewToCom_vtbl *)&ImagingEngine_ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetBackgroundGraph
// Address: 180014f30   Size: 160 bytes
// Mangled: ?GetBackgroundGraph@ViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetBackgroundGraph(struct API__INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__GetBackgroundGraph(ViewToCom *self,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)(self->field_0x8 + 0x170),
               (VertexBuffer **)&local_res20);
    local_res18 = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetBounds
// Address: 180015070   Size: 131 bytes
// Mangled: ?GetBounds@ViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetBounds(enum API__BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ViewToCom__GetBounds(ViewToCom *self,BoundsType param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  long lVar4;
  LONG *pLVar5;
  undefined1 auStack_78[32];
  uint local_58 [8];
  undefined1 local_38[16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_2 == (tagRECT *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_58,param_1);
    try {
      pLVar5 = (LONG *)(**(code **)(*(longlong *)self->field_0x8 + 0x50))
                                 ((longlong *)self->field_0x8,local_38,param_1);
      LVar1 = pLVar5[1];
      LVar2 = pLVar5[2];
      LVar3 = pLVar5[3];
      param_2->left = *pLVar5;
      param_2->top = LVar1;
      param_2->right = LVar2;
      param_2->bottom = LVar3;
      lVar4 = 0;
    } catch (long hr) {
      lVar4 = hr;
    } catch (...) {
      lVar4 = -0x7fffbffb;
    }
    _controlfp(local_58[0],0x308031f);
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetEffectGraph
// Address: 180015170   Size: 161 bytes
// Mangled: ?GetEffectGraph@ViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetEffectGraph(struct API__INode * __ptr64
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__GetEffectGraph(ViewToCom *self,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    (**(code **)(*(longlong *)self->field_0x8 + 0x20))((longlong *)self->field_0x8,&local_res20);
    local_res18 = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetRenderFormatPreferences
// Address: 180015260   Size: 95 bytes
// Mangled: ?GetRenderFormatPreferences@ViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ViewToCom__GetRenderFormatPreferences
          (ViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    (**(code **)(*(longlong *)self->field_0x8 + 0x38))((longlong *)self->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetRenderMode
// Address: 1800152e4   Size: 87 bytes
// Mangled: ?GetRenderMode@ViewToCom@ImagingEngine@@QEAAJPEAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __cdecl ImagingEngine__ViewToCom__GetRenderMode(enum API__IBufferView__RenderMode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__GetRenderMode(ViewToCom *self,RenderMode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderMode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(RenderMode *)(self->field_0x8 + 0x160);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetRenderQuality
// Address: 180015360   Size: 87 bytes
// Mangled: ?GetRenderQuality@ViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetRenderQuality(enum
   API__RenderQuality__Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__GetRenderQuality(ViewToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(self->field_0x8 + 0x148);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__GetSoftwareRenderOnly
// Address: 180015490   Size: 66 bytes
// Mangled: ?GetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ViewToCom__GetSoftwareRenderOnly(void) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__GetSoftwareRenderOnly(ViewToCom *self)

{
  char cVar1;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  cVar1 = *(char *)(self->field_0x8 + 0x14c);
  _controlfp(local_res8[0],0x308031f);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine__ViewToCom__HitTest
// Address: 1800157e0   Size: 290 bytes
// Mangled: ?HitTest@ViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__HitTest(struct tagPOINT const *
   __ptr64,float,struct API__IEffect * __ptr64 * __ptr64,struct API__EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__ViewToCom__HitTest
          (ViewToCom *self,tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4)

{
  uint local_res10 [2];
  IEffect *local_48 [2];
  undefined8 local_38;
  LONG local_30;
  LONG local_2c;
  
  if ((param_1 != (tagPOINT *)0x0) && (param_4 != (EffectInfo *)0x0)) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IEffect **)0x0) {
      long hr = 0;
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = 0;
      local_48[0] = (IEffect *)0x0;
      tagPOINT ptHit;
      ptHit.x = param_1->x;
      ptHit.y = param_1->y;
      try {
        (**(code **)(*(longlong *)self->field_0x8 + 0x58))
                  ((longlong *)self->field_0x8,&ptHit,param_2,&local_38,param_4);
        ToCom__ImagingEngine_IEffectNative_API_IEffect
                  ((PtrRef__ImagingEngine_IEffectNative *)&local_38,local_48);
        ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_3);
      } catch (long e) {
        hr = e;
      } catch (...) {
        hr = -0x7fffbffb;
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return hr;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__ViewToCom__ResetFrame
// Address: 1800162f8   Size: 89 bytes
// Mangled: ?ResetFrame@ViewToCom@ImagingEngine@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ImagingEngine__ViewToCom__ResetFrame(void) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__ResetFrame(ViewToCom *self)

{
  View *this_00;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  long hr = 0;
  try {
    this_00 = (View *)self->field_0x8;
    if (*(int *)&this_00->field_0x160 != 1) {
      hr = -0x79eafafd;
    } else {
      *(undefined1 *)((longlong)&this_00->field_0x160 + 4) = 1;
      View__InternalEndFrame(this_00);
    }
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  _controlfp(local_res8[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetBackgroundGraph
// Address: 180016420   Size: 108 bytes
// Mangled: ?SetBackgroundGraph@ViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ViewToCom__SetBackgroundGraph(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__SetBackgroundGraph(ViewToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  long hr = 0;
  local_res20 = (Node *)0x0;
  try {
    ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
    View__SetBackgroundGraph((View *)self->field_0x8,local_res20);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetEffectGraph
// Address: 180016590   Size: 115 bytes
// Mangled: ?SetEffectGraph@ViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__SetEffectGraph(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__SetEffectGraph(ViewToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  long hr = 0;
  local_res20 = (Node *)0x0;
  try {
    ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
    (**(code **)(*(longlong *)self->field_0x8 + 0x28))((longlong *)self->field_0x8,local_res20);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return hr;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetRenderFormatPreferences
// Address: 180016680   Size: 123 bytes
// Mangled: ?SetRenderFormatPreferences@ViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ViewToCom__SetRenderFormatPreferences
          (ViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((((*(uint *)param_1 < 4) && (*(uint *)(param_1 + 4) < 4)) && (*(uint *)(param_1 + 8) < 4)
           ) && (*(uint *)(param_1 + 0xc) < 4)) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    try {
      (**(code **)(*(longlong *)self->field_0x8 + 0x40))((longlong *)self->field_0x8,param_1);
      lVar1 = 0;
    } catch (long e) {
      lVar1 = e;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetRenderMode
// Address: 180016720   Size: 91 bytes
// Mangled: ?SetRenderMode@ViewToCom@ImagingEngine@@QEAAJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __cdecl ImagingEngine__ViewToCom__SetRenderMode(enum API__IBufferView__RenderMode)
   __ptr64 */

long __thiscall ImagingEngine__ViewToCom__SetRenderMode(ViewToCom *self,RenderMode param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    lVar1 = self->field_0x8;
    *(RenderMode *)(lVar1 + 0x160) = param_1;
    *(undefined1 *)(lVar1 + 0x164) = 1;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetRenderQuality
// Address: 1800167d0   Size: 86 bytes
// Mangled: ?SetRenderQuality@ViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ViewToCom__SetRenderQuality(enum
   API__RenderQuality__Mode) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__SetRenderQuality(ViewToCom *self,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    try {
      View__SetRenderQuality((View *)self->field_0x8,param_1);
      lVar1 = 0;
    } catch (long e) {
      lVar1 = e;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ViewToCom__SetSoftwareRenderOnly
// Address: 180016880   Size: 84 bytes
// Mangled: ?SetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ViewToCom__SetSoftwareRenderOnly(int) __ptr64 */

long __thiscall ImagingEngine__ViewToCom__SetSoftwareRenderOnly(ViewToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  long hr = 0;
  try {
    (**(code **)(*(longlong *)self->field_0x8 + 0x48))((longlong *)self->field_0x8,param_1 != 0);
  } catch (long e) {
    hr = e;
  } catch (...) {
    hr = -0x7fffbffb;
  }
  _controlfp(local_res10[0],0x308031f);
  return hr;
}

