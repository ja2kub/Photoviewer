// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPhotoVerbs
#include "../types.h"

// ==========================================================================
// CPhotoVerbs::SetSite
// Address: 18001eb00   Size: 80 bytes
// Mangled: ?SetSite@CPhotoVerbs@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::SetSite(struct IUnknown * __ptr64) __ptr64 */

long __thiscall CPhotoVerbs::SetSite(CPhotoVerbs *this,IUnknown *param_1)

{
  if ((IUnknown *)this->field_0x48 != param_1) {
    if (param_1 != (IUnknown *)0x0) {
      (*param_1->lpVtbl->AddRef)(param_1);
    }
    if ((longlong *)this->field_0x48 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x48 + 0x10))();
    }
    this->field_0x48 = param_1;
  }
  return 0;
}

// ==========================================================================
// CPhotoVerbs::GetState
// Address: 18001eb60   Size: 217 bytes
// Mangled: ?GetState@CPhotoVerbs@@UEAAJPEAUIShellItemArray@@HPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::GetState(struct IShellItemArray * __ptr64,int,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
CPhotoVerbs::GetState(CPhotoVerbs *this,IShellItemArray *param_1,int param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_res10 [2];
  undefined4 local_res20 [2];
  longlong *local_18 [2];
  
  uVar3 = 0;
  *param_3 = 1;
  if (param_1 == (IShellItemArray *)0x0) {
    iVar1 = 0;
  }
  else {
    local_18[0] = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))
                      (param_1,0,&BHID_AssociationArray,&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       local_18);
    if (-1 < iVar1) {
      local_res10[0] = 0;
      local_res20[0] = 4;
      iVar2 = (**(code **)(*local_18[0] + 0x30))
                        (local_18[0],0,6,L"ImageOptionFlags",local_res10,local_res20);
      if (-1 < iVar2) {
        uVar3 = local_res10[0] & 1;
      }
      *param_3 = uVar3 ^ 1;
    }
    if (local_18[0] != (longlong *)0x0) {
      (**(code **)(*local_18[0] + 0x10))();
    }
  }
  return iVar1;
}

// ==========================================================================
// CPhotoVerbs::~CPhotoVerbs
// Address: 18001ecb0   Size: 85 bytes
// Mangled: ??1CPhotoVerbs@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl CPhotoVerbs::~CPhotoVerbs(void) __ptr64 */

void __thiscall CPhotoVerbs::~CPhotoVerbs(CPhotoVerbs *this)

{
  if ((longlong *)this->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x68 + 0x10))();
  }
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x10))();
  }
  if (*(char *)&this->field_0x58 == '\0') {
    return;
  }
  *(undefined1 *)&this->field_0x58 = 0;
                    /* WARNING: Could not recover jumptable at 0x00018001ecf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x30);
  return;
}

// ==========================================================================
// CPhotoVerbs::GetCommandString
// Address: 1800209a0   Size: 193 bytes
// Mangled: ?GetCommandString@CPhotoVerbs@@UEAAJ_KIPEAIPEADI@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoVerbs::GetCommandString(unsigned __int64,unsigned int,unsigned
   int * __ptr64,char * __ptr64,unsigned int) __ptr64 */

long __thiscall
CPhotoVerbs::GetCommandString
          (CPhotoVerbs *this,__uint64 param_1,uint param_2,uint *param_3,char *param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  
  if (param_2 != 0) {
    if ((param_2 == 1) || (param_2 == 2)) {
      return -0x7fffbfff;
    }
    if (param_2 != 4) {
      if (param_2 == 5) {
        LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(uint)param_1 + 0xbf4,(LPWSTR)param_4,
                    param_5);
        return 0;
      }
      if (param_2 == 6) {
        return -0x7fffbfff;
      }
      return -0x7ff8ffa9;
    }
  }
  if (3 < (uint)param_1) {
    return -0x7ff8ffa9;
  }
  if (param_2 != 4) {
    lVar2 = StringCchCopyA(param_4,(ulonglong)param_5,
                           (&PTR_s_printto_18008b770)[(param_1 & 0xffffffff) * 2]);
    return lVar2;
  }
  iVar1 = SHAnsiToUnicode((&PTR_s_printto_18008b770)[(param_1 & 0xffffffff) * 2],(LPWSTR)param_4,
                          param_5);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// CPhotoVerbs::QueryContextMenu
// Address: 1800246e0   Size: 514 bytes
// Mangled: ?QueryContextMenu@CPhotoVerbs@@UEAAJPEAUHMENU__@@IIII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::QueryContextMenu(struct HMENU__ * __ptr64,unsigned
   int,unsigned int,unsigned int,unsigned int) __ptr64 */

