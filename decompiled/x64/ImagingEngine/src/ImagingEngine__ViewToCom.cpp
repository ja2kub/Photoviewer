// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewToCom::ViewToCom
// Address: 18000d2ec   Size: 41 bytes
// Mangled: ??0ViewToCom@ImagingEngine@@IEAA@PEAVView@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::ViewToCom::ViewToCom(class ImagingEngine::View * __ptr64)
   __ptr64 */

ViewToCom * __thiscall ImagingEngine::ViewToCom::ViewToCom(ViewToCom *this,View *param_1)

{
  this->field_0x8 = param_1;
  this->vftable = (ViewToCom_vtbl *)&_vftable_;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  return this;
}

// ==========================================================================
// ImagingEngine::ViewToCom::`vector_deleting_destructor'
// Address: 18000d770   Size: 66 bytes
// Mangled: ??_EViewToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ViewToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ViewToCom::_vector_deleting_destructor_(ViewToCom *this,uint param_1)

{
  this->vftable = (ViewToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ViewToCom::GetBackgroundGraph
// Address: 180014f30   Size: 160 bytes
// Mangled: ?GetBackgroundGraph@ViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetBackgroundGraph(struct API::INode *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::GetBackgroundGraph(ViewToCom *this,INode **param_1)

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
              ((PtrRef<ImagingEngine::VertexBuffer> *)(this->field_0x8 + 0x170),
               (VertexBuffer **)&local_res20);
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
// ImagingEngine::ViewToCom::GetBounds
// Address: 180015070   Size: 131 bytes
// Mangled: ?GetBounds@ViewToCom@ImagingEngine@@UEAAJW4BoundsType@API@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetBounds(enum API::BoundsType,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ViewToCom::GetBounds(ViewToCom *this,BoundsType param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  long lVar4;
  LONG *pLVar5;
  undefined1 auStack_78 [32];
  uint local_58 [8];
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_2 == (tagRECT *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_58,param_1);
    pLVar5 = (LONG *)(**(code **)(*(longlong *)this->field_0x8 + 0x50))
                               ((longlong *)this->field_0x8,local_38,param_1);
    LVar1 = pLVar5[1];
    LVar2 = pLVar5[2];
    LVar3 = pLVar5[3];
    param_2->left = *pLVar5;
    param_2->top = LVar1;
    param_2->right = LVar2;
    param_2->bottom = LVar3;
    _controlfp(local_58[0],0x308031f);
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// ImagingEngine::ViewToCom::GetEffectGraph
// Address: 180015170   Size: 161 bytes
// Mangled: ?GetEffectGraph@ViewToCom@ImagingEngine@@UEAAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetEffectGraph(struct API::INode * __ptr64
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::GetEffectGraph(ViewToCom *this,INode **param_1)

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
    (**(code **)(*(longlong *)this->field_0x8 + 0x20))((longlong *)this->field_0x8,&local_res20);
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
// ImagingEngine::ViewToCom::GetRenderFormatPreferences
// Address: 180015260   Size: 95 bytes
// Mangled: ?GetRenderFormatPreferences@ViewToCom@ImagingEngine@@UEAAJPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ViewToCom::GetRenderFormatPreferences
          (ViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    (**(code **)(*(longlong *)this->field_0x8 + 0x38))((longlong *)this->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ViewToCom::GetRenderMode
// Address: 1800152e4   Size: 87 bytes
// Mangled: ?GetRenderMode@ViewToCom@ImagingEngine@@QEAAJPEAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __cdecl ImagingEngine::ViewToCom::GetRenderMode(enum API::IBufferView::RenderMode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::GetRenderMode(ViewToCom *this,RenderMode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderMode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(RenderMode *)(this->field_0x8 + 0x160);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ViewToCom::GetRenderQuality
// Address: 180015360   Size: 87 bytes
// Mangled: ?GetRenderQuality@ViewToCom@ImagingEngine@@UEAAJPEAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetRenderQuality(enum
   API::RenderQuality::Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::GetRenderQuality(ViewToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(this->field_0x8 + 0x148);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ViewToCom::GetSoftwareRenderOnly
// Address: 180015490   Size: 66 bytes
// Mangled: ?GetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ViewToCom::GetSoftwareRenderOnly(void) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::GetSoftwareRenderOnly(ViewToCom *this)

{
  char cVar1;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  cVar1 = *(char *)(this->field_0x8 + 0x14c);
  _controlfp(local_res8[0],0x308031f);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine::ViewToCom::HitTest
// Address: 1800157e0   Size: 290 bytes
// Mangled: ?HitTest@ViewToCom@ImagingEngine@@UEAAJPEBUtagPOINT@@MPEAPEAUIEffect@API@@PEAUEffectInfo@5@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::HitTest(struct tagPOINT const *
   __ptr64,float,struct API::IEffect * __ptr64 * __ptr64,struct API::EffectInfo * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::ViewToCom::HitTest
          (ViewToCom *this,tagPOINT *param_1,float param_2,IEffect **param_3,EffectInfo *param_4)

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
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_38 = 0;
      local_48[0] = (IEffect *)0x0;
      local_30 = param_1->x;
      local_2c = param_1->y;
      (**(code **)(*(longlong *)this->field_0x8 + 0x58))
                ((longlong *)this->field_0x8,&local_30,param_2,&local_38,param_4);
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
// ImagingEngine::ViewToCom::ResetFrame
// Address: 1800162f8   Size: 89 bytes
// Mangled: ?ResetFrame@ViewToCom@ImagingEngine@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ImagingEngine::ViewToCom::ResetFrame(void) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::ResetFrame(ViewToCom *this)

{
  View *this_00;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  this_00 = (View *)this->field_0x8;
  if (*(int *)&this_00->field_0x160 != 1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafafd);
  }
  *(undefined1 *)((longlong)&this_00->field_0x160 + 4) = 1;
  View::InternalEndFrame(this_00);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ViewToCom::SetBackgroundGraph
// Address: 180016420   Size: 108 bytes
// Mangled: ?SetBackgroundGraph@ViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ViewToCom::SetBackgroundGraph(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::SetBackgroundGraph(ViewToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  View::SetBackgroundGraph((View *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ViewToCom::SetEffectGraph
// Address: 180016590   Size: 115 bytes
// Mangled: ?SetEffectGraph@ViewToCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::SetEffectGraph(struct API::INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::SetEffectGraph(ViewToCom *this,INode *param_1)

{
  uint local_res18 [2];
  Node *local_res20;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
  local_res20 = (Node *)0x0;
  ToNative<API::INode,ImagingEngine::Node>(param_1,&local_res20);
  (**(code **)(*(longlong *)this->field_0x8 + 0x28))((longlong *)this->field_0x8,local_res20);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res20);
  _controlfp(local_res18[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ViewToCom::SetRenderFormatPreferences
// Address: 180016680   Size: 123 bytes
// Mangled: ?SetRenderFormatPreferences@ViewToCom@ImagingEngine@@UEAAJPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ViewToCom::SetRenderFormatPreferences
          (ViewToCom *this,RenderFormatPreferences *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (RenderFormatPreferences *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if ((((*(uint *)param_1 < 4) && (*(uint *)(param_1 + 4) < 4)) && (*(uint *)(param_1 + 8) < 4)
           ) && (*(uint *)(param_1 + 0xc) < 4)) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    (**(code **)(*(longlong *)this->field_0x8 + 0x40))((longlong *)this->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ViewToCom::SetRenderMode
// Address: 180016720   Size: 91 bytes
// Mangled: ?SetRenderMode@ViewToCom@ImagingEngine@@QEAAJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: long __cdecl ImagingEngine::ViewToCom::SetRenderMode(enum API::IBufferView::RenderMode)
   __ptr64 */

long __thiscall ImagingEngine::ViewToCom::SetRenderMode(ViewToCom *this,RenderMode param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    lVar1 = this->field_0x8;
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
// ImagingEngine::ViewToCom::SetRenderQuality
// Address: 1800167d0   Size: 86 bytes
// Mangled: ?SetRenderQuality@ViewToCom@ImagingEngine@@UEAAJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ViewToCom::SetRenderQuality(enum
   API::RenderQuality::Mode) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::SetRenderQuality(ViewToCom *this,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    View::SetRenderQuality((View *)this->field_0x8,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ViewToCom::SetSoftwareRenderOnly
// Address: 180016880   Size: 84 bytes
// Mangled: ?SetSoftwareRenderOnly@ViewToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ViewToCom::SetSoftwareRenderOnly(int) __ptr64 */

long __thiscall ImagingEngine::ViewToCom::SetSoftwareRenderOnly(ViewToCom *this,int param_1)

{
  uint local_res10 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
  (**(code **)(*(longlong *)this->field_0x8 + 0x48))((longlong *)this->field_0x8,param_1 != 0);
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

