// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorProfile
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorProfile__IsColorProfileEmpty
// Address: 18001b110   Size: 25 bytes
// Mangled: ?IsColorProfileEmpty@ColorProfile@ImagingEngine@@SA_NPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* public: static bool __cdecl ImagingEngine__ColorProfile__IsColorProfileEmpty(struct
   ICM__tagPROFILE const * __ptr64) */

bool __cdecl ImagingEngine__ColorProfile__IsColorProfileEmpty(tagPROFILE *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((((param_1 == (tagPROFILE *)0x0) || (*(int *)param_1 == 0)) ||
      (*(longlong *)(param_1 + 8) == 0)) || (*(int *)(param_1 + 0x10) == 0)) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__ColorProfile__ColorProfile
// Address: 18009201c   Size: 325 bytes
// Mangled: ??0ColorProfile@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__ColorProfile__ColorProfile(void) __ptr64 */

ColorProfile * __thiscall ImagingEngine__ColorProfile__ColorProfile(ColorProfile *self)

{
  *(undefined ***)self->pad_0x0 = &ColorProfileSRGB___vftable_;
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  self->field_0xd0 = 0;
  self->field_0xc8 = 0;
  self->field_0xc0 = 0;
  self->field_0xb8 = 0;
  self->field_0xb0 = 0;
  self->field_0xa8 = 0;
  self->field_0xa0 = 0;
  self->field_0x98 = 0;
  self->field_0x118 = 0;
  self->field_0x110 = 0;
  self->field_0x108 = 0;
  self->field_0x100 = 0;
  self->field_0xf8 = 0;
  self->field_0xf0 = 0;
  self->field_0xe8 = 0;
  self->field_0xe0 = 0;
  *(undefined1 *)&self->field_0x120 = 1;
  self->field_0x1a8 = 0;
  *(undefined4 *)&self->field_0x1b0 = 0;
  *(undefined2 *)((longlong)&self->field_0x1b0 + 4) = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  memset(&self->field_0x90,0,0x48);
  self->field_0xd0 = 0x3ff0000000000000;
  self->field_0xb0 = 0x3ff0000000000000;
  self->field_0x90 = 0x3ff0000000000000;
  memset(&self->field_0xd8,0,0x48);
  self->field_0x118 = 0x3ff0000000000000;
  self->field_0xf8 = 0x3ff0000000000000;
  self->field_0xd8 = 0x3ff0000000000000;
  memset((void *)((longlong)&self->field_0x120 + 4),0,0x80);
  return self;
}

// ==========================================================================
// ImagingEngine__ColorProfile__dtor_ColorProfile
// Address: 180092304   Size: 107 bytes
// Mangled: ??1ColorProfile@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__ColorProfile__dtor_ColorProfile(void) __ptr64 */

void __thiscall ImagingEngine__ColorProfile__dtor_ColorProfile(ColorProfile *self)

{
  *(undefined ***)self->pad_0x0 = &ColorProfileSRGB___vftable_;
  ResetColorProfileHandle(self);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x1a8);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x80);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x70);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x60);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x50);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x30);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x28);
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile::GhidraQ_vector_deleting_destructor
// Address: 180092680   Size: 52 bytes
// Mangled: ??_EColorProfile@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__ColorProfile::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorProfile___vector_deleting_destructor_(ColorProfile *self,uint param_1)

