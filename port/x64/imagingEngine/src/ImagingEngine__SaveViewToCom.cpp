// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SaveViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__SaveViewToCom::GhidraQ_scalar_deleting_destructor
// Address: 18000f130   Size: 66 bytes
// Mangled: ??_GSaveViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__SaveViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SaveViewToCom___scalar_deleting_destructor_(SaveViewToCom *self,uint param_1)

{
  self->vftable = (SaveViewToCom_vtbl *)&ImagingEngine_SaveViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetBackgroundGraph
// Address: 18000f640   Size: 164 bytes
// Mangled: ?GetBackgroundGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetBackgroundGraph(struct API__INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__GetBackgroundGraph(SaveViewToCom *self,INode **param_1)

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
              ((PtrRef__ImagingEngine_VertexBuffer *)
               (*(longlong *)(self->field_0x8 + 0x18) + 0x170),(VertexBuffer **)&local_res20);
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
// ImagingEngine__SaveViewToCom__GetBounds
// Address: 18000f710   Size: 137 bytes
// Mangled: ?GetBounds@SaveViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetBounds(enum API__BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__GetBounds(SaveViewToCom *self,BoundsType param_1,tagRECT *param_2)

{
  longlong *plVar1;
  long lVar2;
  undefined1 auStack_78[32];
  uint local_58 [8];
  LONG local_38;
  LONG LStack_34;
  LONG LStack_30;
  LONG LStack_2c;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_2 == (tagRECT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_58,param_1);
    plVar1 = *(longlong **)(self->field_0x8 + 0x18);
    (**(code **)(*plVar1 + 0x50))(plVar1,&local_38,param_1);
    param_2->left = local_38;
    param_2->top = LStack_34;
    param_2->right = LStack_30;
    param_2->bottom = LStack_2c;
    _controlfp(local_58[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetCreateThumbnail
// Address: 18000f890   Size: 85 bytes
// Mangled: ?GetCreateThumbnail@SaveViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetCreateThumbnail(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__GetCreateThumbnail(SaveViewToCom *self,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(self->field_0x8 + 0x30);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetEffectGraph
// Address: 18000f910   Size: 165 bytes
// Mangled: ?GetEffectGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetEffectGraph(struct API__INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__GetEffectGraph(SaveViewToCom *self,INode **param_1)

{
  longlong *plVar1;
  long lVar2;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  
  if (param_1 == (INode **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    plVar1 = *(longlong **)(self->field_0x8 + 0x18);
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_res20);
    local_res18 = (INode *)0x0;
    ToCom__ImagingEngine_Node_API_INode(local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetRenderFormatPreferences
// Address: 18000fa30   Size: 99 bytes
// Mangled: ?GetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__GetRenderFormatPreferences
          (SaveViewToCom *self,RenderFormatPreferences *param_1)

{
  longlong *plVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    plVar1 = *(longlong **)(self->field_0x8 + 0x18);
    (**(code **)(*plVar1 + 0x38))(plVar1,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetRenderQuality
// Address: 18000fac0   Size: 91 bytes
// Mangled: ?GetRenderQuality@SaveViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetRenderQuality(enum
   API__RenderQuality__Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__GetRenderQuality(SaveViewToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(*(longlong *)(self->field_0x8 + 0x18) + 0x148);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__GetSoftwareRenderOnly
// Address: 18000fb40   Size: 70 bytes
// Mangled: ?GetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__GetSoftwareRenderOnly(void) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__GetSoftwareRenderOnly(SaveViewToCom *self)

{
  char cVar1;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  cVar1 = *(char *)(*(longlong *)(self->field_0x8 + 0x18) + 0x14c);
  _controlfp(local_res8[0],0x308031f);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__HitTest
// Address: 18000fc20   Size: 294 bytes
// Mangled: ?HitTest@SaveViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__HitTest(struct tagPOINT const *
   __ptr64,float,struct API__IEffect * __ptr64 * __ptr64,struct API__EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__SaveViewToCom__HitTest
          (SaveViewToCom *self,tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4
          )

{
  longlong *plVar1;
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = 0;
      local_48[0] = (IEffect *)0x0;
      local_30 = param_1->x;
      local_2c = param_1->y;
      plVar1 = *(longlong **)(self->field_0x8 + 0x18);
      (**(code **)(*plVar1 + 0x58))(plVar1,&local_30,param_2,&local_38,param_4);
      ToCom__ImagingEngine_IEffectNative_API_IEffect
                ((PtrRef__ImagingEngine_IEffectNative *)&local_38,local_48);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_3)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__Save
// Address: 1800103b0   Size: 151 bytes
// Mangled: ?Save@SaveViewToCom@ImagingEngine@@UEAAJPEAUIWICBitmapFrameEncode@@AEBU_GUID@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__Save(struct IWICBitmapFrameEncode *
   __ptr64,struct _GUID const & __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__Save
          (SaveViewToCom *self,IWICBitmapFrameEncode *param_1,_GUID *param_2,int *param_3)

{
  long lVar1;
  char local_res10 [8];
  uint local_38 [8];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
    local_res10[0] = '\0';
    try {
      SaveView__Save((SaveView *)self->field_0x8,param_1,param_2,
                     (bool *)(-(ulonglong)(param_3 != (int *)0x0) & (ulonglong)local_res10));
      if (param_3 != (int *)0x0) {
        *param_3 = (uint)(local_res10[0] != '\0');
      }
      lVar1 = 0;
    } catch (long e) {
      lVar1 = e;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_38[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetBackgroundGraph
// Address: 180010620   Size: 108 bytes
// Mangled: ?SetBackgroundGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetBackgroundGraph(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__SetBackgroundGraph(SaveViewToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  SaveView__SetBackgroundGraph((SaveView *)self->field_0x8,local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetCreateThumbnail
// Address: 1800106b0   Size: 74 bytes
// Mangled: ?SetCreateThumbnail@SaveViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetCreateThumbnail(int) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__SetCreateThumbnail(SaveViewToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  *(bool *)(self->field_0x8 + 0x30) = param_1 != 0;
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetEffectGraph
// Address: 180010800   Size: 108 bytes
// Mangled: ?SetEffectGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetEffectGraph(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__SetEffectGraph(SaveViewToCom *self,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative__API_INode_ImagingEngine_Node(param_1,&local_res20);
  SaveView__SetEffectGraph((SaveView *)self->field_0x8,local_res20);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetProgressCallback
// Address: 180010890   Size: 159 bytes
// Mangled: ?SetProgressCallback@SaveViewToCom@ImagingEngine@@UEAAJPEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetProgressCallback(struct
   API__IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__SetProgressCallback(SaveViewToCom *self,IProgressCallback *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  IProgressCallbackNative *pIVar3;
  uint local_res18 [2];
  IProgressCallbackNative *local_res20;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (IProgressCallbackNative *)0x0;
  ToNative__API_IProgressCallback_ImagingEngine_IProgressCallbackNative(param_1,&local_res20);
  pIVar3 = local_res20;
  lVar1 = self->field_0x8;
  if (local_res20 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
  }
  plVar2 = *(longlong **)(lVar1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  *(IProgressCallbackNative **)(lVar1 + 0x28) = pIVar3;
  if (local_res20 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)local_res20 + 0x10))(local_res20);
  }
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetRenderFormatPreferences
// Address: 1800109a0   Size: 116 bytes
// Mangled: ?SetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__SaveViewToCom__SetRenderFormatPreferences
          (SaveViewToCom *self,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((((*(uint *)param_1 < 4) && (*(uint *)(param_1 + 4) < 4)) && (*(uint *)(param_1 + 8) < 4)
           ) && (*(uint *)(param_1 + 0xc) < 4)) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    SaveView__SetRenderFormatPreferences((SaveView *)self->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetRenderQuality
// Address: 180010a40   Size: 101 bytes
// Mangled: ?SetRenderQuality@SaveViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetRenderQuality(enum
   API__RenderQuality__Mode) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__SetRenderQuality(SaveViewToCom *self,Mode param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    lVar1 = self->field_0x8;
    View__SetRenderQuality(*(View **)(lVar1 + 0x18),param_1);
    View__SetRenderQuality(*(View **)(lVar1 + 0x20),param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__SaveViewToCom__SetSoftwareRenderOnly
// Address: 180010b10   Size: 77 bytes
// Mangled: ?SetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__SaveViewToCom__SetSoftwareRenderOnly(int) __ptr64 */

long __thiscall ImagingEngine__SaveViewToCom__SetSoftwareRenderOnly(SaveViewToCom *self,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  SaveView__SetSoftwareRenderOnly((SaveView *)self->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

