// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselDropTarget
#include "../types.h"

// ==========================================================================
// ShellEaselDropTarget__dtor_ShellEaselDropTarget
// Address: 180038b9c   Size: 50 bytes
// Mangled: ??1ShellEaselDropTarget@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellEaselDropTarget__dtor_ShellEaselDropTarget(void) __ptr64 */

void __thiscall ShellEaselDropTarget__dtor_ShellEaselDropTarget(ShellEaselDropTarget *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x68);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x60);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x58);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x18);
  return;
}

// ==========================================================================
// ShellEaselDropTarget__DragEnter
// Address: 18003f660   Size: 25 bytes
// Mangled: ?DragEnter@ShellEaselDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget__DragEnter(struct IDataObject *
   __ptr64,unsigned long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget__DragEnter
          (ShellEaselDropTarget *self,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  if (param_4 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_4 = 1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget__DragOver
// Address: 18003f690   Size: 21 bytes
// Mangled: ?DragOver@ShellEaselDropTarget@@UEAAJKU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget__DragOver(unsigned long,struct _POINTL,unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget__DragOver
          (ShellEaselDropTarget *self,ulong param_1,_POINTL param_2,ulong *param_3)

{
  if (param_3 == (ulong *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_3 = 1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget__Drop
// Address: 18003f6b0   Size: 142 bytes
// Mangled: ?Drop@ShellEaselDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget__Drop(struct IDataObject * __ptr64,unsigned
   long,struct _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget__Drop
          (ShellEaselDropTarget *self,IDataObject *param_1,ulong param_2,_POINTL param_3,
          ulong *param_4)

{
  long lVar1;
  
  SHGetInstanceExplorer((IUnknown **)&self->field_0x68);
  if ((param_4 == (ulong *)0x0) || (param_1 == (IDataObject *)0x0)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_4 = 1;
    ATL__CComPtr__IModularWindow__operator_assign
              ((CComPtr__IModularWindow *)&self->field_0x58,(IModularWindow *)param_1);
    if (self->field_0x58 != 0) {
      if (*(int *)&self->field_0x50 == 3) {
        RunEaselOnSameThread(self);
      }
      else if (*(int *)&self->field_0x50 - 4U < 2) {
        RotateImages(self);
      }
      else {
        RunEaselOnNewThread(self);
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget__GetSite
// Address: 1800407b0   Size: 52 bytes
// Mangled: ?GetSite@ShellEaselDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEaselDropTarget__GetSite(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellEaselDropTarget__GetSite(ShellEaselDropTarget *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = (void *)0x0;
    if ((undefined8 *)self->field_0x50 == (undefined8 *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (*(code *)**(undefined8 **)self->field_0x50)();
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselDropTarget__Initialize
// Address: 1800408d0   Size: 44 bytes
// Mangled: ?Initialize@ShellEaselDropTarget@@UEAAJPEBGK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget__Initialize(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
ShellEaselDropTarget__Initialize(ShellEaselDropTarget *self,ushort *param_1,ulong param_2)

{
  ulong uVar1;
  
  if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) ||
     (((param_2 == 3 || (param_2 == 4)) || (uVar1 = 0, param_2 == 5)))) {
    uVar1 = param_2;
  }
  *(ulong *)&self->field_0x48 = uVar1;
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget__RotateImages
// Address: 180042ad0   Size: 1406 bytes
// Mangled: ?RotateImages@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEaselDropTarget__RotateImages(void) __ptr64 */

void __thiscall ShellEaselDropTarget__RotateImages(ShellEaselDropTarget *self)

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
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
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
  CAtlArray__Base_Path_ATL_CElementTraits_Base_Path local_70;
  undefined4 local_58;
  
  _Var13 = 0;
  local_res18 = (longlong *)0x0;
  ppv = &local_res18;
  HVar6 = SHCreateShellItemArrayFromDataObject
                    ((IDataObject *)self->field_0x58,
                     (IID *)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,ppv);
  iVar16 = (int)ppv;
  if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar6);
  }
  local_res8[0] = 0;
  iVar8 = (**(code **)(*local_res18 + 0x38))(local_res18,local_res8);
  uVar2 = local_res8[0];
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  uVar12 = (ulonglong)local_res8[0];
  if (local_res8[0] == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  GhidraArrFill((void *)&(local_70.pad_0x0), (undefined8)0x0, 8);
  local_70.field_0x8 = 0;
  local_70.field_0x10 = 0;
  local_58 = 0;
  bVar5 = ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__SetCount
                    (&local_70,uVar12,iVar16);
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fff2);
  }
  local_res10 = (longlong *)0x0;
  if (1 < uVar2) {
    HVar6 = CoCreateInstance((IID *)&CLSID_ProgressDialog,(LPUNKNOWN)0x0,3,
                             (IID *)&_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,&local_res10);
    plVar3 = local_res10;
    if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar6);
    }
    pcVar1 = *(code **)(*local_res10 + 0x50);
    puVar9 = (undefined8 *)
             Base__ResourceString__ResourceString((ResourceString *)&local_res20,0xbd2);
    (((code *)pcVar1))(plVar3,1,*puVar9,0,0);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
    plVar3 = local_res10;
    pcVar1 = *(code **)(*local_res10 + 0x28);
    puVar9 = (undefined8 *)
             Base__ResourceString__ResourceString
                       ((ResourceString *)&local_res20,(*(int *)&self->field_0x50 != 4) + 0xbd0);
    (((code *)pcVar1))(plVar3,*puVar9);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
    (**(code **)(*local_res10 + 0x18))(local_res10,0,0,2,0);
    (**(code **)(*local_res10 + 0x40))(local_res10,1,uVar2);
  }
  _Var17 = 0;
  do {
    local_88 = (longlong *)0x0;
    iVar16 = (**(code **)(*local_res18 + 0x40))(local_res18,_Var17,&local_88);
    if (iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar16);
    }
    local_res20 = (IShellItem *)0x0;
    iVar16 = (**(code **)(*local_88 + 0x28))(local_88,0x80028000);
    pIVar4 = local_res20;
    if (iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar16);
    }
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,_Var17);
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)pCVar10,(ushort *)pIVar4);
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,_Var17);
    SuspendResumeParent(*(ushort **)pCVar10,1);
    CoTaskMemFree(local_res20);
    local_res20 = (IShellItem *)0x0;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_88);
    uVar15 = (int)_Var17 + 1;
    _Var17 = (__uint64)uVar15;
  } while (uVar15 < uVar2);
  _Var17 = 0;
  do {
    iVar16 = (int)_Var17;
    if ((local_res10 != (longlong *)0x0) &&
       (iVar8 = (**(code **)(*local_res10 + 0x38))(local_res10), iVar8 != 0)) break;
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,_Var17);
    bVar5 = SupportedFileTypes__HasGifExtension(*(ushort **)pCVar10);
    plVar3 = local_res10;
    if (!bVar5) {
      if (local_res10 != (longlong *)0x0) {
        pcVar1 = *(code **)(*local_res10 + 0x50);
        pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                                *)&local_70,_Var17);
        (((code *)pcVar1))(plVar3,2,*(undefined8 *)pCVar10,1,0);
        (**(code **)(*local_res10 + 0x40))(local_res10,iVar16 + 1);
      }
      local_88 = (longlong *)0x0;
      pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                              *)&local_70,_Var17);
      lVar7 = CreateMutexForRotate(*(ushort **)pCVar10,&local_88);
      if (-1 < lVar7) {
        local_res20 = (IShellItem *)0x0;
        ppIVar14 = &local_res20;
        iVar8 = (**(code **)(*local_res18 + 0x40))(local_res18);
        plVar3 = local_88;
        if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar8);
        }
        WaitForSingleObject(local_88,0xffffffff);
        WVar11 = 1;
        if (*(int *)&self->field_0x50 != 4) {
          WVar11 = 3;
        }
        lVar7 = CodecUtil__SaveImageWithRotation(local_res20,WVar11,(bool *)ppIVar14);
        ReleaseMutex(plVar3);
        CloseHandle(plVar3);
        this_00 = (ShellEaselDropTarget *)&local_res20;
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)this_00);
        plVar3 = local_res10;
        if (lVar7 < 0) {
          if (local_res10 != (longlong *)0x0) {
            pcVar1 = *(code **)(*local_res10 + 0x50);
            puVar9 = (undefined8 *)Base__ResourceString__ResourceString(local_80,0xbd3);
            (((code *)pcVar1))(plVar3,1,*puVar9,0,0);
            this_00 = (ShellEaselDropTarget *)local_80;
            Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)this_00);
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
            Base__ResourceString__ResourceString(local_78,0xbd2);
            (((code *)pcVar1))(plVar3);
            Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_78);
          }
        }
      }
    }
    _Var17 = (__uint64)(iVar16 + 1U);
  } while (iVar16 + 1U < uVar2);
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x20))(local_res10);
  }
  if (uVar2 == 1) {
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,0);
    SHChangeNotify(0x2000,5,*(LPCVOID *)pCVar10,(LPCVOID)0x0);
  }
  else if (1 < uVar2) {
    local_res20 = (IShellItem *)0x0;
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,0);
    lVar7 = GetSimpleParent(*(ushort **)pCVar10,(_ITEMIDLIST **)&local_res20);
    if (-1 < lVar7) {
      SHChangeNotify(0x1000,0,local_res20,(LPCVOID)0x0);
      ILFree((LPITEMIDLIST)local_res20);
    }
  }
  SHChangeNotify(0,0x1000,(LPCVOID)0x0,(LPCVOID)0x0);
  do {
    pCVar10 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                            *)&local_70,_Var13);
    SuspendResumeParent(*(ushort **)pCVar10,0);
    _Var13 = _Var13 + 1;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray__Base_Path_ATL_CElementTraits_Base_Path(&local_70);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  return;
}

