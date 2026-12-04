// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselDropTarget
#include "../types.h"

// ==========================================================================
// ShellEaselDropTarget::~ShellEaselDropTarget
// Address: 180038b9c   Size: 50 bytes
// Mangled: ??1ShellEaselDropTarget@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellEaselDropTarget::~ShellEaselDropTarget(void) __ptr64 */

void __thiscall ShellEaselDropTarget::~ShellEaselDropTarget(ShellEaselDropTarget *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x68);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x60);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x58);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  return;
}

// ==========================================================================
// ShellEaselDropTarget::DragEnter
// Address: 18003f660   Size: 25 bytes
// Mangled: ?DragEnter@ShellEaselDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget::DragEnter(struct IDataObject *
   __ptr64,unsigned long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget::DragEnter
          (ShellEaselDropTarget *this,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  if (param_4 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_4 = 1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::DragOver
// Address: 18003f690   Size: 21 bytes
// Mangled: ?DragOver@ShellEaselDropTarget@@UEAAJKU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget::DragOver(unsigned long,struct _POINTL,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget::DragOver
          (ShellEaselDropTarget *this,ulong param_1,_POINTL param_2,ulong *param_3)

{
  if (param_3 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_3 = 1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::Drop
// Address: 18003f6b0   Size: 142 bytes
// Mangled: ?Drop@ShellEaselDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget::Drop(struct IDataObject * __ptr64,unsigned
   long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget::Drop
          (ShellEaselDropTarget *this,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  long lVar1;
  
  SHGetInstanceExplorer((IUnknown **)&this->field_0x68);
  if ((param_4 == (ulong *)0x0) || (param_1 == (IDataObject *)0x0)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_4 = 1;
    ATL::CComPtr<IModularWindow>::operator=
              ((CComPtr<IModularWindow> *)&this->field_0x58,(IModularWindow *)param_1);
    if (this->field_0x58 != 0) {
      if (*(int *)&this->field_0x50 == 3) {
        RunEaselOnSameThread(this);
      }
      else if (*(int *)&this->field_0x50 - 4U < 2) {
        RotateImages(this);
      }
      else {
        RunEaselOnNewThread(this);
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget::GetSite
// Address: 1800407b0   Size: 52 bytes
// Mangled: ?GetSite@ShellEaselDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselDropTarget::GetSite(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget::GetSite(ShellEaselDropTarget *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = (void *)0x0;
    if ((undefined8 *)this->field_0x50 == (undefined8 *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (*(code *)**(undefined8 **)this->field_0x50)();
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget::Initialize
// Address: 1800408d0   Size: 44 bytes
// Mangled: ?Initialize@ShellEaselDropTarget@@UEAAJPEBGK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget::Initialize(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
ShellEaselDropTarget::Initialize(ShellEaselDropTarget *this,ushort *param_1,ulong param_2)

{
  ulong uVar1;
  
  if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) ||
     (((param_2 == 3 || (param_2 == 4)) || (uVar1 = 0, param_2 == 5)))) {
    uVar1 = param_2;
  }
  *(ulong *)&this->field_0x48 = uVar1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::RotateImages
// Address: 180042ad0   Size: 1406 bytes
// Mangled: ?RotateImages@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEaselDropTarget::RotateImages(void) __ptr64 */

void __thiscall ShellEaselDropTarget::RotateImages(ShellEaselDropTarget *this)

{
  code *pcVar1;
  uint uVar2;
  longlong *plVar3;
  IShellItem *pIVar4;
  bool bVar5;
  HRESULT HVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar10;
  ShellEaselDropTarget *this_00;
  WICBitmapTransformOptions WVar11;
  ulonglong uVar12;
  __uint64 _Var13;
  longlong **ppv;
  IShellItem **ppIVar14;
  uint uVar15;
  int iVar16;
  __uint64 _Var17;
  uint local_res8 [2];
  longlong *local_res10;
  longlong *local_res18;
  IShellItem *local_res20;
  longlong *local_88;
  ResourceString local_80 [8];
  ResourceString local_78 [8];
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> local_70;
  undefined4 local_58;
  
  _Var13 = 0;
  local_res18 = (longlong *)0x0;
  ppv = &local_res18;
  HVar6 = SHCreateShellItemArrayFromDataObject
                    ((IDataObject *)this->field_0x58,
                     (IID *)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,ppv);
  iVar16 = (int)ppv;
  if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar6);
  }
  local_res8[0] = 0;
  iVar8 = (**(code **)(*local_res18 + 0x38))(local_res18,local_res8);
  uVar2 = local_res8[0];
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar8);
  }
  uVar12 = (ulonglong)local_res8[0];
  if (local_res8[0] == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_70.pad_0x0 = (undefined1  [8])0x0;
  local_70.field_0x8 = 0;
  local_70.field_0x10 = 0;
  local_58 = 0;
  bVar5 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
                    (&local_70,uVar12,iVar16);
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  local_res10 = (longlong *)0x0;
  if (1 < uVar2) {
    HVar6 = CoCreateInstance((IID *)&CLSID_ProgressDialog,(LPUNKNOWN)0x0,3,
                             (IID *)&_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,&local_res10);
    plVar3 = local_res10;
    if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar6);
    }
    pcVar1 = *(code **)(*local_res10 + 0x50);
    puVar9 = (undefined8 *)
             Base::ResourceString::ResourceString((ResourceString *)&local_res20,0xbd2);
    (*pcVar1)(plVar3,1,*puVar9,0,0);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
    plVar3 = local_res10;
    pcVar1 = *(code **)(*local_res10 + 0x28);
    puVar9 = (undefined8 *)
             Base::ResourceString::ResourceString
                       ((ResourceString *)&local_res20,(*(int *)&this->field_0x50 != 4) + 0xbd0);
    (*pcVar1)(plVar3,*puVar9);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
    (**(code **)(*local_res10 + 0x18))(local_res10,0,0,2,0);
    (**(code **)(*local_res10 + 0x40))(local_res10,1,uVar2);
  }
  _Var17 = 0;
  do {
    local_88 = (longlong *)0x0;
    iVar16 = (**(code **)(*local_res18 + 0x40))(local_res18,_Var17,&local_88);
    if (iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar16);
    }
    local_res20 = (IShellItem *)0x0;
    iVar16 = (**(code **)(*local_88 + 0x28))(local_88,0x80028000);
    pIVar4 = local_res20;
    if (iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar16);
    }
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,_Var17);
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)pCVar10,(ushort *)pIVar4);
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,_Var17);
    SuspendResumeParent(*(ushort **)pCVar10,1);
    CoTaskMemFree(local_res20);
    local_res20 = (IShellItem *)0x0;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_88);
    uVar15 = (int)_Var17 + 1;
    _Var17 = (__uint64)uVar15;
  } while (uVar15 < uVar2);
  _Var17 = 0;
  do {
    iVar16 = (int)_Var17;
    if ((local_res10 != (longlong *)0x0) &&
       (iVar8 = (**(code **)(*local_res10 + 0x38))(), iVar8 != 0)) break;
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,_Var17);
    bVar5 = SupportedFileTypes::HasGifExtension(*(ushort **)pCVar10);
    plVar3 = local_res10;
    if (!bVar5) {
      if (local_res10 != (longlong *)0x0) {
        pcVar1 = *(code **)(*local_res10 + 0x50);
        pCVar10 = ATL::
                  CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                  ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                                *)&local_70,_Var17);
        (*pcVar1)(plVar3,2,*(undefined8 *)pCVar10,1,0);
        (**(code **)(*local_res10 + 0x40))(local_res10,iVar16 + 1);
      }
      local_88 = (longlong *)0x0;
      pCVar10 = ATL::
                CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                              *)&local_70,_Var17);
      lVar7 = CreateMutexForRotate(*(ushort **)pCVar10,&local_88);
      if (-1 < lVar7) {
        local_res20 = (IShellItem *)0x0;
        ppIVar14 = &local_res20;
        iVar8 = (**(code **)(*local_res18 + 0x40))();
        plVar3 = local_88;
        if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar8);
        }
        WaitForSingleObject(local_88,0xffffffff);
        WVar11 = 1;
        if (*(int *)&this->field_0x50 != 4) {
          WVar11 = 3;
        }
        lVar7 = CodecUtil::SaveImageWithRotation(local_res20,WVar11,(bool *)ppIVar14);
        ReleaseMutex(plVar3);
        CloseHandle(plVar3);
        this_00 = (ShellEaselDropTarget *)&local_res20;
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)this_00);
        plVar3 = local_res10;
        if (lVar7 < 0) {
          if (local_res10 != (longlong *)0x0) {
            pcVar1 = *(code **)(*local_res10 + 0x50);
            puVar9 = (undefined8 *)Base::ResourceString::ResourceString(local_80,0xbd3);
            (*pcVar1)(plVar3,1,*puVar9,0,0);
            this_00 = (ShellEaselDropTarget *)local_80;
            Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)this_00);
          }
          uVar15 = TranslateRotateFailure(this_00,lVar7);
          iVar8 = ShellMessageBoxW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,(HWND)0x0,
                                   (LPCWSTR)(ulonglong)(uVar15 & 0xffff),(LPCWSTR)0xbd4,
                                   (1 < uVar2 - iVar16) + 0x10);
          plVar3 = local_res10;
          if (iVar8 == 2) {
            iVar16 = uVar2 - 1;
          }
          if (local_res10 != (longlong *)0x0) {
            pcVar1 = *(code **)(*local_res10 + 0x50);
            Base::ResourceString::ResourceString(local_78,0xbd2);
            (*pcVar1)(plVar3);
            Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_78);
          }
        }
      }
    }
    _Var17 = (__uint64)(iVar16 + 1U);
  } while (iVar16 + 1U < uVar2);
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x20))();
  }
  if (uVar2 == 1) {
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,0);
    SHChangeNotify(0x2000,5,*(LPCVOID *)pCVar10,(LPCVOID)0x0);
  }
  else if (1 < uVar2) {
    local_res20 = (IShellItem *)0x0;
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,0);
    lVar7 = GetSimpleParent(*(ushort **)pCVar10,(_ITEMIDLIST **)&local_res20);
    if (-1 < lVar7) {
      SHChangeNotify(0x1000,0,local_res20,(LPCVOID)0x0);
      ILFree((LPITEMIDLIST)local_res20);
    }
  }
  SHChangeNotify(0,0x1000,(LPCVOID)0x0,(LPCVOID)0x0);
  do {
    pCVar10 = ATL::
              CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
              ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                            *)&local_70,_Var13);
    SuspendResumeParent(*(ushort **)pCVar10,0);
    _Var13 = _Var13 + 1;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
  ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>(&local_70);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  return;
}

