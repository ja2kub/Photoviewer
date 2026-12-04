// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModeControlCommon
#include "../types.h"

// ==========================================================================
// ModeControlCommon__Terminate
// Address: 180027f34   Size: 106 bytes
// Mangled: ?Terminate@ModeControlCommon@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModeControlCommon__Terminate(void) __ptr64 */

void __thiscall ModeControlCommon__Terminate(ModeControlCommon *self)

{
  undefined8 *puVar1;
  
  puVar1 = &self->field_0x60;
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x30))
              ((void *)*puVar1,-(ulonglong)(self != (ModeControlCommon *)0x0) & (ulonglong)&self->field_0x8);
    if (*puVar1 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
  }
  if ((longlong *)self->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x68 + 0x10))(self->field_0x68);
    self->field_0x68 = 0;
  }
  return;
}

// ==========================================================================
// ModeControlCommon__DoCommand
// Address: 18002a670   Size: 227 bytes
// Mangled: ?DoCommand@ModeControlCommon@@QEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModeControlCommon__DoCommand(enum ModularWindowCommand,struct tagVARIANT *
   __ptr64) __ptr64 */

long __thiscall
ModeControlCommon__DoCommand
          (ModeControlCommon *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  SHORT SVar3;
  long lVar4;
  
  if (param_1 == 4) {
    lVar4 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((void *)self->field_0x60);
  }
  else if (param_1 == 5) {
    lVar4 = (**(code **)(*(longlong *)self->field_0x60 + 0x60))((void *)self->field_0x60);
  }
  else if (param_1 == 7) {
    DoCommandCopy(self);
    lVar4 = 0;
  }
  else if (param_1 == 8) {
    lVar4 = (**(code **)(*(longlong *)self->field_0x60 + 0x80))((void *)self->field_0x60);
  }
  else if (param_1 == 9) {
    lVar4 = (**(code **)(*(longlong *)self->field_0x60 + 0x88))((void *)self->field_0x60);
  }
  else if (param_1 == 0xb) {
    plVar1 = (longlong *)self->field_0x60;
    pcVar2 = *(code **)(*plVar1 + 0x98);
    SVar3 = GetKeyState(0x10);
    lVar4 = (((code *)pcVar2))(plVar1,(byte)((ushort)SVar3 >> 0xf));
  }
  else if (param_1 == 0xc) {
    DoCommandGoToPictureLocation(self);
    lVar4 = 0;
  }
  else {
    lVar4 = 0x40301;
  }
  return lVar4;
}

// ==========================================================================
// ModeControlCommon__UpdateNavBarButtons
// Address: 1800311d0   Size: 283 bytes
// Mangled: ?UpdateNavBarButtons@ModeControlCommon@@MEAAXPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ModeControlCommon__UpdateNavBarButtons(class IEaselPhodeo *
   __ptr64) __ptr64 */

void __thiscall
ModeControlCommon__UpdateNavBarButtons(ModeControlCommon *self,IEaselPhodeo *param_1)

{
  int iVar1;
  char local_res8 [8];
  char local_res18 [8];
  _union_2707 local_38;
  _union_2707 local_20;
  
  local_res18[0] = '\0';
  local_res8[0] = '\0';
  iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x68))
                    ((longlong *)self->field_0x60,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x70))
                    ((longlong *)self->field_0x60,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_20.n2.vt = 0xb;
  GhidraSub((void *)&(local_20), 8, 2) = 0xffff;
  if (local_res18[0] == '\0') {
    GhidraSub((void *)&(local_20), 8, 2) = 0;
  }
  local_38.n2.vt = 0xb;
  GhidraSub((void *)&(local_38), 8, 2) = 0xffff;
  if (local_res8[0] == '\0') {
    GhidraSub((void *)&(local_38), 8, 2) = 0;
  }
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x58))
                    ((longlong *)self->field_0x68,5,local_res18[0] == '\0',&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x58))
                    ((longlong *)self->field_0x68,4,local_res8[0] == '\0',&local_20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  VariantClear((VARIANTARG *)&local_38.n2);
  VariantClear((VARIANTARG *)&local_20.n2);
  return;
}

// ==========================================================================
// ModeControlCommon__dtor_ModeControlCommon
// Address: 180038b08   Size: 41 bytes
// Mangled: ??1ModeControlCommon@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModeControlCommon__dtor_ModeControlCommon(void) __ptr64 */

void __thiscall ModeControlCommon__dtor_ModeControlCommon(ModeControlCommon *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x68);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x60);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x20);
  return;
}

// ==========================================================================
// ModeControlCommon___GetEntries
// Address: 18003c870   Size: 8 bytes
// Mangled: ?_GetEntries@ModeControlCommon@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL___ATL_INTMAP_ENTRY const * __ptr64 __cdecl
   ModeControlCommon___GetEntries(void) */

_ATL_INTMAP_ENTRY * __cdecl ModeControlCommon___GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &Gh_h543bdd1d____l2___entries;
}

// ==========================================================================
// ModeControlCommon__DoCommandCopy
// Address: 180045d64   Size: 198 bytes
// Mangled: ?DoCommandCopy@ModeControlCommon@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ModeControlCommon__DoCommandCopy(void) __ptr64 */

void __thiscall ModeControlCommon__DoCommandCopy(ModeControlCommon *self)

