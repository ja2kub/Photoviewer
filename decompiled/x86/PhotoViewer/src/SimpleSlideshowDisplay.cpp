// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SimpleSlideshowDisplay
#include "../types.h"

// ==========================================================================
// SimpleSlideshowDisplay::SimpleSlideshowDisplay
// Address: 10039af6   Size: 220 bytes
// Mangled: ??0SimpleSlideshowDisplay@@QAE@XZ
// ==========================================================================
/* public: __thiscall SimpleSlideshowDisplay::SimpleSlideshowDisplay(void) */

SimpleSlideshowDisplay * __thiscall
SimpleSlideshowDisplay::SimpleSlideshowDisplay(SimpleSlideshowDisplay *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(undefined ***)this->pad_0x0 = &ISlideshowDisplay::_vftable_;
  *(undefined ***)(this->pad_0x0 + 4) = &ICanvasView::_vftable_;
  *(undefined1 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined ***)&this->field_0x8 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)&this->field_0x10 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined4 *)&this->field_0x38 = 0;
  puVar3 = (undefined4 *)((int)&this->field_0x38 + 4);
  for (iVar2 = 6; pcVar1 = DefWindowProcW_exref, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  this->pad_0x40[0x14] = 0;
  *(code **)((int)&this->field_0x30 + 4) = pcVar1;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup(&this->field_0x58,&local_14,0);
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined2 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0x70 = 10;
  *(undefined4 *)&this->field_0x88 = 5000;
  *(undefined4 *)&this->field_0x90 = 2;
  *(undefined1 *)((int)&this->field_0x98 + 2) = 1;
  return this;
}

// ==========================================================================
// SimpleSlideshowDisplay::ProcessWindowMessage
// Address: 10039be0   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@SimpleSlideshowDisplay@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall SimpleSlideshowDisplay::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
SimpleSlideshowDisplay::ProcessWindowMessage
          (SimpleSlideshowDisplay *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  uint in_stack_ffffffec;
  uint in_stack_fffffff0;
  long in_stack_fffffff4;
  int *in_stack_fffffff8;
  
  if ((param_6 == 0) && (param_2 == 0x113)) {
    lVar1 = OnTimer((SimpleSlideshowDisplay *)((int)&this[-1].field_0x90 + 4),in_stack_ffffffec,
                    in_stack_fffffff0,in_stack_fffffff4,in_stack_fffffff8);
    *param_5 = lVar1;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay::~SimpleSlideshowDisplay
// Address: 1003b774   Size: 159 bytes
// Mangled: ??1SimpleSlideshowDisplay@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall SimpleSlideshowDisplay::~SimpleSlideshowDisplay(void) */

void __thiscall SimpleSlideshowDisplay::~SimpleSlideshowDisplay(SimpleSlideshowDisplay *this)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow(*(HWND *)&this->field_0x18);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&this->field_0x18);
  }
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0xa0);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x98 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x90 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x70 + 4));
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)((int)&this->field_0x58 + 4));
  GdiplusShutdown(*(undefined4 *)&this->field_0x58);
  local_8 = 0;
  if (*(int *)&this->field_0x28 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x28);
  }
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x38);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Initialize
// Address: 1003b820   Size: 42 bytes
// Mangled: ?Initialize@SimpleSlideshowDisplay@@UAGJPAVIListManager@@PAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Initialize(class IListManager *,struct
   IUnknown *) */

long SimpleSlideshowDisplay::Initialize
               (SimpleSlideshowDisplay *this,IListManager *param_2,IUnknown *param_3)

{
  long lVar1;
  
  if ((param_2 == (IListManager *)0x0) || (param_3 == (IUnknown *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = InitializeInternal(this,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::Start
// Address: 1003b850   Size: 101 bytes
// Mangled: ?Start@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Start(void) */

long SimpleSlideshowDisplay::Start(SimpleSlideshowDisplay *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x90 + 4);
    uVar4 = (uint)*(byte *)&this->field_0x98;
    pcVar1 = *(code **)(*piVar5 + 0x3c);
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar4,uVar2);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::AddListener
// Address: 1003b8c0   Size: 94 bytes
// Mangled: ?AddListener@SimpleSlideshowDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::AddListener(class IDisplayControlEventSink
   *) */

long SimpleSlideshowDisplay::AddListener(IDisplayControlEventSink *param_1)

{
  __POSITION *p_Var1;
  long lVar2;
  __POSITION *in_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007db3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                   *)(param_1 + 0x5c),in_stack_00000008,in_ECX);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::AddTail((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
             *)(param_1 + 0x5c),(IEaselPhodeoEventSink *)in_stack_00000008);
  lVar2 = FUN_1003b936();
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay::RemoveListener
// Address: 1003b960   Size: 108 bytes
// Mangled: ?RemoveListener@SimpleSlideshowDisplay@@UAGJPAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::RemoveListener(class
   IDisplayControlEventSink *) */

long SimpleSlideshowDisplay::RemoveListener
               (SimpleSlideshowDisplay *this,IDisplayControlEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007db5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
           ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                   *)((int)&this->field_0x58 + 4),(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
  ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
              *)((int)&this->field_0x58 + 4),p_Var1);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::NotifyDisplayStateChanged
// Address: 1003b9f1   Size: 155 bytes
// Mangled: ?NotifyDisplayStateChanged@SimpleSlideshowDisplay@@AAEXW4EnumDisplayState@@J@Z
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay::NotifyDisplayStateChanged(enum
   EnumDisplayState,long) */