long __thiscall
CPhotoVerbs::QueryContextMenu
          (CPhotoVerbs *this,HMENU__ *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  long lVar1;
  HRESULT HVar2;
  bool bVar3;
  undefined1 auStackY_198 [32];
  longlong *local_150;
  WCHAR local_148 [128];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_198;
  if (*(int *)&this->field_0x78 == 0) {
    local_150 = (longlong *)0x0;
    HVar2 = IUnknown_QueryService
                      ((IUnknown *)this->field_0x60,(GUID *)&SID_CtxQueryAssociations,
                       (IID *)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,&local_150);
    if (-1 < HVar2) {
      (**(code **)(*local_150 + 0x30))(local_150,0,6,L"ImageOptionFlags");
      *(undefined4 *)&this->field_0x70 = 0;
      (**(code **)(*local_150 + 0x10))();
    }
    if ((param_5 & 1) == 0) {
      InsertMenuW(param_1,param_2,0xc00,0,(LPCWSTR)0x0);
      if (*(int *)&this->field_0x70 != 0) {
        bVar3 = *(int *)((longlong)&this->field_0x70 + 4) != 0;
        LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,0xbea,local_148,0x80);
        InsertMenuW(param_1,param_2 + 1,bVar3 + 0x400,(ulonglong)(param_3 + 1),local_148);
        LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,0xbeb,local_148,0x80);
        InsertMenuW(param_1,param_2 + 2,bVar3 + 0x400,(ulonglong)(param_3 + 2),local_148);
        InsertMenuW(param_1,param_2 + 3,0xc00,0,(LPCWSTR)0x0);
      }
    }
    lVar1 = 4;
  }
  else {
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// CPhotoVerbs::Initialize
// Address: 1800285a0   Size: 135 bytes
// Mangled: ?Initialize@CPhotoVerbs@@UEAAJPEFBU_ITEMIDLIST@@PEAUIDataObject@@PEAUHKEY__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::Initialize(struct _ITEMIDLIST const __unaligned *
   __ptr64,struct IDataObject * __ptr64,struct HKEY__ * __ptr64) __ptr64 */

long __thiscall
CPhotoVerbs::Initialize(CPhotoVerbs *this,_ITEMIDLIST *param_1,IDataObject *param_2,HKEY__ *param_3)

{
  int local_res8 [2];
  
  if ((IDataObject *)this->field_0x60 != param_2) {
    if (param_2 != (IDataObject *)0x0) {
      (*param_2->lpVtbl->AddRef)(param_2);
    }
    if ((longlong *)this->field_0x60 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x60 + 0x10))();
    }
    this->field_0x60 = param_2;
  }
  local_res8[0] = 0;
  SHGetAttributesFromDataObject(param_2,0x40000,local_res8,0);
  *(uint *)((longlong)&this->field_0x68 + 4) = (uint)(local_res8[0] != 0);
  return 0;
}

// ==========================================================================
// CPhotoVerbs::DragEnter
// Address: 18007e6f0   Size: 14 bytes
// Mangled: ?DragEnter@CPhotoVerbs@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl CPhotoVerbs::DragEnter(struct IDataObject * __ptr64,unsigned
   long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
CPhotoVerbs::DragEnter
          (CPhotoVerbs *this,IDataObject *param_1,ulong param_2,_POINTL param_3,ulong *param_4)

{
  *param_4 = 1;
  return 0;
}

// ==========================================================================
// CPhotoVerbs::Drop
// Address: 18007e730   Size: 70 bytes
// Mangled: ?Drop@CPhotoVerbs@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::Drop(struct IDataObject * __ptr64,unsigned long,struct
   _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
CPhotoVerbs::Drop(CPhotoVerbs *this,IDataObject *param_1,ulong param_2,_POINTL param_3,
                 ulong *param_4)

{
  int iVar1;
  
  *param_4 = 1;
  iVar1 = (**(code **)(this[-1].field_0x78 + 0x18))(&this[-1].field_0x78,0,param_1,0);
  if (-1 < iVar1) {
    iVar1 = InvokePhotoViewerVerb((IDataObject *)this->field_0x58,(IUnknown *)this->field_0x50,0);
  }
  return iVar1;
}

// ==========================================================================
// CPhotoVerbs::GetSite
// Address: 18007e780   Size: 30 bytes
// Mangled: ?GetSite@CPhotoVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::GetSite(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall CPhotoVerbs::GetSite(CPhotoVerbs *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if ((undefined8 *)this->field_0x48 == (undefined8 *)0x0) {
    *param_2 = (void *)0x0;
    return -0x7fffbffb;
  }
  lVar1 = (*(code *)**(undefined8 **)this->field_0x48)();
  return lVar1;
}

// ==========================================================================
// CPhotoVerbs::InvokeCommand
// Address: 18007e7f0   Size: 239 bytes
// Mangled: ?InvokeCommand@CPhotoVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl CPhotoVerbs::InvokeCommand(struct _CMINVOKECOMMANDINFO * __ptr64)
   __ptr64 */

