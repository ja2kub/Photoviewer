// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::IsolationAwareTaskDialog
#include "../types.h"

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 18007a380   Size: 108 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QEAA@G@Z
// ==========================================================================
/* public: __cdecl UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog(unsigned short)
   __ptr64 */

IsolationAwareTaskDialog * __thiscall
UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *this,ushort param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa0,(IAtlStringMgr *)pCVar1);
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  InitTaskDialog(this,(ushort *)(ulonglong)param_1);
  return this;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 18007a3f4   Size: 109 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog(unsigned short
   const * __ptr64) __ptr64 */

IsolationAwareTaskDialog * __thiscall
UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *this,ushort *param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa0,(IAtlStringMgr *)pCVar1);
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  InitTaskDialog(this,param_1);
  return this;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
// Address: 18007a468   Size: 38 bytes
// Mangled: ??1IsolationAwareTaskDialog@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog(void) __ptr64 */

void __thiscall
UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog(IsolationAwareTaskDialog *this)

{
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
             &this->field_0xa8);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0xa0);
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::AddHelpLink
// Address: 18007a494   Size: 189 bytes
// Mangled: ?AddHelpLink@IsolationAwareTaskDialog@UIControls@@QEAAXPEBG00W4SqmHelpEntryPoint@@@Z
// ==========================================================================
/* public: void __cdecl UIControls::IsolationAwareTaskDialog::AddHelpLink(unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,enum SqmHelpEntryPoint)
   __ptr64 */

void __thiscall
UIControls::IsolationAwareTaskDialog::AddHelpLink
          (IsolationAwareTaskDialog *this,ushort *param_1,ushort *param_2,ushort *param_3,
          SqmHelpEntryPoint param_4)

{
  CAtlStringMgr *pCVar1;
  ushort *local_res10;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res10,(IAtlStringMgr *)pCVar1);
  if (param_1 < (ushort *)0x10000) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_res10,(HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(uint)param_1);
    param_1 = local_res10;
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
         )&this->field_0xa0,(ushort *)L"<A HREF=\"HELP#%s#%s#%d\">%s</A>",param_2,param_3,param_4,
         param_1);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res10);
  *(uint *)(this->pad_0x0 + 0x14) = *(uint *)(this->pad_0x0 + 0x14) | 1;
  *(undefined8 *)(this->pad_0x20 + 100) = this->field_0xa0;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::CallbackProc
// Address: 18007a560   Size: 24 bytes
// Mangled: ?CallbackProc@IsolationAwareTaskDialog@UIControls@@CAJPEAUHWND__@@I_K_J2@Z
// ==========================================================================
/* private: static long __cdecl UIControls::IsolationAwareTaskDialog::CallbackProc(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64) */

long __cdecl
UIControls::IsolationAwareTaskDialog::CallbackProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 param_5)

{
  if (param_2 == 3) {
    OnHyperlinkClicked((IsolationAwareTaskDialog *)param_1,(ushort *)param_4);
  }
  return 0;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::InitTaskDialog
// Address: 18007a660   Size: 113 bytes
// Mangled: ?InitTaskDialog@IsolationAwareTaskDialog@UIControls@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl UIControls::IsolationAwareTaskDialog::InitTaskDialog(unsigned short const *
   __ptr64) __ptr64 */

void __thiscall
UIControls::IsolationAwareTaskDialog::InitTaskDialog(IsolationAwareTaskDialog *this,ushort *param_1)

{
  undefined *puVar1;
  HWND pHVar2;
  
  memset(this->pad_0x0 + 4,0,0x9c);
  *(undefined4 *)this->pad_0x0 = 0xa0;
  pHVar2 = GetActiveWindow();
  *(HWND *)(this->pad_0x0 + 4) = pHVar2;
  puVar1 = PTR_IMAGE_DOS_HEADER_1800ad720;
  *(uint *)(this->pad_0x0 + 0x14) = *(uint *)(this->pad_0x0 + 0x14) | 8;
  *(undefined **)(this->pad_0x0 + 0xc) = puVar1;
  *(ushort **)((longlong)&this->field_0x18 + 4) = param_1;
  *(code **)(this->pad_0x20 + 0x6c) = CallbackProc;
  *(undefined4 *)&this->field_0x18 = 1;
  *(IsolationAwareTaskDialog **)(this->pad_0x20 + 0x74) = this;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked
// Address: 18007a6d8   Size: 598 bytes
// Mangled: ?OnHyperlinkClicked@IsolationAwareTaskDialog@UIControls@@AEAAXPEBG@Z
// ==========================================================================
/* private: void __cdecl UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked(unsigned short
   const * __ptr64) __ptr64 */

void __thiscall
UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked
          (IsolationAwareTaskDialog *this,ushort *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  ulong uVar4;
  CAtlStringMgr *pCVar5;
  int *in_R8;
  CSimpleStringT<unsigned_short,0> local_res18 [8];
  undefined8 local_res20;
  ushort *local_48;
  ushort *local_40;
  CSimpleStringT<unsigned_short,0> local_38 [8];
  ResourceStringFormat local_30 [8];
  ResourceStringFormat local_28 [32];
  
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_res18,(IAtlStringMgr *)pCVar5);
  bVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)local_res18,param_1);
  if (!bVar3) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString(local_res18,param_1);
  }
  puVar2 = (undefined8 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)local_res18,(ushort *)local_30,in_R8);
  puVar1 = (ushort *)*puVar2;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_38,(IAtlStringMgr *)pCVar5);
  bVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)local_38,puVar1);
  if (!bVar3) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString(local_38,puVar1);
  }
  Base::ResourceStringFormat::~ResourceStringFormat(local_30);
  puVar2 = (undefined8 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)local_res18,(ushort *)local_28,in_R8);
  puVar1 = (ushort *)*puVar2;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_40,(IAtlStringMgr *)pCVar5);
  bVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_40,puVar1);
  if (!bVar3) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_40,puVar1);
  }
  Base::ResourceStringFormat::~ResourceStringFormat(local_28);
  puVar2 = (undefined8 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)local_res18,(ushort *)local_30,in_R8);
  puVar1 = (ushort *)*puVar2;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_48,(IAtlStringMgr *)pCVar5);
  bVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_48,puVar1);
  if (!bVar3) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_48,puVar1);
  }
  Base::ResourceStringFormat::~ResourceStringFormat(local_30);
  puVar2 = (undefined8 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)local_res18,(ushort *)local_28,in_R8);
  puVar1 = (ushort *)*puVar2;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar5);
  bVar3 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_res20,puVar1);
  if (!bVar3) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,puVar1);
  }
  Base::ResourceStringFormat::~ResourceStringFormat(local_28);
  uVar4 = _o__wtoi(local_res20);
  Sqm::AddToStream(0x53b,uVar4);
  HelpUtil::LaunchHelp(local_40,local_48);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_48);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_40);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_38);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res18);
  return;
}

