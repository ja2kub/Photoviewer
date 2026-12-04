// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__IconFromShellCache
#include "../types.h"

// ==========================================================================
// UIBase__IconFromShellCache__GhidraQ_scalar_deleting_destructor
// Address: 18006cd40   Size: 43 bytes
// Mangled: ??_GIconFromShellCache@UIBase@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIBase__IconFromShellCache::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIBase__IconFromShellCache___scalar_deleting_destructor_(IconFromShellCache *self,uint param_1)

{
  self->vftable = (IconFromShellCache_vtbl *)&Icon___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// UIBase__IconFromShellCache__HasIcon
// Address: 18006d1e0   Size: 8 bytes
// Mangled: ?HasIcon@IconFromShellCache@UIBase@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl UIBase__IconFromShellCache__HasIcon(void)const __ptr64 */

bool __thiscall UIBase__IconFromShellCache__HasIcon(IconFromShellCache *self)

{
  return *(int *)&self->field_0x8 != -1;
}

// ==========================================================================
// UIBase__IconFromShellCache__DrawIcon
// Address: 180079a00   Size: 117 bytes
// Mangled: ?DrawIcon@IconFromShellCache@UIBase@@UEBAXPEAUHDC__@@HHW4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual void __cdecl UIBase__IconFromShellCache__DrawIcon(struct HDC__ *
   __ptr64,int,int,enum UIBase__Icon__DrawStyle)const __ptr64 */

void __thiscall
UIBase__IconFromShellCache__DrawIcon
          (IconFromShellCache *self,HDC__ *param_1,int param_2,int param_3,DrawStyle param_4)

{
  BOOL BVar1;
  HIMAGELIST local_res8;
  
  if (*(int *)&self->field_0x8 != -1) {
    local_res8 = (_IMAGELIST *)0x0;
    BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_res8);
    if (BVar1 != 0) {
      IsolationAwareImageList_Draw
                (local_res8,*(int *)&self->field_0x8,param_1,param_2,param_3,param_4);
    }
  }
  return;
}

// ==========================================================================
// UIBase__IconFromShellCache__GetIcon
// Address: 180079d90   Size: 81 bytes
// Mangled: ?GetIcon@IconFromShellCache@UIBase@@UEBAPEAUHICON__@@W4DrawStyle@Icon@2@@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl UIBase__IconFromShellCache__GetIcon(enum
   UIBase__Icon__DrawStyle)const __ptr64 */

HICON__ * __thiscall UIBase__IconFromShellCache__GetIcon(IconFromShellCache *self,DrawStyle param_1)

{
  BOOL BVar1;
  HICON__ *pHVar2;
  HIMAGELIST local_res8;
  
  if (*(int *)&self->field_0x8 != -1) {
    local_res8 = (_IMAGELIST *)0x0;
    BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,&local_res8);
    if (BVar1 != 0) {
      pHVar2 = IsolationAwareImageList_GetIcon(local_res8,*(int *)&self->field_0x8,param_1);
      return pHVar2;
    }
  }
  return (HICON__ *)0x0;
}

// ==========================================================================
// UIBase__IconFromShellCache__GetImageListInfo
// Address: 180079df0   Size: 73 bytes
// Mangled: ?GetImageListInfo@IconFromShellCache@UIBase@@MEBAXPEAPEAU_IMAGELIST@@PEAH@Z
// ==========================================================================
/* protected: virtual void __cdecl UIBase__IconFromShellCache__GetImageListInfo(struct _IMAGELIST *
   __ptr64 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
UIBase__IconFromShellCache__GetImageListInfo
          (IconFromShellCache *self,_IMAGELIST **param_1,int *param_2)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = Shell_GetImageLists((HIMAGELIST *)0x0,param_1);
  iVar2 = 0;
  if (BVar1 == 0) {
    *param_1 = (_IMAGELIST *)0x0;
  }
  else {
    iVar2 = *(int *)&self->field_0x8;
  }
  *param_2 = iVar2;
  return;
}

