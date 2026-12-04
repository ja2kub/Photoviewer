// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogMessageMap
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
// Address: 180011c18   Size: 79 bytes
// Mangled: ??0PhotoAcquireFakeTaskDialogMessageMap@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap(void)
   __ptr64 */

PhotoAcquireFakeTaskDialogMessageMap * __thiscall
PhotoAcquireFakeTaskDialogMessageMap::PhotoAcquireFakeTaskDialogMessageMap
          (PhotoAcquireFakeTaskDialogMessageMap *this)

{
  DWORD DVar1;
  
  *(undefined2 *)&this->field_0x8 = 0x101;
  this->vftable = (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)&_vftable_;
  DVar1 = GetSysColor(5);
  *(DWORD *)((longlong)&this->field_0x8 + 4) = DVar1;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0x28;
  return this;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
// Address: 180012328   Size: 77 bytes
// Mangled: ??1PhotoAcquireFakeTaskDialogMessageMap@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl
   PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialogMessageMap::~PhotoAcquireFakeTaskDialogMessageMap
          (PhotoAcquireFakeTaskDialogMessageMap *this)

{
  this->vftable = (PhotoAcquireFakeTaskDialogMessageMap_vtbl *)&_vftable_;
  if ((HGDIOBJ)this->field_0x20 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x20);
    this->field_0x20 = 0;
  }
  if ((HGDIOBJ)this->field_0x18 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x18);
    this->field_0x18 = 0;
  }
  return;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::`vector_deleting_destructor'
// Address: 1800126f0   Size: 52 bytes
// Mangled: ??_EPhotoAcquireFakeTaskDialogMessageMap@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireFakeTaskDialogMessageMap::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireFakeTaskDialogMessageMap::_vector_deleting_destructor_
          (PhotoAcquireFakeTaskDialogMessageMap *this,uint param_1)

{
  ~PhotoAcquireFakeTaskDialogMessageMap(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::GetCommandBarRectInPixels
// Address: 1800149fc   Size: 144 bytes
// Mangled: ?GetCommandBarRectInPixels@PhotoAcquireFakeTaskDialogMessageMap@@IEBA?AUtagRECT@@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct tagRECT __cdecl
   PhotoAcquireFakeTaskDialogMessageMap::GetCommandBarRectInPixels(void)const __ptr64 */

tagRECT * __thiscall
PhotoAcquireFakeTaskDialogMessageMap::GetCommandBarRectInPixels
          (PhotoAcquireFakeTaskDialogMessageMap *this,tagRECT *__return_storage_ptr__)

{
  int iVar1;
  HWND hWnd;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  hWnd = (HWND)(*this->vftable->_o__purecall)();
  GetClientRect(hWnd,&local_28);
  __return_storage_ptr__->left = 0;
  __return_storage_ptr__->top = 0;
  __return_storage_ptr__->right = 0;
  iVar1 = *(int *)&this->field_0x38;
  __return_storage_ptr__->bottom = iVar1;
  OffsetRect(__return_storage_ptr__,0,local_28.bottom - iVar1);
  __return_storage_ptr__->right = local_28.right;
  return __return_storage_ptr__;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::OnCtlColor
// Address: 180021f88   Size: 332 bytes
// Mangled: ?OnCtlColor@PhotoAcquireFakeTaskDialogMessageMap@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl PhotoAcquireFakeTaskDialogMessageMap::OnCtlColor(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PhotoAcquireFakeTaskDialogMessageMap::OnCtlColor
          (PhotoAcquireFakeTaskDialogMessageMap *this,uint param_1,__uint64 param_2,__int64 param_3,
          int *param_4)

{
  BOOL BVar1;
  int iVar2;
  DWORD color;
  longlong lVar3;
  HWND hWndTo;
  undefined4 in_register_00000014;
  __int64 _Var4;
  COLORREF color_00;
  undefined1 auStack_78 [32];
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(char *)((longlong)&this->field_0x8 + 1) == '\0') {
    return 0;
  }
  if (((*(char *)&this->field_0x8 != '\0') && (param_3 != 0)) &&
     (lVar3 = (*this->vftable->_o__purecall)(this,CONCAT44(in_register_00000014,param_1)),
     param_3 != lVar3)) {
    local_58.left = 0;
    local_58.top = 0;
    local_58.right = 0;
    local_58.bottom = 0;
    BVar1 = GetWindowRect((HWND)param_3,&local_58);
    if (BVar1 != 0) {
      hWndTo = (HWND)(*this->vftable->_o__purecall)(this);
      iVar2 = MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_58,2);
      if (iVar2 != 0) {
        GetCommandBarRectInPixels(this,&local_48);
        local_38.left = 0;
        local_38.top = 0;
        local_38.right = 0;
        local_38.bottom = 0;
        BVar1 = IntersectRect(&local_38,&local_48,&local_58);
        if (BVar1 != 0) {
          SetBkMode((HDC)param_2,1);
          color_00 = *(COLORREF *)&this->field_0x10;
          _Var4 = this->field_0x30;
          goto LAB_180022085;
        }
      }
    }
  }
  color_00 = *(COLORREF *)((longlong)&this->field_0x8 + 4);
  _Var4 = this->field_0x28;
LAB_180022085:
  color = GetSysColor(8);
  SetTextColor((HDC)param_2,color);
  SetBkColor((HDC)param_2,color_00);
  return _Var4;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
// Address: 1800233a4   Size: 209 bytes
// Mangled: ?ProcessWindowMessage@PhotoAcquireFakeTaskDialogMessageMap@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialogMessageMap *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  __int64 _Var1;
  HWND__ *pHVar2;
  uint uVar3;
  int *in_stack_ffffffffffffffe8;
  
  if ((param_2 == 0x138) || (param_2 == 0x136)) {
    _Var1 = OnCtlColor(this,(uint)param_1,param_3,param_4,in_stack_ffffffffffffffe8);
    *param_5 = _Var1;
  }
  else {
    if (param_2 == 0x14) {
      param_6 = 1;
      if (*(char *)((longlong)&this->field_0x8 + 1) == '\0') {
        param_6 = 0;
        _Var1 = 0;
      }
      else {
        if (*(char *)&this->field_0x8 == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)&this->field_0x38;
        }
        pHVar2 = (HWND__ *)(*this->vftable->_o__purecall)();
        _Var1 = HandleTaskDialogEraseBackground(pHVar2,(HDC__ *)param_3,uVar3,(int *)&param_6);
      }
      *param_5 = _Var1;
      return (uint)(param_6 != 0);
    }
    if ((param_2 != 0x15) && (param_2 != 0x31a)) {
      return 0;
    }
    RefreshColors(this);
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::RefreshColors
// Address: 1800235ac   Size: 315 bytes
// Mangled: ?RefreshColors@PhotoAcquireFakeTaskDialogMessageMap@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl PhotoAcquireFakeTaskDialogMessageMap::RefreshColors(void) __ptr64 */

void __thiscall
PhotoAcquireFakeTaskDialogMessageMap::RefreshColors(PhotoAcquireFakeTaskDialogMessageMap *this)

{
  DWORD DVar1;
  HWND__ *pHVar2;
  HBRUSH pHVar3;
  uint color;
  ulong local_res8 [2];
  ulong local_res10 [2];
  ulong local_res18 [2];
  
  if (*(char *)((longlong)&this->field_0x8 + 1) != '\0') {
    local_res8[0] = 0;
    local_res10[0] = 0;
    pHVar2 = (HWND__ *)(*this->vftable->_o__purecall)();
    GetTaskDialogColors(pHVar2,local_res8,local_res10,local_res18);
    color = (local_res8[0] >> 8 & 0xff) << 8 | local_res8[0] >> 0x10 & 0xff |
            (local_res8[0] & 0xff) << 0x10;
    *(uint *)((longlong)&this->field_0x8 + 4) = color;
    *(ulong *)&this->field_0x10 =
         (local_res10[0] >> 8 & 0xff) << 8 | local_res10[0] >> 0x10 & 0xff |
         (local_res10[0] & 0xff) << 0x10;
    pHVar3 = CreateSolidBrush(color);
    GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
              ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&this->field_0x18,
               (HFONT__ *)pHVar3);
    pHVar3 = (HBRUSH)this->field_0x18;
    if (pHVar3 == (HBRUSH)0x0) {
      DVar1 = GetSysColor(0xf);
      *(DWORD *)((longlong)&this->field_0x8 + 4) = DVar1;
      pHVar3 = GetSysColorBrush(0xf);
    }
    this->field_0x28 = pHVar3;
    pHVar3 = CreateSolidBrush(*(COLORREF *)&this->field_0x10);
    GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
              ((AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&this->field_0x20,
               (HFONT__ *)pHVar3);
    pHVar3 = (HBRUSH)this->field_0x20;
    if (pHVar3 == (HBRUSH)0x0) {
      DVar1 = GetSysColor(0xf);
      *(DWORD *)&this->field_0x10 = DVar1;
      pHVar3 = GetSysColorBrush(0xf);
    }
    this->field_0x30 = pHVar3;
  }
  return;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogMessageMap::GetBackgroundColor
// Address: 1800562a8   Size: 22 bytes
// Mangled: ?GetBackgroundColor@PhotoAcquireFakeTaskDialogMessageMap@@IEAAKXZ
// ==========================================================================
/* protected: unsigned long __cdecl PhotoAcquireFakeTaskDialogMessageMap::GetBackgroundColor(void)
   __ptr64 */

ulong __thiscall
PhotoAcquireFakeTaskDialogMessageMap::GetBackgroundColor(PhotoAcquireFakeTaskDialogMessageMap *this)

{
  DWORD DVar1;
  
  if (*(char *)((longlong)&this->field_0x8 + 1) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001800562b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar1 = GetSysColor(0xf);
    return DVar1;
  }
  return *(ulong *)((longlong)&this->field_0x8 + 4);
}