{
  ColorProfile__dtor_ColorProfile(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1b8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorProfile__AreProfilesEquivalent
// Address: 1800927fc   Size: 113 bytes
// Mangled: ?AreProfilesEquivalent@ColorProfile@ImagingEngine@@QEBA_NPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__ColorProfile__AreProfilesEquivalent(struct ICM__tagPROFILE
   const * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__ColorProfile__AreProfilesEquivalent(ColorProfile *self,tagPROFILE *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = AreProfilesIdentical((tagPROFILE *)&self->field_0x10,param_1);
  if (bVar2) {
    bVar2 = true;
  }
  else if ((((param_1 == (tagPROFILE *)0x0) || (*(int *)&self->field_0x10 != 1)) ||
           (*(int *)param_1 != 2)) ||
          ((uVar1 = *(uint *)&self->field_0x1b0, uVar1 != *(uint *)(param_1 + 0x10) || (uVar1 == 0))
          )) {
    bVar2 = false;
  }
  else {
    iVar3 = memcmp((void *)self->field_0x1a8,*(void **)(param_1 + 8),(ulonglong)uVar1);
    bVar2 = iVar3 == 0;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__ColorProfile__AreProfilesEquivalent
// Address: 180092874   Size: 81 bytes
// Mangled: ?AreProfilesEquivalent@ColorProfile@ImagingEngine@@QEBA_NPEBV12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__ColorProfile__AreProfilesEquivalent(class
   ImagingEngine__ColorProfile const * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__ColorProfile__AreProfilesEquivalent(ColorProfile *self,ColorProfile *param_1)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 == (ColorProfile *)0x0) {
    return false;
  }
  bVar1 = ImagingEngine__ColorProfile__AreProfilesEquivalent(self,(tagPROFILE *)&param_1->field_0x10);
  if ((bVar1) || (bVar1 = ImagingEngine__ColorProfile__AreProfilesEquivalent(param_1,(tagPROFILE *)&self->field_0x10), bVar1)) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__ColorProfile__AreProfilesIdentical
// Address: 1800928cc   Size: 365 bytes
// Mangled: ?AreProfilesIdentical@ColorProfile@ImagingEngine@@SA_NPEBUtagPROFILE@ICM@@0@Z
// ==========================================================================
/* public: static bool __cdecl ImagingEngine__ColorProfile__AreProfilesIdentical(struct
   ICM__tagPROFILE const * __ptr64,struct ICM__tagPROFILE const * __ptr64) */

bool __cdecl
ImagingEngine__ColorProfile__AreProfilesIdentical(tagPROFILE *param_1,tagPROFILE *param_2)

{
  void *_Buf1;
  void *_Buf2;
  int iVar1;
  uint uVar2;
  longlong local_res8;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  
  if (param_1 != param_2) {
    if ((((param_1 == (tagPROFILE *)0x0) || (param_2 == (tagPROFILE *)0x0)) ||
        (iVar1 = *(int *)param_1, iVar1 != *(int *)param_2)) ||
       ((iVar1 != 1 && (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10))))) {
      return false;
    }
    _Buf1 = *(void **)(param_1 + 8);
    _Buf2 = *(void **)(param_2 + 8);
    if (_Buf1 != _Buf2) {
      if (_Buf1 == (void *)0x0) {
        return false;
      }
      if (_Buf2 == (void *)0x0) {
        return false;
      }
      uVar2 = *(uint *)(param_1 + 0x10);
      if (iVar1 == 1) {
        if (*(uint *)(param_2 + 0x10) <= uVar2) {
          uVar2 = *(uint *)(param_2 + 0x10);
        }
        iVar1 = _o__wcsnicmp(_Buf1,_Buf2,uVar2 >> 1);
        if (iVar1 != 0) {
          Base__String__String
                    ((String *)&local_res10,*(ushort **)(param_1 + 8),*(uint *)(param_1 + 0x10) >> 1
                    );
          Base__String__String
                    ((String *)&local_res8,*(ushort **)(param_2 + 8),*(uint *)(param_2 + 0x10) >> 1)
          ;
          extern String *ImagingEngine__ColorProfile_EnsureColorDirectory2(String *out, const String *in);
          ImagingEngine__ColorProfile_EnsureColorDirectory2((String *)&local_res20, (const String *)&local_res10);
          ImagingEngine__ColorProfile_EnsureColorDirectory2((String *)&local_res18, (const String *)&local_res8);
          iVar1 = _o__wcsicmp(local_res20,local_res18);
          if (iVar1 != 0) {
            ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
            ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
            ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
            ATL__CStringData__Release((CStringData *)(local_res10 + -0x18));
            return false;
          }
          ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_res10 + -0x18));
        }
      }
      else {
        iVar1 = memcmp(_Buf1,_Buf2,(ulonglong)uVar2);
        if (iVar1 != 0) {
          return false;
        }
      }
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ColorProfile__BuildSRgbProfile
// Address: 180092a40   Size: 171 bytes
// Mangled: ?BuildSRgbProfile@ColorProfile@ImagingEngine@@SAXPEAUtagPROFILE@ICM@@PEAPEAE@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ColorProfile__BuildSRgbProfile(struct ICM__tagPROFILE
   * __ptr64,unsigned char * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ColorProfile__BuildSRgbProfile(tagPROFILE *param_1,uchar **param_2)

{
  wchar_t *pwVar1;
  
  pwVar1 = BasePrivate__New(0x3a,true);
  memcpy(pwVar1,L"sRGB Color Space Profile.icm",0x3a);
  *(undefined4 *)param_1 = 1;
  *param_2 = (uchar *)pwVar1;
  *(wchar_t **)(param_1 + 8) = pwVar1;
  *(undefined4 *)(param_1 + 0x10) = 0x3a;
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__CheckSupport
// Address: 180092af4   Size: 232 bytes
// Mangled: ?CheckSupport@ColorProfile@ImagingEngine@@QEBA_N_N@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__ColorProfile__CheckSupport(bool)const __ptr64 */

bool __thiscall ImagingEngine__ColorProfile__CheckSupport(ColorProfile *self,bool param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)((longlong)&self->field_0x130 + 4);
  if ((iVar1 != 0x52474220) && (iVar1 != 0x434d594b)) {
LAB_180092b66:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf1);
  }
  bVar2 = iVar1 == 0x52474220;
  iVar1 = *(int *)&self->field_0x130;
  if ((iVar1 == 0x61627374) || (iVar1 == 0x6c696e6b)) goto LAB_180092b66;
  if (iVar1 != 0x6d6e7472) {
    if (iVar1 == 0x6e6d636c) goto LAB_180092b66;
    if (iVar1 == 0x70727472) {
      bVar2 = false;
    }
    else if (iVar1 == 0x73636e72) {
      if (param_1) goto LAB_180092b66;
    }
    else if (iVar1 != 0x73706163) goto LAB_180092bc4;
  }
  if (*(int *)&self->field_0x128 == 0x31736377) {
    if (!bVar2) {
      return false;
    }
    if ((*(char *)((longlong)&self->field_0x1b0 + 4) == '\0') &&
       (*(char *)((longlong)&self->field_0x1b0 + 5) == '\0')) {
      return false;
    }
  }
  else {
    iVar1 = *(int *)&self->field_0x138;
    if ((iVar1 != 0x58595a20) && (iVar1 != 0x4c616220)) {
LAB_180092bc4:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf2);
    }
    if (!bVar2) {
      return false;
    }
    if (iVar1 != 0x58595a20) {
      return false;
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ColorProfile__CopyMatrixAndCurveFrom
// Address: 180092c20   Size: 697 bytes
// Mangled: ?CopyMatrixAndCurveFrom@ColorProfile@ImagingEngine@@QEAAXAEBV12@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ColorProfile__CopyMatrixAndCurveFrom(class
   ImagingEngine__ColorProfile const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorProfile__CopyMatrixAndCurveFrom(ColorProfile *self,ColorProfile *param_1)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 *this_02;
  uint uVar1;
  undefined1 auVar2[16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  __uint64 _Var8;
  float *pfVar9;
  ulonglong uVar10;
  
  uVar6 = param_1->field_0x98;
  self->field_0x90 = param_1->field_0x90;
  self->field_0x98 = uVar6;
  uVar6 = param_1->field_0xa8;
  self->field_0xa0 = param_1->field_0xa0;
  self->field_0xa8 = uVar6;
  uVar6 = param_1->field_0xb8;
  self->field_0xb0 = param_1->field_0xb0;
  self->field_0xb8 = uVar6;
  uVar6 = param_1->field_0xc8;
  self->field_0xc0 = param_1->field_0xc0;
  self->field_0xc8 = uVar6;
  self->field_0xd0 = param_1->field_0xd0;
  uVar6 = param_1->field_0xe0;
  self->field_0xd8 = param_1->field_0xd8;
  self->field_0xe0 = uVar6;
  uVar6 = param_1->field_0xf0;
  self->field_0xe8 = param_1->field_0xe8;
  self->field_0xf0 = uVar6;
  uVar6 = param_1->field_0x100;
  self->field_0xf8 = param_1->field_0xf8;
  self->field_0x100 = uVar6;
  uVar3 = *(undefined4 *)((longlong)&param_1->field_0x108 + 4);
  uVar4 = *(undefined4 *)&param_1->field_0x110;
  uVar5 = *(undefined4 *)((longlong)&param_1->field_0x110 + 4);
  *(undefined4 *)&self->field_0x108 = *(undefined4 *)&param_1->field_0x108;
  *(undefined4 *)((longlong)&self->field_0x108 + 4) = uVar3;
  *(undefined4 *)&self->field_0x110 = uVar4;
  *(undefined4 *)((longlong)&self->field_0x110 + 4) = uVar5;
  self->field_0x118 = param_1->field_0x118;
  uVar1 = *(uint *)&param_1->field_0x38;
  *(uint *)&self->field_0x38 = uVar1;
  *(undefined4 *)&self->field_0x48 = *(undefined4 *)&param_1->field_0x48;
  *(undefined4 *)&self->field_0x58 = *(undefined4 *)&param_1->field_0x58;
  GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(uVar1), 16);
  _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  pfVar9 = BasePrivate__New(_Var8,true);
  Base__PtrArray__float__Attach((PtrArray__float *)&self->field_0x30,pfVar9);
  GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x48), sizeof(auVar2));
  _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  pfVar9 = BasePrivate__New(_Var8,true);
  Base__PtrArray__float__Attach((PtrArray__float *)&self->field_0x40,pfVar9);
  GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x58), sizeof(auVar2));
  _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var8 = 0xffffffffffffffff;
  }
  pfVar9 = BasePrivate__New(_Var8,true);
  Base__PtrArray__float__Attach((PtrArray__float *)&self->field_0x50,pfVar9);
  memcpy((void *)self->field_0x30,(void *)param_1->field_0x30,
         (ulonglong)*(uint *)&self->field_0x38 << 2);
  memcpy((void *)self->field_0x40,(void *)param_1->field_0x40,
         (ulonglong)*(uint *)&self->field_0x48 << 2);
  memcpy((void *)self->field_0x50,(void *)param_1->field_0x50,
         (ulonglong)*(uint *)&self->field_0x58 << 2);
  uVar10 = (ulonglong)*(uint *)&param_1->field_0x68;
  this_00 = &self->field_0x60;
  *(uint *)&self->field_0x68 = *(uint *)&param_1->field_0x68;
  *(undefined4 *)&self->field_0x78 = *(undefined4 *)&param_1->field_0x78;
  *(undefined4 *)&self->field_0x88 = *(undefined4 *)&param_1->field_0x88;
  this_01 = &self->field_0x70;
  this_02 = &self->field_0x80;
  bVar7 = HasReversedCurves(param_1);
  if (bVar7) {
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar10;
    _Var8 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pfVar9 = BasePrivate__New(_Var8,true);
    Base__PtrArray__float__Attach((PtrArray__float *)this_00,pfVar9);
    GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x78), sizeof(auVar2));
    _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
    if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pfVar9 = BasePrivate__New(_Var8,true);
    Base__PtrArray__float__Attach((PtrArray__float *)this_01,pfVar9);
    GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x88), sizeof(auVar2));
    _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
    if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    pfVar9 = BasePrivate__New(_Var8,true);
    Base__PtrArray__float__Attach((PtrArray__float *)this_02,pfVar9);
    memcpy((void *)*this_00,(void *)param_1->field_0x60,(ulonglong)*(uint *)&self->field_0x68 << 2);
    memcpy((void *)*this_01,(void *)param_1->field_0x70,(ulonglong)*(uint *)&self->field_0x78 << 2);
    memcpy((void *)*this_02,(void *)param_1->field_0x80,(ulonglong)*(uint *)&self->field_0x88 << 2);
  }
  else {
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_00);
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_01);
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_02);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__EnsureColorDirectory
// Address: 1800930c8   Size: 261 bytes
// Mangled: ?EnsureColorDirectory@ColorProfile@ImagingEngine@@SA?AVString@Base@@AEBV34@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static class Base__String __cdecl ImagingEngine__ColorProfile__EnsureColorDirectory(class
   Base__String const & __ptr64) */

