// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListIterator
#include "../types.h"

// ==========================================================================
// ShellListIterator::ProcessWindowMessage
// Address: 10011920   Size: 47 bytes
// Mangled: ?ProcessWindowMessage@ShellListIterator@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ShellListIterator::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
ShellListIterator::ProcessWindowMessage
          (ShellListIterator *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  uint in_stack_ffffffec;
  uint in_stack_fffffff0;
  long in_stack_fffffff4;
  int *in_stack_fffffff8;
  
  if ((param_6 == 0) && (param_2 == 0x400)) {
    lVar1 = OnSLINotify((ShellListIterator *)&this[-1].field_0xd8,in_stack_ffffffec,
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
// ShellListIterator::DisableCompacting
// Address: 10011960   Size: 21 bytes
// Mangled: ?DisableCompacting@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::DisableCompacting(void) */

long ShellListIterator::DisableCompacting(ShellListIterator *this)

{
  *(undefined1 *)((int)&this->field_0xa8 + 1) = 0;
  return 0;
}

// ==========================================================================
// ShellListIterator::EnableCompacting
// Address: 10011980   Size: 21 bytes
// Mangled: ?EnableCompacting@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::EnableCompacting(void) */

long ShellListIterator::EnableCompacting(ShellListIterator *this)

{
  *(undefined1 *)((int)&this->field_0xa8 + 1) = 1;
  return 0;
}

// ==========================================================================
// ShellListIterator::ShellListIterator
// Address: 100218b5   Size: 307 bytes
// Mangled: ??0ShellListIterator@@QAE@XZ
// ==========================================================================
/* public: __thiscall ShellListIterator::ShellListIterator(void) */

ShellListIterator * __thiscall ShellListIterator::ShellListIterator(ShellListIterator *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this->pad_0x0 = &IListIterator::_vftable_;
  *(undefined ***)(this->pad_0x0 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x8 = &IEaselPhodeoExternalTriggers::_vftable_;
  *(undefined1 *)&this->field_0x10 = 0;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  puVar2 = (undefined4 *)&this->field_0x40;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)&this->field_0x58 = 0;
  puVar2 = (undefined4 *)((int)&this->field_0x10 + 4);
  *(code **)&this->field_0x38 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x70 = 10;
  *(undefined4 *)((int)&this->field_0xd0 + 4) = 10;
  *puVar2 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)(this->pad_0x18 + 4) = 0;
  *(undefined4 *)(this->pad_0x18 + 0x14) = 0;
  if (this == (ShellListIterator *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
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
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  *(undefined4 *)&this->field_0xa8 = 0x1000000;
  *(undefined2 *)((int)&this->field_0xa8 + 4) = 0x101;
  *(undefined4 *)&this->field_0xb0 = 0;
  *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  *(undefined4 *)((int)&this->field_0xc8 + 4) = 0;
  *(undefined4 *)&this->field_0xd0 = 0;
  *(undefined4 *)&this->field_0xd8 = 0;
  *(undefined4 **)&this->field_0xe0 = puVar2;
  *(undefined4 *)((int)&this->field_0xd8 + 4) = 0;
  *(undefined4 *)((int)&this->field_0xe0 + 4) = 0;
  SupportedFileTypes::SupportedFileTypes((SupportedFileTypes *)&this->field_0xe8);
  *(undefined1 *)((int)&this[9].field_0xc8 + 4) = 0;
  return this;
}

// ==========================================================================
// ShellListIterator::~ShellListIterator
// Address: 100219ee   Size: 225 bytes
// Mangled: ??1ShellListIterator@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellListIterator::~ShellListIterator(void) */

void __thiscall ShellListIterator::~ShellListIterator(ShellListIterator *this)

{
  CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
  *this_00;
  CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
  *this_01;
  BOOL BVar1;
  int extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cb9f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = (CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
             *)((int)&this->field_0x80 + 4);
  ATL::
  CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
  ::SetCount(this_00,0,(int)this);
  this_01 = (CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
             *)((int)&this->field_0x90 + 4);
  local_8 = 1;
  ATL::
  CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
  ::SetCount(this_01,0,extraout_ECX);
  BVar1 = IsWindow(*(HWND *)(this->pad_0x18 + 4));
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)(this->pad_0x18 + 4));
  }
  SupportedFileTypes::~SupportedFileTypes((SupportedFileTypes *)&this->field_0xe8);
  Base::Ptr<ShellItemWatcher::NotificationWindow>::~Ptr<ShellItemWatcher::NotificationWindow>
            ((Ptr<ShellItemWatcher::NotificationWindow> *)((int)&this->field_0xd8 + 4));
  ATL::
  CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
  ::RemoveAll((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
               *)&this->field_0xc0);
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
             &this->field_0xb0);
  ATL::
  CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
  ::
  ~CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
            (this_01);
  ATL::
  CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
            (this_00);
  ATL::
  CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
  ::
  ~CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
            ((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              *)((int)&this->field_0x70 + 4));
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)((int)&this->field_0x58 + 4));
  local_8 = 2;
  if (*(int *)(this->pad_0x18 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x18 + 0x14));
  }
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x38 + 4));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellListIterator::AddListener
// Address: 10021ae0   Size: 128 bytes
// Mangled: ?AddListener@ShellListIterator@@UAGJPAVIListIteratorEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::AddListener(class IListIteratorEventSink *) */

long ShellListIterator::AddListener(IListIteratorEventSink *param_1)

{
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_ECX;
  CNode *extraout_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cbc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(param_1 + 0x5c),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
               ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                          *)(param_1 + 0x5c),(IMediaHandlerEventSink *)in_stack_00000008,
                         *(CNode **)(param_1 + 0x60),extraout_ECX);
      if (*(undefined4 **)(param_1 + 0x60) == (undefined4 *)0x0) {
        *(CNode **)(param_1 + 0x5c) = pCVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x60) = pCVar2;
      }
      *(CNode **)(param_1 + 0x60) = pCVar2;
      lVar3 = FUN_10021b78();
      return lVar3;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// ShellListIterator::RemoveListener
// Address: 10021ba0   Size: 121 bytes
// Mangled: ?RemoveListener@ShellListIterator@@UAGJPAVIListIteratorEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::RemoveListener(class IListIteratorEventSink *)
    */

long ShellListIterator::RemoveListener(ShellListIterator *this,IListIteratorEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cbe5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IListIteratorEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)((int)&this->field_0x58 + 4),(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)((int)&this->field_0x58 + 4),p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// ShellListIterator::PreInitialize
// Address: 10021c3e   Size: 143 bytes
// Mangled: ?PreInitialize@ShellListIterator@@QAGJXZ
// ==========================================================================
/* public: long __stdcall ShellListIterator::PreInitialize(void) */