// ==========================================================================
// ShellEaselDropTarget::RunEaselOnNewThread
// Address: 180043088   Size: 277 bytes
// Mangled: ?RunEaselOnNewThread@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEaselDropTarget::RunEaselOnNewThread(void) __ptr64 */

void __thiscall ShellEaselDropTarget::RunEaselOnNewThread(ShellEaselDropTarget *this)

{
  undefined4 uVar1;
  BOOL BVar2;
  VerbThreadProc *this_00;
  VerbThreadProc *pVVar3;
  long local_res8 [2];
  IFolderView *local_res10;
  undefined8 local_res18;
  
  local_res10 = (IFolderView *)0x0;
  IUnknown_QueryService
            ((IUnknown *)this->field_0x60,(GUID *)&IID_IFolderView,
             (IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,&local_res10);
  local_res8[0] = 0;
  local_res18 = 0;
  this_00 = BasePrivate::New(0x60,true);
  pVVar3 = (VerbThreadProc *)0x0;
  if (this_00 != (VerbThreadProc *)0x0) {
    uVar1 = *(undefined4 *)&this->field_0x50;
    VerbThreadProc::VerbThreadProc
              (this_00,(IDataObject *)this->field_0x58,(IUnknown *)this->field_0x68,local_res10,
               local_res8);
    this_00->vftable = (VerbThreadProc_vtbl *)&OpenThreadProc::_vftable_;
    this_00[1].field_0x8 = 0;
    this_00[1].field_0x10 = 0;
    *(undefined4 *)&this_00[1].vftable = uVar1;
    pVVar3 = this_00;
    if (-1 < local_res8[0]) {
      BVar2 = SHCreateThread(VerbThreadProc::ThreadProcWithThreadRef,this_00,0x4e,
                             VerbThreadProc::ThreadProcWithThreadRefCB);
      if (BVar2 == 0) {
        BVar2 = SHCreateThread(VerbThreadProc::ThreadProcWithoutThreadRef,this_00,0x48,
                               VerbThreadProc::ThreadProcWithoutThreadRefCB);
        if (BVar2 == 0) goto LAB_180043176;
      }
      pVVar3 = (VerbThreadProc *)0x0;
    }
  }
LAB_180043176:
  if (pVVar3 != (VerbThreadProc *)0x0) {
    (*pVVar3->vftable->Release)(pVVar3);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  return;
}

// ==========================================================================
// ShellEaselDropTarget::RunEaselOnSameThread
// Address: 1800431a4   Size: 249 bytes
// Mangled: ?RunEaselOnSameThread@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ShellEaselDropTarget::RunEaselOnSameThread(void) __ptr64 */

void __thiscall ShellEaselDropTarget::RunEaselOnSameThread(ShellEaselDropTarget *this)

{
  undefined4 uVar1;
  long lVar2;
  ShellEaselRunHelper *this_00;
  IUnknown *pIVar3;
  IUnknown *local_res10;
  ShellEaselRunHelper *local_res18;
  
  this_00 = BasePrivate::New(0x18,true);
  if (this_00 == (ShellEaselRunHelper *)0x0) {
    this_00 = (ShellEaselRunHelper *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&this->field_0x50;
    this_00->field_0x8 = 0;
    this_00->field_0x10 = 0;
    *(undefined4 *)this_00->pad_0x0 = uVar1;
  }
  local_res18 = this_00;
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    local_res10 = (IUnknown *)0x0;
    IUnknown_QueryService
              ((IUnknown *)this->field_0x60,(GUID *)&IID_IFolderView,
               (IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,&local_res10);
    pIVar3 = local_res10;
    if (local_res10 == (IUnknown *)0x0) {
      pIVar3 = (IUnknown *)this->field_0x58;
    }
    lVar2 = ShellEaselRunHelper::PopulateShellList(this_00,pIVar3);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    ATL::CComPtr<IModularWindow>::operator=
              ((CComPtr<IModularWindow> *)&this->field_0x58,(IModularWindow *)0x0);
    if (local_res10 != (IUnknown *)0x0) {
      ATL::AtlComPtrAssign(&local_res10,(IUnknown *)0x0);
    }
    lVar2 = ShellEaselRunHelper::RunShellEasel(this_00);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
  }
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    ShellEaselRunHelper::~ShellEaselRunHelper(this_00);
    operator_delete__(this_00,0x18);
  }
  return;
}

// ==========================================================================
// ShellEaselDropTarget::SetSite
// Address: 180043db0   Size: 49 bytes
// Mangled: ?SetSite@ShellEaselDropTarget@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget::SetSite(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellEaselDropTarget::SetSite(ShellEaselDropTarget *this,IUnknown *param_1)

{
  ATL::CComPtrBase<IImageLayer>::Release((CComPtrBase<IImageLayer> *)&this->field_0x50);
  ATL::CComPtr<IUnknown>::operator=((CComPtr<IUnknown> *)&this->field_0x50,param_1);
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget::TranslateRotateFailure
// Address: 1800445a0   Size: 127 bytes
// Mangled: ?TranslateRotateFailure@ShellEaselDropTarget@@AEAAIJ@Z
// ==========================================================================
/* private: unsigned int __cdecl ShellEaselDropTarget::TranslateRotateFailure(long) __ptr64 */

uint __thiscall
ShellEaselDropTarget::TranslateRotateFailure(ShellEaselDropTarget *this,long param_1)

{
  if (param_1 < -0x7ff8ffdf) {
    if (param_1 != -0x7ff8ffe0) {
      if (param_1 == -0x7fffbffe) {
        return 0xbd9;
      }
      if (param_1 != -0x7fffbffb) {
        if (param_1 == -0x7ffcfefd) {
          return 0xbd5;
        }
        if ((param_1 != -0x7ff8fffb) && (param_1 == -0x7ff8fffa)) {
          return 0xbd6;
        }
      }
    }
  }
  else if (param_1 != -0x7ff8ffdf) {
    if (param_1 == -0x7ff8ffce) {
      return 0xbdb;
    }
    if ((param_1 == -0x7ff6dfdb) || (param_1 == -0x7ff6cfea)) {
      return 0xbda;
    }
    if (param_1 == -0x7767d0b0) {
      return 0xbd9;
    }
  }
  return 0xbd7;
}