String *
ImagingEngine__ColorProfile_EnsureColorDirectory2(String *out, const String *in)
{
  const wchar_t *src = in ? *(const wchar_t **)in : L"";
  if (src && !wcschr(src, L'\\') && !wcschr(src, L'/')) {
    wchar_t dir[520];
    DWORD sz = sizeof(dir);
    if (GetColorDirectoryW((LPCWSTR)0, dir, &sz)) {
      size_t len = wcslen(dir);
      if (len > 0 && dir[len - 1] != L'\\') { dir[len++] = L'\\'; dir[len] = 0; }
      wcsncat(dir, src, 519 - len);
      Base__String__String(out, (ushort *)dir);
      return out;
    }
  }
  Base__String__String(out, (ushort *)(src ? src : L""));
  return out;
}

String * __cdecl ImagingEngine__ColorProfile__EnsureColorDirectory(String *param_1)

{
  Base__String__String(param_1, (ushort *)L"");
  return param_1;
}

// ==========================================================================
// ImagingEngine__ColorProfile__HasReversedCurves
// Address: 180093ec8   Size: 28 bytes
// Mangled: ?HasReversedCurves@ColorProfile@ImagingEngine@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__ColorProfile__HasReversedCurves(void)const __ptr64 */

bool __thiscall ImagingEngine__ColorProfile__HasReversedCurves(ColorProfile *self)

