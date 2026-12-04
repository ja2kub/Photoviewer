// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::IconFromShellCache
#include "../types.h"

// ==========================================================================
// UIBase::IconFromShellCache::HasIcon
// Address: 1005b1d0   Size: 8 bytes
// Mangled: ?HasIcon@IconFromShellCache@UIBase@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall UIBase::IconFromShellCache::HasIcon(void)const  */

bool __thiscall UIBase::IconFromShellCache::HasIcon(IconFromShellCache *this)

{
  return this[1].vftable != (IconFromShellCache_vtbl *)0xffffffff;
}

// ==========================================================================
// UIBase::IconFromShellCache::`scalar_deleting_destructor'
// Address: 1005b1e0   Size: 37 bytes
// Mangled: ??_GIconFromShellCache@UIBase@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIBase::IconFromShellCache::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
UIBase::IconFromShellCache::_scalar_deleting_destructor_(IconFromShellCache *this,uint param_1)

{
  this->vftable = (IconFromShellCache_vtbl *)&Icon::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetCacheIndex
// Address: 1006c024   Size: 26 bytes
// Mangled: ?GetCacheIndex@IconFromShellCache@UIBase@@SGHPBGH@Z
// ==========================================================================
/* public: static int __stdcall UIBase::IconFromShellCache::GetCacheIndex(unsigned short const
   *,int) */

int UIBase::IconFromShellCache::GetCacheIndex(ushort *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Shell_GetCachedImageIndexW();
  return iVar1;
}

// ==========================================================================
// UIBase::IconFromShellCache::DrawIcon
// Address: 1006c050   Size: 59 bytes
// Mangled: ?DrawIcon@IconFromShellCache@UIBase@@UBEXPAUHDC__@@HHW4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual void __thiscall UIBase::IconFromShellCache::DrawIcon(struct HDC__ *,int,int,enum
   UIBase::Icon::DrawStyle)const  */

void __thiscall
UIBase::IconFromShellCache::DrawIcon
          (IconFromShellCache *this,HDC__ *param_1,int param_2,int param_3,DrawStyle param_4)

{
  BOOL BVar1;
  HIMAGELIST local_8;
  
  if (this[1].vftable != (IconFromShellCache_vtbl *)0xffffffff) {
    local_8 = (HIMAGELIST)this;
    BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_8);
    if (BVar1 != 0) {
      _IsolationAwareImageList_Draw_24(local_8,this[1].vftable,param_1,param_2,param_3,param_4);
    }
  }
  return;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetIcon
// Address: 1006c0a0   Size: 54 bytes
// Mangled: ?GetIcon@IconFromShellCache@UIBase@@UBEPAUHICON__@@W4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual struct HICON__ * __thiscall UIBase::IconFromShellCache::GetIcon(enum
   UIBase::Icon::DrawStyle)const  */

HICON__ * __thiscall UIBase::IconFromShellCache::GetIcon(IconFromShellCache *this,DrawStyle param_1)

{
  BOOL BVar1;
  HICON__ *pHVar2;
  HIMAGELIST local_8;
  
  if ((this[1].vftable == (IconFromShellCache_vtbl *)0xffffffff) ||
     (local_8 = (HIMAGELIST)this, BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_8),
     BVar1 == 0)) {
    return (HICON__ *)0x0;
  }
  pHVar2 = (HICON__ *)_IsolationAwareImageList_GetIcon_12(local_8,this[1].vftable,param_1);
  return pHVar2;
}

// ==========================================================================
// UIBase::IconFromShellCache::GetImageListInfo
// Address: 1006c0e0   Size: 46 bytes
// Mangled: ?GetImageListInfo@IconFromShellCache@UIBase@@MBEXPAPAU_IMAGELIST@@PAH@Z
// ==========================================================================
/* protected: virtual void __thiscall UIBase::IconFromShellCache::GetImageListInfo(struct _IMAGELIST
   * *,int *)const  */

void __thiscall
UIBase::IconFromShellCache::GetImageListInfo
          (IconFromShellCache *this,_IMAGELIST **param_1,int *param_2)

{
  BOOL BVar1;
  IconFromShellCache_vtbl *pIVar2;
  
  pIVar2 = (IconFromShellCache_vtbl *)0x0;
  BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,param_1);
  if (BVar1 == 0) {
    *param_1 = (_IMAGELIST *)0x0;
  }
  else {
    pIVar2 = this[1].vftable;
  }
  *param_2 = (int)pIVar2;
  return;
}

