// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaveViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaveViewToCom::`scalar_deleting_destructor'
// Address: 18000f130   Size: 66 bytes
// Mangled: ??_GSaveViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SaveViewToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SaveViewToCom::_scalar_deleting_destructor_(SaveViewToCom *this,uint param_1)

{
  this->vftable = (SaveViewToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetBackgroundGraph
// Address: 18000f640   Size: 164 bytes
// Mangled: ?GetBackgroundGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetBackgroundGraph(struct API::INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::GetBackgroundGraph(SaveViewToCom *this,INode **param_1)

{
  long lVar1;
  uint local_res10 [2];
  INode *local_res18;
  Node *local_res20;
  
  if (param_1 == (INode **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)
               (*(longlong *)(this->field_0x8 + 0x18) + 0x170),(VertexBuffer **)&local_res20);
    local_res18 = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(local_res20,&local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetBounds
// Address: 18000f710   Size: 137 bytes
// Mangled: ?GetBounds@SaveViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetBounds(enum API::BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::GetBounds(SaveViewToCom *this,BoundsType param_1,tagRECT *param_2)

{
  longlong *plVar1;
  long lVar2;
  undefined1 auStack_78 [32];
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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_58,param_1);
    plVar1 = *(longlong **)(this->field_0x8 + 0x18);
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
// ImagingEngine::SaveViewToCom::GetCreateThumbnail
// Address: 18000f890   Size: 85 bytes
// Mangled: ?GetCreateThumbnail@SaveViewToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetCreateThumbnail(int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::GetCreateThumbnail(SaveViewToCom *this,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(this->field_0x8 + 0x30);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetEffectGraph
// Address: 18000f910   Size: 165 bytes
// Mangled: ?GetEffectGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetEffectGraph(struct API::INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::GetEffectGraph(SaveViewToCom *this,INode **param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (Node *)0x0;
    plVar1 = *(longlong **)(this->field_0x8 + 0x18);
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_res20);
    local_res18 = (INode *)0x0;
    ToCom<ImagingEngine::Node,API::INode>(local_res20,&local_res18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetRenderFormatPreferences
// Address: 18000fa30   Size: 99 bytes
// Mangled: ?GetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::GetRenderFormatPreferences
          (SaveViewToCom *this,RenderFormatPreferences *param_1)

{
  longlong *plVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    plVar1 = *(longlong **)(this->field_0x8 + 0x18);
    (**(code **)(*plVar1 + 0x38))(plVar1,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetRenderQuality
// Address: 18000fac0   Size: 91 bytes
// Mangled: ?GetRenderQuality@SaveViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetRenderQuality(enum
   API::RenderQuality::Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::GetRenderQuality(SaveViewToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(*(longlong *)(this->field_0x8 + 0x18) + 0x148);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly
// Address: 18000fb40   Size: 70 bytes
// Mangled: ?GetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly(void) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::GetSoftwareRenderOnly(SaveViewToCom *this)

{
  char cVar1;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  cVar1 = *(char *)(*(longlong *)(this->field_0x8 + 0x18) + 0x14c);
  _controlfp(local_res8[0],0x308031f);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::HitTest
// Address: 18000fc20   Size: 294 bytes
// Mangled: ?HitTest@SaveViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::HitTest(struct tagPOINT const *
   __ptr64,float,struct API::IEffect * __ptr64 * __ptr64,struct API::EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::SaveViewToCom::HitTest
          (SaveViewToCom *this,tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4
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
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = 0;
      local_48[0] = (IEffect *)0x0;
      local_30 = param_1->x;
      local_2c = param_1->y;
      plVar1 = *(longlong **)(this->field_0x8 + 0x18);
      (**(code **)(*plVar1 + 0x58))(plVar1,&local_30,param_2,&local_38,param_4);
      ToCom<ImagingEngine::IEffectNative,API::IEffect>
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_38,local_48);
      ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_48,(ILayer **)param_3)
      ;
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_48);
      Base::PtrRef<ImagingEngine::IEffectNative>::Release
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::Save
// Address: 1800103b0   Size: 151 bytes
// Mangled: ?Save@SaveViewToCom@ImagingEngine@@UEAAJPEAUIWICBitmapFrameEncode@@AEBU_GUID@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::Save(struct IWICBitmapFrameEncode *
   __ptr64,struct _GUID const & __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::Save
          (SaveViewToCom *this,IWICBitmapFrameEncode *param_1,_GUID *param_2,int *param_3)

{
  long lVar1;
  char local_res10 [8];
  uint local_38 [8];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_38,(ulong)param_1);
    local_res10[0] = '\0';
    SaveView::Save((SaveView *)this->field_0x8,param_1,param_2,
                   (bool *)(-(ulonglong)(param_3 != (int *)0x0) & (ulonglong)local_res10));
    if (param_3 != (int *)0x0) {
      *param_3 = (uint)(local_res10[0] != '\0');
    }
    _controlfp(local_38[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetBackgroundGraph
// Address: 180010620   Size: 108 bytes
// Mangled: ?SetBackgroundGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetBackgroundGraph(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::SetBackgroundGraph(SaveViewToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  SaveView::SetBackgroundGraph((SaveView *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetCreateThumbnail
// Address: 1800106b0   Size: 74 bytes
// Mangled: ?SetCreateThumbnail@SaveViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetCreateThumbnail(int) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::SetCreateThumbnail(SaveViewToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  *(bool *)(this->field_0x8 + 0x30) = param_1 != 0;
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetEffectGraph
// Address: 180010800   Size: 108 bytes
// Mangled: ?SetEffectGraph@SaveViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetEffectGraph(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::SetEffectGraph(SaveViewToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  SaveView::SetEffectGraph((SaveView *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetProgressCallback
// Address: 180010890   Size: 159 bytes
// Mangled: ?SetProgressCallback@SaveViewToCom@ImagingEngine@@UEAAJPEAUIProgressCallback@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetProgressCallback(struct
   API::IProgressCallback * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::SetProgressCallback(SaveViewToCom *this,IProgressCallback *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  IProgressCallbackNative *pIVar3;
  uint local_res18 [2];
  IProgressCallbackNative *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (IProgressCallbackNative *)0x0;
  ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(param_1,&local_res20);
  pIVar3 = local_res20;
  lVar1 = this->field_0x8;
  if (local_res20 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
  }
  plVar2 = *(longlong **)(lVar1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  *(IProgressCallbackNative **)(lVar1 + 0x28) = pIVar3;
  if (local_res20 != (IProgressCallbackNative *)0x0) {
    (**(code **)(*(longlong *)local_res20 + 0x10))();
  }
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetRenderFormatPreferences
// Address: 1800109a0   Size: 116 bytes
// Mangled: ?SetRenderFormatPreferences@SaveViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::SaveViewToCom::SetRenderFormatPreferences
          (SaveViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((((*(uint *)param_1 < 4) && (*(uint *)(param_1 + 4) < 4)) && (*(uint *)(param_1 + 8) < 4)
           ) && (*(uint *)(param_1 + 0xc) < 4)) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    SaveView::SetRenderFormatPreferences((SaveView *)this->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetRenderQuality
// Address: 180010a40   Size: 101 bytes
// Mangled: ?SetRenderQuality@SaveViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetRenderQuality(enum
   API::RenderQuality::Mode) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::SetRenderQuality(SaveViewToCom *this,Mode param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    lVar1 = this->field_0x8;
    View::SetRenderQuality(*(View **)(lVar1 + 0x18),param_1);
    View::SetRenderQuality(*(View **)(lVar1 + 0x20),param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly
// Address: 180010b10   Size: 77 bytes
// Mangled: ?SetSoftwareRenderOnly@SaveViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly(int) __ptr64 */

long __thiscall ImagingEngine::SaveViewToCom::SetSoftwareRenderOnly(SaveViewToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  SaveView::SetSoftwareRenderOnly((SaveView *)this->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