{
  if ((self->field_0x60 == 0) && (self->field_0x70 == 0)) {
    return self->field_0x80 != 0;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ColorProfile__LoadColorProfile
// Address: 180093ff8   Size: 1401 bytes
// Mangled: ?LoadColorProfile@ColorProfile@ImagingEngine@@QEAAXPEBUtagPROFILE@ICM@@_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ColorProfile__LoadColorProfile(struct ICM__tagPROFILE const *
   __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__ColorProfile__LoadColorProfile(ColorProfile *self,tagPROFILE *param_1,bool param_2)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  undefined8 *puVar2;
  undefined8 *this_01;
  undefined8 *this_02;
  float fVar3;
  uint uVar4;
  double dVar5;
  undefined8 uVar6;
  bool bVar7;
  int iVar8;
  undefined4 extraout_EAX;
  void *pvVar9;
  void *pvVar10;
  CMatrix3X3 *pCVar11;
  SimpleColorProfileBytes_sRGB_WCS *pSVar12;
  ColorProfile *pCVar13;
  SimpleColorProfileBytes_scRGB_WCS *pSVar14;
  int local_res8 [2];
  uchar *local_res20;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  CMatrix3X3 local_90;
  
  ResetColorProfileHandle(self);
  puVar2 = &self->field_0x1b0;
  *(undefined4 *)puVar2 = 0;
  this_01 = &self->field_0x1a8;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)this_01);
  puVar1 = &self->field_0x10;
  *(undefined4 *)puVar1 = 0;
  pvVar9 = ImagingEngine__ColorProfile__OpenColorProfileW(param_1);
  self->field_0x8 = pvVar9;
  if (pvVar9 == (void *)0x0) {
LAB_180094572:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf2);
  }
  local_res8[0] = 0;
  iVar8 = IsColorProfileValid(pvVar9,local_res8);
  if (iVar8 == 0) {
    local_res8[0] = 0;
  }
  if ((local_res8[0] == 0) || (*(int *)(param_1 + 0x10) == 0)) goto LAB_180094572;
  pvVar10 = BasePrivate__New((ulonglong)*(uint *)(param_1 + 0x10),true);
  pvVar9 = (void *)self->field_0x28;
  if (pvVar9 != pvVar10) {
    if (pvVar9 != (void *)0x0) {
      BasePrivate__Delete(pvVar9);
    }
    self->field_0x28 = pvVar10;
    pvVar9 = pvVar10;
  }
  memcpy(pvVar9,*(void **)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10));
  *(undefined4 *)puVar1 = *(undefined4 *)param_1;
  self->field_0x18 = self->field_0x28;
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)(param_1 + 0x10);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x30);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x50);
  bVar7 = ReadColorProfile((void *)self->field_0x8,(float **)&self->field_0x30,
                           (ulong *)&self->field_0x38,(float **)&self->field_0x40,
                           (ulong *)&self->field_0x48,(float **)&self->field_0x50,
                           (ulong *)&self->field_0x58,(CMatrix3X3 *)&self->field_0x90,
                           (tagPROFILEHEADER *)((longlong)&self->field_0x120 + 4));
  *(bool *)&self->field_0x120 = bVar7;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x60);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x70);
  this_02 = &self->field_0x80;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)this_02);
  if ((*(char *)&self->field_0x120 == '\0') || (!param_2)) {
    *(undefined4 *)&self->field_0x68 = 0;
    *(undefined4 *)&self->field_0x78 = 0;
    *(undefined4 *)&self->field_0x88 = 0;
  }
  else {
    pCVar11 = (CMatrix3X3 *)&self->field_0x90;
    dVar5 = CMatrix3X3__Determinant(pCVar11);
    if (dVar5 == 0.0) {
      *(undefined4 *)puVar1 = extraout_EAX;
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf2);
    }
    pCVar11 = CMatrix3X3__Inverse(pCVar11,&local_90);
    memcpy(&self->field_0xd8, pCVar11, sizeof(CMatrix3X3));
    ReverseCurve((float *)self->field_0x30,*(ulong *)&self->field_0x38,(float **)&self->field_0x60,
                 (ulong *)&self->field_0x68);
    ReverseCurve((float *)self->field_0x40,*(ulong *)&self->field_0x48,(float **)&self->field_0x70,
                 (ulong *)&self->field_0x78);
    ReverseCurve((float *)self->field_0x50,*(ulong *)&self->field_0x58,(float **)this_02,
                 (ulong *)&self->field_0x88);
  }
  if (*(int *)&self->field_0x38 == 1) {
    fVar3 = *(float *)self->field_0x30;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x30);
    SampleCurve(fVar3,(float **)&self->field_0x30,(ulong *)&self->field_0x38);
  }
  if (*(int *)&self->field_0x48 == 1) {
    fVar3 = *(float *)self->field_0x40;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
    SampleCurve(fVar3,(float **)&self->field_0x40,(ulong *)&self->field_0x48);
  }
  if (*(int *)&self->field_0x58 == 1) {
    fVar3 = *(float *)self->field_0x50;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x50);
    SampleCurve(fVar3,(float **)&self->field_0x50,(ulong *)&self->field_0x58);
  }
  if (*(int *)&self->field_0x68 == 1) {
    fVar3 = *(float *)self->field_0x60;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x60);
    SampleCurve(fVar3,(float **)&self->field_0x60,(ulong *)&self->field_0x68);
  }
  if (*(int *)&self->field_0x78 == 1) {
    this_00 = &self->field_0x70;
    fVar3 = *(float *)*this_00;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_00);
    SampleCurve(fVar3,(float **)this_00,(ulong *)&self->field_0x78);
  }
  if (*(int *)&self->field_0x88 == 1) {
    fVar3 = *(float *)*this_02;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)this_02);
    SampleCurve(fVar3,(float **)this_02,(ulong *)&self->field_0x88);
  }
  *(undefined4 *)puVar2 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)this_01);
  GetColorProfileFromHandle(self->field_0x8,0,puVar2);
  uVar4 = *(uint *)puVar2;
  *(undefined4 *)puVar2 = 0;
  if (uVar4 - 1 < 29999) {
    pvVar10 = BasePrivate__New((ulonglong)uVar4,true);
    pvVar9 = (void *)*this_01;
    if (pvVar9 != pvVar10) {
      if (pvVar9 != (void *)0x0) {
        BasePrivate__Delete(pvVar9);
      }
      *this_01 = pvVar10;
      pvVar9 = pvVar10;
    }
    *(uint *)puVar2 = uVar4;
    iVar8 = GetColorProfileFromHandle(self->field_0x8,pvVar9,puVar2);
    if (iVar8 != 0) goto LAB_1800943d3;
    *(undefined4 *)puVar2 = 0;
  }
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)this_01);
LAB_1800943d3:
  *(undefined2 *)((longlong)&self->field_0x1b0 + 4) = 0;
  if (*(int *)&self->field_0x128 == 0x31736377) {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    local_res20 = (uchar *)0x0;
    struct { DWORD dwType; DWORD pad; void *pData; DWORD cbSize; DWORD pad2; } profTmp = {};
    BuildSRgbProfile((tagPROFILE *)&profTmp,&local_res20);
    bVar7 = AreProfilesIdentical((tagPROFILE *)puVar1,(tagPROFILE *)&profTmp);
    if (bVar7) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&local_res20);
    pSVar12 = ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS
                        ((ColorProfileManager *)
                         Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                         field_0x60);
    if (*(int *)puVar2 > 0 && *(int *)puVar2 == *(int *)(pSVar12 + 8)) {
      pSVar12 = ColorProfileManager__GetSimpleColorProfileBytes_sRGB_WCS
                          ((ColorProfileManager *)
                           Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                           field_0x60);
      iVar8 = memcmp((void *)*this_01,*(void **)pSVar12,(ulonglong)*(uint *)puVar2);
      if (iVar8 == 0) {
        *(undefined1 *)((longlong)&self->field_0x1b0 + 4) = 1;
        *(undefined1 *)&self->field_0x120 = 1;
        pCVar13 = (ColorProfile *)
                  ColorProfileManager__GetColorProfileSRGB
                            ((ColorProfileManager *)
                             Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                             field_0x60);
        CopyMatrixAndCurveFrom(self,pCVar13);
        return;
      }
    }
    pSVar14 = ColorProfileManager__GetSimpleColorProfileBytes_scRGB_WCS
                        ((ColorProfileManager *)
                         Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                         field_0x60);
    if (*(int *)puVar2 > 0 && *(int *)puVar2 == *(int *)(pSVar14 + 8)) {
      pSVar14 = ColorProfileManager__GetSimpleColorProfileBytes_scRGB_WCS
                          ((ColorProfileManager *)
                           Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                           field_0x60);
      iVar8 = memcmp((void *)*this_01,*(void **)pSVar14,(ulonglong)*(uint *)puVar2);
      if (iVar8 == 0) {
        *(undefined1 *)((longlong)&self->field_0x1b0 + 5) = 1;
        *(undefined1 *)&self->field_0x120 = 1;
        pCVar13 = (ColorProfile *)
                  ColorProfileManager__GetColorProfileSRGB
                            ((ColorProfileManager *)
                             Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->
                             field_0x60);
        CopyMatrixAndCurveFrom(self,pCVar13);
        *(undefined4 *)&self->field_0x38 = 0;
        *(undefined4 *)&self->field_0x48 = 0;
        *(undefined4 *)&self->field_0x58 = 0;
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x30);
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x50);
        *(undefined4 *)&self->field_0x68 = 0;
        *(undefined4 *)&self->field_0x78 = 0;
        *(undefined4 *)&self->field_0x88 = 0;
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x60);
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x70);
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x80);
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__LoadColorProfile
// Address: 18009458c   Size: 600 bytes
// Mangled: ?LoadColorProfile@ColorProfile@ImagingEngine@@QEAA_NAEBV12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__ColorProfile__LoadColorProfile(class
   ImagingEngine__ColorProfile const & __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__ColorProfile__LoadColorProfile(ColorProfile *self,ColorProfile *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *this_00;
  char cVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  bool bVar9;
  int local_res8 [2];
  
  ResetColorProfileHandle(self);
  puVar1 = &param_1->field_0x10;
  pvVar7 = ImagingEngine__ColorProfile__OpenColorProfileW((tagPROFILE *)puVar1);
  self->field_0x8 = pvVar7;
  if (pvVar7 != (void *)0x0) {
    local_res8[0] = 0;
    iVar6 = IsColorProfileValid(pvVar7,local_res8);
    if (iVar6 == 0) {
      local_res8[0] = 0;
    }
    if (((local_res8[0] != 0) && (*(int *)&param_1->field_0x20 != 0)) && (param_1->field_0x18 != 0))
    {
      puVar2 = &self->field_0x10;
      bVar5 = AreProfilesIdentical((tagPROFILE *)puVar2,(tagPROFILE *)puVar1);
      if (bVar5) {
        bVar9 = false;
        bVar5 = HasReversedCurves(self);
        if (bVar5) {
          return false;
        }
        bVar5 = HasReversedCurves(param_1);
        if (!bVar5) {
          return false;
        }
      }
      else {
        bVar9 = true;
      }
      *(undefined4 *)puVar2 = 0;
      this_00 = &self->field_0x1a8;
      *(undefined4 *)&self->field_0x1b0 = 0;
      Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                ((PtrArray__ImagingEngine_PixelARGB8 *)this_00);
      pvVar8 = BasePrivate__New((ulonglong)*(uint *)&param_1->field_0x20,true);
      pvVar7 = (void *)self->field_0x28;
      if (pvVar7 != pvVar8) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate__Delete(pvVar7);
        }
        self->field_0x28 = pvVar8;
        pvVar7 = pvVar8;
      }
      memcpy(pvVar7,(void *)param_1->field_0x18,(ulonglong)*(uint *)&param_1->field_0x20);
      *(undefined4 *)puVar2 = *(undefined4 *)puVar1;
      self->field_0x18 = self->field_0x28;
      *(undefined4 *)&self->field_0x20 = *(undefined4 *)&param_1->field_0x20;
      cVar3 = *(char *)&param_1->field_0x120;
      *(char *)&self->field_0x120 = cVar3;
      uVar4 = *(undefined8 *)((longlong)&param_1->field_0x128 + 4);
      *(undefined8 *)((longlong)&self->field_0x120 + 4) =
           *(undefined8 *)((longlong)&param_1->field_0x120 + 4);
      *(undefined8 *)((longlong)&self->field_0x128 + 4) = uVar4;
      uVar4 = *(undefined8 *)((longlong)&param_1->field_0x138 + 4);
      *(undefined8 *)((longlong)&self->field_0x130 + 4) =
           *(undefined8 *)((longlong)&param_1->field_0x130 + 4);
      *(undefined8 *)((longlong)&self->field_0x138 + 4) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0xc);
      *(undefined8 *)(self->pad_0x140 + 4) = *(undefined8 *)(param_1->pad_0x140 + 4);
      *(undefined8 *)(self->pad_0x140 + 0xc) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0x1c);
      *(undefined8 *)(self->pad_0x140 + 0x14) = *(undefined8 *)(param_1->pad_0x140 + 0x14);
      *(undefined8 *)(self->pad_0x140 + 0x1c) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0x2c);
      *(undefined8 *)(self->pad_0x140 + 0x24) = *(undefined8 *)(param_1->pad_0x140 + 0x24);
      *(undefined8 *)(self->pad_0x140 + 0x2c) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0x3c);
      *(undefined8 *)(self->pad_0x140 + 0x34) = *(undefined8 *)(param_1->pad_0x140 + 0x34);
      *(undefined8 *)(self->pad_0x140 + 0x3c) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0x4c);
      *(undefined8 *)(self->pad_0x140 + 0x44) = *(undefined8 *)(param_1->pad_0x140 + 0x44);
      *(undefined8 *)(self->pad_0x140 + 0x4c) = uVar4;
      uVar4 = *(undefined8 *)(param_1->pad_0x140 + 0x5c);
      *(undefined8 *)(self->pad_0x140 + 0x54) = *(undefined8 *)(param_1->pad_0x140 + 0x54);
      *(undefined8 *)(self->pad_0x140 + 0x5c) = uVar4;
      *(undefined1 *)((longlong)&self->field_0x1b0 + 4) =
           *(undefined1 *)((longlong)&param_1->field_0x1b0 + 4);
      *(undefined1 *)((longlong)&self->field_0x1b0 + 5) =
           *(undefined1 *)((longlong)&param_1->field_0x1b0 + 5);
      if (cVar3 != '\0') {
        CopyMatrixAndCurveFrom(self,param_1);
      }
      if ((*(uint *)&param_1->field_0x1b0 != 0) && (param_1->field_0x1a8 != 0)) {
        pvVar8 = BasePrivate__New((ulonglong)*(uint *)&param_1->field_0x1b0,true);
        pvVar7 = (void *)*this_00;
        if (pvVar7 != pvVar8) {
          if (pvVar7 != (void *)0x0) {
            BasePrivate__Delete(pvVar7);
          }
          *this_00 = pvVar8;
          pvVar7 = pvVar8;
        }
        memcpy(pvVar7,(void *)param_1->field_0x1a8,(ulonglong)*(uint *)&param_1->field_0x1b0);
        *(undefined4 *)&self->field_0x1b0 = *(undefined4 *)&param_1->field_0x1b0;
      }
      return bVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafcf2);
}