void __thiscall
SimpleSlideshowDisplay::NotifyDisplayStateChanged
          (SimpleSlideshowDisplay *this,EnumDisplayState param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar3;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_00;
  SimpleSlideshowDisplay *extraout_ECX;
  undefined4 *puVar4;
  int *piVar5;
  EnumDisplayState EVar6;
  undefined4 *puVar7;
  undefined4 local_24;
  undefined4 uStack_20;
  long local_1c;
  undefined4 uStack_18;
  __POSITION *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007db81;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  if (param_2 < 0) {
    local_24 = 10;
    local_1c = param_2;
  }
  puVar4 = &local_24;
  *(EnumDisplayState *)&this->field_0x90 = param_1;
  local_14 = *(__POSITION **)((int)&this->field_0x58 + 4);
  if (param_2 < 0) {
    puVar4 = (undefined4 *)0x0;
  }
  while (local_14 != (__POSITION *)0x0) {
    pCVar3 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,local_14);
    piVar5 = *(int **)pCVar3;
    pcVar1 = *(code **)(*piVar5 + 0x10);
    EVar6 = param_1;
    puVar7 = puVar4;
    __empty_global_delete();
    (*pcVar1)(piVar5,EVar6,puVar7,uVar2);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_00,&local_14);
    this = extraout_ECX;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Stop
// Address: 1003baa0   Size: 102 bytes
// Mangled: ?Stop@SimpleSlideshowDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Stop(class IEaselPhodeo * *) */

long SimpleSlideshowDisplay::Stop(SimpleSlideshowDisplay *this,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x90 + 4);
    uVar6 = 0;
    pcVar1 = *(code **)(*piVar5 + 0x3c);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar6,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::Terminate
// Address: 1003bb20   Size: 134 bytes
// Mangled: ?Terminate@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Terminate(void) */

long SimpleSlideshowDisplay::Terminate(SimpleSlideshowDisplay *this)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x98 + 1) != '\0') {
    piVar5 = *(int **)((int)&this->field_0x90 + 4);
    iVar1 = *piVar5;
    uVar4 = -(uint)(this != (SimpleSlideshowDisplay *)0x0) & (uint)&this->field_0x10;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x10))(piVar5,uVar4,uVar3);
    *(undefined1 *)((int)&this->field_0x98 + 1) = 0;
  }
  piVar5 = *(int **)((int)&this->field_0x70 + 4);
  if (piVar5 != (int *)0x0) {
    uVar6 = 0;
    pcVar2 = *(code **)(*piVar5 + 0x10);
    __empty_global_delete();
    (*pcVar2)(piVar5,uVar6);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetCurrentPhodeo
// Address: 1003bbc0   Size: 116 bytes
// Mangled: ?GetCurrentPhodeo@SimpleSlideshowDisplay@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::GetCurrentPhodeo(class IEaselPhodeo * *)
    */

long SimpleSlideshowDisplay::GetCurrentPhodeo(SimpleSlideshowDisplay *this,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else if (param_2 == (IEaselPhodeo **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar5 = *(int **)((int)&this->field_0x90 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x18);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,param_2,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::NavigateNext
// Address: 1003bc40   Size: 299 bytes
// Mangled: ?NavigateNext@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::NavigateNext(void) */

long SimpleSlideshowDisplay::NavigateNext(SimpleSlideshowDisplay *this)

{
  code *pcVar1;
  bool bVar2;
  IUnknown **ppIVar3;
  long lVar4;
  int iVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *extraout_ECX_01;
  SimpleSlideshowDisplay *this_00;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar6;
  undefined4 uVar7;
  IEaselPhodeo **ppIVar8;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dbb1;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x8c;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar4 = -0x7fffbffb;
  }
  else {
    local_18 = (IEaselPhodeo *)0x0;
    local_8 = 0;
    do {
      if (local_18 != (IEaselPhodeo *)0x0) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      piVar6 = *(int **)((int)&this->field_0x90 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x1c);
      ppIVar8 = &local_18;
      uVar7 = 1;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar6,uVar7,ppIVar8);
      if (((-1 < iVar5) && (*(char *)((int)&this->field_0x98 + 2) == '\0')) &&
         (*(IEaselPhodeo **)((int)&this->field_0x98 + 4) == local_18)) {
LAB_1003bd70:
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ExceptionList = local_10;
        return 1;
      }
      this_00 = extraout_ECX;
      if (local_18 != (IEaselPhodeo *)0x0) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
        this_00 = extraout_ECX_00;
      }
      if (-1 < iVar5) {
        piVar6 = *(int **)((int)&this->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar6 + 0x24);
        ppIVar8 = &local_18;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar6,ppIVar8);
        this_00 = extraout_ECX_01;
      }
      if (iVar5 != 0) {
        NotifyDisplayStateChanged(this,3,-0x7fffbffc);
        goto LAB_1003bd70;
      }
      bVar2 = IsVideo(this_00,local_18);
    } while (bVar2);
    local_8 = CONCAT31(local_8._1_3_,1);
    LoadBitmapW(this,local_18);
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
    TriggerRepaint(this);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::NavigatePrevious
// Address: 1003bda0   Size: 297 bytes
// Mangled: ?NavigatePrevious@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::NavigatePrevious(void) */

long SimpleSlideshowDisplay::NavigatePrevious(SimpleSlideshowDisplay *this)

{
  code *pcVar1;
  bool bVar2;
  IUnknown **ppIVar3;
  long lVar4;
  int iVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *extraout_ECX_01;
  SimpleSlideshowDisplay *this_00;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int *piVar6;
  SimpleSlideshowDisplay **ppSVar7;
  SimpleSlideshowDisplay *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dbe1;
  local_10 = ExceptionList;
  ppIVar3 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar4 = -0x7fffbffb;
  }
  else {
    local_18 = (SimpleSlideshowDisplay *)0x0;
    local_8 = 0;
    do {
      if (local_18 != (SimpleSlideshowDisplay *)0x0) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
      }
      piVar6 = *(int **)((int)&this->field_0x90 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x18);
      ppSVar7 = &local_18;
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar6,ppSVar7);
      this_00 = extraout_ECX;
      if (((-1 < iVar5) && (*(char *)((int)&this->field_0x98 + 2) == '\0')) &&
         (this_00 = *(SimpleSlideshowDisplay **)((int)&this->field_0x98 + 4), this_00 == local_18))
      {
LAB_1003bece:
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ExceptionList = local_10;
        return 1;
      }
      if (local_18 != (SimpleSlideshowDisplay *)0x0) {
        ATL::AtlComPtrAssign(ppIVar3,unaff_EDI);
        this_00 = extraout_ECX_00;
      }
      if (-1 < iVar5) {
        piVar6 = *(int **)((int)&this->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar6 + 0x28);
        ppSVar7 = &local_18;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar6,ppSVar7);
        this_00 = extraout_ECX_01;
      }
      if (iVar5 != 0) {
        NotifyDisplayStateChanged(this,3,-0x7fffbffc);
        goto LAB_1003bece;
      }
      bVar2 = IsVideo(this_00,(IEaselPhodeo *)local_18);
    } while (bVar2);
    local_8 = CONCAT31(local_8._1_3_,1);
    LoadBitmapW(this,(IEaselPhodeo *)local_18);
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
    TriggerRepaint(this);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsFirstPhodeo
