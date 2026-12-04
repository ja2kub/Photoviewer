// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::ExtensionCache
#include "../compat.h"

// ==========================================================================
// SupportedFileTypes::ExtensionCache::Clear
// Address: 1006999f   Size: 45 bytes
// Mangled: ?Clear@ExtensionCache@SupportedFileTypes@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SupportedFileTypes_ExtensionCache_Clear(void) */

void __thiscall SupportedFileTypes_ExtensionCache_Clear(ExtensionCache *self)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)&self->field_0x830 + 4);
  EnterCriticalSection(lpCriticalSection);
  memset(self,0,0x830);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// SupportedFileTypes::ExtensionCache::InList
// Address: 100699d2   Size: 134 bytes
// Mangled: ?InList@ExtensionCache@SupportedFileTypes@@QBE_NPBGPAK@Z
// ==========================================================================
/* public: bool __thiscall SupportedFileTypes_ExtensionCache_InList(unsigned short const
   *,unsigned long *)const  */

bool __thiscall
SupportedFileTypes_ExtensionCache_InList(ExtensionCache *self,ushort *param_1,ulong *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x830 + 4));
  bVar2 = false;
  iVar3 = *(int *)&self->field_0x830;
  uVar4 = 0;
  *param_2 = 0;
  do {
    iVar1 = CompareStringOrdinal((LPCWSTR)param_1,-1,(LPCWSTR)(self->pad_0x0 + iVar3 * 0x20c),-1,1);
    if (iVar1 == 2) {
      bVar2 = true;
      *param_2 = *(ulong *)((int)(self->pad_0x0 + iVar3 * 0x20c) + 0x208);
      break;
    }
    if (iVar3 == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = iVar3 + -1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x830 + 4));
  return bVar2;
}

// ==========================================================================
// SupportedFileTypes::ExtensionCache::Add
// Address: 10069a5e   Size: 98 bytes
// Mangled: ?Add@ExtensionCache@SupportedFileTypes@@QAEXPBGK@Z
// ==========================================================================
/* public: void __thiscall SupportedFileTypes_ExtensionCache_Add(unsigned short const *,unsigned
   long) */

void __thiscall
SupportedFileTypes_ExtensionCache_Add(ExtensionCache *self,ushort *param_1,ulong param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ushort *unaff_ESI;
  uint unaff_EDI;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)&self->field_0x830 + 4);
  EnterCriticalSection(lpCriticalSection);
  *(uint *)&self->field_0x830 =
       -(uint)(*(uint *)&self->field_0x830 < 3) & *(uint *)&self->field_0x830 + 1;
  StringCchCopyW(param_1,unaff_EDI,unaff_ESI);
  *(ulong *)(self->pad_0x0 + *(int *)&self->field_0x830 * 0x20c + 0x208) = param_2;
  LeaveCriticalSection(lpCriticalSection);
  return;
}


