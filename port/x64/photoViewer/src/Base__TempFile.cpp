// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__TempFile
#include "../types.h"
extern "C" DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer);

// ==========================================================================
// Base__TempFile__TempFile
// Address: 180082718   Size: 83 bytes
// Mangled: ??0TempFile@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__TempFile__TempFile(void) __ptr64 */

TempFile * __thiscall Base__TempFile__TempFile(TempFile *self)

{
  CAtlStringMgr *pCVar1;
  
  self->vftable = (TempFile_vtbl *)&File___vftable_;
  self->field_0x8 = 0xffffffffffffffff;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x10,(IAtlStringMgr *)pCVar1);
  self->vftable = (TempFile_vtbl *)&Base__TempFile___vftable_;
  *(undefined2 *)&self->field_0x18 = 0;
  return self;
}

// ==========================================================================
// Base__TempFile__dtor_TempFile
// Address: 180082774   Size: 75 bytes
// Mangled: ??1TempFile@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__TempFile__dtor_TempFile(void) __ptr64 */

void __thiscall Base__TempFile__dtor_TempFile(TempFile *self)

{
  self->vftable = (TempFile_vtbl *)&Base__TempFile___vftable_;
  if (self->field_0x8 != -1) {
    FileHandle__Close((FileHandle *)&self->field_0x8);
  }
  if ((*(char *)((longlong)&self->field_0x18 + 1) == '\0') && (*(char *)&self->field_0x18 != '\0'))
  {
    DeleteFileW((LPCWSTR)self->field_0x10);
  }
  File__dtor_File((File *)self);
  return;
}

// ==========================================================================
// Base__TempFile__GhidraQ_vector_deleting_destructor
// Address: 1800827d0   Size: 52 bytes
// Mangled: ??_ETempFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__TempFile::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__TempFile___vector_deleting_destructor_(TempFile *self,uint param_1)

{
  TempFile__dtor_TempFile(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// Base__TempFile__GeneratePath
// Address: 180082e04   Size: 369 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base__TempFile__GeneratePath(void) __ptr64 */

void __thiscall Base__TempFile__GeneratePath(TempFile *self)

{
  undefined8 *this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  UINT UVar4;
  LPCWSTR lpPathName;
  LPCWSTR lpPrefixString;
  LPCWSTR local_res8;
  LPCWSTR local_res10;
  
  if (*(char *)&self->field_0x18 != '\0') {
    return;
  }
  this_00 = &self->field_0x10;
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res8,(String *)this_00);
  Path__RemoveFileSpec((Path *)&local_res8);
  lpPathName = local_res8;
  if ((*(int *)(local_res8 + -8) == 0) || (bVar2 = Path__FileExists((Path *)&local_res8), !bVar2)) {
    if ((int)(*(int *)(lpPathName + -6) - 0x104U | 1U - *(int *)(lpPathName + -4)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
      lpPathName = local_res8;
    }
    iVar3 = (int)GetTempPathW(0x105,(LPWSTR)lpPathName);
    if (0x103 < iVar3 - 1U) {
      ATL__CSimpleStringT__unsigned_short_0__SetString
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,(ushort *)L".");
      lpPathName = local_res8;
    }
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,-1);
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res10,(String *)this_00);
  Path__StripPath((Path *)&local_res10);
  lpPrefixString = local_res10;
  if (*(int *)(local_res10 + -8) == 0) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,(ushort *)L"~PI");
    lpPrefixString = local_res10;
  }
  if ((int)(1U - *(int *)(*this_00 + -8) | *(int *)(*this_00 + -0xc) - 0x104U) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)this_00,0x104);
  }
  UVar4 = GetTempFileNameW(lpPathName,lpPrefixString,0,(LPWSTR)*this_00);
  if (UVar4 == 0) {
    Base__ThrowLastError();
    ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res10);
    ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    return;
  }
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)this_00,-1);
  *(undefined1 *)&self->field_0x18 = 1;
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res10);
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
  return;
}

// ==========================================================================
// Base__TempFile__OpenImpl
// Address: 1800830e0   Size: 80 bytes
// Mangled: ?OpenImpl@TempFile@Base@@MEAAXKKPEAU_SECURITY_ATTRIBUTES@@KKPEAX@Z
// ==========================================================================
/* protected: virtual void __cdecl Base__TempFile__OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES * __ptr64,unsigned long,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base__TempFile__OpenImpl
          (TempFile *self,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  GeneratePath(self);
  File__OpenImpl((File *)self,param_1,param_2,param_3,3,param_5,param_6);
  return;
}

// ==========================================================================
// Base__TempFile__SetPath
// Address: 180083980   Size: 24 bytes
// Mangled: ?SetPath@TempFile@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base__TempFile__SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base__TempFile__SetPath(TempFile *self,ushort *param_1)

{
  File__SetPath((File *)self,param_1);
  *(undefined1 *)&self->field_0x18 = 0;
  return;
}