{
  int iVar1;
  long lVar2;
  HRESULT HVar3;
  uint in_R9D;
  undefined4 local_res10 [2];
  IDataObject *local_res18;
  tagFORMATETC *local_res20;
  
  ATL__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
            ((CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
              *)&local_res20,(IUnknown *)self);
  if (local_res20 == (tagFORMATETC *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  iVar1 = (**(code **)(*(longlong *)local_res20 + 0x50))((void *)(local_res20));
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res18 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res20 + 0x48))(local_res20,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res10[0] = 1;
  lVar2 = DragDropPrivate__SetData(local_res20,local_res18,local_res10,in_R9D);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  HVar3 = OleSetClipboard(local_res18);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return;
}

// ==========================================================================
// ModeControlCommon__DoCommandGoToPictureLocation
// Address: 180045e50   Size: 198 bytes
// Mangled: ?DoCommandGoToPictureLocation@ModeControlCommon@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ModeControlCommon__DoCommandGoToPictureLocation(void) __ptr64 */

void __thiscall ModeControlCommon__DoCommandGoToPictureLocation(ModeControlCommon *self)

{
  int iVar1;
  LPVOID local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  
  ATL__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
            ((CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
              *)&local_res20,(IUnknown *)self);
  if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_res18 = 0;
  iVar1 = (**(code **)(*local_res20 + 0x48))(local_res20,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res10 = (LPVOID)0x0;
  iVar1 = SHGetIDListFromObject(local_res18,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = SHOpenFolderAndSelectItems(local_res10,0,0,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  CoTaskMemFree(local_res10);
  local_res10 = (LPVOID)0x0;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return;
}

// ==========================================================================
// ModeControlCommon__Initialize
// Address: 180045f38   Size: 126 bytes
// Mangled: ?Initialize@ModeControlCommon@@IEAAXPEAUIModularWindow@@PEAVIDisplayControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModeControlCommon__Initialize(struct IModularWindow * __ptr64,class
   IDisplayControl * __ptr64) __ptr64 */

void __thiscall
ModeControlCommon__Initialize
          (ModeControlCommon *self,IModularWindow *param_1,IDisplayControl *param_2)

{
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (IDisplayControl *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  (**(code **)(*(longlong *)param_2 + 0x28))
            (param_2,-(ulonglong)(self != (ModeControlCommon *)0x0) & (ulonglong)&self->field_0x8);
  *(undefined4 *)&self->field_0x58 = 0;
  ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x68,param_1);
  if ((IDisplayControl *)self->field_0x60 != param_2) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x60,(IUnknown *)param_2);
  }
  return;
}

// ==========================================================================
// ModeControlCommon__NavigateNext
// Address: 180045fd0   Size: 49 bytes
// Mangled: ?NavigateNext@ModeControlCommon@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon__NavigateNext(void) __ptr64 */

long __thiscall ModeControlCommon__NavigateNext(ModeControlCommon *self)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((void *)self->field_0x60);
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// ModeControlCommon__NavigatePrevious
// Address: 180046010   Size: 49 bytes
// Mangled: ?NavigatePrevious@ModeControlCommon@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon__NavigatePrevious(void) __ptr64 */

long __thiscall ModeControlCommon__NavigatePrevious(ModeControlCommon *self)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x60))((void *)self->field_0x60);
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// ModeControlCommon__OnCurrentPhodeoChanged
// Address: 180046050   Size: 48 bytes
// Mangled: ?OnCurrentPhodeoChanged@ModeControlCommon@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon__OnCurrentPhodeoChanged(class IEaselPhodeo *
   __ptr64) __ptr64 */

long __thiscall
ModeControlCommon__OnCurrentPhodeoChanged(ModeControlCommon *self,IEaselPhodeo *param_1)

{
  if (*(char *)&self->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  (**(code **)(self[-1].field_0x68 + 0x28))(&self[-1].field_0x68, param_1);
  return 0;
}

// ==========================================================================
// ModeControlCommon__OnDisplayStateChanged
// Address: 180046090   Size: 365 bytes
// Mangled: ?OnDisplayStateChanged@ModeControlCommon@@UEAAJW4EnumDisplayState@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon__OnDisplayStateChanged(enum
   EnumDisplayState,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModeControlCommon__OnDisplayStateChanged
          (ModeControlCommon *self,EnumDisplayState param_1,tagVARIANT *param_2)

{
  int iVar1;
  undefined4 in_register_00000014;
  undefined8 local_res8;
  
  if (*(char *)&self->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(EnumDisplayState *)&self->field_0x50 != param_1) {
    *(EnumDisplayState *)&self->field_0x50 = param_1;
    if (param_1 == 2) {
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))
                        ((longlong *)self->field_0x60,CONCAT44(in_register_00000014,param_1),0,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((longlong *)self->field_0x60,5,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((longlong *)self->field_0x60,4,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((longlong *)self->field_0x60,9,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))((longlong *)self->field_0x60,8,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)self->field_0x60 + 0x58))
                        ((longlong *)self->field_0x60,0xb,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
    }
    else {
      local_res8 = 0;
      if (param_1 != 3) {
        (**(code **)(*(longlong *)self->field_0x58 + 0x40))
                  ((longlong *)self->field_0x58,&local_res8);
      }
      (**(code **)(self[-1].field_0x68 + 0x28))(&self[-1].field_0x68,local_res8);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
  }
  return 0;
}

