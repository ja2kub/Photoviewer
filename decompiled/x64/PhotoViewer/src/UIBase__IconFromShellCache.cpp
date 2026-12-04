// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::IconFromShellCache
#include "../types.h"

// ==========================================================================
// UIBase::IconFromShellCache::`scalar_deleting_destructor'
// Address: 18006cd40   Size: 43 bytes
// Mangled: ??_GIconFromShellCache@UIBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIBase::IconFromShellCache::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIBase::IconFromShellCache::_scalar_deleting_destructor_(IconFromShellCache *this,uint param_1)

{
  this->vftable = (IconFromShellCache_vtbl *)&Icon::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// UIBase::IconFromShellCache::HasIcon
// Address: 18006d1e0   Size: 8 bytes
// Mangled: ?HasIcon@IconFromShellCache@UIBase@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl UIBase::IconFromShellCache::HasIcon(void)const __ptr64 */

bool __thiscall UIBase::IconFromShellCache::HasIcon(IconFromShellCache *this)

{
  return *(int *)&this->field_0x8 != -1;
}

// ==========================================================================
// UIBase::IconFromShellCache::DrawIcon
// Address: 180079a00   Size: 117 bytes
// Mangled: ?DrawIcon@IconFromShellCache@UIBase@@UEBAXPEAUHDC__@@HHW4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual void __cdecl UIBase::IconFromShellCache::DrawIcon(struct HDC__ *
   __ptr64,int,int,enum UIBase::Icon::DrawStyle)const __ptr64 */

void __thiscall
UIBase::IconFromShellCache::DrawIcon
          (IconFromShellCache *this,HDC__ *param_1,int param_2,int param_3,DrawStyle param_4)

{
  BOOL BVar1;
  HIMAGELIST local_res8;
  
  if (*(int *)&this->field_0x8 != -1) {
    local_res8 = (_IMAGELIST *)0x0;
    BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_res8);
    if (BVar1 != 0) {
      IsolationAwareImageList_Draw
                (local_res8,*(int *)&this->field_0x8,param_1,param_2,param_3,param_4);
    }
  }
  return;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetCacheIndex
// Address: 180079d64   Size: 21 bytes
// Mangled: ?GetCacheIndex@IconFromShellCache@UIBase@@SAHPEBGH@Z
// ==========================================================================
/* public: static int __cdecl UIBase::IconFromShellCache::GetCacheIndex(unsigned short const *
   __ptr64,int) */

int __cdecl UIBase::IconFromShellCache::GetCacheIndex(ushort *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0x28;
  if (*param_1 != 0x40) {
    uVar2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180079d72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Shell_GetCachedImageIndexW(param_1,param_2,uVar2);
  return iVar1;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetIcon
// Address: 180079d90   Size: 81 bytes
// Mangled: ?GetIcon@IconFromShellCache@UIBase@@UEBAPEAUHICON__@@W4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl UIBase::IconFromShellCache::GetIcon(enum
   UIBase::Icon::DrawStyle)const __ptr64 */

HICON__ * __thiscall UIBase::IconFromShellCache::GetIcon(IconFromShellCache *this,DrawStyle param_1)

{
  BOOL BVar1;
  HICON__ *pHVar2;
  HIMAGELIST local_res8;
  
  if (*(int *)&this->field_0x8 != -1) {
    local_res8 = (_IMAGELIST *)0x0;
    BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_res8);
    if (BVar1 != 0) {
      pHVar2 = IsolationAwareImageList_GetIcon(local_res8,*(int *)&this->field_0x8,param_1);
      return pHVar2;
    }
  }
  return (HICON__ *)0x0;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetImageListInfo
// Address: 180079df0   Size: 73 bytes
// Mangled: ?GetImageListInfo@IconFromShellCache@UIBase@@MEBAXPEAPEAU_IMAGELIST@@PEAH@Z
// ==========================================================================
/* protected: virtual void __cdecl UIBase::IconFromShellCache::GetImageListInfo(struct _IMAGELIST *
   __ptr64 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
UIBase::IconFromShellCache::GetImageListInfo
          (IconFromShellCache *this,_IMAGELIST **param_1,int *param_2)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,param_1);
  iVar2 = 0;
  if (BVar1 == 0) {
    *param_1 = (_IMAGELIST *)0x0;
  }
  else {
    iVar2 = *(int *)&this->field_0x8;
  }
  *param_2 = iVar2;
  return;
}