long __thiscall CPhotoVerbs::InvokeCommand(CPhotoVerbs *this,_CMINVOKECOMMANDINFO *param_1)

{
  undefined8 uVar1;
  long lVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  VERB_TYPE VVar5;
  int local_res18 [2];
  
  local_res18[0] = 0;
  lVar2 = _MapVerb(this,param_1,local_res18);
  if (-1 < lVar2) {
    if (local_res18[0] == 0) {
      uVar1 = this->field_0x68;
      lVar2 = -0x7fffbffb;
      hModule = IsolationAwareLoadLibraryW(L"photowiz.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar3 = GetProcAddress(hModule,"UsePPWForPrintTo");
        if (pFVar3 != (FARPROC)0x0) {
          IVar4 = (*pFVar3)(param_1,uVar1);
          lVar2 = (long)IVar4;
        }
        FreeLibrary(hModule);
      }
    }
    else {
      if (local_res18[0] == 1) {
        VVar5 = 4;
      }
      else {
        if (local_res18[0] != 2) {
          if (local_res18[0] == 3) {
            lVar2 = InvokePhotoViewerVerb
                              ((IDataObject *)this->field_0x68,(IUnknown *)this->field_0x60,1);
            return lVar2;
          }
          return -0x7ff8ffa9;
        }
        VVar5 = 5;
      }
      _RotatePictures(this,VVar5);
    }
  }
  return lVar2;
}

// ==========================================================================
// CPhotoVerbs::_MapVerb
// Address: 18007ebf8   Size: 159 bytes
// Mangled: ?_MapVerb@CPhotoVerbs@@AEAAJPEAU_CMINVOKECOMMANDINFO@@PEAH@Z
// ==========================================================================
/* private: long __cdecl CPhotoVerbs::_MapVerb(struct _CMINVOKECOMMANDINFO * __ptr64,int * __ptr64)
   __ptr64 */

long __thiscall CPhotoVerbs::_MapVerb(CPhotoVerbs *this,_CMINVOKECOMMANDINFO *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined **ppuVar4;
  
  lVar3 = 0;
  if (*(ulonglong *)(param_1 + 0x10) < 0x10000) {
    *param_2 = (uint)*(ushort *)(param_1 + 0x10);
  }
  else {
    lVar3 = -0x7ff8ffa9;
    ppuVar4 = &PTR_s_printto_18008b770;
    for (iVar2 = 0; (ulonglong)(longlong)iVar2 < 4; iVar2 = iVar2 + 1) {
      iVar1 = StrCmpICA(*(LPCSTR *)(param_1 + 0x10),*ppuVar4);
      if (iVar1 == 0) {
        *param_2 = (&DAT_18008b778)[(longlong)iVar2 * 4];
        return 0;
      }
      ppuVar4 = ppuVar4 + 2;
    }
  }
  return lVar3;
}

// ==========================================================================
// CPhotoVerbs::_RotatePictures
// Address: 18007eca0   Size: 227 bytes
// Mangled: ?_RotatePictures@CPhotoVerbs@@AEAAXW4VERB_TYPE@@@Z
// ==========================================================================
/* private: void __cdecl CPhotoVerbs::_RotatePictures(enum VERB_TYPE) __ptr64 */

void __thiscall CPhotoVerbs::_RotatePictures(CPhotoVerbs *this,VERB_TYPE param_1)

{
  LPUNKNOWN pUnk;
  HRESULT HVar1;
  BOOL BVar2;
  CRunVerbOnThread *this_00;
  
  this_00 = BasePrivate::New(0x28,true);
  if (this_00 != (CRunVerbOnThread *)0x0) {
    pUnk = (LPUNKNOWN)this->field_0x68;
    this_00->vftable = (CRunVerbOnThread_vtbl *)&CRunVerbOnThread::_vftable_;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 1;
    this_00->field_0x18 = 0;
    HVar1 = CoMarshalInterThreadInterfaceInStream
                      ((IID *)&_GUID_0000010e_0000_0000_c000_000000000046,pUnk,
                       (LPSTREAM *)&this_00->field_0x18);
    *(VERB_TYPE *)&this_00[1].vftable = param_1;
    this_00->vftable = (CRunVerbOnThread_vtbl *)&CRotateThreadProc::_vftable_;
    if (this_00 != (CRunVerbOnThread *)0x0) {
      if (-1 < HVar1) {
        BVar2 = SHCreateThread(CRunVerbOnThread::s_ThreadProc,this_00,0x1e,
                               CRunVerbOnThread::s_ThreadSyncProc);
        if (BVar2 == 0) {
          SHCreateThread(CRunVerbOnThread::s_ThreadProc,this_00,0x1c,
                         CRunVerbOnThread::s_ThreadSyncProc);
        }
      }
      CRunVerbOnThread::Release(this_00);
    }
  }
  return;
}