long ShellListIterator::PreInitialize(void)

{
  ushort uVar1;
  HWND__ *pHVar2;
  DWORD DVar3;
  uint uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_1008f188 == 0) {
    DAT_1008f188 = 0;
  }
  uVar1 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                    (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<ShellListIterator,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::GetWndClassInfo(void)'
                      ::__l2::wc,in_ECX + 0x38,in_ECX);
  pHVar2 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)
                      (in_ECX + 0x18),extraout_ECX,0,0,0x56000000,0,0,uVar1,extraout_ECX);
  if (pHVar2 == (HWND__ *)0x0) {
    DVar3 = GetLastError();
    uVar4 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    *(undefined1 *)(in_ECX + 0x93c) = 1;
    uVar4 = 0;
  }
  ExceptionList = local_10;
  return uVar4;
}

// ==========================================================================
// ShellListIterator::Initialize
// Address: 10021cd8   Size: 132 bytes
// Mangled: ?Initialize@ShellListIterator@@QAGJ_N@Z
// ==========================================================================
/* public: long __stdcall ShellListIterator::Initialize(bool) */

long ShellListIterator::Initialize(bool param_1)

{
  long lVar1;
  int in_ECX;
  undefined1 in_DL;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cc08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x93c) == '\0') {
    lVar1 = PreInitialize();
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
  }
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined1 *)(in_ECX + 0xab) = in_DL;
  *(undefined1 *)(in_ECX + 0xac) = 1;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  lVar1 = SupportedFileTypes::Initialize((SupportedFileTypes *)(in_ECX + 0xe8));
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// ShellListIterator::AddItem
// Address: 10021d93   Size: 223 bytes
// Mangled: ?AddItem@ShellListIterator@@QAGJPAUIShellItem@@@Z
// ==========================================================================
/* public: long __stdcall ShellListIterator::AddItem(struct IShellItem *) */

long ShellListIterator::AddItem(IShellItem *param_1)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  int in_ECX;
  IShellItem *in_EDX;
  IShellItem *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cc2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_EDX == (IShellItem *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x78);
    local_14 = in_EDX;
    if (*(uint *)(in_ECX + 0x7c) <= uVar1) {
      bVar2 = ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::GrowBuffer
                        ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                         (in_ECX + 0x74),uVar1 + 1);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    ATL::CComPtr<IUnknown>::CComPtr<IUnknown>
              ((CComPtr<IUnknown> *)(*(int *)(in_ECX + 0x74) + uVar1 * 4),local_14);
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
    if (*(int *)(in_ECX + 0x78) == 1) {
      *(undefined4 *)(in_ECX + 0xd8) = 0;
      local_14 = BasePrivate::New(0xc,true);
      if (local_14 == (IShellItem *)0x0) {
        local_14 = (IShellItem *)0x0;
      }
      else {
        *(undefined4 *)local_14 = 4;
        *(undefined4 *)((int)local_14 + 4) = 0;
        local_8 = 0xffffffff;
        *(undefined4 *)((int)local_14 + 8) = 0;
      }
      ATL::
      CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
      ::AddTail((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
                 *)(in_ECX + 0xc0),(CAutoPtr<ShellListIteratorNotification> *)&local_14);
      PostMessageW(*(HWND *)(in_ECX + 0x1c),0x400,0,0);
      ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
                ((CAutoPtr<ShellListIteratorNotification> *)&local_14);
    }
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellListIterator::WalkComplete
// Address: 10021e7d   Size: 181 bytes
// Mangled: ?WalkComplete@ShellListIterator@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ShellListIterator::WalkComplete(void) */

void __thiscall ShellListIterator::WalkComplete(ShellListIterator *this)

{
  code *pcVar1;
  uint uVar2;
  ShellListIterator *pSVar3;
  ShellListIterator *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cc4e;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined1 *)((int)&this->field_0xa8 + 1) = 1;
  local_14 = this;
  if ((*(char *)((int)&this->field_0xa8 + 2) != '\0') &&
     (*(int *)((int)&this->field_0xb0 + 4) != *(int *)&this->field_0x78)) {
    pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x40);
    pSVar3 = this;
    __empty_global_delete();
    (*pcVar1)(pSVar3,uVar2);
  }
  local_14 = BasePrivate::New(0xc,true);
  if (local_14 == (ShellListIterator *)0x0) {
    local_14 = (ShellListIterator *)0x0;
  }
  else {
    *(undefined4 *)local_14 = 4;
    *(undefined4 *)((int)local_14 + 4) = 0;
    *(undefined4 *)((int)local_14 + 8) = 0;
    local_8 = 0xffffffff;
  }
  ATL::
  CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
  ::AddTail((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
             *)&this->field_0xc0,(CAutoPtr<ShellListIteratorNotification> *)&local_14);
  PostMessageW(*(HWND *)(this->pad_0x18 + 4),0x400,0,0);
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)&local_14);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellListIterator::GetSize
// Address: 10021f40   Size: 123 bytes
// Mangled: ?GetSize@ShellListIterator@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::GetSize(unsigned long *) */

long ShellListIterator::GetSize(ulong *param_1)

{
  long lVar1;
  uint uVar2;
  ulong *in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cc71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((char)param_1[4] == '\0') {
    lVar1 = FUN_10021fd3();
    return lVar1;
  }
  if (in_stack_00000008 == (ulong *)0x0) {
    lVar1 = FUN_10021fd3();
    return lVar1;
  }
  local_8 = 0;
  uVar2 = Compact((ShellListIterator *)param_1,param_1[0x36]);
  param_1[0x36] = uVar2;
  *in_stack_00000008 = param_1[0x1e];
  lVar1 = FUN_10021fd3();
  return lVar1;
}

// ==========================================================================
// ShellListIterator::GetCurrentPhodeo
// Address: 10021ff0   Size: 35 bytes
// Mangled: ?GetCurrentPhodeo@ShellListIterator@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::GetCurrentPhodeo(class IEaselPhodeo * *) */

long ShellListIterator::GetCurrentPhodeo(ShellListIterator *this,IEaselPhodeo **param_2)

{
  code *pcVar1;
  long lVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x1c);
  __empty_global_delete();
  lVar2 = (*pcVar1)(this,uVar3,param_2);
  return lVar2;
}

// ==========================================================================
// ShellListIterator::GetPhodeoAtOffset
// Address: 10022020   Size: 186 bytes
// Mangled: ?GetPhodeoAtOffset@ShellListIterator@@UAGJHPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::GetPhodeoAtOffset(int,class IEaselPhodeo * *)
    */