// ==========================================================================
// ShellEaselDropTarget__RunEaselOnNewThread
// Address: 180043088   Size: 277 bytes
// Mangled: ?RunEaselOnNewThread@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEaselDropTarget__RunEaselOnNewThread(void) __ptr64 */

void __thiscall ShellEaselDropTarget__RunEaselOnNewThread(ShellEaselDropTarget *self)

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
            ((IUnknown *)self->field_0x60,(GUID *)&IID_IFolderView,
             (IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,&local_res10);
  local_res8[0] = 0;
  local_res18 = 0;
  this_00 = BasePrivate__New(0x60,true);
  pVVar3 = (VerbThreadProc *)0x0;
  if (this_00 != (VerbThreadProc *)0x0) {
    uVar1 = *(undefined4 *)&self->field_0x50;
    VerbThreadProc__VerbThreadProc
              (this_00,(IDataObject *)self->field_0x58,(IUnknown *)self->field_0x68,local_res10,
               local_res8);
    this_00->vftable = (VerbThreadProc_vtbl *)&OpenThreadProc___vftable_;
    this_00[1].field_0x8 = 0;
    this_00[1].field_0x10 = 0;
    *(undefined4 *)&this_00[1].vftable = uVar1;
    pVVar3 = this_00;
    if (-1 < local_res8[0]) {
      BVar2 = SHCreateThread(VerbThreadProc__ThreadProcWithThreadRef,this_00,0x4e,
                             VerbThreadProc__ThreadProcWithThreadRefCB);
      if (BVar2 == 0) {
        BVar2 = SHCreateThread(VerbThreadProc__ThreadProcWithoutThreadRef,this_00,0x48,
                               VerbThreadProc__ThreadProcWithoutThreadRefCB);
        if (BVar2 == 0) goto LAB_180043176;
      }
      pVVar3 = (VerbThreadProc *)0x0;
    }
  }
LAB_180043176:
  if (pVVar3 != (VerbThreadProc *)0x0) {
    // (*pVVar3->vftable->Release)(pVVar3);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  return;
}

// ==========================================================================
// ShellEaselDropTarget__RunEaselOnSameThread
// Address: 1800431a4   Size: 249 bytes
// Mangled: ?RunEaselOnSameThread@ShellEaselDropTarget@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ShellEaselDropTarget__RunEaselOnSameThread(void) __ptr64 */

void __thiscall ShellEaselDropTarget__RunEaselOnSameThread(ShellEaselDropTarget *self)

{
  undefined4 uVar1;
  long lVar2;
  ShellEaselRunHelper *this_00;
  IUnknown *pIVar3;
  IUnknown *local_res10;
  ShellEaselRunHelper *local_res18;
  
  this_00 = BasePrivate__New(0x18,true);
  if (this_00 == (ShellEaselRunHelper *)0x0) {
    this_00 = (ShellEaselRunHelper *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)&self->field_0x50;
    this_00->field_0x8 = 0;
    this_00->field_0x10 = 0;
    *(undefined4 *)this_00->pad_0x0 = uVar1;
  }
  local_res18 = this_00;
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    local_res10 = (IUnknown *)0x0;
    IUnknown_QueryService
              ((IUnknown *)self->field_0x60,(GUID *)&IID_IFolderView,
               (IID *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,&local_res10);
    pIVar3 = local_res10;
    if (local_res10 == (IUnknown *)0x0) {
      pIVar3 = (IUnknown *)self->field_0x58;
    }
    lVar2 = ShellEaselRunHelper__PopulateShellList(this_00,pIVar3);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    ATL__CComPtr__IModularWindow__operator_assign
              ((CComPtr__IModularWindow *)&self->field_0x58,(IModularWindow *)0x0);
    if (local_res10 != (IUnknown *)0x0) {
      ATL__AtlComPtrAssign(&local_res10,(IUnknown *)0x0);
    }
    lVar2 = ShellEaselRunHelper__RunShellEasel(this_00);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    ShellEaselRunHelper__dtor_ShellEaselRunHelper(this_00);
    operator_delete__(this_00,0x18);
  }
  return;
}

// ==========================================================================
// ShellEaselDropTarget__SetSite
// Address: 180043db0   Size: 49 bytes
// Mangled: ?SetSite@ShellEaselDropTarget@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEaselDropTarget__SetSite(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellEaselDropTarget__SetSite(ShellEaselDropTarget *self,IUnknown *param_1)

{
  ATL__CComPtrBase__IImageLayer__Release((CComPtrBase__IImageLayer *)&self->field_0x50);
  ATL__CComPtr__IUnknown__operator_assign((CComPtr__IUnknown *)&self->field_0x50,param_1);
  return 0;
}

// ==========================================================================
// ShellEaselDropTarget__TranslateRotateFailure
// Address: 1800445a0   Size: 127 bytes
// Mangled: ?TranslateRotateFailure@ShellEaselDropTarget@@AEAAIJ@Z
// ==========================================================================
/* private: unsigned int __cdecl ShellEaselDropTarget__TranslateRotateFailure(long) __ptr64 */

uint __thiscall
ShellEaselDropTarget__TranslateRotateFailure(ShellEaselDropTarget *self,long param_1)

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