// ==========================================================================
// ImagingEngine__ColorProfile__OpenColorProfileW
// Address: 1800947f4   Size: 394 bytes
// Mangled: ?OpenColorProfileW@ColorProfile@ImagingEngine@@CAPEAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static void * __ptr64 __cdecl ImagingEngine__ColorProfile__OpenColorProfileW(struct
   ICM__tagPROFILE const * __ptr64) */

void * __cdecl ImagingEngine__ColorProfile__OpenColorProfileW(tagPROFILE *param_1)

{
  if (*(int *)param_1 == 1) {
    const wchar_t *fname = *(const wchar_t **)(param_1 + 8);
    if (fname && !wcschr(fname, L'\\') && !wcschr(fname, L'/')) {
      wchar_t dir[520];
      DWORD sz = sizeof(dir);
      if (GetColorDirectoryW((LPCWSTR)0, dir, &sz)) {
        size_t len = wcslen(dir);
        if (len > 0 && dir[len - 1] != L'\\') { dir[len++] = L'\\'; dir[len] = 0; }
        wcsncat(dir, fname, 519 - len);
        struct { DWORD dwType; DWORD pad; void *pProfileData; DWORD cbDataSize; DWORD pad2; } prof;
        prof.dwType = 1;
        prof.pad = 0;
        prof.pProfileData = dir;
        prof.cbDataSize = (DWORD)((wcslen(dir) + 1) * sizeof(wchar_t));
        prof.pad2 = 0;
        return (void *)::OpenColorProfileW(&prof, 1, 1, 3);
      }
    }
  }
  return (void *)::OpenColorProfileW(param_1, 1, 1, 3);
}