long ShellListIterator::GetPhodeoAtOffset
               (ShellListIterator *this,int param_2,IEaselPhodeo **param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cc94;
  local_10 = ExceptionList;
  if (*(char *)&this->field_0x10 != '\0') {
    if (param_3 == (IEaselPhodeo **)0x0) {
      return -0x7fffbffd;
    }
    uVar3 = *(uint *)&this->field_0x78;
    if ((uVar3 != 0) && (uVar1 = *(uint *)&this->field_0xd8, uVar1 <= uVar3)) {
      if (*(char *)&this->field_0xa8 == '\0') {
        if (param_2 < 0) {
          if ((int)uVar1 < (param_2 ^ param_2 >> 0x1f) - (param_2 >> 0x1f)) {
            return 1;
          }
        }
        else if ((int)(uVar3 - uVar1) <= param_2) {
          return 1;
        }
      }
      iVar2 = param_2 % (int)uVar3 + uVar1;
      if (iVar2 < 0) {
        uVar3 = iVar2 + uVar3;
      }
      else {
        uVar3 = iVar2 % (int)uVar3;
      }
      local_8 = 0;
      ExceptionList = &local_10;
      GetPhodeo(this,uVar3,param_3);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// ShellListIterator::EnableLooping
// Address: 10022100   Size: 43 bytes
// Mangled: ?EnableLooping@ShellListIterator@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::EnableLooping(bool) */

long ShellListIterator::EnableLooping(bool param_1)

{
  long lVar1;
  undefined3 in_stack_00000005;
  undefined1 in_stack_00000008;
  
  if (*(char *)(_param_1 + 0x10) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)(_param_1 + 0xa8) = in_stack_00000008;
    lVar1 = 0;
    *(undefined1 *)(_param_1 + 0xac) = 1;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator::Next
// Address: 10022140   Size: 194 bytes
// Mangled: ?Next@ShellListIterator@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::Next(class IEaselPhodeo * *) */

long ShellListIterator::Next(ShellListIterator *this,IEaselPhodeo **param_2)

{
  uint uVar1;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ccb7;
  local_10 = ExceptionList;
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_2 == (IEaselPhodeo **)0x0) {
    return -0x7fffbffd;
  }
  if (*(int *)&this->field_0x78 == 0) {
LAB_1002221c:
    lVar2 = 1;
  }
  else {
    ExceptionList = &local_10;
    if (*(uint *)&this->field_0xd8 < *(int *)&this->field_0x78 - 1U) {
      local_8 = 0;
      *(uint *)&this->field_0xd8 = *(uint *)&this->field_0xd8 + 1;
    }
    else {
      if ((*(char *)&this->field_0xa8 == '\0') || (*(char *)((int)&this->field_0xa8 + 1) == '\0'))
      goto LAB_1002221c;
      *(undefined4 *)&this->field_0xd8 = 0;
      local_8 = 2;
    }
    uVar1 = *(uint *)&this->field_0xd8;
    *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
    GetPhodeo(this,uVar1,param_2);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ShellListIterator::Previous
// Address: 10022240   Size: 175 bytes
// Mangled: ?Previous@ShellListIterator@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::Previous(class IEaselPhodeo * *) */

long ShellListIterator::Previous(ShellListIterator *this,IEaselPhodeo **param_2)

{
  int iVar1;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ccda;
  local_10 = ExceptionList;
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_2 == (IEaselPhodeo **)0x0) {
    return -0x7fffbffd;
  }
  iVar1 = *(int *)&this->field_0x78;
  if (iVar1 == 0) {
LAB_10022309:
    lVar2 = 1;
  }
  else {
    if (*(int *)&this->field_0xd8 == 0) {
      if ((*(char *)&this->field_0xa8 == '\0') || (*(char *)((int)&this->field_0xa8 + 1) == '\0'))
      goto LAB_10022309;
      local_8 = 2;
    }
    else {
      local_8 = 0;
      iVar1 = *(int *)&this->field_0xd8;
    }
    ExceptionList = &local_10;
    *(uint *)&this->field_0xd8 = iVar1 - 1U;
    *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
    GetPhodeo(this,iVar1 - 1U,param_2);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ShellListIterator::MoveFirst
// Address: 10022330   Size: 142 bytes
// Mangled: ?MoveFirst@ShellListIterator@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::MoveFirst(class IEaselPhodeo * *) */

long ShellListIterator::MoveFirst(ShellListIterator *this,IEaselPhodeo **param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ccfd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int *)&this->field_0x78 == 0) {
    lVar1 = 1;
  }
  else {
    if (*(int *)&this->field_0xd8 != 0) {
      *(undefined4 *)&this->field_0xd8 = 0;
      *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
    }
    local_8 = 0;
    GetPhodeo(this,*(uint *)&this->field_0xd8,param_2);
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// ShellListIterator::MoveLast
// Address: 100223f0   Size: 146 bytes
// Mangled: ?MoveLast@ShellListIterator@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::MoveLast(class IEaselPhodeo * *) */

long ShellListIterator::MoveLast(ShellListIterator *this,IEaselPhodeo **param_2)

{
  long lVar1;
  int iVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cd20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(int *)&this->field_0x78 == 0) {
    lVar1 = 1;
  }
  else {
    iVar2 = *(int *)&this->field_0x78 + -1;
    if (*(int *)&this->field_0xd8 != iVar2) {
      *(int *)&this->field_0xd8 = iVar2;
      *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
    }
    local_8 = 0;
    GetPhodeo(this,*(uint *)&this->field_0xd8,param_2);
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// ShellListIterator::IsFirstPhodeo
// Address: 100224b0   Size: 77 bytes
// Mangled: ?IsFirstPhodeo@ShellListIterator@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::IsFirstPhodeo(bool *) */

long ShellListIterator::IsFirstPhodeo(ShellListIterator *this,bool *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (bool *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = false;
    if ((*(int *)&this->field_0x78 != 0) &&
       ((*(char *)&this->field_0xa8 == '\0' || (*(char *)((int)&this->field_0xa8 + 1) == '\0')))) {
      *param_2 = *(int *)&this->field_0xd8 == 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator::IsLastPhodeo
// Address: 10022510   Size: 81 bytes
// Mangled: ?IsLastPhodeo@ShellListIterator@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::IsLastPhodeo(bool *) */

long ShellListIterator::IsLastPhodeo(ShellListIterator *this,bool *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (bool *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = false;
    if ((*(int *)&this->field_0x78 != 0) &&
       ((*(char *)&this->field_0xa8 == '\0' || (*(char *)((int)&this->field_0xa8 + 1) == '\0')))) {
      *param_2 = *(int *)&this->field_0xd8 == *(int *)&this->field_0x78 + -1;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator::SetShuffle
// Address: 10022570   Size: 195 bytes
// Mangled: ?SetShuffle@ShellListIterator@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::SetShuffle(bool) */

long ShellListIterator::SetShuffle(bool param_1)

{
  undefined8 *this;
  uint uVar1;
  long lVar2;
  Path *pPVar3;
  undefined4 uVar4;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cd43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&_param_1->field_0x10 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    if (*(char *)((int)&_param_1->field_0xa8 + 2) != in_stack_00000008) {
      *(char *)((int)&_param_1->field_0xa8 + 2) = in_stack_00000008;
      if (in_stack_00000008 == '\0') {
        uVar1 = *(uint *)&_param_1->field_0xd8;
        this = &_param_1->field_0xb0;
        *(undefined1 *)((int)&_param_1->field_0xa8 + 2) = 0;
        if (uVar1 < *(uint *)((int)&_param_1->field_0xb0 + 4)) {
          pPVar3 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                             ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)this,uVar1);
          uVar4 = *(undefined4 *)pPVar3;
        }
        else {
          uVar4 = 0;
        }
        *(undefined4 *)&_param_1->field_0xd8 = uVar4;
        *(undefined1 *)((int)&_param_1->field_0xa8 + 4) = 1;
        if (*(int *)this != 0) {
          o_free(*(undefined4 *)this);
          *(undefined4 *)this = 0;
        }
        *(undefined4 *)((int)&_param_1->field_0xb0 + 4) = 0;
        *(undefined4 *)&_param_1->field_0xb8 = 0;
      }
      else {
        local_8 = 0;
        Shuffle(_param_1);
      }
    }
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ShellListIterator::Reshuffle
// Address: 10022660   Size: 90 bytes
// Mangled: ?Reshuffle@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::Reshuffle(void) */

long ShellListIterator::Reshuffle(void)

{
  long lVar1;
  ShellListIterator *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cd66;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&in_stack_00000004->field_0x10 == '\0') {
    lVar1 = FUN_100226d2();
    return lVar1;
  }
  if (*(char *)((int)&in_stack_00000004->field_0xa8 + 2) == '\0') {
    lVar1 = FUN_100226d2();
    return lVar1;
  }
  local_8 = 0;
  Shuffle(in_stack_00000004);
  lVar1 = FUN_100226d2();
  return lVar1;
}

// ==========================================================================
// ShellListIterator::PrefetchInformation
// Address: 100226f0   Size: 25 bytes
// Mangled: ?PrefetchInformation@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::PrefetchInformation(void) */

long ShellListIterator::PrefetchInformation(ShellListIterator *this)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator::FreezeNotifications
// Address: 10022710   Size: 20 bytes
// Mangled: ?FreezeNotifications@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::FreezeNotifications(void) */

long ShellListIterator::FreezeNotifications(ShellListIterator *this)

{
  *(int *)&this->field_0xa0 = *(int *)&this->field_0xa0 + 1;
  return 0;
}

// ==========================================================================
// ShellListIterator::UnfreezeNotifications
// Address: 10022730   Size: 61 bytes
// Mangled: ?UnfreezeNotifications@ShellListIterator@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::UnfreezeNotifications(void) */

long ShellListIterator::UnfreezeNotifications(ShellListIterator *this)

{
  int iVar1;
  
  if (((*(int *)&this->field_0xa0 != 0) &&
      (iVar1 = *(int *)&this->field_0xa0 + -1, *(int *)&this->field_0xa0 = iVar1, iVar1 == 0)) &&
     (*(int *)((int)&this->field_0xc0 + 4) != 0)) {
    PostMessageW(*(HWND *)this->pad_0x18,0x400,0,0);
  }
  return 0;
}

// ==========================================================================
// ShellListIterator::Shuffle
// Address: 10022773   Size: 139 bytes
// Mangled: ?Shuffle@ShellListIterator@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellListIterator::Shuffle(void) */

void __thiscall ShellListIterator::Shuffle(ShellListIterator *this)

{
  undefined8 *this_00;
  uint uVar1;
  uint uVar2;
  long lVar3;
  CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *in_stack_ffffffd8;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    if (*(char *)((int)&this->field_0xa8 + 2) != '\0') {
      uVar1 = *(uint *)&this->field_0x78;
      if (uVar1 != 0) {
        this_00 = &this->field_0xb0;
        uVar2 = 0;
        if (*(int *)this_00 != 0) {
          o_free(*(undefined4 *)this_00);
          *(undefined4 *)this_00 = 0;
        }
        *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
        *(undefined4 *)&this->field_0xb8 = 0;
        do {
          ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
                    ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this_00,uVar2);
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar1);
        *(undefined4 *)&this->field_0xd8 = 0;
        *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
        ShuffleArray<unsigned_int>(in_stack_ffffffd8);
      }
      return;
    }
    lVar3 = -0x7fff0001;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// ShellListIterator::Compact
// Address: 10022809   Size: 207 bytes
// Mangled: ?Compact@ShellListIterator@@AAEII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: unsigned int __thiscall ShellListIterator::Compact(unsigned int) */

uint __thiscall ShellListIterator::Compact(ShellListIterator *this,uint param_1)

{
  uint uVar1;
  bool bVar2;
  Path *pPVar3;
  undefined4 local_1c;
  undefined1 local_18;
  char *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_14 = (char *)((int)&this->field_0xa8 + 4);
  if ((*local_14 != '\0') && (*(char *)((int)&this->field_0xa8 + 5) != '\0')) {
    uVar1 = *(uint *)&this->field_0x78;
    if (uVar1 == 0) {
      param_1 = 0xffffffff;
    }
    else {
      if (uVar1 <= param_1) {
        param_1 = uVar1 - 1;
      }
      local_1c = 0;
      local_18 = 0;
      local_8 = 1;
      pPVar3 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                          ((int)&this->field_0x70 + 4),param_1);
      bVar2 = ShellItemExistenceChecker::Exists
                        ((ShellItemExistenceChecker *)&local_1c,*(IShellItem **)pPVar3);
      if ((!bVar2) &&
         (bVar2 = DeleteUntilExistingItemFound
                            (this,(ShellItemExistenceChecker *)&local_1c,param_1,param_1 + 1,uVar1),
         !bVar2)) {
        if ((*(char *)&this->field_0xa8 == '\0') || (*(char *)((int)&this->field_0xa8 + 1) == '\0'))
        {
          param_1 = 0xffffffff;
        }
        else {
          bVar2 = DeleteUntilExistingItemFound
                            (this,(ShellItemExistenceChecker *)&local_1c,0,0,param_1);
          param_1 = bVar2 - 1;
        }
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    }
    *local_14 = '\0';
  }
  return param_1;
}

// ==========================================================================
// ShellListIterator::WatchItem
// Address: 100228de   Size: 122 bytes
// Mangled: ?WatchItem@ShellListIterator@@AAEXI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellListIterator::WatchItem(unsigned int) */

void __thiscall ShellListIterator::WatchItem(ShellListIterator *this,uint param_1)

{
  CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
  *this_00;
  Path *pPVar1;
  IShellItemWatcherCookie *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100228ea;
  if (*(char *)((int)&this->field_0xa8 + 3) != '\0') {
    this_00 = (CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
               *)((int)&this->field_0x90 + 4);
    ATL::
    CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
    ::SetCount(this_00,*(uint *)&this->field_0x78,(int)this);
    local_14[0] = (IShellItemWatcherCookie *)0x0;
    local_8 = 0;
    pPVar1 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                       ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                        ((int)&this->field_0x70 + 4),param_1);
    ShellItemWatcher::Watch
              ((ShellItemWatcher *)((int)&this->field_0xd8 + 4),*(IShellItem **)pPVar1,local_14);
    if (*(uint *)&this->field_0x98 <= param_1) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    Base::PtrRef<IShellItemWatcherCookie>::operator=
              ((PtrRef<IShellItemWatcherCookie> *)(*(int *)this_00->pad_0x0 + param_1 * 4),
               local_14[0]);
    Base::PtrRef<OpenThreadProc>::~PtrRef<OpenThreadProc>((PtrRef<OpenThreadProc> *)local_14);
  }
  return;
}

// ==========================================================================
// ShellListIterator::OnPhodeoFileRemoved
// Address: 10022970   Size: 133 bytes
// Mangled: ?OnPhodeoFileRemoved@ShellListIterator@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::OnPhodeoFileRemoved(class IEaselPhodeo *) */

long ShellListIterator::OnPhodeoFileRemoved(ShellListIterator *this,IEaselPhodeo *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined1 *puVar5;
  IShellItem **ppIVar6;
  IShellItem *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (IEaselPhodeo *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_14 = (IShellItem *)0x0;
    pcVar1 = *(code **)(*(int *)param_2 + 0x38);
    ppIVar6 = &local_14;
    puVar5 = &__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
    __empty_global_delete();
    iVar4 = (*pcVar1)(param_2,puVar5,ppIVar6,uVar2);
    if (iVar4 < 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = OnFileDelete((ShellListIterator *)&this[-1].field_0xe8,local_14,true);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellListIterator::OnFileDelete
// Address: 10022a00   Size: 68 bytes
// Mangled: ?OnFileDelete@ShellListIterator@@UAGJPBU_ITEMIDLIST@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::OnFileDelete(struct _ITEMIDLIST const *) */

long ShellListIterator::OnFileDelete(ShellListIterator *this,_ITEMIDLIST *param_2)

{
  HRESULT HVar1;
  IShellItem *local_8;
  
  local_8 = (IShellItem *)0x0;
  HVar1 = SHCreateItemFromIDList
                    (param_2,(IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_8);
  if (-1 < HVar1) {
    HVar1 = OnFileDelete((ShellListIterator *)((int)&this[-1].field_0xd8 + 4),local_8,false);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8);
  return HVar1;
}

// ==========================================================================
// ShellListIterator::OnFileDelete
// Address: 10022a4a   Size: 179 bytes
// Mangled: ?OnFileDelete@ShellListIterator@@AAEJPAUIShellItem@@_N@Z
// ==========================================================================
/* private: long __thiscall ShellListIterator::OnFileDelete(struct IShellItem *,bool) */

long __thiscall
ShellListIterator::OnFileDelete(ShellListIterator *this,IShellItem *param_1,bool param_2)

{
  uint uStack_34;
  uint *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ce21;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 == (IShellItem *)0x0) {
    local_14 = (undefined1 *)&uStack_34;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_18 = BasePrivate::New(0xc,true);
  if (local_18 == (uint *)0x0) {
    local_18 = (uint *)0x0;
  }
  else {
    *local_18 = (uint)param_2;
    ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((CComPtr<IUnknown> *)(local_18 + 1),param_1);
    local_18[2] = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::
  CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
  ::AddTail((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
             *)&this->field_0xc0,(CAutoPtr<ShellListIteratorNotification> *)&local_18);
  PostMessageW(*(HWND *)(this->pad_0x18 + 4),0x400,0,0);
  ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)&local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellListIterator::OnFileRename
// Address: 10022b20   Size: 266 bytes
// Mangled: ?OnFileRename@ShellListIterator@@UAGJPBU_ITEMIDLIST@@0@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::OnFileRename(struct _ITEMIDLIST const *,struct
   _ITEMIDLIST const *) */

long ShellListIterator::OnFileRename
               (ShellListIterator *this,_ITEMIDLIST *param_2,_ITEMIDLIST *param_3)

{
  IShellItem *pIVar1;
  HRESULT HVar2;
  uint uStack_3c;
  undefined4 *local_20;
  IShellItem *local_1c;
  IShellItem *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ce61;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_2 == (_ITEMIDLIST *)0x0) || (param_3 == (_ITEMIDLIST *)0x0)) {
    HVar2 = -0x7fffbffd;
    local_14 = (undefined1 *)&uStack_3c;
  }
  else {
    local_1c = (IShellItem *)0x0;
    local_8 = 1;
    HVar2 = SHCreateItemFromIDList
                      (param_2,(IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_1c);
    if (-1 < HVar2) {
      local_18 = (IShellItem *)0x0;
      local_8 = CONCAT31(local_8._1_3_,2);
      HVar2 = SHCreateItemFromIDList
                        (param_3,(IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_18);
      if (-1 < HVar2) {
        local_20 = BasePrivate::New(0xc,true);
        pIVar1 = local_18;
        if (local_20 == (undefined4 *)0x0) {
          local_20 = (undefined4 *)0x0;
        }
        else {
          *local_20 = 2;
          ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((CComPtr<IUnknown> *)(local_20 + 1),local_1c);
          ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((CComPtr<IUnknown> *)(local_20 + 2),pIVar1);
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        ATL::
        CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
        ::AddTail((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
                   *)((int)&this->field_0xa8 + 4),
                  (CAutoPtr<ShellListIteratorNotification> *)&local_20);
        PostMessageW(*(HWND *)&this->field_0x8,0x400,0,0);
        ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
                  ((CAutoPtr<ShellListIteratorNotification> *)&local_20);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar2);
}

// ==========================================================================
// ShellListIterator::OnFileModify
// Address: 10022c40   Size: 218 bytes
// Mangled: ?OnFileModify@ShellListIterator@@UAGJPBU_ITEMIDLIST@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellListIterator::OnFileModify(struct _ITEMIDLIST const *) */

long ShellListIterator::OnFileModify(ShellListIterator *this,_ITEMIDLIST *param_2)

{
  HRESULT HVar1;
  uint uStack_38;
  undefined4 *local_1c;
  IShellItem *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ce99;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (_ITEMIDLIST *)0x0) {
    HVar1 = -0x7fffbffd;
    local_14 = (undefined1 *)&uStack_38;
  }
  else {
    local_18 = (IShellItem *)0x0;
    local_8 = 1;
    HVar1 = SHCreateItemFromIDList
                      (param_2,(IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_18);
    if (-1 < HVar1) {
      local_1c = BasePrivate::New(0xc,true);
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        *local_1c = 3;
        ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((CComPtr<IUnknown> *)(local_1c + 1),local_18);
        local_1c[2] = 0;
      }
      local_8 = CONCAT31(local_8._1_3_,3);
      ATL::
      CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
      ::AddTail((CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
                 *)((int)&this->field_0xa8 + 4),(CAutoPtr<ShellListIteratorNotification> *)&local_1c
               );
      PostMessageW(*(HWND *)&this->field_0x8,0x400,0,0);
      ATL::CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
                ((CAutoPtr<ShellListIteratorNotification> *)&local_1c);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar1);
}

// ==========================================================================
// ShellListIterator::SendSelectionChanged
// Address: 10022d2f   Size: 92 bytes
// Mangled: ?SendSelectionChanged@ShellListIterator@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ShellListIterator::SendSelectionChanged(void) */

void __thiscall ShellListIterator::SendSelectionChanged(ShellListIterator *this)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  ShellListIterator *pSVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  for (puVar3 = *(undefined4 **)((int)&this->field_0x58 + 4); local_8 = 0xffffffff,
      puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    piVar4 = (int *)puVar3[2];
    pcVar1 = *(code **)(*piVar4 + 0xc);
    pSVar5 = this;
    __empty_global_delete();
    (*pcVar1)(piVar4,pSVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ShellListIterator::OnSLINotify
// Address: 10022d96   Size: 760 bytes
// Mangled: ?OnSLINotify@ShellListIterator@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall ShellListIterator::OnSLINotify(unsigned int,unsigned int,long,int &) */

long __thiscall
ShellListIterator::OnSLINotify
          (ShellListIterator *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  byte bVar3;
  IUnknown **ppIVar4;
  __POSITION *extraout_EAX;
  __POSITION *p_Var5;
  uint uVar6;
  Path *pPVar7;
  CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
  *extraout_ECX;
  CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
  *this_00;
  uint uVar8;
  int *piVar9;
  IUnknown *unaff_EDI;
  long lVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_3e [22];
  int *local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007cf04;
  local_10 = ExceptionList;
  ppIVar4 = (IUnknown **)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = auStack_3e + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  puVar2 = auStack_3e + -0x12;
  if ((*(int *)&this->field_0xc8 != 0) &&
     (puVar2 = auStack_3e + -0x12, *(int *)((int)&this->field_0xa0 + 4) == 0)) {
    this_00 = (CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
               *)&this->field_0xc0;
    p_Var5 = *(__POSITION **)this_00;
    puVar2 = auStack_3e + -0x12;
    if (p_Var5 != (__POSITION *)0x0) goto LAB_10022e06;
    lVar10 = -0x7fffbffb;
    do {
      ATL::BaseAtlThrow(lVar10);
      p_Var5 = extraout_EAX;
      this_00 = extraout_ECX;
      puVar2 = local_14;
LAB_10022e06:
      local_14 = puVar2;
      piVar9 = *(int **)(p_Var5 + 8);
      *(undefined4 *)(p_Var5 + 8) = 0;
      local_8 = 1;
      local_28 = piVar9;
      local_1c = piVar9;
      ATL::
      CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
      ::RemoveAt(this_00,p_Var5);
      iVar12 = *piVar9;
      if (iVar12 == 0) {
        if ((int *)piVar9[1] == (int *)0x0) goto LAB_10022e4d;
        bVar3 = IsExistingObject((int *)piVar9[1]);
        if (bVar3 != 0) goto LAB_10023051;
LAB_10022fc3:
        if (piVar9[1] == 0) {
LAB_10022e4d:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7fff0001);
        }
        uVar6 = FindItem(this,(IShellItem *)piVar9[1]);
        local_24 = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_10023051;
        pPVar7 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                           ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                            ((int)&this->field_0x80 + 4),uVar6);
        if (*(int *)pPVar7 != 0) {
          ATL::
          CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
          ::
          CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
                    ((CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
                      *)&local_1c,*(IUnknown **)pPVar7);
          local_8 = 2;
          if (local_1c != (int *)0x0) {
            pcVar1 = *(code **)(*local_1c + 0x10);
            piVar9 = local_1c;
            __empty_global_delete();
            (*pcVar1)(piVar9);
            uVar6 = local_24;
          }
          local_8 = 1;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        }
        *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
        RemoveFromArrayAt(this,uVar6,1);
        uVar8 = *(uint *)&this->field_0x78 - 1;
        if (uVar6 < *(uint *)&this->field_0x78) {
          uVar8 = uVar6;
        }
        Compact(this,uVar8);
        goto LAB_1002304a;
      }
      if (iVar12 == 1) goto LAB_10022fc3;
      if (iVar12 != 2) {
        if (iVar12 != 3) {
          if (iVar12 != 4) goto LAB_10023051;
          goto LAB_1002304a;
        }
        if (piVar9[1] == 0) goto LAB_10022e4d;
        uVar6 = FindItem(this,(IShellItem *)piVar9[1]);
        if ((uVar6 != 0xffffffff) &&
           (pPVar7 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                               ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                                ((int)&this->field_0x80 + 4),uVar6), *(int *)pPVar7 != 0)) {
          ATL::
          CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
          ::
          CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
                    ((CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
                      *)&local_18,*(IUnknown **)pPVar7);
          local_8 = 4;
          if (local_18 != (int *)0x0) {
            pcVar1 = *(code **)(*local_18 + 0xc);
            piVar9 = local_18;
            __empty_global_delete();
            (*pcVar1)(piVar9);
          }
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        }
        goto LAB_10023051;
      }
      if ((piVar9[1] == 0) || (piVar9[2] == 0)) goto LAB_10022e4d;
      local_18 = (int *)FindItem(this,(IShellItem *)piVar9[1]);
      if (local_18 == (int *)0xffffffff) goto LAB_10023051;
      local_20 = (int *)piVar9[2];
      pPVar7 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                          ((int)&this->field_0x70 + 4),(uint)local_18);
      if (*(int **)pPVar7 != local_20) {
        ATL::AtlComPtrAssign(ppIVar4,unaff_EDI);
      }
      if (local_18 < *(int **)&this->field_0x98) {
        local_24 = (int)local_18 * 4;
        local_20 = (int *)(*(int *)((int)&this->field_0x90 + 4) + local_24);
        piVar11 = (int *)*local_20;
        if (piVar11 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar11 + 4);
          __empty_global_delete();
          (*pcVar1)(piVar11);
          piVar9 = local_1c;
        }
        *local_20 = 0;
        if (local_18 < *(int **)&this->field_0x98) goto code_r0x10022f4a;
      }
      lVar10 = -0x7ff8ffa9;
    } while( true );
  }
LAB_10023059:
  local_14 = puVar2;
  if ((*(int *)&this->field_0xc8 != 0) && (*(int *)((int)&this->field_0xa0 + 4) == 0)) {
    PostMessageW(*(HWND *)(this->pad_0x18 + 4),0x400,0,0);
  }
  ExceptionList = local_10;
  return 0;
code_r0x10022f4a:
  ShellItemWatcher::Watch
            ((ShellItemWatcher *)((int)&this->field_0xd8 + 4),(IShellItem *)piVar9[2],
             (IShellItemWatcherCookie **)(*(int *)((int)&this->field_0x90 + 4) + local_24));
  pPVar7 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                     ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                      ((int)&this->field_0x80 + 4),(uint)local_18);
  if (*(int *)pPVar7 != 0) {
    ATL::
    CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
    ::
    CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
              ((CComQIPtr<IEaselPhodeoExternalTriggers,&struct___s_GUID_const__GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0>
                *)&local_18,*(IUnknown **)pPVar7);
    local_8 = 3;
    if (local_18 != (int *)0x0) {
      pcVar1 = *(code **)(*local_18 + 0x14);
      iVar12 = local_1c[2];
      piVar9 = local_18;
      __empty_global_delete();
      (*pcVar1)(piVar9,iVar12);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
LAB_1002304a:
  SendSelectionChanged(this);
LAB_10023051:
  Base::Ptr<ShellListIteratorNotification>::~Ptr<ShellListIteratorNotification>
            ((Ptr<ShellListIteratorNotification> *)&local_28);
  puVar2 = local_14;
  goto LAB_10023059;
}

// ==========================================================================
// ShellListIterator::FindItem
// Address: 100230ad   Size: 105 bytes
// Mangled: ?FindItem@ShellListIterator@@ABEIPAUIShellItem@@@Z
// ==========================================================================
/* private: unsigned int __thiscall ShellListIterator::FindItem(struct IShellItem *)const  */

uint __thiscall ShellListIterator::FindItem(ShellListIterator *this,IShellItem *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  IShellItem *pIVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ShellListIterator **ppSVar8;
  ShellListIterator *local_c;
  code *local_8;
  
  uVar4 = 0;
  uVar3 = *(uint *)&this->field_0x78;
  local_c = this;
  if (uVar3 != 0) {
    do {
      local_8 = *(code **)(*(int *)param_1 + 0x1c);
      if (*(uint *)&this->field_0x78 <= uVar4) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
      ppSVar8 = &local_c;
      uVar7 = 0x10000000;
      uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x70 + 4) + uVar4 * 4);
      pIVar5 = param_1;
      __empty_global_delete();
      iVar2 = (*local_8)(pIVar5,uVar6,uVar7,ppSVar8);
      if ((iVar2 == 0) && (local_c == (ShellListIterator *)0x0)) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return 0xffffffff;
}

// ==========================================================================
// ShellListIterator::GetPhodeo
// Address: 1002311c   Size: 308 bytes
// Mangled: ?GetPhodeo@ShellListIterator@@AAEXIPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellListIterator::GetPhodeo(unsigned int,class IEaselPhodeo * *) */

void __thiscall
ShellListIterator::GetPhodeo(ShellListIterator *this,uint param_1,IEaselPhodeo **param_2)

{
  code *pcVar1;
  IEaselPhodeo *pIVar2;
  Path *pPVar3;
  uint uVar4;
  ShellListIterator *extraout_ECX;
  ShellListIterator *extraout_ECX_00;
  ShellListIterator *pSVar5;
  int extraout_ECX_01;
  uint uVar6;
  long lVar7;
  IEaselPhodeo *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10023128;
  uVar4 = *(uint *)&this->field_0x78;
  if (param_1 < uVar4) {
    pSVar5 = this;
    if ((*(char *)((int)&this->field_0xa8 + 2) != '\0') &&
       (*(uint *)((int)&this->field_0xb0 + 4) != uVar4)) {
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x40);
      __empty_global_delete();
      (*pcVar1)(pSVar5);
      pSVar5 = extraout_ECX;
    }
    local_14[0] = *(IEaselPhodeo **)&this->field_0xd8;
    if (*(char *)((int)&this->field_0xa8 + 2) == '\0') {
      uVar6 = param_1;
    }
    else {
      pPVar3 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                         ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                          &this->field_0xb0,param_1);
      pSVar5 = extraout_ECX_00;
      uVar6 = *(uint *)pPVar3;
      if (uVar4 <= *(uint *)pPVar3) {
        lVar7 = -0x7fff0001;
        goto LAB_10023137;
      }
    }
    if (*(uint *)&this->field_0x88 <= uVar6) {
      ATL::
      CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
      ::SetCount((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                  *)((int)&this->field_0x80 + 4),uVar6 + 1,(int)pSVar5);
    }
    uVar4 = Compact(this,uVar6);
    if (uVar4 != 0xffffffff) {
      if (((IEaselPhodeo *)param_1 == local_14[0]) && (param_1 != *(uint *)&this->field_0xd8)) {
        GetPhodeo(this,*(uint *)&this->field_0xd8,param_2);
      }
      else {
        if (*(uint *)&this->field_0x88 <= uVar4) {
          ATL::
          CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
          ::SetCount((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                      *)((int)&this->field_0x80 + 4),uVar4 + 1,extraout_ECX_01);
        }
        if (*(uint *)&this->field_0x88 <= uVar4) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
        }
        ATL::CComPtr<IDisplayControlEventSink>::CComPtr<IDisplayControlEventSink>
                  ((CComPtr<IDisplayControlEventSink> *)local_14,
                   (CComPtr<class_IEaselPhodeo> *)(*(int *)((int)&this->field_0x80 + 4) + uVar4 * 4)
                  );
        pIVar2 = local_14[0];
        local_8 = 0;
        if (local_14[0] == (IEaselPhodeo *)0x0) {
          CreatePhodeo(this,uVar4,param_2);
        }
        else {
          local_14[0] = (IEaselPhodeo *)0x0;
          *param_2 = pIVar2;
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      }
      return;
    }
    lVar7 = -0x7fffbffc;
    *param_2 = (IEaselPhodeo *)0x0;
  }
  else {
    lVar7 = -0x7fffbffb;
  }
LAB_10023137:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar7);
}

// ==========================================================================
// ShellListIterator::CreatePhodeo
// Address: 10023256   Size: 203 bytes
// Mangled: ?CreatePhodeo@ShellListIterator@@AAEXIPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: void __thiscall ShellListIterator::CreatePhodeo(unsigned int,class IEaselPhodeo * *) */

void __thiscall
ShellListIterator::CreatePhodeo(ShellListIterator *this,uint param_1,IEaselPhodeo **param_2)

{
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *this_00;
  code *pcVar1;
  Path *pPVar2;
  ulong uVar3;
  uint uVar4;
  int *piVar5;
  IShellItem *in_stack_ffffffc4;
  IUnknown *in_stack_ffffffc8;
  ushort *local_20;
  int *local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_20 = (ushort *)0x0;
  this_00 = (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)((int)&this->field_0x70 + 4);
  local_8 = 0;
  pPVar2 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](this_00,param_1);
  GetFileExtensionOrFileName(*(void **)pPVar2,&local_20);
  local_1c = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)&this->field_0xe8 != '\0') {
    uVar3 = SupportedFileTypes::ClassifyFile((SupportedFileTypes *)&this->field_0xe8,local_20);
    if ((uVar3 >> 1 & 1) != 0) {
      ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](this_00,param_1);
      CreateAndInitializePhodeo<ShellVideoPhodeo>
                (in_stack_ffffffc4,(IEaselPhodeo **)in_stack_ffffffc8);
      goto LAB_100232cb;
    }
  }
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[](this_00,param_1);
  CreateAndInitializePhodeo<ShellImagePhodeo>(in_stack_ffffffc4,(IEaselPhodeo **)in_stack_ffffffc8);
LAB_100232cb:
  if (*(uint *)&this->field_0x88 <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  piVar5 = local_1c;
  if (*(int **)(*(int *)((int)&this->field_0x80 + 4) + param_1 * 4) != local_1c) {
    ATL::AtlComPtrAssign((IUnknown **)in_stack_ffffffc4,in_stack_ffffffc8);
  }
  pcVar1 = *(code **)(*piVar5 + 0xc);
  uVar4 = -(uint)(this != (ShellListIterator *)0x0) & (uint)&this->field_0x8;
  __empty_global_delete();
  (*pcVar1)(piVar5,uVar4);
  local_8 = CONCAT31(local_8._1_3_,2);
  WatchItem(this,param_1);
  FUN_10023333();
  return;
}

// ==========================================================================
// ShellListIterator::RemoveFromArrayAt
// Address: 1002335b   Size: 179 bytes
// Mangled: ?RemoveFromArrayAt@ShellListIterator@@AAEXII@Z
// ==========================================================================
/* private: void __thiscall ShellListIterator::RemoveFromArrayAt(unsigned int,unsigned int) */

void __thiscall
ShellListIterator::RemoveFromArrayAt(ShellListIterator *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)&this->field_0x88;
  *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
  if (param_1 < uVar1) {
    uVar1 = uVar1 - param_1;
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    ATL::
    CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
    ::RemoveAt((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                *)((int)&this->field_0x80 + 4),param_1,uVar1);
  }
  if (param_1 < *(uint *)&this->field_0x98) {
    uVar1 = *(uint *)&this->field_0x98 - param_1;
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    ATL::
    CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
    ::RemoveAt((CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
                *)((int)&this->field_0x90 + 4),param_1,uVar1);
  }
  uVar1 = *(uint *)&this->field_0x78;
  if (param_1 < uVar1) {
    uVar2 = uVar1 - param_1;
    if (param_2 < uVar1 - param_1) {
      uVar2 = param_2;
    }
    ATL::
    CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
    ::RemoveAt((CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
                *)((int)&this->field_0x70 + 4),param_1,uVar2);
    uVar1 = *(uint *)&this->field_0x78;
  }
  uVar2 = *(uint *)&this->field_0xd8;
  if (param_1 < uVar2) {
    if (uVar2 - param_1 < param_2) {
      param_2 = uVar2 - param_1;
    }
    uVar2 = uVar2 - param_2;
    *(uint *)&this->field_0xd8 = uVar2;
  }
  if (uVar1 <= uVar2) {
    *(uint *)&this->field_0xd8 = -(uint)(uVar1 != 0) & uVar1 - 1;
  }
  if (*(char *)((int)&this->field_0xa8 + 2) != '\0') {
    Shuffle(this);
  }
  return;
}

// ==========================================================================
// ShellListIterator::DeleteUntilExistingItemFound
// Address: 10023414   Size: 86 bytes
// Mangled: ?DeleteUntilExistingItemFound@ShellListIterator@@AAE_NAAVShellItemExistenceChecker@@III@Z
// ==========================================================================
/* private: bool __thiscall ShellListIterator::DeleteUntilExistingItemFound(class
   ShellItemExistenceChecker &,unsigned int,unsigned int,unsigned int) */

bool __thiscall
ShellListIterator::DeleteUntilExistingItemFound
          (ShellListIterator *this,ShellItemExistenceChecker *param_1,uint param_2,uint param_3,
          uint param_4)

{
  bool bVar1;
  Path *pPVar2;
  bool bVar3;
  
  bVar3 = false;
  do {
    if (param_4 <= param_3) {
LAB_1002344e:
      if (param_2 < param_3) {
        RemoveFromArrayAt(this,param_2,param_3 - param_2);
      }
      return bVar3;
    }
    pPVar2 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                       ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                        ((int)&this->field_0x70 + 4),param_3);
    bVar1 = ShellItemExistenceChecker::Exists(param_1,*(IShellItem **)pPVar2);
    if (bVar1) {
      bVar3 = true;
      goto LAB_1002344e;
    }
    param_3 = param_3 + 1;
  } while( true );
}

