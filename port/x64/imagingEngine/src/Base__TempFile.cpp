// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__TempFile
#include "../types.h"

// ==========================================================================
// Base__TempFile__dtor_TempFile
// Address: 18006e1c0   Size: 75 bytes
// Mangled: ??1TempFile@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__TempFile__dtor_TempFile(void) __ptr64 */

void __thiscall Base__TempFile__dtor_TempFile(TempFile *self)

{
  self->vftable = (TempFile_vtbl *)&Base_TempFile___vftable_;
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
// Base__TempFile::GhidraQ_vector_deleting_destructor
// Address: 18006e2a0   Size: 52 bytes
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
// Address: 18006e6dc   Size: 459 bytes
// Mangled: ?GeneratePath@TempFile@Base@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl Base__TempFile__GeneratePath(void) __ptr64 */

void __thiscall Base__TempFile__GeneratePath(TempFile *self)

{
  undefined8 *this_00;
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  UINT UVar5;
  wchar_t *pwVar6;
  undefined8 *puVar7;
  LPCWSTR pWVar8;
  LPWSTR pszPath;
  wchar_t *lpPrefixString;
  LPWSTR local_res8;
  wchar_t *local_res10;
  
  if (*(char *)&self->field_0x18 != '\0') {
    return;
  }
  this_00 = &self->field_0x10;
  puVar7 = this_00;
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res8,
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)this_00);
  iVar3 = (int)puVar7;
  if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
    iVar3 = 0x104;
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
  }
  pszPath = local_res8;
  BVar2 = PathRemoveFileSpecW(local_res8);
  if (BVar2 != 0) {
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,-1);
  }
  if ((*(int *)(pszPath + -8) == 0) || (BVar2 = PathFileExistsW(pszPath), BVar2 == 0)) {
    if ((int)(*(int *)(pszPath + -6) - 0x104U | 1U - *(int *)(pszPath + -4)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
      pszPath = local_res8;
    }
    pWVar8 = pszPath;
    iVar3 = GetTempPath2W(0x105, pszPath);
    if (0x103 < iVar3 - 1U) {
      String__operator_assign((String *)&local_res8,(ushort *)L".");
      pszPath = local_res8;
    }
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,-1);
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res10,
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)this_00);
  lpPrefixString = local_res10;
  pwVar6 = wcsrchr(local_res10,L'\\');
  if ((pwVar6 != (wchar_t *)0x0) &&
     (iVar4 = (int)((longlong)pwVar6 - (longlong)lpPrefixString >> 1), iVar4 != -1)) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)&local_res10,0,iVar4 + 1);
    lpPrefixString = local_res10;
  }
  if (*(int *)(lpPrefixString + -8) == 0) {
    String__operator_assign((String *)&local_res10,(ushort *)L"~PI");
    lpPrefixString = local_res10;
  }
  if ((int)(*(int *)(*this_00 + -0xc) - 0x104U | 1U - *(int *)(*this_00 + -8)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)this_00,0x104);
  }
  pWVar8 = lpPrefixString;
  UVar5 = GetTempFileNameW(pszPath,lpPrefixString,0,(LPWSTR)*this_00);
  if (UVar5 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)this_00,-1);
  *(undefined1 *)&self->field_0x18 = 1;
  ATL__CStringData__Release((CStringData *)(lpPrefixString + -0xc));
  ATL__CStringData__Release((CStringData *)(pszPath + -0xc));
  return;
}

// ==========================================================================
// Base__TempFile__OpenImpl
// Address: 18006ed20   Size: 80 bytes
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
// Address: 18006ee60   Size: 24 bytes
// Mangled: ?SetPath@TempFile@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base__TempFile__SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base__TempFile__SetPath(TempFile *self,ushort *param_1)

{
  File__SetPath((File *)self,param_1);
  *(undefined1 *)&self->field_0x18 = 0;
  return;
}