// ==========================================================================
// ImagingEngine__ColorProfile__ReadColorProfile
// Address: 180094b5c   Size: 373 bytes
// Mangled: ?ReadColorProfile@ColorProfile@ImagingEngine@@CA_NPEAXPEAPEAMPEAK1212PEAVCMatrix3X3@@PEAUtagPROFILEHEADER@ICM@@@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__ColorProfile__ReadColorProfile(void * __ptr64,float *
   __ptr64 * __ptr64,unsigned long * __ptr64,float * __ptr64 * __ptr64,unsigned long * __ptr64,float
   * __ptr64 * __ptr64,unsigned long * __ptr64,class CMatrix3X3 * __ptr64,struct
   ICM__tagPROFILEHEADER * __ptr64) */

bool __cdecl
ImagingEngine__ColorProfile__ReadColorProfile
          (void *param_1,float **param_2,ulong *param_3,float **param_4,ulong *param_5,
          float **param_6,ulong *param_7,CMatrix3X3 *param_8,tagPROFILEHEADER *param_9)

{
  bool bVar1;
  int iVar2;
  double colR[3] = {0.0, 0.0, 0.0};
  double colG[3] = {0.0, 0.0, 0.0};
  double colB[3] = {0.0, 0.0, 0.0};
  
  iVar2 = GetColorProfileHeader(param_1,param_9);
  if (iVar2 != 0) {
    bVar1 = ReadColorantData(param_1,0x7258595a,(CIEXYZNumber *)colR);
    if (bVar1) {
      bVar1 = ReadColorantData(param_1,0x6758595a,(CIEXYZNumber *)colG);
      if (bVar1) {
        bVar1 = ReadColorantData(param_1,0x6258595a,(CIEXYZNumber *)colB);
        if (bVar1) {
          *(double *)param_8->pad_0x0 = colR[0];
          param_8->field_0x18 = colR[1];
          param_8->field_0x30 = colR[2];
          param_8->field_0x8 = colG[0];
          param_8->field_0x20 = colG[1];
          param_8->field_0x38 = colG[2];
          param_8->field_0x10 = colB[0];
          param_8->field_0x28 = colB[1];
          param_8->field_0x40 = colB[2];
          bVar1 = ReadTRCData(param_1,0x72545243,param_2,param_3);
          if ((bVar1) && (bVar1 = ReadTRCData(param_1,0x67545243,param_4,param_5), bVar1)) {
            bVar1 = ReadTRCData(param_1,0x62545243,param_6,param_7);
            return bVar1;
          }
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine__ColorProfile__ReadColorantData
// Address: 180094cd8   Size: 348 bytes
// Mangled: ?ReadColorantData@ColorProfile@ImagingEngine@@CA_NPEAXW4icTagSignature@2@PEAUCIEXYZNumber@2@@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__ColorProfile__ReadColorantData(void * __ptr64,enum
   ImagingEngine__icTagSignature,struct ImagingEngine__CIEXYZNumber * __ptr64) */

bool __cdecl
ImagingEngine__ColorProfile__ReadColorantData
          (void *param_1,icTagSignature param_2,CIEXYZNumber *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  void *pvVar10;
  undefined4 in_register_00000014;
  bool bVar11;
  uint local_res20 [2];
  undefined4 local_28 [2];
  void *local_20;
  
  local_res20[0] = 0;
  local_28[0] = 0;
  GetColorProfileElement(param_1,CONCAT44(in_register_00000014,param_2),0,local_res20,0,local_28);
  bVar11 = true;
  pvVar10 = BasePrivate__New((ulonglong)local_res20[0],true);
  local_20 = pvVar10;
  iVar9 = GetColorProfileElement(param_1,param_2,0,local_res20,pvVar10,local_28);
  if ((iVar9 == 0) || (local_res20[0] < 0x14)) {
    bVar11 = false;
  }
  else {
    uVar1 = *(undefined1 *)((longlong)pvVar10 + 0xd);
    uVar2 = *(undefined1 *)((longlong)pvVar10 + 0xc);
    uVar3 = *(undefined1 *)((longlong)pvVar10 + 0xe);
    uVar4 = *(undefined1 *)((longlong)pvVar10 + 0xf);
    uVar5 = *(undefined1 *)((longlong)pvVar10 + 0x11);
    *(double *)param_3 =
         (double)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)pvVar10 + 8),
                                            *(undefined1 *)((longlong)pvVar10 + 9)),
                                   *(undefined1 *)((longlong)pvVar10 + 10)),
                          *(undefined1 *)((longlong)pvVar10 + 0xb)) * 1.52587890625e-05;
    uVar6 = *(undefined1 *)((longlong)pvVar10 + 0x10);
    uVar7 = *(undefined1 *)((longlong)pvVar10 + 0x12);
    uVar8 = *(undefined1 *)((longlong)pvVar10 + 0x13);
    *(double *)(param_3 + 8) =
         (double)CONCAT31(CONCAT21(CONCAT11(uVar2,uVar1),uVar3),uVar4) * 1.52587890625e-05;
    *(double *)(param_3 + 0x10) =
         (double)CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar7),uVar8) * 1.52587890625e-05;
  }
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_20);
  return bVar11;
}