// Address: 1003bf10   Size: 161 bytes
// Mangled: ?IsFirstPhodeo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsFirstPhodeo(bool *) */

long SimpleSlideshowDisplay::IsFirstPhodeo(SimpleSlideshowDisplay *this,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (*(char *)((int)&this->field_0x98 + 2) == '\0') {
      piVar5 = *(int **)((int)&this->field_0x90 + 4);
      local_14 = 0;
      pcVar1 = *(code **)(*piVar5 + 0x18);
      piVar6 = &local_14;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,piVar6,uVar2);
      if (iVar4 < 0) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        ExceptionList = local_10;
        return iVar4;
      }
      if (*(int *)((int)&this->field_0x98 + 4) == local_14) {
        *param_2 = true;
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsLastPhodeo
// Address: 1003bfc0   Size: 163 bytes
// Mangled: ?IsLastPhodeo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsLastPhodeo(bool *) */

long SimpleSlideshowDisplay::IsLastPhodeo(SimpleSlideshowDisplay *this,bool *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (*(char *)((int)&this->field_0x98 + 2) == '\0') {
      piVar5 = *(int **)((int)&this->field_0x90 + 4);
      local_14 = 0;
      pcVar1 = *(code **)(*piVar5 + 0x1c);
      piVar7 = &local_14;
      uVar6 = 1;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,uVar6,piVar7,uVar2);
      if (iVar4 < 0) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        ExceptionList = local_10;
        return iVar4;
      }
      if (*(int *)((int)&this->field_0x98 + 4) == local_14) {
        *param_2 = true;
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsCurrentPhodeoDeletable
// Address: 1003c070   Size: 33 bytes
// Mangled: ?IsCurrentPhodeoDeletable@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsCurrentPhodeoDeletable(bool *) */

long SimpleSlideshowDisplay::IsCurrentPhodeoDeletable(SimpleSlideshowDisplay *this,bool *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::RotateCurrentPhodeoCCW
// Address: 1003c0a0   Size: 27 bytes
// Mangled: ?RotateCurrentPhodeoCCW@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::RotateCurrentPhodeoCCW(void) */

long SimpleSlideshowDisplay::RotateCurrentPhodeoCCW(SimpleSlideshowDisplay *this)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::DeleteCurrentPhodeo
// Address: 1003c0d0   Size: 27 bytes
// Mangled: ?DeleteCurrentPhodeo@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::DeleteCurrentPhodeo(bool) */

long SimpleSlideshowDisplay::DeleteCurrentPhodeo(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::CreateEventWindow
// Address: 1003c0f1   Size: 137 bytes
// Mangled: ?CreateEventWindow@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay::CreateEventWindow(void) */

void __thiscall SimpleSlideshowDisplay::CreateEventWindow(SimpleSlideshowDisplay *this)

{
  ushort uVar1;
  undefined4 extraout_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007dc04;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  if (DAT_1008f2a8 == 0) {
    DAT_1008f2a8 = 0;
  }
  uVar1 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<SimpleSlideshowDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                      ::__l2::wc,(undefined1 *)((int)&this->field_0x30 + 4),local_28);
  ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
            ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)
             ((int)&this->field_0x10 + 4),extraout_ECX,&local_24,0,0x56000000,0,0,uVar1,extraout_ECX
            );
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::Play
// Address: 1003c190   Size: 483 bytes
// Mangled: ?Play@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Play(void) */

long SimpleSlideshowDisplay::Play(SimpleSlideshowDisplay *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  BOOL BVar5;
  UINT_PTR UVar6;
  byte bVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  int **ppiVar12;
  undefined8 *puVar13;
  uint uStack_4c;
  int local_20;
  int *local_1c;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dc46;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    return -0x7fffbffb;
  }
  puVar8 = *(undefined4 **)((int)&this->field_0x70 + 4);
  ExceptionList = &local_10;
  *(undefined1 *)((int)&this->field_0x88 + 4) = 0;
  local_8 = 0;
  local_1c = (int *)0x0;
  puVar3 = &uStack_4c;
  if (puVar8 != (undefined4 *)0x0) {
    pcVar2 = *(code **)*puVar8;
    ppiVar12 = &local_1c;
    puVar9 = &__GUID_c9ac7d83_3867_4f53_a3a6_97c5aaf651b2;
    __empty_global_delete();
    (*pcVar2)(puVar8,puVar9,ppiVar12);
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  local_8 = 1;
  if (local_1c != (int *)0x0) {
    puVar1 = &this->field_0x78;
    pcVar2 = *(code **)(*local_1c + 0xc);
    piVar10 = local_1c;
    puVar13 = puVar1;
    __empty_global_delete();
    iVar4 = (*pcVar2)(piVar10,puVar13);
    if (iVar4 < 0) goto LAB_1003c38e;
    BVar5 = IsWindow(*(HWND *)puVar1);
    if ((BVar5 != 0) &&
       ((SetForegroundWindow(*(HWND *)puVar1), *(int *)&this->field_0x18 != 0 ||
        (CreateEventWindow(this), *(int *)&this->field_0x18 != 0)))) {
      if (*(int *)&this->field_0x80 == 0) {
        piVar11 = *(int **)((int)&this->field_0x90 + 4);
        local_20 = 0;
        pcVar2 = *(code **)(*piVar11 + 0x14);
        piVar10 = &local_20;
        __empty_global_delete();
        iVar4 = (*pcVar2)(piVar11,piVar10);
        if (iVar4 < 0) {
LAB_1003c28c:
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        if (local_20 == 0) {
          if (iVar4 != 1) {
            iVar4 = -0x7fffbffb;
            goto LAB_1003c28c;
          }
        }
        else {
          local_18 = (IEaselPhodeo *)0x0;
          local_8 = CONCAT31(local_8._1_3_,3);
          GetFirstNonVideo(this,&local_18);
          local_8 = 2;
          if (local_18 != (IEaselPhodeo *)0x0) {
            NotifyDisplayStateChanged(this,0,0);
            local_8 = CONCAT31(local_8._1_3_,5);
            LoadBitmapW(this,local_18);
            local_8 = 2;
            UVar6 = SetTimer(*(HWND *)&this->field_0x18,1,100,(TIMERPROC)0x0);
            *(UINT_PTR *)&this->field_0x80 = UVar6;
          }
          local_8 = CONCAT31(local_8._1_3_,1);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        }
      }
      piVar10 = *(int **)((int)&this->field_0x70 + 4);
      iVar4 = *piVar10;
      bVar7 = -(this != (SimpleSlideshowDisplay *)0x0) & (char)this + 4U;
      __empty_global_delete();
      (**(code **)(iVar4 + 0x10))();
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   CONCAT44(piVar10,2),bVar7);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = -0x7fffbffb;
LAB_1003c38e:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// SimpleSlideshowDisplay::OnExternalSelectionChanged
// Address: 1003c3b0   Size: 166 bytes
// Mangled: ?OnExternalSelectionChanged@SimpleSlideshowDisplay@@UAGJPAVIListIterator@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::OnExternalSelectionChanged(class
   IListIterator *) */

long SimpleSlideshowDisplay::OnExternalSelectionChanged
               (SimpleSlideshowDisplay *this,IListIterator *param_2)

{
  undefined8 *this_00;
  UINT_PTR UVar1;
  uint uStack_44;
  IEaselPhodeo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007dc76;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  if (*(int *)&this->field_0x80 == 2) {
    local_18 = (IEaselPhodeo *)0x0;
    this_00 = &this[-1].field_0x98;
    local_8 = 1;
    GetFirstNonVideo((SimpleSlideshowDisplay *)this_00,&local_18);
    local_8 = 0;
    if (local_18 != (IEaselPhodeo *)0x0) {
      NotifyDisplayStateChanged((SimpleSlideshowDisplay *)this_00,0,0);
      local_8 = CONCAT31(local_8._1_3_,3);
      LoadBitmapW((SimpleSlideshowDisplay *)this_00,local_18);
      TriggerRepaint((SimpleSlideshowDisplay *)this_00);
      UVar1 = SetTimer(*(HWND *)&this->field_0x8,1,100,(TIMERPROC)0x0);
      *(UINT_PTR *)&this->field_0x70 = UVar1;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::OnTimer
// Address: 1003c495   Size: 71 bytes
// Mangled: ?OnTimer@SimpleSlideshowDisplay@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SimpleSlideshowDisplay::OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall
SimpleSlideshowDisplay::OnTimer
          (SimpleSlideshowDisplay *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  if (((*(int *)&this->field_0x90 == 0) && (*(char *)((int)&this->field_0x88 + 4) == '\0')) &&
     (uVar3 = *(int *)((int)&this->field_0x80 + 4) + 100,
     *(uint *)((int)&this->field_0x80 + 4) = uVar3, *(uint *)&this->field_0x88 <= uVar3)) {
    iVar1 = *(int *)this->pad_0x0;
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
    pcVar2 = *(code **)(iVar1 + 0x2c);
    __empty_global_delete();
    (*pcVar2)(this);
  }
  return 0;
}

// ==========================================================================
// SimpleSlideshowDisplay::Pause
// Address: 1003c4f0   Size: 34 bytes
// Mangled: ?Pause@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Pause(bool) */

long SimpleSlideshowDisplay::Pause(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)(_param_1 + 0x8c) = 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsPaused
// Address: 1003c520   Size: 38 bytes
// Mangled: ?IsPaused@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsPaused(bool *) */

long SimpleSlideshowDisplay::IsPaused(SimpleSlideshowDisplay *this,bool *param_2)

{
  long lVar1;
  
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = *(bool *)((int)&this->field_0x88 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsVideo
// Address: 1003c550   Size: 96 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsVideo(bool *) */

long SimpleSlideshowDisplay::IsVideo(SimpleSlideshowDisplay *this,bool *param_2)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  SimpleSlideshowDisplay *this_00;
  IEaselPhodeo **ppIVar4;
  IEaselPhodeo *local_8;
  
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else if (param_2 == (bool *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_8 = (IEaselPhodeo *)0x0;
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x20);
    ppIVar4 = &local_8;
    __empty_global_delete();
    lVar3 = (*pcVar1)(this,ppIVar4);
    if (-1 < lVar3) {
      bVar2 = IsVideo(this_00,local_8);
      *param_2 = bVar2;
      lVar3 = 0;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8);
  }
  return lVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsVideo
// Address: 1003c5b6   Size: 111 bytes
// Mangled: ?IsVideo@SimpleSlideshowDisplay@@AAE_NPAVIEaselPhodeo@@@Z
// ==========================================================================
/* private: bool __thiscall SimpleSlideshowDisplay::IsVideo(class IEaselPhodeo *) */

bool __thiscall SimpleSlideshowDisplay::IsVideo(SimpleSlideshowDisplay *this,IEaselPhodeo *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = 0;
  if (param_1 != (IEaselPhodeo *)0x0) {
    puVar1 = *(undefined4 **)param_1;
    piVar5 = &local_14;
    puVar4 = &__GUID_ad182f93_d0d5_4295_af74_3e94e36f8c1a;
    __empty_global_delete();
    (*(code *)*puVar1)(param_1,puVar4,piVar5,uVar2);
  }
  bVar3 = local_14 != 0;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return bVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetShuffle
// Address: 1003c630   Size: 108 bytes
// Mangled: ?SetShuffle@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::SetShuffle(bool) */

long SimpleSlideshowDisplay::SetShuffle(bool param_1)

{
  code *pcVar1;
  long lVar2;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007dc99;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)((int)&_param_1->field_0x8 + 4) == '\0') {
    lVar2 = FUN_1003c6b4();
    return lVar2;
  }
  local_8 = 0;
  piVar3 = *(int **)((int)&_param_1->field_0x90 + 4);
  *(undefined1 *)&_param_1->field_0x98 = in_stack_00000008;
  pcVar1 = *(code **)(*piVar3 + 0x3c);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  RestartSlideshow(_param_1);
  lVar2 = FUN_1003c6b4();
  return lVar2;
}

// ==========================================================================
// SimpleSlideshowDisplay::RestartSlideshow
// Address: 1003c6d1   Size: 95 bytes
// Mangled: ?RestartSlideshow@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay::RestartSlideshow(void) */

void __thiscall SimpleSlideshowDisplay::RestartSlideshow(SimpleSlideshowDisplay *this)

{
  IEaselPhodeo *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x1003c6dd;
  if (*(int *)&this->field_0x90 == 0) {
    NotifyDisplayStateChanged(this,2,0);
    local_14[0] = (IEaselPhodeo *)0x0;
    local_8 = 0;
    GetFirstNonVideo(this,local_14);
    NotifyDisplayStateChanged(this,0,0);
    LoadBitmapW(this,local_14[0]);
    *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
    TriggerRepaint(this);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  }
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetLoop
// Address: 1003c740   Size: 36 bytes
// Mangled: ?SetLoop@SimpleSlideshowDisplay@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::SetLoop(bool) */

long SimpleSlideshowDisplay::SetLoop(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  
  if (*(char *)(_param_1 + 0xc) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)(_param_1 + 0x9a) = in_stack_00000008;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetScreensaverHwnd
// Address: 1003c770   Size: 33 bytes
// Mangled: ?SetScreensaverHwnd@SimpleSlideshowDisplay@@UAGJPAUHWND__@@_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::SetScreensaverHwnd(struct HWND__ *,bool)
    */

long SimpleSlideshowDisplay::SetScreensaverHwnd(HWND__ *param_1,bool param_2)

{
  long lVar1;
  undefined3 in_stack_00000009;
  
  if ((char)param_1[3].unused == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    param_1[0x1f].unused = _param_2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::SetSpeed
// Address: 1003c7a0   Size: 75 bytes
// Mangled: ?SetSpeed@SimpleSlideshowDisplay@@UAGJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::SetSpeed(enum EnumSlideshowSpeed) */

long SimpleSlideshowDisplay::SetSpeed(SimpleSlideshowDisplay *this,EnumSlideshowSpeed param_2)

{
  long lVar1;
  
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (param_2 == 0) {
      *(undefined4 *)&this->field_0x88 = 10000;
    }
    else if (param_2 == 2) {
      *(undefined4 *)&this->field_0x88 = 3000;
    }
    else {
      *(undefined4 *)&this->field_0x88 = 5000;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::CreateNavigationBar
// Address: 1003c800   Size: 27 bytes
// Mangled: ?CreateNavigationBar@SimpleSlideshowDisplay@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::CreateNavigationBar(void) */

long SimpleSlideshowDisplay::CreateNavigationBar(SimpleSlideshowDisplay *this)

{
  long lVar1;
  
  lVar1 = 1;
  if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetCustomStateHandler
// Address: 1003c830   Size: 45 bytes
// Mangled: ?GetCustomStateHandler@SimpleSlideshowDisplay@@UAGJPAPAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::GetCustomStateHandler(class
   ISlideshowCustomStateHandler * *) */

long SimpleSlideshowDisplay::GetCustomStateHandler
               (SimpleSlideshowDisplay *this,ISlideshowCustomStateHandler **param_2)

{
  long lVar1;
  
  if (param_2 == (ISlideshowCustomStateHandler **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = (ISlideshowCustomStateHandler *)0x0;
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::IsScreenResolutionInitialized
// Address: 1003c870   Size: 44 bytes
// Mangled: ?IsScreenResolutionInitialized@SimpleSlideshowDisplay@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::IsScreenResolutionInitialized(bool *) */

long SimpleSlideshowDisplay::IsScreenResolutionInitialized
               (SimpleSlideshowDisplay *this,bool *param_2)

{
  long lVar1;
  
  if (param_2 == (bool *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = true;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::Paint
// Address: 1003c8b0   Size: 165 bytes
// Mangled: ?Paint@SimpleSlideshowDisplay@@UAGJPAVIPaintContext@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::Paint(class IPaintContext *) */

long SimpleSlideshowDisplay::Paint(SimpleSlideshowDisplay *this,IPaintContext *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int **ppiVar6;
  HDC__ **ppHVar7;
  HDC__ *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = (int *)0x0;
  if (param_2 != (IPaintContext *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppiVar6 = &local_14;
    puVar4 = &__GUID_da5058bd_961f_4382_98d6_f4000b019d9a;
    __empty_global_delete();
    (*pcVar1)(param_2,puVar4,ppiVar6,uVar2);
  }
  local_8 = 0xffffffff;
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0xc);
    ppHVar7 = &local_18;
    piVar5 = local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,ppHVar7);
    if (-1 < iVar3) {
      PaintBitmap((SimpleSlideshowDisplay *)((int)&this[-1].field_0xa0 + 4),local_18);
      iVar3 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::PrintClient
// Address: 1003c960   Size: 165 bytes
// Mangled: ?PrintClient@SimpleSlideshowDisplay@@UAGJPAVIPrintContext@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::PrintClient(class IPrintContext *) */

long SimpleSlideshowDisplay::PrintClient(SimpleSlideshowDisplay *this,IPrintContext *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int **ppiVar6;
  HDC__ **ppHVar7;
  HDC__ *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = (int *)0x0;
  if (param_2 != (IPrintContext *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_2;
    ppiVar6 = &local_14;
    puVar4 = &__GUID_5a847b22_4932_4ec8_98e2_75e5d3a821df;
    __empty_global_delete();
    (*pcVar1)(param_2,puVar4,ppiVar6,uVar2);
  }
  local_8 = 0xffffffff;
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0xc);
    ppHVar7 = &local_18;
    piVar5 = local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,ppHVar7);
    if (-1 < iVar3) {
      PaintBitmap((SimpleSlideshowDisplay *)((int)&this[-1].field_0xa0 + 4),local_18);
      iVar3 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// SimpleSlideshowDisplay::PaintBitmap
// Address: 1003ca10   Size: 803 bytes
// Mangled: ?PaintBitmap@SimpleSlideshowDisplay@@AAEXPAUHDC__@@@Z
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay::PaintBitmap(struct HDC__ *) */

void __thiscall SimpleSlideshowDisplay::PaintBitmap(SimpleSlideshowDisplay *this,HDC__ *param_1)

{
  Graphics *pGVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  HBRUSH hbr;
  int iVar6;
  int local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  Graphics *local_8c;
  int local_88;
  HDC__ *local_84;
  SimpleSlideshowDisplay *local_80;
  undefined1 local_7c [16];
  undefined4 local_6c;
  tagRECT local_64;
  undefined1 local_54 [48];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_a4;
  local_84 = param_1;
  local_80 = this;
  GetClientRect(*(HWND *)&this->field_0x78,&local_64);
  if (*(int *)&this->field_0xa0 == 0) {
    hbr = GetStockObject(4);
    FillRect(param_1,&local_64,hbr);
    goto LAB_1003cd1c;
  }
  GdipUtil::BufferedPainter::BufferedPainter((BufferedPainter *)local_54,param_1,&local_64);
  if (local_54._24_4_ == 0) {
    local_8c = (Graphics *)local_54._28_4_;
    local_9c = 0xff000000;
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(local_7c + 0xc),(Color *)&local_9c);
    iVar3 = GdipFillRectangle(*(undefined4 *)local_54._28_4_,local_6c,(float)local_64.left,
                              (float)local_64.top,(float)(local_64.right - local_64.left),
                              (float)(local_64.bottom - local_64.top));
    if (iVar3 != 0) {
      *(int *)(local_54._28_4_ + 4) = iVar3;
    }
    local_a0 = Gdiplus::Image::GetWidth(*(Image **)&this->field_0xa0);
    local_9c = Gdiplus::Image::GetHeight(*(Image **)&this->field_0xa0);
    local_24 = 0;
    iVar3 = local_64.right - local_64.left;
    local_a4 = 0;
    local_10 = local_64.bottom - local_64.top;
    if ((((iVar3 < (int)local_a0) || (local_10 < (int)local_9c)) ||
        (local_88 = local_a0 * 3, iVar3 < local_88)) || (iVar6 = local_9c * 3, local_10 < iVar6)) {
      if ((float)(int)local_9c / (float)local_10 < (float)(int)local_a0 / (float)iVar3) {
        iVar6 = (int)(iVar3 * local_9c) / (int)local_a0;
        goto LAB_1003cb92;
      }
      iVar6 = (int)(local_10 * local_a0) / (int)local_9c;
      local_24 = (iVar3 - iVar6) / 2;
    }
    else {
      local_24 = (int)(iVar3 + local_a0 * -3) / 2;
      iVar3 = local_88;
LAB_1003cb92:
      local_a4 = (local_10 - iVar6) / 2;
      local_10 = iVar6;
      iVar6 = iVar3;
    }
    local_98 = 0xffffffff;
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_7c,(Color *)&local_98);
    Gdiplus::Graphics::FillRectangle(local_8c,(Brush *)local_7c,local_24,local_a4,iVar6,local_10);
    local_1c = iVar6 + local_24;
    local_10 = local_10 + local_a4;
    local_20 = local_a4;
    local_18 = local_a4;
    local_14 = local_24;
    DVar4 = GetLayout(local_84);
    iVar2 = local_1c;
    iVar6 = local_20;
    iVar3 = local_24;
    if ((DVar4 & 1) != 0) {
      local_24 = local_1c;
      local_20 = local_18;
      local_1c = iVar3;
      local_18 = iVar6;
      local_14 = iVar2;
    }
    local_94 = 0;
    local_90 = GdipCreateImageAttributes(&local_94);
    iVar3 = GdipSetImageAttributesWrapMode(local_94,3,0xff000000,0);
    pGVar1 = local_8c;
    if (iVar3 != 0) {
      local_90 = iVar3;
    }
    if (*(int *)&local_80->field_0xa0 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)&local_80->field_0xa0 + 4);
    }
    iVar3 = GdipDrawImagePointsRectI
                      (*(undefined4 *)local_8c,uVar5,&local_24,3,0,0,local_a0,local_9c,2,local_94,0,
                       0);
    if (iVar3 != 0) {
      *(int *)(pGVar1 + 4) = iVar3;
    }
    GdipDisposeImageAttributes(local_94);
    GdipDeleteBrush(local_7c._4_4_);
    GdipDeleteBrush(local_6c);
  }
  GdipUtil::BufferedPainter::~BufferedPainter((BufferedPainter *)local_54);
LAB_1003cd1c:
  __security_check_cookie(local_c ^ (uint)&local_a4);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::TriggerRepaint
// Address: 1003cd39   Size: 49 bytes
// Mangled: ?TriggerRepaint@SimpleSlideshowDisplay@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SimpleSlideshowDisplay::TriggerRepaint(void) */

void __thiscall SimpleSlideshowDisplay::TriggerRepaint(SimpleSlideshowDisplay *this)

{
  HWND hWnd;
  
  if (*(int *)((int)&this->field_0x78 + 4) == 0) {
    InvalidateRect(*(HWND *)&this->field_0x78,(RECT *)0x0,0);
    hWnd = *(HWND *)&this->field_0x78;
  }
  else {
    InvalidateRect(*(HWND *)((int)&this->field_0x78 + 4),(RECT *)0x0,0);
    hWnd = *(HWND *)((int)&this->field_0x78 + 4);
  }
  UpdateWindow(hWnd);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetSize
// Address: 1003cd70   Size: 27 bytes
// Mangled: ?GetSize@SimpleSlideshowDisplay@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall SimpleSlideshowDisplay::GetSize(struct tagSIZE *) */

long SimpleSlideshowDisplay::GetSize(SimpleSlideshowDisplay *this,tagSIZE *param_2)

{
  long lVar1;
  
  lVar1 = -0x7fffbfff;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// SimpleSlideshowDisplay::GetFirstNonVideoFromCurrentPhodeo
// Address: 1003cdc1   Size: 167 bytes
// Mangled: ?GetFirstNonVideoFromCurrentPhodeo@SimpleSlideshowDisplay@@AAEXIPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay::GetFirstNonVideoFromCurrentPhodeo(unsigned
   int,class IEaselPhodeo * *) */

void __thiscall
SimpleSlideshowDisplay::GetFirstNonVideoFromCurrentPhodeo
          (SimpleSlideshowDisplay *this,uint param_1,IEaselPhodeo **param_2)

{
  IUnknownVtbl *pIVar1;
  code *pcVar2;
  IUnknown IVar3;
  bool bVar4;
  long lVar5;
  SimpleSlideshowDisplay *extraout_ECX;
  SimpleSlideshowDisplay *extraout_ECX_00;
  SimpleSlideshowDisplay *this_00;
  int *piVar6;
  IUnknown *pIVar7;
  IUnknown **ppIVar8;
  IUnknown *pIVar9;
  IUnknown local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
  *param_2 = (IEaselPhodeo *)0x0;
  local_8 = 0;
  ppIVar8 = *(IUnknown ***)((int)&this->field_0x90 + 4);
  pIVar1 = (*ppIVar8)[6].lpVtbl;
  pIVar9 = local_14;
  __empty_global_delete();
  lVar5 = (*(code *)pIVar1)();
  if (-1 < lVar5) {
    this_00 = extraout_ECX;
    do {
      bVar4 = IsVideo(this_00,(IEaselPhodeo *)local_14[0].lpVtbl);
      IVar3.lpVtbl = local_14[0].lpVtbl;
      if (!bVar4) {
        if (param_1 != 0) {
          local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
          *param_2 = (IEaselPhodeo *)IVar3.lpVtbl;
        }
LAB_1003ce58:
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return;
      }
      if (param_1 == 0) goto LAB_1003ce58;
      param_1 = param_1 - 1;
      if (local_14[0].lpVtbl != (IUnknownVtbl *)0x0) {
        ATL::AtlComPtrAssign(ppIVar8,pIVar9);
      }
      piVar6 = *(int **)((int)&this->field_0x90 + 4);
      pcVar2 = *(code **)(*piVar6 + 0x24);
      pIVar7 = local_14;
      __empty_global_delete();
      lVar5 = (*pcVar2)(piVar6,pIVar7);
      this_00 = extraout_ECX_00;
    } while (-1 < lVar5);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// SimpleSlideshowDisplay::GetFirstNonVideo
// Address: 1003ce6e   Size: 370 bytes
// Mangled: ?GetFirstNonVideo@SimpleSlideshowDisplay@@AAEXPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay::GetFirstNonVideo(class IEaselPhodeo * *) */

void __thiscall
SimpleSlideshowDisplay::GetFirstNonVideo(SimpleSlideshowDisplay *this,IEaselPhodeo **param_1)

{
  code *pcVar1;
  IUnknownVtbl *pIVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  IUnknown **ppIVar9;
  int **ppiVar10;
  undefined4 uVar11;
  IUnknown *pIVar12;
  IUnknown **in_stack_ffffffd0;
  IUnknown *in_stack_ffffffd4;
  int *local_20;
  undefined1 local_1c [4];
  int *local_18;
  IUnknown local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  *param_1 = (IEaselPhodeo *)0x0;
  puVar5 = *(undefined4 **)((int)&this->field_0x90 + 4);
  local_20 = (int *)0x0;
  local_1c[0] = 0;
  local_8 = 1;
  local_18 = (int *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar5;
    ppiVar10 = &local_18;
    puVar8 = &__GUID_c7c9a638_bd05_4434_847a_75b813a31767;
    __empty_global_delete();
    (*pcVar1)(puVar5,puVar8,ppiVar10);
  }
  local_8 = local_8 & 0xffffff00;
  if (local_18 != (int *)0x0) {
    if (local_20 != local_18) {
      ATL::AtlComPtrAssign(in_stack_ffffffd0,in_stack_ffffffd4);
    }
    pcVar1 = *(code **)(*local_20 + 0xc);
    puVar8 = local_1c;
    piVar7 = local_20;
    __empty_global_delete();
    (*pcVar1)(piVar7,puVar8);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  local_8 = 3;
  if (local_20 != (int *)0x0) {
    uVar11 = 0;
    pcVar1 = *(code **)(*local_20 + 0x10);
    piVar7 = local_20;
    __empty_global_delete();
    (*pcVar1)(piVar7,uVar11);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  ppIVar9 = *(IUnknown ***)((int)&this->field_0x90 + 4);
  local_14[0].lpVtbl = (IUnknownVtbl *)0x0;
  pIVar2 = (*ppIVar9)[5].lpVtbl;
  pIVar12 = local_14;
  __empty_global_delete();
  iVar3 = (*(code *)pIVar2)();
  if (-1 < iVar3) {
    if (local_14[0].lpVtbl != (IUnknownVtbl *)0x0) {
      piVar7 = (int *)((int)&this->field_0x98 + 4);
      if (*(char *)&this->field_0x98 == '\0') {
        if (*piVar7 != 0) {
          ATL::AtlComPtrAssign(ppIVar9,pIVar12);
        }
        piVar4 = *(int **)((int)&this->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar4 + 0x18);
        piVar6 = piVar7;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar4,piVar6);
        if (iVar3 < 0) goto LAB_1003cf36;
        GetFirstNonVideoFromCurrentPhodeo(this,(uint)local_14[0].lpVtbl,param_1);
      }
      if (*param_1 == (IEaselPhodeo *)0x0) {
        if (*piVar7 != 0) {
          ATL::AtlComPtrAssign(ppIVar9,pIVar12);
        }
        piVar4 = *(int **)((int)&this->field_0x90 + 4);
        pcVar1 = *(code **)(*piVar4 + 0x2c);
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar4,piVar7);
        if (iVar3 < 0) goto LAB_1003cf36;
        GetFirstNonVideoFromCurrentPhodeo(this,(uint)local_14[0].lpVtbl,param_1);
      }
      SmartViewNavSettings::~SmartViewNavSettings((SmartViewNavSettings *)&local_20);
      return;
    }
    iVar3 = -0x7fff0001;
  }
LAB_1003cf36:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// SimpleSlideshowDisplay::LoadBitmapW
// Address: 1003cfe6   Size: 276 bytes
// Mangled: ?LoadBitmapW@SimpleSlideshowDisplay@@AAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SimpleSlideshowDisplay::LoadBitmapW(class IEaselPhodeo *) */

void __thiscall
SimpleSlideshowDisplay::LoadBitmapW(SimpleSlideshowDisplay *this,IEaselPhodeo *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  Bitmap *pBVar5;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar6;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_00;
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  *this_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *extraout_ECX_01;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_02;
  int *piVar7;
  undefined4 uVar8;
  Bitmap **ppBVar9;
  Bitmap *local_18;
  __POSITION *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (Bitmap *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
  ppBVar9 = &local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
LAB_1003d018:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  this_00 = &this->field_0xa0;
  local_14[0] = *(__POSITION **)this_00;
  if (local_14[0] != (__POSITION *)0x0) {
    *(undefined4 *)this_00 = 0;
    uVar8 = 1;
    pcVar1 = (code *)**(undefined4 **)local_14[0];
    __empty_global_delete();
    (*pcVar1)(uVar8);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,(Bitmap *)0x0);
  }
  *(undefined4 *)this_00 = 0;
  local_14[0] = (__POSITION *)0x0;
  lVar3 = CodecUtil::GetFirstFrame((IStream *)param_1,(IWICBitmapSource **)ppBVar9);
  if (-1 < lVar3) {
    lVar4 = CodecUtil::CreateGdiplusBitmapFromWICBitmapSource((IWICBitmapSource *)param_1,ppBVar9);
    lVar3 = 0;
    if (lVar4 < 0) {
      lVar3 = lVar4;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  this_02 = extraout_ECX;
  if (lVar3 < 0) {
    pBVar5 = GdipUtil::GdiplusBitmapFromResourceEx
                       ((HINSTANCE__ *)extraout_ECX,(ushort *)param_1,(ushort *)ppBVar9);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,pBVar5);
    this_02 = extraout_ECX_00;
    if (*(int *)this_00 == 0) {
      NotifyDisplayStateChanged(this,3,-0x7ff8fff2);
      iVar2 = -0x7ff8fff2;
      goto LAB_1003d018;
    }
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  local_14[0] = *(__POSITION **)((int)&this->field_0x58 + 4);
  while (local_14[0] != (__POSITION *)0x0) {
    pCVar6 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt(this_02,local_14[0]);
    uVar8 = 0;
    piVar7 = *(int **)pCVar6;
    pcVar1 = *(code **)(*piVar7 + 0xc);
    __empty_global_delete();
    (*pcVar1)(piVar7,uVar8);
    ATL::
    CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
    ::GetNext(this_01,local_14);
    this_02 = extraout_ECX_01;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return;
}

// ==========================================================================
// SimpleSlideshowDisplay::InitializeInternal
// Address: 1003d100   Size: 236 bytes
// Mangled: ?InitializeInternal@SimpleSlideshowDisplay@@QAEJPAVIListManager@@PAUIUnknown@@@Z
// ==========================================================================
/* public: long __thiscall SimpleSlideshowDisplay::InitializeInternal(class IListManager *,struct
   IUnknown *) */

long __thiscall
SimpleSlideshowDisplay::InitializeInternal
          (SimpleSlideshowDisplay *this,IListManager *param_1,IUnknown *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  IUnknownVtbl *pIVar3;
  uint uVar4;
  int iVar5;
  IUnknown *pIVar6;
  long lVar7;
  IID *riid;
  SimpleSlideshowDisplay **ppvObject;
  IUnknown **ppIVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  SimpleSlideshowDisplay *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d2ce;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)((int)&this->field_0x90 + 4);
  pcVar2 = *(code **)(*(int *)param_1 + 0x10);
  puVar11 = puVar1;
  local_14 = this;
  __empty_global_delete();
  iVar5 = (*pcVar2)(param_1,puVar11,uVar4);
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  piVar9 = (int *)*puVar1;
  uVar10 = 1;
  pcVar2 = *(code **)(*piVar9 + 0x20);
  __empty_global_delete();
  iVar5 = (*pcVar2)(piVar9,uVar10);
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  ppIVar8 = (IUnknown **)*puVar1;
  pIVar3 = (*ppIVar8)[3].lpVtbl;
  pIVar6 = (IUnknown *)(-(uint)(this != (SimpleSlideshowDisplay *)0x0) & (uint)&this->field_0x10);
  __empty_global_delete();
  iVar5 = (*(code *)pIVar3)();
  if (iVar5 < 0) {
    ExceptionList = local_10;
    return iVar5;
  }
  *(undefined1 *)((int)&this->field_0x98 + 1) = 1;
  lVar7 = 0;
  local_8 = 0;
  local_14 = (SimpleSlideshowDisplay *)0x0;
  if (param_2 != (IUnknown *)0x0) {
    pIVar3 = param_2->lpVtbl;
    ppvObject = &local_14;
    riid = (IID *)&__GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e;
    __empty_global_delete();
    (*pIVar3->QueryInterface)(param_2,riid,ppvObject);
    if (local_14 != (SimpleSlideshowDisplay *)0x0) {
      if (*(SimpleSlideshowDisplay **)((int)&this->field_0x70 + 4) != local_14) {
        ATL::AtlComPtrAssign(ppIVar8,pIVar6);
      }
      *(undefined1 *)((int)&this->field_0x8 + 4) = 1;
      goto LAB_1003d1d0;
    }
  }
  lVar7 = -0x7fffbffb;
LAB_1003d1d0:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return lVar7;
}