// ==========================================================================
// ImagingEngine__ColorProfile__ReadTRCData
// Address: 180094e3c   Size: 460 bytes
// Mangled: ?ReadTRCData@ColorProfile@ImagingEngine@@CA_NPEAXW4icTagSignature@2@PEAPEAMPEAK@Z
// ==========================================================================
/* private: static bool __cdecl ImagingEngine__ColorProfile__ReadTRCData(void * __ptr64,enum
   ImagingEngine__icTagSignature,float * __ptr64 * __ptr64,unsigned long * __ptr64) */

bool __cdecl
ImagingEngine__ColorProfile__ReadTRCData
          (void *param_1,icTagSignature param_2,float **param_3,ulong *param_4)

{
  int iVar1;
  void *pvVar2;
  __uint64 _Var3;
  float *pfVar4;
  uint uVar5;
  undefined4 in_register_00000014;
  undefined1 *puVar6;
  ulonglong uVar7;
  uint local_res20 [2];
  undefined4 local_28 [2];
  void *local_20;
  
  uVar7 = 0;
  *param_4 = 0;
  local_res20[0] = 0;
  local_28[0] = 0;
  GetColorProfileElement(param_1,CONCAT44(in_register_00000014,param_2),0,local_res20,0,local_28);
  pvVar2 = BasePrivate__New((ulonglong)local_res20[0],true);
  local_20 = pvVar2;
  iVar1 = GetColorProfileElement(param_1,param_2,0,local_res20,pvVar2,local_28);
  if ((iVar1 != 0) && (0xb < local_res20[0])) {
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)pvVar2 + 8),
                                       *(undefined1 *)((longlong)pvVar2 + 9)),
                              *(undefined1 *)((longlong)pvVar2 + 10)),
                     *(undefined1 *)((longlong)pvVar2 + 0xb));
    *param_4 = uVar5;
    if ((uVar5 * 2 + 0xc <= local_res20[0]) && (uVar5 < 0x7ffffffa)) {
      puVar6 = (undefined1 *)((longlong)pvVar2 + 0xc);
      if (uVar5 != 0) {
        if (uVar5 == 1) {
          _Var3 = SUB168(ZEXT816(4) * ZEXT816(1),0);
          if (SUB168(ZEXT816(4) * ZEXT816(1),8) != 0) {
            _Var3 = 0xffffffffffffffff;
          }
          pfVar4 = BasePrivate__New(_Var3,true);
          *param_3 = pfVar4;
          *pfVar4 = (float)CONCAT11(*puVar6,*(undefined1 *)((longlong)pvVar2 + 0xd)) * 0.00390625;
        }
        else {
          _Var3 = SUB168(ZEXT816(4) * ZEXT416(uVar5),0);
          if (SUB168(ZEXT816(4) * ZEXT416(uVar5),8) != 0) {
            _Var3 = 0xffffffffffffffff;
          }
          pfVar4 = BasePrivate__New(_Var3,true);
          *param_3 = pfVar4;
          if (*param_4 != 0) {
            do {
              pfVar4[uVar7] = (float)CONCAT11(*puVar6,puVar6[1]) / 65535.0;
              uVar5 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar5;
              puVar6 = puVar6 + 2;
            } while (uVar5 < *param_4);
          }
        }
      }
      Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                ((PtrArray__ImagingEngine_PixelARGB8 *)&local_20);
      return true;
    }
  }
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_20);
  return false;
}

// ==========================================================================
// ImagingEngine__ColorProfile__Reset
// Address: 180095024   Size: 285 bytes
// Mangled: ?Reset@ColorProfile@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__ColorProfile__Reset(void) __ptr64 */

void __thiscall ImagingEngine__ColorProfile__Reset(ColorProfile *self)

{
  ResetColorProfileHandle(self);
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x28);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x30);
  *(undefined4 *)&self->field_0x38 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
  *(undefined4 *)&self->field_0x48 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x50);
  *(undefined4 *)&self->field_0x58 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x60);
  *(undefined4 *)&self->field_0x68 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x70);
  *(undefined4 *)&self->field_0x78 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x80);
  *(undefined4 *)&self->field_0x88 = 0;
  memset(&self->field_0x90,0,0x48);
  self->field_0x90 = 0x3ff0000000000000;
  self->field_0xd0 = 0x3ff0000000000000;
  self->field_0xb0 = 0x3ff0000000000000;
  memset(&self->field_0xd8,0,0x48);
  self->field_0x118 = 0x3ff0000000000000;
  self->field_0xf8 = 0x3ff0000000000000;
  self->field_0xd8 = 0x3ff0000000000000;
  *(undefined1 *)&self->field_0x120 = 1;
  memset((void *)((longlong)&self->field_0x120 + 4),0,0x80);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x1a8);
  *(undefined4 *)&self->field_0x1b0 = 0;
  *(undefined2 *)((longlong)&self->field_0x1b0 + 4) = 0;
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__ResetColorProfileHandle
// Address: 180095148   Size: 45 bytes
// Mangled: ?ResetColorProfileHandle@ColorProfile@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__ColorProfile__ResetColorProfileHandle(void) __ptr64 */

void __thiscall ImagingEngine__ColorProfile__ResetColorProfileHandle(ColorProfile *self)

{
  int iVar1;
  
  if (self->field_0x8 != 0) {
    iVar1 = CloseColorProfile((void *)self->field_0x8);
    if (iVar1 != 0) {
      self->field_0x8 = 0;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__ReverseCurve
// Address: 1800951b8   Size: 231 bytes
// Mangled: ?ReverseCurve@ColorProfile@ImagingEngine@@CAXPEBMKPEAPEAMPEAK@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ColorProfile__ReverseCurve(float const *
   __ptr64,unsigned long,float * __ptr64 * __ptr64,unsigned long * __ptr64) */

void __cdecl
ImagingEngine__ColorProfile__ReverseCurve
          (float *param_1,ulong param_2,float **param_3,ulong *param_4)

{
  uint uVar1;
  float *pfVar2;
  __uint64 _Var3;
  uint uVar4;
  float *local_18 [2];
  
  if (param_2 == 0) {
    *param_4 = 0;
    *param_3 = (float *)0x0;
  }
  else if (param_2 == 1) {
    *param_4 = 1;
    pfVar2 = BasePrivate__New(4,true);
    *param_3 = pfVar2;
    *pfVar2 = 1.0 / *param_1;
  }
  else {
    uVar4 = 0x400;
    if (0x3ff < param_2) {
      uVar4 = param_2;
    }
    uVar1 = 0x10000;
    if (uVar4 < 0x10000) {
      uVar1 = uVar4;
    }
    *param_4 = uVar1;
    _Var3 = SUB168(ZEXT816(4) * ZEXT416(uVar1),0);
    if (SUB168(ZEXT816(4) * ZEXT416(uVar1),8) != 0) {
      _Var3 = 0xffffffffffffffff;
    }
    pfVar2 = BasePrivate__New(_Var3,true);
    local_18[0] = pfVar2;
    InvertCurve(param_1,param_2,pfVar2,*param_4);
    local_18[0] = (float *)0x0;
    *param_3 = pfVar2;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)local_18);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorProfile__SampleCurve
// Address: 1800952a8   Size: 125 bytes
// Mangled: ?SampleCurve@ColorProfile@ImagingEngine@@CAXMPEAPEAMPEAK@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ColorProfile__SampleCurve(float,float * __ptr64 *
   __ptr64,unsigned long * __ptr64) */

void __cdecl ImagingEngine__ColorProfile__SampleCurve(float param_1,float **param_2,ulong *param_3)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  
  *param_3 = 0x400;
  pfVar1 = BasePrivate__New(0x1000,true);
  *param_2 = pfVar1;
  iVar2 = 0;
  lVar3 = 0;
  do {
    fVar4 = _o_powf((float)iVar2 / 1023.0f,param_1);
    iVar2 = iVar2 + 1;
    *(float *)(lVar3 + (longlong)pfVar1) = fVar4;
    lVar3 = lVar3 + 4;
  } while (iVar2 < 0x400);
  return;
}

