// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceDigitalVideo
#include "../types.h"

// ==========================================================================
// PhotoDeviceDigitalVideo__GhidraQ_scalar_deleting_destructor
// Address: 180012770   Size: 62 bytes
// Mangled: ??_GPhotoDeviceDigitalVideo@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDeviceDigitalVideo::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoDeviceDigitalVideo___scalar_deleting_destructor_(PhotoDeviceDigitalVideo *self,uint param_1)

{
  self->vftable = (PhotoDeviceDigitalVideo_vtbl *)&_vftable_;
  PhotoDeviceBase__dtor_PhotoDeviceBase((PhotoDeviceBase *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__AddNewDeviceToEnumeration
// Address: 180012f68   Size: 17 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceDigitalVideo@@SAXPEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* public: static void __cdecl PhotoDeviceDigitalVideo__AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback * __ptr64,unsigned short const * __ptr64) */

void __cdecl
PhotoDeviceDigitalVideo__AddNewDeviceToEnumeration(IDeviceEnumCallback *param_1,ushort *param_2)

{
  AddOneOrAllDevicesToEnumeration(param_1,param_2);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__AddOneOrAllDevicesToEnumeration
// Address: 1800134fc   Size: 558 bytes
// Mangled: ?AddOneOrAllDevicesToEnumeration@PhotoDeviceDigitalVideo@@CAXPEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl PhotoDeviceDigitalVideo__AddOneOrAllDevicesToEnumeration(struct
   IDeviceEnumCallback * __ptr64,unsigned short const * __ptr64) */

void __cdecl
PhotoDeviceDigitalVideo__AddOneOrAllDevicesToEnumeration
          (IDeviceEnumCallback *param_1,ushort *param_2)

{
  HRESULT HVar1;
  long lVar2;
  int iVar3;
  IMoniker *local_res18;
  IPropertyBag *local_res20;
  longlong *local_48;
  longlong *local_40;
  _union_2707 local_38;
  
  local_40 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_SystemDeviceEnum,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_29840822_5b84_11d0_bd3b_00a0c911ce86,&local_40);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  local_48 = (longlong *)0x0;
  iVar3 = (**(code **)(*local_40 + 0x18))(local_40,&CLSID_VideoInputDeviceCategory,&local_48,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  if (iVar3 == 0) {
    (**(code **)(*local_48 + 0x28))();
    while( true ) {
      local_res18 = (IMoniker *)0x0;
      iVar3 = (**(code **)(*local_48 + 0x18))(local_48,1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
      if (iVar3 == 1) break;
      local_res20 = (IPropertyBag *)0x0;
      HVar1 = (*local_res18->lpVtbl->BindToStorage)
                        (local_res18,(IBindCtx *)0x0,(IMoniker *)0x0,
                         (IID *)&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res20);
      if (-1 < HVar1) {
        VariantInit((VARIANTARG *)&local_38.n2);
        local_38.n2.vt = 8;
        local_38.decVal.u2 = GhidraCast<_union_1719>(GhidraCast<_struct_1720>(0x0));
        lVar2 = ReadBStrPropVariantFromPropertyBag
                          (local_res20,(ushort *)L"DevicePath",(tagVARIANT *)&local_38.n2);
        if (-1 < lVar2) {
          if (param_2 == (ushort *)0x0) {
            AddToEnumeration(local_res18,local_res20,param_1,(ushort *)local_38.decVal.u2);
          }
          else {
            iVar3 = StrCmpICW((LPCWSTR)param_2,(LPCWSTR)local_38.decVal.u2);
            if (iVar3 == 0) {
              AddToEnumeration(local_res18,local_res20,param_1,(ushort *)local_38.decVal.u2);
              VariantClear((VARIANTARG *)&local_38.n2);
              ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                        ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
              break;
            }
          }
        }
        VariantClear((VARIANTARG *)&local_38.n2);
      }
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
      ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_48);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_40);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__AddToEnumeration
// Address: 180013944   Size: 295 bytes
// Mangled: ?AddToEnumeration@PhotoDeviceDigitalVideo@@CAXPEAUIMoniker@@PEAUIPropertyBag@@PEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* private: static void __cdecl PhotoDeviceDigitalVideo__AddToEnumeration(struct IMoniker *
   __ptr64,struct IPropertyBag * __ptr64,struct IDeviceEnumCallback * __ptr64,unsigned short const *
   __ptr64) */

void __cdecl
PhotoDeviceDigitalVideo__AddToEnumeration
          (IMoniker *param_1,IPropertyBag *param_2,IDeviceEnumCallback *param_3,ushort *param_4)

{
  bool bVar1;
  long lVar2;
  PhotoDeviceBase *self;
  VARIANTARG local_20;
  
  bVar1 = IsDigitalVideoOutputDevice(param_1);
  if (!bVar1) {
    bVar1 = IsHiDefCaptureEnabled();
    if (!bVar1) {
      return;
    }
    bVar1 = IsHDDevice(param_1);
    if (!bVar1) {
      return;
    }
  }
  VariantInit(&local_20);
  lVar2 = ReadBStrPropVariantFromPropertyBag(param_2,(ushort *)L"FriendlyName",&local_20);
  if ((-1 < lVar2) ||
     (lVar2 = ReadBStrPropVariantFromPropertyBag(param_2,(ushort *)L"Description",&local_20),
     -1 < lVar2)) {
    self = BasePrivate__New(0x28,true);
    if (self == (PhotoDeviceBase *)0x0) {
      self = (PhotoDeviceBase *)0x0;
    }
    else {
      PhotoDeviceBase__PhotoDeviceBase(self,param_4,6);
      self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
      Base__String__operator_assign((String *)&self->field_0x20,(ushort *)local_20.n1.decVal.u2);
    }
    if (self != (PhotoDeviceBase *)0x0) {
      *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    }
    PhotoDeviceBase__AddDevice(self,param_3);
    if (self != (PhotoDeviceBase *)0x0) {
      Base__RefCountBase__BaseRelease((RefCountBase *)self);
    }
  }
  VariantClear(&local_20);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__Enumerate
// Address: 180014034   Size: 19 bytes
// Mangled: ?Enumerate@PhotoDeviceDigitalVideo@@SAXPEAUIDeviceEnumCallback@@@Z
// ==========================================================================
/* public: static void __cdecl PhotoDeviceDigitalVideo__Enumerate(struct IDeviceEnumCallback *
   __ptr64) */

void __cdecl PhotoDeviceDigitalVideo__Enumerate(IDeviceEnumCallback *param_1)

{
  AddOneOrAllDevicesToEnumeration(param_1,(ushort *)0x0);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__GetFriendlyName
// Address: 180014cd0   Size: 30 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceDigitalVideo@@UEAA?AVString@Base@@XZ
// ==========================================================================
/* public: virtual class Base__String __cdecl PhotoDeviceDigitalVideo__GetFriendlyName(void) __ptr64
    */

void __thiscall PhotoDeviceDigitalVideo__GetFriendlyName(PhotoDeviceDigitalVideo *self)

{
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *in_RDX;
  
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            (in_RDX,(CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                     *)&self->field_0x20);
  return;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__GetIcon
// Address: 1800150a0   Size: 66 bytes
// Mangled: ?GetIcon@PhotoDeviceDigitalVideo@@UEAAPEAUHICON__@@I@Z
// ==========================================================================
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceDigitalVideo__GetIcon(unsigned int)
   __ptr64 */

HICON__ * __thiscall PhotoDeviceDigitalVideo__GetIcon(PhotoDeviceDigitalVideo *self,uint param_1)

{
  HICON__ *pHVar1;
  
  pHVar1 = LoadImageW((HINSTANCE)&IMAGE_DOS_HEADER_180000000,(LPCWSTR)&DAT_00000005,1,param_1,
                      param_1,0);
  if (pHVar1 == (HICON__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return pHVar1;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__IsDigitalVideoOutputDevice
// Address: 180015c0c   Size: 474 bytes
// Mangled: ?IsDigitalVideoOutputDevice@PhotoDeviceDigitalVideo@@CA_NPEAUIMoniker@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static bool __cdecl PhotoDeviceDigitalVideo__IsDigitalVideoOutputDevice(struct IMoniker
   * __ptr64) */

bool __cdecl PhotoDeviceDigitalVideo__IsDigitalVideoOutputDevice(IMoniker *param_1)

{
  _AMMediaType *pv;
  HRESULT HVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  int local_res8 [2];
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_38;
  _AMMediaType *local_30 [2];
  
  bVar5 = false;
  local_38 = (longlong *)0x0;
  HVar1 = (*param_1->lpVtbl->BindToObject)
                    (param_1,(IBindCtx *)0x0,(IMoniker *)0x0,
                     (IID *)&_GUID_56a86895_0ad4_11ce_b03a_0020af0ba770,&local_38);
  if (-1 < HVar1) {
    local_res20 = (longlong *)0x0;
    iVar2 = (**(code **)(*local_38 + 0x50))(local_38,&local_res20);
    if (-1 < iVar2) {
      do {
        if ((bVar5 != false) || (iVar2 < 0)) break;
        local_res10 = (longlong *)0x0;
        iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_res10);
        if (iVar3 == 0) {
          local_res8[0] = 0;
          iVar3 = (**(code **)(*local_res10 + 0x48))(local_res10,local_res8);
          if ((-1 < iVar3) && (local_res8[0] == 1)) {
            local_res18 = (longlong *)0x0;
            iVar2 = (**(code **)(*local_res10 + 0x60))(local_res10,&local_res18);
            if (-1 < iVar2) {
LAB_180015cf1:
              do {
                while( true ) {
                  if ((bVar5 != false) || (iVar2 < 0)) goto LAB_180015d9a;
                  local_30[0] = (_AMMediaType *)0x0;
                  iVar3 = (**(code **)(*local_res18 + 0x18))(local_res18,1,local_30);
                  pv = local_30[0];
                  if (iVar3 != 0) break;
                  lVar4 = *(longlong *)(local_30[0] + 0x10) + -0x10000064737664;
                  if (lVar4 == 0) {
                    lVar4 = *(longlong *)(local_30[0] + 0x18) + -0x719b3800aa000080;
                  }
                  if (lVar4 == 0) {
LAB_180015d64:
                    bVar5 = true;
                  }
                  else {
                    lVar4 = *(longlong *)(local_30[0] + 0x10) + -0x10000044535644;
                    if (lVar4 == 0) {
                      lVar4 = *(longlong *)(local_30[0] + 0x18) + -0x719b3800aa000080;
                    }
                    if (lVar4 == 0) goto LAB_180015d64;
                  }
                  if (local_30[0] != (_AMMediaType *)0x0) {
                    FreeMediaType(local_30[0]);
                    CoTaskMemFree(pv);
                  }
                }
                if (iVar3 < 0) {
                  iVar2 = iVar3;
                  goto LAB_180015cf1;
                }
              } while (iVar3 != 1);
            }
LAB_180015d9a:
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
          }
        }
        else {
          if (iVar3 == 1) {
            ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                      ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
            break;
          }
          if (iVar3 < 0) {
            iVar2 = iVar3;
          }
        }
        ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res10);
      } while( true );
    }
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_38);
  return bVar5;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__IsHDDevice
// Address: 180015df0   Size: 257 bytes
// Mangled: ?IsHDDevice@PhotoDeviceDigitalVideo@@CA_NPEAUIMoniker@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static bool __cdecl PhotoDeviceDigitalVideo__IsHDDevice(struct IMoniker * __ptr64) */

bool __cdecl PhotoDeviceDigitalVideo__IsHDDevice(IMoniker *param_1)

{
  int iVar1;
  HRESULT HVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auStackY_78[32];
  longlong *local_48;
  _union_2707 local_40;
  CLSID local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_78;
  bVar4 = false;
  local_48 = (longlong *)0x0;
  HVar2 = (*param_1->lpVtbl->BindToStorage)
                    (param_1,(IBindCtx *)0x0,(IMoniker *)0x0,
                     (IID *)&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_48);
  if ((-1 < HVar2) && (local_48 != (longlong *)0x0)) {
    VariantInit((VARIANTARG *)&local_40.n2);
    iVar1 = (**(code **)(*local_48 + 0x18))(local_48,L"DeviceClassGUID",&local_40,0);
    if ((-1 < iVar1) && (local_40.n2.vt == 8)) {
      local_28.Data1 = 0;
      local_28.Data2 = 0;
      local_28.Data3 = 0;
      local_28.Data4[0] = '\0';
      local_28.Data4[1] = '\0';
      local_28.Data4[2] = '\0';
      local_28.Data4[3] = '\0';
      local_28.Data4[4] = '\0';
      local_28.Data4[5] = '\0';
      local_28.Data4[6] = '\0';
      local_28.Data4[7] = '\0';
      HVar2 = CLSIDFromString((LPCOLESTR)local_40.decVal.u2,&local_28);
      if (-1 < HVar2) {
        lVar3 = GhidraSub((void *)&(local_28), 0, 8) + -0x44c10edb8c0f6af2;
        if (lVar3 == 0) {
          lVar3 = (longlong)local_28.Data4 + 0x12cf27f4fba61476;
        }
        bVar4 = lVar3 == 0;
      }
    }
    VariantClear((VARIANTARG *)&local_40.n2);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_48);
  return bVar4;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__IsHiDefCaptureEnabled
// Address: 180015ef8   Size: 48102 bytes
// Mangled: ?IsHiDefCaptureEnabled@PhotoDeviceDigitalVideo@@CA_NXZ
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018001fba1) */
/* WARNING: Removing unreachable block (ram,0x00018001814b) */
/* WARNING: Removing unreachable block (ram,0x0001800191a8) */
/* WARNING: Removing unreachable block (ram,0x000180020bba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: static bool __cdecl PhotoDeviceDigitalVideo__IsHiDefCaptureEnabled(void) */

bool __cdecl PhotoDeviceDigitalVideo__IsHiDefCaptureEnabled(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  HMODULE *ppHVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar14;
  __uint64 _Var15;
  byte bVar16;
  uint uVar17;
  DWORD DVar18;
  HRESULT HVar19;
  undefined4 uVar20;
  DWORD DVar21;
  int iVar22;
  BOOL BVar23;
  HMODULE pHVar24;
  undefined **ppuVar25;
  HANDLE pvVar26;
  HMODULE pHVar27;
  LPCWSTR lpModuleName;
  uint *puVar28;
  undefined8 uVar29;
  HMODULE pHVar30;
  HMODULE pHVar31;
  LPVOID pvVar32;
  HMODULE pHVar33;
  FARPROC pFVar34;
  INT_PTR IVar35;
  HMODULE pHVar36;
  uint uVar37;
  HINSTANCE__ HVar38;
  int iVar39;
  ulonglong uVar40;
  undefined **ppuVar41;
  STRSAFE_PCNZWCH psz;
  int *piVar42;
  wchar_t *pwVar43;
  undefined8 *puVar44;
  longlong lVar45;
  int iVar46;
  int iVar47;
  size_t cchMax;
  undefined1 *puVar48;
  __uint64 *p_Var49;
  undefined4 *puVar50;
  undefined4 *puVar51;
  uint uVar52;
  undefined8 *puVar53;
  undefined1 *puVar54;
  uint uVar55;
  wchar_t *pwVar56;
  uint uVar57;
  byte *pbVar58;
  uint uVar59;
  longlong lVar60;
  HMODULE pHVar61;
  uint uVar62;
  int iVar63;
  ulonglong uVar64;
  uint uVar65;
  bool bVar66;
  longlong lVar67;
  uint uVar68;
  bool bVar69;
  undefined1 auStack_1228[32];
  uint *local_1208;
  HMODULE local_1200;
  undefined4 local_11f8;
  undefined4 local_11f0;
  DWORD local_11e8;
  uint local_11e0;
  uint local_11d8;
  byte local_11c8;
  undefined4 local_11c4;
  undefined8 local_11c0;
  uint local_11b8;
  uint local_11b4;
  HMODULE local_11b0;
  HMODULE local_11a8;
  HINSTANCE__ local_11a0;
  HMODULE local_1198;
  undefined8 local_1190;
  undefined8 local_1188;
  HMODULE local_1180;
  DWORD local_1178;
  HMODULE local_1170;
  uint local_1168;
  HMODULE local_1160;
  HMODULE local_1158;
  HMODULE local_1150;
  uint local_1148;
  HMODULE local_1140;
  undefined8 local_1138;
  HMODULE local_1130;
  HMODULE local_1128;
  HMODULE local_1120;
  uint local_1118;
  HMODULE local_1110;
  HMODULE local_1108;
  HMODULE local_1100;
  ulonglong local_10f8;
  HMODULE local_10f0;
  uint local_10e8;
  int local_10e4;
  int local_10e0;
  uint local_10dc;
  uint local_10d8;
  uint local_10d4;
  uint local_10d0;
  uint local_10cc;
  uint local_10c8;
  uint local_10c4;
  uint local_10c0;
  uint local_10bc;
  uint local_10b8;
  uint local_10b4;
  uint local_10b0;
  uint local_10ac;
  uint local_10a8;
  uint local_10a4;
  uint local_10a0;
  uint local_109c;
  uint local_1098;
  uint local_1094;
  uint local_1090;
  uint local_108c;
  uint local_1088;
  uint local_1084;
  uint local_1080;
  uint local_107c;
  uint local_1078;
  uint local_1074;
  uint local_1070;
  DWORD local_106c;
  uint local_1068;
  uint local_1064;
  uint local_1060;
  uint local_105c;
  uint local_1058;
  uint local_1054;
  uint local_1050;
  uint local_104c;
  uint local_1048;
  uint local_1044;
  HINSTANCE__ local_1040;
  uint local_103c;
  uint local_1038;
  uint local_1034;
  uint local_1030;
  uint local_102c;
  uint local_1028;
  uint local_1024;
  uint local_1020;
  uint local_101c;
  uint local_1018;
  uint local_1014;
  uint local_1010;
  uint local_100c;
  uint local_1008;
  uint local_1004;
  uint local_1000;
  uint local_ffc;
  uint local_ff8;
  uint local_ff4;
  uint local_ff0;
  uint local_fec;
  uint local_fe8;
  uint local_fe4;
  uint local_fe0;
  uint local_fdc;
  uint local_fd8;
  uint local_fd4;
  uint local_fd0;
  uint local_fcc;
  undefined4 *local_fc8;
  uint local_fc0 [2];
  size_t local_fb8;
  HMODULE local_fb0;
  wchar_t *local_fa8;
  wchar_t *local_fa0;
  wchar_t *local_f98;
  wchar_t *local_f90 [2];
  size_t local_f80;
  HMODULE local_f78;
  HMODULE local_f70;
  HMODULE local_f68;
  HMODULE local_f60;
  HMODULE local_f58;
  HMODULE local_f50;
  HMODULE local_f48;
  HMODULE local_f40 [2];
  HMODULE local_f30;
  HMODULE local_f28;
  HMODULE local_f20;
  HMODULE local_f18;
  HMODULE local_f10;
  HMODULE local_f08;
  HMODULE local_f00;
  HMODULE local_ef8;
  HMODULE local_ef0;
  HMODULE local_ee8;
  HMODULE local_ee0;
  HMODULE local_ed8;
  HMODULE local_ed0;
  HMODULE local_ec8;
  HMODULE local_ec0;
  HMODULE local_eb8;
  undefined8 local_eb0;
  undefined8 *local_ea8;
  undefined4 *local_ea0;
  HMODULE local_e98;
  longlong local_e90;
  undefined8 *local_e88;
  longlong local_e80;
  HMODULE local_e78 [4];
  undefined8 local_e58;
  undefined8 local_e50;
  undefined8 local_e48;
  undefined8 local_e40;
  undefined8 local_e38;
  HMODULE local_e30;
  undefined8 local_e28;
  HMODULE local_e20;
  HMODULE local_e18;
  HMODULE local_e10;
  HMODULE local_e08;
  HMODULE local_e00;
  HMODULE local_df8 [2];
  HMODULE local_de8;
  HMODULE local_de0;
  HMODULE local_dd8;
  HMODULE local_dd0;
  HMODULE local_dc8;
  HMODULE local_dc0;
  HMODULE local_db8;
  undefined4 uStack_db0;
  undefined4 local_dac;
  undefined4 uStack_da8;
  undefined4 uStack_da4;
  undefined4 uStack_da0;
  undefined4 local_d9c;
  undefined4 uStack_d98;
  undefined4 uStack_d94;
  undefined4 uStack_d90;
  undefined4 local_d8c;
  undefined4 uStack_d88;
  undefined4 uStack_d84;
  undefined4 uStack_d80;
  undefined4 local_d7c;
  undefined4 uStack_d78;
  undefined4 uStack_d74;
  undefined4 uStack_d70;
  undefined4 local_d6c;
  undefined4 uStack_d68;
  undefined4 uStack_d64;
  undefined8 local_d60;
  HMODULE pHStack_d58;
  undefined8 local_d50;
  HMODULE pHStack_d48;
  undefined8 local_d40;
  HMODULE pHStack_d38;
  undefined4 uStack_d30;
  undefined4 local_d2c;
  undefined4 uStack_d28;
  undefined4 uStack_d24;
  undefined4 uStack_d20;
  undefined4 local_d1c;
  undefined4 uStack_d18;
  undefined4 uStack_d14;
  undefined4 uStack_d10;
  undefined4 local_d0c;
  undefined4 uStack_d08;
  undefined4 uStack_d04;
  undefined4 uStack_d00;
  undefined4 local_cfc;
  undefined4 uStack_cf8;
  undefined4 uStack_cf4;
  undefined4 uStack_cf0;
  undefined4 local_cec;
  undefined4 uStack_ce8;
  undefined4 uStack_ce4;
  undefined4 uStack_ce0;
  undefined4 local_cdc;
  undefined4 uStack_cd8;
  undefined4 uStack_cd4;
  undefined8 local_cd0;
  HMODULE pHStack_cc8;
  undefined8 local_cc0;
  undefined8 uStack_cb8;
  undefined8 local_cb0;
  undefined8 uStack_ca8;
  HMODULE local_ca0;
  HMODULE pHStack_c98;
  undefined8 local_c90;
  undefined8 uStack_c88;
  HMODULE local_c80;
  HMODULE pHStack_c78;
  undefined8 local_c70;
  undefined8 uStack_c68;
  undefined4 local_c58;
  undefined1 local_c54[20];
  HMODULE local_c40;
  undefined4 local_be8;
  int local_be4;
  int local_be0;
  short local_bd6;
  longlong local_bd0;
  undefined4 local_b78;
  uint local_b74;
  uint local_b70;
  HMODULE local_b60;
  undefined4 local_b08;
  undefined1 local_b04[20];
  HMODULE local_af0;
  undefined4 local_a98;
  uint local_a94;
  uint local_a90;
  HMODULE local_a80;
  undefined4 local_a28;
  undefined1 local_a24[20];
  HMODULE local_a10;
  undefined4 local_9b8;
  undefined4 local_9b4;
  undefined4 local_9b0;
  HMODULE local_9a0;
  undefined4 local_948;
  undefined4 local_944;
  undefined4 local_940;
  HMODULE local_930;
  undefined4 local_8d8;
  undefined1 local_8d4[20];
  HMODULE local_8c0;
  int local_868;
  uint local_864;
  HMODULE local_860;
  HMODULE local_858;
  undefined1 *local_850;
  HMODULE local_848;
  HMODULE local_840;
  longlong local_838;
  undefined4 local_830;
  uint local_82c;
  uint uStack_828;
  int iStack_824;
  int iStack_820;
  uint local_81c;
  int iStack_818;
  int iStack_814;
  int iStack_810;
  int local_80c;
  undefined4 local_808;
  int local_804;
  undefined4 local_800;
  undefined8 local_7f8;
  undefined8 local_7f0;
  undefined8 local_7e8;
  undefined8 local_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  DWORD local_780;
  uint local_77c;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined4 uStack_740;
  int iStack_73c;
  int iStack_738;
  undefined4 uStack_734;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined4 uStack_718;
  int iStack_714;
  int iStack_710;
  undefined4 uStack_70c;
  undefined4 local_708;
  undefined8 local_704;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 local_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined4 local_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined4 local_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined4 local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined4 local_620;
  int local_618 [4];
  undefined4 local_608;
  undefined1 local_5fe;
  ushort local_5fc [34];
  int local_5b8 [4];
  undefined4 local_5a8;
  undefined1 local_59e;
  ushort local_59c [34];
  int local_558 [4];
  undefined4 local_548;
  undefined1 local_53e;
  ushort local_53c [34];
  undefined1 local_4f8[68];
  undefined2 local_4b4;
  ushort local_452;
  undefined4 local_44c;
  undefined4 local_448;
  __uint64 local_418 [6];
  undefined4 local_3e8 [2];
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  __uint64 local_3a8;
  undefined1 local_3a0[152];
  uint local_308;
  ushort local_304;
  undefined1 local_2f8[176];
  WCHAR local_248 [264];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180015f21;
  local_38 = __security_cookie ^ (ulonglong)auStack_1228;
  local_10e0 = 0;
  local_fb0 = (HMODULE)0x0;
  local_10dc = 0;
  bVar66 = true;
  local_10d8 = 0;
  local_1100 = (HMODULE)0x0;
  local_1118 = 0;
  do {
    LOCK();
    bVar69 = DAT_1800cf53c == 0;
    if (bVar69) {
      DAT_1800cf53c = 1;
    }
    UNLOCK();
  } while (!bVar69);
  local_10e8 = 0xffffffff;
  if (DAT_1800cf538 == 0) {
    local_1168 = 0;
    pHVar24 = MemoryAlloc(0x338);
    uVar68 = 0;
    local_11c0 = pHVar24;
    if (pHVar24 != (HMODULE)0x0) {
      uVar37 = 0;
      uVar62 = 0;
      lVar67 = 0x67;
      puVar48 = &DAT_1800b46e2;
      puVar54 = (undefined1 *)((longlong)&pHVar24[1].unused + 3);
      uVar68 = 0xffffffff;
      uVar17 = 0;
      do {
        uVar59 = CONCAT31(CONCAT21(CONCAT11(puVar48[-2],puVar48[-1]),*puVar48),puVar48[1]);
        uVar62 = uVar62 ^ uVar59;
        uVar57 = CONCAT31(CONCAT21(CONCAT11(puVar48[2],puVar48[3]),puVar48[4]),puVar48[5]);
        uVar55 = uVar62 ^ uVar37 ^ uVar57 ^ 0xac987321;
        uVar62 = uVar62 ^ (uVar55 + 0x54969fa2 >> 0x1b | (uVar55 + 0x54969fa2) * 0x20) * 0x137f +
                          (uVar55 >> 0x16 | uVar55 << 10);
        uVar55 = uVar55 ^ (uVar62 + 0x7f1137f >> 9 | (uVar62 + 0x7f1137f) * 0x800000) * 0xab69 -
                          (uVar62 >> 0x1e | uVar62 << 2);
        uVar62 = uVar62 ^ (uVar55 * 0x605e - (uVar55 >> 0xd)) + 0xf8a9375e;
        uVar55 = uVar55 ^ (uVar62 >> 0x1a | (uVar62 ^ 0xab69) << 6) * 0x7f1 -
                          (uVar62 >> 0x1e | uVar62 << 2);
        uVar62 = uVar62 ^ 0x7f1137f - (uVar55 ^ 0xab69605e);
        uVar55 = uVar55 ^ (uVar62 >> 6 | uVar62 << 0x1a) ^ (uVar62 ^ 0x137f) * 0xab69;
        uVar62 = uVar62 ^ (uVar55 + 0x7f1137f >> 0xf | (uVar55 + 0x7f1137f) * 0x20000) * 0x605e +
                          (uVar55 >> 0x1e | uVar55 << 2);
        uVar55 = uVar55 ^ (uVar62 + 0x54969fa2 >> 0xe | (uVar62 + 0x54969fa2) * 0x40000) * 0x7f1 -
                          (uVar62 >> 0x18 | uVar62 << 8);
        uVar62 = uVar62 ^ ((uVar55 ^ 0xab69605e) >> 0xc | (uVar55 ^ 0xab69605e) << 0x14) * 0x137f ^
                          (uVar55 >> 10 | uVar55 << 0x16);
        uVar55 = (uVar62 ^ 0x7f1) * 0xab69 ^ uVar62 >> 10 ^ uVar55;
        uVar37 = ~uVar55;
        uVar62 = uVar62 ^ ((uVar37 >> 5 | uVar37 << 0x1b) + 0x605e) * 0x7f1;
        uVar55 = uVar62 - 0x7f1 ^ uVar55;
        uVar52 = uVar55 ^ 0xab69605e;
        uVar55 = uVar55 ^ 0xab6967af;
        uVar62 = uVar62 ^ (uVar55 >> 0x1e | uVar55 << 2) * 0x137f + (uVar52 >> 2);
        uVar52 = uVar52 ^ (uVar62 + 0xf80eec81 >> 6 | (uVar62 + 0xf80eec81) * 0x4000000) * 0xab69 +
                          (uVar62 >> 0x19 | uVar62 << 7);
        uVar62 = uVar62 ^ (uVar52 >> 9 | uVar52 << 0x17) + (uVar52 ^ 0x137f) * 0x605e;
        uVar52 = uVar52 ^ (uVar62 >> 0x1b | (uVar62 ^ 0xab69) << 5) * 0x7f1 +
                          (uVar62 >> 0x19 | uVar62 << 7);
        uVar62 = uVar62 ^ uVar52 ^ 0xac987321;
        uVar52 = uVar52 ^ (uVar62 >> 3 | uVar62 << 0x1d) * 0x137f + 0xf2f22be9;
        uVar62 = uVar62 ^ (uVar52 + 0xf80eec81 >> 1) * 0x605e - (uVar52 >> 6 | uVar52 << 0x1a);
        uVar52 = uVar52 ^ (uVar62 + 0xab69605e >> 0x1d | (uVar62 + 0xab69605e) * 8) * 0x7f1 +
                          (uVar62 >> 0x12 | uVar62 << 0xe);
        uVar62 = uVar62 ^ (uVar52 + 0xab69605e >> 0x11 | (uVar52 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar52 >> 0xe | uVar52 << 0x12);
        uVar52 = uVar52 ^ (uVar62 ^ 0x605e) * 0xab69 ^ uVar62 >> 3;
        uVar37 = uVar52 ^ uVar68;
        uVar62 = (uVar52 >> 0x1c | (uVar52 ^ 0x7f1137f) << 4) * 0x605e ^
                 (uVar52 >> 0x1e | uVar52 << 2) ^ uVar62 ^ uVar17;
        puVar54[-4] = (char)uVar62;
        *puVar54 = (char)uVar37;
        puVar54[-5] = (char)(uVar62 >> 8);
        puVar54[-1] = (char)(uVar37 >> 8);
        puVar54[-6] = (char)(uVar62 >> 0x10);
        puVar54[-2] = (char)(uVar37 >> 0x10);
        puVar54[-7] = (char)(uVar62 >> 0x18);
        *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused = (char)(uVar37 >> 0x18);
        lVar67 = lVar67 + -1;
        puVar48 = puVar48 + 8;
        puVar54 = puVar54 + 8;
        uVar68 = uVar57;
        uVar17 = uVar59;
      } while (lVar67 != 0);
      uVar17 = 0;
      bVar16 = 0;
      uVar40 = 0;
      do {
        bVar16 = bVar16 ^ *(byte *)((longlong)&pHVar24->unused + uVar40);
        uVar40 = uVar40 + 1;
      } while (uVar40 < 0x338);
      if (bVar16 == 0x40) {
        *(undefined1 *)((longlong)&pHVar24[0xcd].unused + 3) = 0;
        memset(&DAT_1800ceb00,0,0x60);
        pHVar30 = pHVar24;
        uVar68 = uVar17;
        while ((char)pHVar30->unused != '\0') {
          uVar37 = 0;
          lVar67 = -1;
          do {
            lVar60 = lVar67;
            lVar67 = lVar60 + 1;
          } while (*(short *)((longlong)&pHVar30->unused + lVar60 * 2 + 2) != 0);
          lVar67 = (ulonglong)uVar68 * 0x18;
          ppHVar5 = (HMODULE *)(&DAT_1800ceb00 + (ulonglong)uVar68 * 3);
          BVar23 = GetModuleHandleExW(0,(LPCWSTR)pHVar30,ppHVar5);
          if (BVar23 == 0) {
            uVar17 = 0xc000007a;
            break;
          }
          uVar17 = 0;
          if (((((short)(*ppHVar5)->unused == 0x5a4d) &&
               (uVar62 = (*ppHVar5)[0xf].unused, uVar62 < 0x10000000)) &&
              (pHVar31 = (HMODULE)((longlong)&(*ppHVar5)->unused + (longlong)(int)uVar62),
              *ppHVar5 <= pHVar31)) && (pHVar31->unused == 0x4550)) {
            if (((short)pHVar31[6].unused - 0x10bU & 0xfeff) == 0) {
              *(undefined8 *)(&DAT_1800ceb0c + lVar67) = *(undefined8 *)(pHVar31 + 0x22);
              *(int *)(&DAT_1800ceb08 + lVar67) = pHVar31[0x14].unused;
            }
            else {
              uVar17 = 0xc000000d;
            }
          }
          else {
            uVar17 = 0xc000007b;
          }
          local_1148 = *(uint *)((longlong)&pHVar30[1].unused + lVar60 * 2);
          pHVar30 = (HMODULE)((longlong)&pHVar30[2].unused + lVar60 * 2);
          for (; uVar37 < local_1148; uVar37 = uVar37 + 1) {
            lVar67 = -1;
            do {
              lVar60 = lVar67;
              lVar67 = lVar60 + 1;
            } while (*(char *)((longlong)&pHVar30->unused + lVar67) != '\0');
            if (-1 < (int)uVar17) {
              pFVar34 = GetProcAddress(*ppHVar5,(LPCSTR)pHVar30);
              if (pFVar34 == (FARPROC)0x0) goto LAB_180016518;
              (&PTR_FUN_1800cd990)[local_1168] = pFVar34;
            }
            local_1168 = local_1168 + 1;
            pHVar30 = (HMODULE)((longlong)&pHVar30->unused + lVar60 + 2);
          }
          uVar68 = uVar68 + 1;
        }
LAB_180016518:
        if (pHVar24 != (HMODULE)0x0) {
          pvVar26 = GetProcessHeap();
          HeapFree(pvVar26,0,pHVar24);
        }
        uVar68 = local_1118;
        if (-1 < (int)uVar17) goto LAB_180016550;
      }
      else {
        MemoryFree(pHVar24);
        uVar68 = uVar17;
      }
    }
    puVar53 = &DAT_1800ceb00;
    lVar67 = 4;
    do {
      lVar60 = lVar67;
      if ((HMODULE)*puVar53 != (HMODULE)0x0) {
        FreeLibrary((HMODULE)*puVar53);
      }
      puVar53 = puVar53 + 3;
      lVar67 = lVar60 + -1;
    } while (lVar67 != 0);
    iVar63 = (int)lVar60;
    memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
    uVar40 = (ulonglong)(iVar63 + 1);
    ppuVar25 = &PTR_FUN_1800cd990;
    ppuVar41 = &PTR_FUN_18009c470;
    do {
      puVar10 = ppuVar41[1];
      puVar11 = ppuVar41[2];
      puVar12 = ppuVar41[3];
      *ppuVar25 = *ppuVar41;
      ppuVar25[1] = puVar10;
      puVar10 = ppuVar41[4];
      puVar13 = ppuVar41[5];
      ppuVar25[2] = puVar11;
      ppuVar25[3] = puVar12;
      puVar11 = ppuVar41[6];
      puVar12 = ppuVar41[7];
      ppuVar25[4] = puVar10;
      ppuVar25[5] = puVar13;
      puVar10 = ppuVar41[8];
      puVar13 = ppuVar41[9];
      ppuVar25[6] = puVar11;
      ppuVar25[7] = puVar12;
      puVar11 = ppuVar41[10];
      puVar12 = ppuVar41[0xb];
      ppuVar25[8] = puVar10;
      ppuVar25[9] = puVar13;
      puVar10 = ppuVar41[0xc];
      puVar13 = ppuVar41[0xd];
      ppuVar25[10] = puVar11;
      ppuVar25[0xb] = puVar12;
      puVar11 = ppuVar41[0xe];
      puVar12 = ppuVar41[0xf];
      ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
      ppuVar25[0xc] = puVar10;
      ppuVar25[0xd] = puVar13;
      ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
      ppuVar25[-2] = puVar11;
      ppuVar25[-1] = puVar12;
      uVar40 = uVar40 - 1;
    } while (uVar40 != 0);
    puVar10 = ppuVar41[1];
    puVar11 = ppuVar41[2];
    puVar12 = ppuVar41[3];
    *ppuVar25 = *ppuVar41;
    ppuVar25[1] = puVar10;
    puVar10 = ppuVar41[4];
    puVar13 = ppuVar41[5];
    ppuVar25[2] = puVar11;
    ppuVar25[3] = puVar12;
    puVar11 = ppuVar41[6];
    puVar12 = ppuVar41[7];
    ppuVar25[4] = puVar10;
    ppuVar25[5] = puVar13;
    puVar10 = ppuVar41[8];
    puVar13 = ppuVar41[9];
    ppuVar25[6] = puVar11;
    ppuVar25[7] = puVar12;
    uVar20 = *(undefined4 *)(ppuVar41 + 10);
    uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
    uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
    uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
    ppuVar25[8] = puVar10;
    ppuVar25[9] = puVar13;
    puVar10 = ppuVar41[0xc];
    puVar11 = ppuVar41[0xd];
    *(undefined4 *)(ppuVar25 + 10) = uVar20;
    *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
    *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
    *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
    ppuVar25[0xc] = puVar10;
    ppuVar25[0xd] = puVar11;
  }
  else {
LAB_180016550:
    DAT_1800cf538 = DAT_1800cf538 + 1;
    uVar68 = local_1118;
  }
  LOCK();
  DAT_1800cf53c = 0;
  UNLOCK();
  DVar18 = 0;
  local_fa8 = (wchar_t *)0x0;
  uVar17 = 0;
  local_fa0 = (wchar_t *)0x0;
  if (*(int *)((longlong)ProcessEnvironmentBlock + 0x2c0) == 0) goto LAB_180016839;
  lVar67 = (*(code *)PTR_FUN_1800cdaa0)();
  if (lVar67 == 0) {
LAB_1800165ad:
    DVar18 = GetLastError();
    if (0 < (int)DVar18) {
      DVar18 = DVar18 & 0xffff | 0x80070000;
    }
    if (-1 < (int)DVar18) {
      DVar18 = 0x80004005;
    }
  }
  else {
    local_10d4 = 0;
    local_f98 = (wchar_t *)0x0;
    do {
      pwVar43 = local_f98;
      local_1208 = &local_10d4;
      pwVar56 = local_f98;
      if (local_f98 == (wchar_t *)0x0) {
        pwVar56 = (wchar_t *)0x0;
      }
      iVar63 = (*(code *)PTR_FUN_1800cdac0)(lVar67,2,pwVar56);
      if (iVar63 != 0) {
        local_f98 = (wchar_t *)0x0;
        local_fa8 = pwVar43;
        goto LAB_180016688;
      }
      DVar21 = GetLastError();
      if (DVar21 != 0x7a) {
        if (DVar21 == 0) {
LAB_180016658:
          DVar21 = 0x80004005;
        }
        else if (0 < (int)DVar21) {
          DVar21 = DVar21 & 0xffff | 0x80070000;
        }
        goto LAB_18001668d;
      }
      if (pwVar43 != (wchar_t *)0x0) goto LAB_180016658;
      pwVar43 = MemoryAlloc((ulonglong)local_10d4);
      SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_f98);
      local_f98 = pwVar43;
    } while (pwVar43 != (wchar_t *)0x0);
    DVar18 = 0x8007000e;
LAB_180016688:
    DVar21 = DVar18;
LAB_18001668d:
    SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
              ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_f98);
    puVar10 = PTR_FUN_1800cdab8;
    DVar18 = DVar21;
    if (-1 < (int)DVar21) {
      DVar18 = GetCurrentThreadId();
      lVar67 = (*(code *)puVar10)(DVar18);
      if (lVar67 == 0) goto LAB_1800165ad;
      local_10d0 = 0;
      local_f90[0] = (wchar_t *)0x0;
      do {
        pwVar43 = local_f90[0];
        local_1208 = &local_10d0;
        pwVar56 = local_f90[0];
        if (local_f90[0] == (wchar_t *)0x0) {
          pwVar56 = (wchar_t *)0x0;
        }
        iVar63 = (*(code *)PTR_FUN_1800cdac0)(lVar67,2,pwVar56);
        if (iVar63 != 0) {
          local_f90[0] = (wchar_t *)0x0;
          DVar18 = 0;
          local_fa0 = pwVar43;
          goto LAB_18001678a;
        }
        DVar18 = GetLastError();
        if (DVar18 != 0x7a) {
          if (DVar18 == 0) {
LAB_180016751:
            DVar18 = 0x80004005;
          }
          else if (0 < (int)DVar18) {
            DVar18 = DVar18 & 0xffff | 0x80070000;
          }
          goto LAB_18001678a;
        }
        if (pwVar43 != (wchar_t *)0x0) goto LAB_180016751;
        pwVar43 = MemoryAlloc((ulonglong)local_10d0);
        SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                  ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)local_f90);
        local_f90[0] = pwVar43;
      } while (pwVar43 != (wchar_t *)0x0);
      DVar18 = 0x8007000e;
LAB_18001678a:
      SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)local_f90);
      if (-1 < (int)DVar18) {
        if (local_fa8 != (wchar_t *)0x0) {
          iVar63 = wcscmp(local_fa8,L"WinSta0");
          if ((iVar63 == 0) && (local_fa0 != (wchar_t *)0x0)) {
            iVar63 = wcscmp(local_fa0,L"Default");
            if (iVar63 == 0) {
              local_10cc = 0;
              pvVar26 = GetCurrentProcess();
              iVar63 = GetProcessMitigationPolicy(pvVar26,0xb,&local_10cc);
              if (iVar63 == 0) {
                DVar18 = GetLastError();
                if (0 < (int)DVar18) {
                  DVar18 = DVar18 & 0xffff | 0x80070000;
                }
                if (-1 < (int)DVar18) {
                  DVar18 = 0x80004005;
                }
                goto LAB_18001683c;
              }
              if ((local_10cc & 0xf) == 0) {
                uVar17 = 1;
              }
            }
          }
        }
LAB_180016839:
        uVar68 = uVar17;
      }
    }
  }
LAB_18001683c:
  SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
            ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_fa0);
  SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
            ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_fa8);
  uVar17 = 0;
  if (-1 < (int)DVar18) {
    uVar17 = uVar68;
  }
  local_1148 = uVar17;
  SP__unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_1100,
             (undefined8)LocalAlloc(0x40,4));
  pHVar24 = (HMODULE)0x0;
  local_10f0 = local_1100;
  if (local_1100 == (HMODULE)0x0) {
    uVar68 = 0x8007000e;
LAB_18002190e:
    uVar17 = 0;
  }
  else {
    local_1178 = 0;
    local_d60 = 0;
    pHStack_d58 = (HMODULE)0x0;
    local_d50 = 0;
    pHStack_d48 = (HMODULE)0x0;
    pvVar26 = GetProcessHeap();
    local_11c0 = HeapAlloc(pvVar26,8,0xa0);
    _Var15 = _Ram00000001800ce248;
    local_1190 = 3;
    local_10e4 = 0x38;
    uVar68 = 0xc0000017;
    if (local_11c0 == (HMODULE)0x0) {
      local_1118 = 0xc0000017;
      pHVar30 = (HMODULE)0x0;
    }
    else {
      local_1168 = 0xa0;
      *(__uint64 *)local_11c0 = _DAT_1800ce240;
      *(__uint64 *)(local_11c0 + 2) = _Var15;
      _Var15 = _Ram00000001800ce258;
      *(__uint64 *)(local_11c0 + 4) = _DAT_1800ce250;
      *(__uint64 *)(local_11c0 + 6) = _Var15;
      _Var15 = _Ram00000001800ce268;
      *(__uint64 *)(local_11c0 + 8) = _DAT_1800ce260;
      *(__uint64 *)(local_11c0 + 10) = _Var15;
      _Var15 = _Ram00000001800ce278;
      *(__uint64 *)(local_11c0 + 0xc) = _DAT_1800ce270;
      *(__uint64 *)(local_11c0 + 0xe) = _Var15;
      _Var15 = _Ram00000001800ce288;
      *(__uint64 *)(local_11c0 + 0x10) = _DAT_1800ce280;
      *(__uint64 *)(local_11c0 + 0x12) = _Var15;
      _Var15 = _Ram00000001800ce298;
      *(__uint64 *)(local_11c0 + 0x14) = _DAT_1800ce290;
      *(__uint64 *)(local_11c0 + 0x16) = _Var15;
      _Var15 = _Ram00000001800ce2a8;
      *(__uint64 *)(local_11c0 + 0x18) = _DAT_1800ce2a0;
      *(__uint64 *)(local_11c0 + 0x1a) = _Var15;
      _Var15 = _Ram00000001800ce2b8;
      *(__uint64 *)(local_11c0 + 0x1c) = _DAT_1800ce2b0;
      *(__uint64 *)(local_11c0 + 0x1e) = _Var15;
      _Var15 = _Ram00000001800ce2c8;
      *(__uint64 *)(local_11c0 + 0x20) = _DAT_1800ce2c0;
      *(__uint64 *)(local_11c0 + 0x22) = _Var15;
      iVar46 = iRam00000001800ce2dc;
      iVar47 = iRam00000001800ce2d8;
      iVar63 = iRam00000001800ce2d4;
      ((undefined1 *)&(local_11c0))[0x24] = _DAT_1800ce2d0;
      ((undefined1 *)&(local_11c0))[0x25] = iVar63;
      ((undefined1 *)&(local_11c0))[0x26] = iVar47;
      ((undefined1 *)&(local_11c0))[0x27] = iVar46;
      pvVar26 = GetProcessHeap();
      pHVar24 = HeapAlloc(pvVar26,8,8);
      _Var15 = DAT_1800ce180;
      if (pHVar24 == (HMODULE)0x0) {
        local_1118 = 0xc0000017;
        pHVar24 = (HMODULE)0x0;
        local_1158 = (HMODULE)0x0;
        local_11b8 = 0;
        goto LAB_180018c0f;
      }
      *(__uint64 *)pHVar24 = DAT_1800ce180;
      local_11b8 = 8;
      iVar63 = 8;
      uVar40 = rdtsc();
      local_1140 = (HMODULE)(CONCAT44((int)(_Var15 >> 0x20),(int)uVar40) |
                            uVar40 & 0xffffffff00000000);
      local_10c8 = 0;
      local_10c4 = 0;
      uVar37 = 4;
      local_1158 = pHVar24;
      local_1118 = RtlUIntAdd(4,4,&local_10c4);
      if ((int)local_1118 < 0) goto LAB_18001a0cb;
      local_1118 = RtlUIntAdd(0,local_10c4,&local_10c8);
      uVar62 = 0x10000000;
      local_1118 = local_1118 | 0x10000000;
      uVar68 = local_1118;
      if (-1 < (int)local_1118) {
        local_10c0 = 0;
        local_1118 = RtlUIntAdd(uVar37,local_1168,&local_10c0);
        uVar68 = local_1118;
        if (-1 < (int)local_1118) {
          local_1118 = RtlUIntAdd(local_10c8,local_10c0,&local_10c8);
          local_1118 = local_1118 | uVar62;
          uVar68 = local_1118;
          if (-1 < (int)local_1118) {
            local_10bc = 0;
            local_1118 = RtlUIntAdd(uVar37,iVar63,&local_10bc);
            uVar68 = local_1118;
            if (-1 < (int)local_1118) {
              local_1118 = RtlUIntAdd(local_10c8,local_10bc,&local_10c8);
              local_1118 = local_1118 | uVar62;
              uVar68 = local_1118;
              if (-1 < (int)local_1118) {
                local_10b8 = 0;
                local_1118 = RtlUIntAdd(uVar37,8,&local_10b8);
                uVar68 = local_1118;
                if (-1 < (int)local_1118) {
                  cchMax = (size_t)local_10b8;
                  psz = (STRSAFE_PCNZWCH)(ulonglong)local_10c8;
                  local_1118 = RtlUIntAdd(local_10c8,local_10b8,&local_10c8);
                  local_1118 = local_1118 | uVar62;
                  uVar68 = local_1118;
                  if (-1 < (int)local_1118) {
                    local_f80 = 0;
                    HVar19 = StringCchLengthW(psz,cchMax,&local_f80);
                    if (HVar19 < 0) {
                      local_1118 = 0xc000003e;
                      goto LAB_180018c0b;
                    }
                    local_f80 = local_f80 + 1;
                    local_10b4 = 0;
                    local_1118 = RtlUIntAdd(uVar37,(int)local_f80 * 2,&local_10b4);
                    uVar68 = local_1118;
                    if (-1 < (int)local_1118) {
                      local_1118 = RtlUIntAdd(local_10c8,local_10b4,&local_10c8);
                      uVar62 = 0x10000000;
                      local_1118 = local_1118 | 0x10000000;
                      uVar68 = local_1118;
                      if (-1 < (int)local_1118) {
                        local_10b0 = 0;
                        local_1118 = RtlUIntAdd(uVar37,uVar37,&local_10b0);
                        uVar68 = local_1118;
                        if (-1 < (int)local_1118) {
                          local_1118 = RtlUIntAdd(local_10c8,local_10b0,&local_10c8);
                          local_1118 = local_1118 | uVar62;
                          uVar68 = local_1118;
                          if (-1 < (int)local_1118) {
                            local_10ac = 0;
                            local_1118 = RtlUIntAdd(uVar37,uVar37,&local_10ac);
                            uVar68 = local_1118;
                            if (-1 < (int)local_1118) {
                              local_1118 = RtlUIntAdd(local_10c8,local_10ac,&local_10c8);
                              uVar37 = local_10c8;
                              local_1118 = local_1118 | uVar62;
                              uVar68 = local_1118;
                              if (-1 < (int)local_1118) {
                                GhidraSub((void *)&(local_d60), 4, 4) = local_10c8;
                                pvVar26 = GetProcessHeap();
                                pHVar30 = HeapAlloc(pvVar26,8,(ulonglong)uVar37);
                                if (pHVar30 == (HMODULE)0x0) {
                                  local_1118 = 0xc0000017;
                                  goto LAB_180018c0b;
                                }
                                uVar37 = 0;
                                uStack_da8 = 0;
                                uStack_db0 = 0;
                                local_dac = 0;
                                GhidraSub((void *)&(local_d60), 0, 4) = 0;
                                pHStack_d58 = pHVar30;
                                if (pHVar30 != (HMODULE)0x0) {
                                  lVar67 = 4;
                                  local_f78 = pHVar30;
                                  for (uVar68 = 0; pHVar30 = local_f78, uVar68 < uVar37;
                                      uVar68 = uVar68 + 1) {
                                    local_10a4 = 0;
                                    local_1118 = RtlUIntAdd((uint)lVar67,local_f78->unused,
                                                            &local_10a4);
                                    if (((int)local_1118 < 0) ||
                                       (local_1118 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                     (ulonglong)local_10a4,
                                                                     (ulonglong *)&local_f78),
                                       (int)local_1118 < 0)) goto LAB_18001a0cb;
                                  }
                                  local_1118 = RtlULongLongAdd((ulonglong)local_f78,lVar67,
                                                               (ulonglong *)&uStack_da8);
                                  if ((int)local_1118 < 0) {
LAB_180016f26:
                                    uVar68 = local_1118;
                                    if ((int)local_1118 < 0) goto LAB_180018c0f;
                                    goto LAB_180016f31;
                                  }
                                  if (pHVar30 + 2 <=
                                      (HMODULE)((longlong)&pHStack_d58->unused +
                                               (ulonglong)GhidraSub((void *)&(local_d60), 4, 4))) {
                                    pHVar30->unused = (int)lVar67;
                                    *(undefined4 *)CONCAT44(uStack_da4,uStack_da8) = 0;
                                    goto LAB_180016e3d;
                                  }
LAB_180016f01:
                                  local_1118 = 0xc0000023;
                                  goto LAB_180018c0b;
                                }
                                local_10a8 = 0;
                                local_1118 = RtlUIntAdd(4,4,&local_10a8);
                                if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_10a8,
                                                        (uint *)((longlong)&local_d60 + 4));
                                uVar37 = (uint)local_d60;
                                if ((int)local_1118 < 0) goto LAB_180016f26;
LAB_180016e3d:
                                GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                uVar37 = (uint)local_d60;
LAB_180016f31:
                                uVar68 = 0;
                                uStack_d28 = 0;
                                uStack_d30 = 0;
                                local_d2c = 0;
                                pHVar30 = local_11c0;
                                if (local_11c0 == (HMODULE)0x0) goto LAB_18001a241;
                                uVar40 = (ulonglong)local_1168;
                                if (pHStack_d58 != (HMODULE)0x0) {
                                  local_f70 = pHStack_d58;
                                  while( true ) {
                                    pHVar31 = local_f70;
                                    local_1168 = uVar68;
                                    if (uVar37 <= uVar68) break;
                                    local_109c = 0;
                                    local_1118 = RtlUIntAdd(4,local_f70->unused,&local_109c);
                                    if ((int)local_1118 < 0) goto LAB_18001a471;
                                    local_1118 = RtlULongLongAdd((ulonglong)pHVar31,
                                                                 (ulonglong)local_109c,
                                                                 (ulonglong *)&local_f70);
                                    if ((int)local_1118 < 0) goto LAB_18001a471;
                                    uVar68 = local_1168 + 1;
                                  }
                                  local_1118 = RtlULongLongAdd((ulonglong)local_f70,4,
                                                               (ulonglong *)&uStack_d28);
                                  if ((int)local_1118 < 0) {
LAB_180017091:
                                    uVar68 = local_1118;
                                    if ((int)local_1118 < 0) goto LAB_180018c0f;
                                    goto LAB_18001709c;
                                  }
                                  if ((longlong)&pHVar31[1].unused + uVar40 <=
                                      (longlong)&pHStack_d58->unused + (ulonglong)GhidraSub((void *)&(local_d60), 4, 4)) {
                                    pHVar31->unused = (int)uVar40;
                                    if (pHVar30 != (HMODULE)0x0) {
                                      memcpy((void *)CONCAT44(uStack_d24,uStack_d28),pHVar30,uVar40)
                                      ;
                                    }
                                    goto LAB_180016faf;
                                  }
                                  goto LAB_18001a451;
                                }
                                local_10a0 = 0;
                                local_1118 = RtlUIntAdd(4,local_1168,&local_10a0);
                                if ((int)local_1118 < 0) goto LAB_18001a471;
                                local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_10a0,
                                                        (uint *)((longlong)&local_d60 + 4));
                                uVar37 = (uint)local_d60;
                                if ((int)local_1118 < 0) goto LAB_180017091;
LAB_180016faf:
                                GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                uVar37 = (uint)local_d60;
LAB_18001709c:
                                uVar40 = (ulonglong)local_11b8;
                                uStack_d18 = 0;
                                uStack_d20 = 0;
                                local_d1c = 0;
                                if (pHVar24 == (HMODULE)0x0) {
                                  if (local_11b8 != 0) goto LAB_1800170bb;
LAB_1800170cb:
                                  if (pHStack_d58 == (HMODULE)0x0) {
                                    uVar64 = 4;
                                    local_1098 = 0;
                                    local_1118 = RtlUIntAdd(4,local_11b8,&local_1098);
                                    if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                    local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_1098,
                                                            (uint *)((longlong)&local_d60 + 4));
                                    uVar37 = (uint)local_d60;
                                    if (-1 < (int)local_1118) goto LAB_18001712d;
LAB_180017219:
                                    uVar68 = local_1118;
                                    if ((int)local_1118 < 0) goto LAB_180018c0f;
                                  }
                                  else {
                                    local_f68 = pHStack_d58;
                                    for (uVar68 = 0; pHVar30 = local_f68, uVar68 < uVar37;
                                        uVar68 = uVar68 + 1) {
                                      local_1094 = 0;
                                      local_1118 = RtlUIntAdd(4,local_f68->unused,&local_1094);
                                      if (((int)local_1118 < 0) ||
                                         (local_1118 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                       (ulonglong)local_1094,
                                                                       (ulonglong *)&local_f68),
                                         (int)local_1118 < 0)) goto LAB_18001a0cb;
                                    }
                                    uVar64 = 4;
                                    local_1118 = RtlULongLongAdd((ulonglong)local_f68,4,
                                                                 (ulonglong *)&uStack_d18);
                                    if ((int)local_1118 < 0) goto LAB_180017219;
                                    if ((longlong)&pHStack_d58->unused + (ulonglong)GhidraSub((void *)&(local_d60), 4, 4)
                                        < (longlong)&pHVar30[1].unused + (uVar40 & 0xffffffff))
                                    goto LAB_180016f01;
                                    pHVar30->unused = (int)uVar40;
                                    if (pHVar24 != (HMODULE)0x0) {
                                      memcpy((void *)CONCAT44(uStack_d14,uStack_d18),pHVar24,
                                             uVar40 & 0xffffffff);
                                      uVar64 = 4;
                                    }
LAB_18001712d:
                                    GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                    uVar37 = (uint)local_d60;
                                  }
                                  uStack_d08 = 0;
                                  uStack_d10 = 0;
                                  local_d0c = 0;
                                  if (pHStack_d58 == (HMODULE)0x0) {
                                    local_1090 = 0;
                                    local_1118 = RtlUIntAdd((uint)uVar64,8,&local_1090);
                                    if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                    uVar40 = (ulonglong)local_1090;
                                    pHVar31 = (HMODULE)(ulonglong)GhidraSub((void *)&(local_d60), 4, 4);
                                    local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_1090,
                                                            (uint *)((longlong)&local_d60 + 4));
                                    uVar37 = (uint)local_d60;
                                    if ((int)local_1118 < 0) goto LAB_180017371;
                                    GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                    uVar37 = (uint)local_d60;
                                  }
                                  else {
                                    local_e30 = pHStack_d58;
                                    uVar40 = uVar64;
                                    for (uVar68 = 0; pHVar30 = local_e30, uVar68 < uVar37;
                                        uVar68 = uVar68 + 1) {
                                      local_108c = 0;
                                      local_1118 = RtlUIntAdd((uint)uVar40,local_e30->unused,
                                                              &local_108c);
                                      if (((int)local_1118 < 0) ||
                                         (local_1118 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                       (ulonglong)local_108c,
                                                                       (ulonglong *)&local_e30),
                                         (int)local_1118 < 0)) goto LAB_18001a0cb;
                                    }
                                    pHVar31 = local_e30;
                                    uVar64 = uVar40;
                                    local_1118 = RtlULongLongAdd((ulonglong)local_e30,uVar40,
                                                                 (ulonglong *)&uStack_d08);
                                    if ((int)local_1118 < 0) {
LAB_180017371:
                                      uVar68 = local_1118;
                                      if ((int)local_1118 < 0) goto LAB_180018c0f;
                                    }
                                    else {
                                      if ((HMODULE)((longlong)&pHStack_d58->unused +
                                                   (ulonglong)GhidraSub((void *)&(local_d60), 4, 4)) < pHVar30 + 3)
                                      goto LAB_180016f01;
                                      pHVar30->unused = 8;
                                      *(HMODULE *)CONCAT44(uStack_d04,uStack_d08) = local_1140;
                                      GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                      pHVar31 = local_1140;
                                      uVar37 = (uint)local_d60;
                                    }
                                  }
                                  local_fb8 = 0;
                                  HVar19 = StringCchLengthW((STRSAFE_PCNZWCH)pHVar31,uVar40,
                                                            &local_fb8);
                                  if (HVar19 < 0) {
                                    local_1118 = 0xc000003e;
                                    goto LAB_180018c0b;
                                  }
                                  local_1118 = RtlULongLongAdd(local_fb8,1,&local_fb8);
                                  uVar68 = local_1118;
                                  if (-1 < (int)local_1118) {
                                    uVar68 = (int)local_fb8 * 2;
                                    uVar40 = (ulonglong)uVar68;
                                    uVar62 = 0;
                                    uStack_cf8 = 0;
                                    uStack_d00 = 0;
                                    local_cfc = 0;
                                    if (uVar68 == 0) {
                                      uVar68 = 0xc000000d;
LAB_180017540:
                                      local_1118 = uVar68;
                                    }
                                    else if (pHStack_d58 == (HMODULE)0x0) {
                                      local_1088 = 0;
                                      local_1118 = RtlUIntAdd((uint)uVar64,uVar68,&local_1088);
                                      uVar68 = local_1118;
                                      if (-1 < (int)local_1118) {
                                        uVar68 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_1088,
                                                            (uint *)((longlong)&local_d60 + 4));
                                        local_1118 = uVar68;
                                        uVar37 = (uint)local_d60;
                                        if (-1 < (int)uVar68) {
                                          GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                          local_1118 = 0;
                                          uVar68 = 0;
                                          uVar37 = (uint)local_d60;
                                        }
                                      }
                                    }
                                    else {
                                      local_f48 = pHStack_d58;
                                      for (; pHVar30 = local_f48, uVar62 < uVar37;
                                          uVar62 = uVar62 + 1) {
                                        uVar64 = 4;
                                        local_1084 = 0;
                                        uVar68 = RtlUIntAdd(4,local_f48->unused,&local_1084);
                                        local_1118 = uVar68;
                                        if ((int)uVar68 < 0) goto LAB_180017544;
                                        uVar68 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                 (ulonglong)local_1084,
                                                                 (ulonglong *)&local_f48);
                                        local_1118 = uVar68;
                                        if ((int)uVar68 < 0) goto LAB_180017532;
                                      }
                                      uVar64 = 4;
                                      uVar68 = RtlULongLongAdd((ulonglong)local_f48,4,
                                                               (ulonglong *)&uStack_cf8);
                                      local_1118 = uVar68;
                                      if (-1 < (int)uVar68) {
                                        if ((longlong)&pHStack_d58->unused +
                                            (ulonglong)GhidraSub((void *)&(local_d60), 4, 4) <
                                            (longlong)&pHVar30[1].unused + uVar40) {
                                          uVar68 = 0xc0000023;
                                          goto LAB_180017540;
                                        }
                                        pHVar30->unused = (int)uVar40;
                                        memcpy((void *)CONCAT44(uStack_cf4,uStack_cf8),
                                               L"CaptureWizard-HiDef",uVar40 & 0xffffffff);
                                        GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                        uVar37 = (uint)local_d60;
LAB_180017532:
                                        uVar64 = 4;
                                      }
                                    }
                                  }
LAB_180017544:
                                  if ((int)uVar68 < 0) goto LAB_180018c0f;
                                  uStack_ce8 = 0;
                                  uStack_cf0 = 0;
                                  local_cec = 0;
                                  if (pHStack_d58 == (HMODULE)0x0) {
                                    local_1080 = 0;
                                    local_1118 = RtlUIntAdd((uint)uVar64,(uint)uVar64,&local_1080);
                                    uVar68 = local_1118;
                                    if (-1 < (int)local_1118) {
                                      local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_1080,
                                                              (uint *)((longlong)&local_d60 + 4));
                                      uVar37 = (uint)local_d60;
                                      if (-1 < (int)local_1118) goto LAB_1800175bb;
                                      goto LAB_180017688;
                                    }
                                    goto LAB_180018c0f;
                                  }
                                  local_f58 = pHStack_d58;
                                  for (uVar68 = 0; pHVar30 = local_f58, uVar68 < uVar37;
                                      uVar68 = uVar68 + 1) {
                                    local_107c = 0;
                                    local_1118 = RtlUIntAdd((uint)uVar64,local_f58->unused,
                                                            &local_107c);
                                    if (((int)local_1118 < 0) ||
                                       (local_1118 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                     (ulonglong)local_107c,
                                                                     (ulonglong *)&local_f58),
                                       (int)local_1118 < 0)) goto LAB_18001a0cb;
                                  }
                                  local_1118 = RtlULongLongAdd((ulonglong)local_f58,uVar64,
                                                               (ulonglong *)&uStack_ce8);
                                  if ((int)local_1118 < 0) {
LAB_180017688:
                                    uVar68 = local_1118;
                                    if ((int)local_1118 < 0) goto LAB_180018c0f;
                                  }
                                  else {
                                    if ((HMODULE)((longlong)&pHStack_d58->unused +
                                                 (ulonglong)GhidraSub((void *)&(local_d60), 4, 4)) < pHVar30 + 2)
                                    goto LAB_180016f01;
                                    pHVar30->unused = (int)uVar64;
                                    *(uint *)CONCAT44(uStack_ce4,uStack_ce8) = uVar17;
LAB_1800175bb:
                                    GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                    uVar37 = (uint)local_d60;
                                  }
                                  uStack_cd8 = 0;
                                  uStack_ce0 = 0;
                                  local_cdc = 0;
                                  if (pHStack_d58 == (HMODULE)0x0) {
                                    local_1078 = 0;
                                    local_1118 = RtlUIntAdd((uint)uVar64,(uint)uVar64,&local_1078);
                                    uVar37 = (uint)uVar64;
                                    if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                    local_1118 = RtlUIntAdd(GhidraSub((void *)&(local_d60), 4, 4),local_1078,
                                                            (uint *)((longlong)&local_d60 + 4));
                                    if ((int)local_1118 < 0) goto LAB_1800177c5;
                                    GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                  }
                                  else {
                                    local_f60 = pHStack_d58;
                                    for (uVar68 = 0; pHVar30 = local_f60, uVar68 < uVar37;
                                        uVar68 = uVar68 + 1) {
                                      local_1074 = 0;
                                      local_1118 = RtlUIntAdd((uint)uVar64,local_f60->unused,
                                                              &local_1074);
                                      if (((int)local_1118 < 0) ||
                                         (local_1118 = RtlULongLongAdd((ulonglong)pHVar30,
                                                                       (ulonglong)local_1074,
                                                                       (ulonglong *)&local_f60),
                                         (int)local_1118 < 0)) goto LAB_18001a0cb;
                                    }
                                    local_1118 = RtlULongLongAdd((ulonglong)local_f60,uVar64,
                                                                 (ulonglong *)&uStack_cd8);
                                    uVar37 = (uint)uVar64;
                                    if ((int)local_1118 < 0) {
LAB_1800177c5:
                                      uVar68 = local_1118;
                                      if ((int)local_1118 < 0) goto LAB_180018c0f;
                                    }
                                    else {
                                      if ((HMODULE)((longlong)&pHStack_d58->unused +
                                                   (ulonglong)GhidraSub((void *)&(local_d60), 4, 4)) < pHVar30 + 2)
                                      goto LAB_180016f01;
                                      pHVar30->unused = uVar37;
                                      *(uint *)CONCAT44(uStack_cd4,uStack_cd8) = uVar37;
                                      GhidraSub((void *)&(local_d60), 0, 4) = (uint)local_d60 + 1;
                                    }
                                  }
                                  local_1070 = 0;
                                  uVar62 = uVar37;
                                  local_1118 = RtlUIntAdd(uVar37,uVar37,&local_1070);
                                  uVar68 = local_1070;
                                  if (-1 < (int)local_1118) {
                                    local_106c = local_1070;
                                    local_1068 = 0;
                                    local_1118 = RtlUIntAdd(uVar37,8,&local_1068);
                                    if (-1 < (int)local_1118) {
                                      local_1118 = RtlUIntAdd(uVar68,local_1068,&local_106c);
                                      if ((int)local_1118 < 0) {
LAB_18001798e:
                                        uVar68 = local_1118;
                                        if ((int)local_1118 < 0) goto LAB_180018c0f;
                                      }
                                      else {
                                        local_1064 = 0;
                                        local_1118 = RtlUIntAdd(uVar62,uVar62,&local_1064);
                                        if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                        local_1118 = RtlUIntAdd(local_106c,local_1064,&local_106c);
                                        if ((int)local_1118 < 0) goto LAB_18001798e;
                                        local_1060 = 0;
                                        local_1118 = RtlUIntAdd(uVar62,uVar62,&local_1060);
                                        if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                        local_1118 = RtlUIntAdd(local_106c,local_1060,&local_106c);
                                        if ((int)local_1118 < 0) goto LAB_18001798e;
                                        local_105c = 0;
                                        local_1118 = RtlUIntAdd(uVar62,uVar62,&local_105c);
                                        if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                        local_1118 = RtlUIntAdd(local_106c,local_105c,&local_106c);
                                        if ((int)local_1118 < 0) goto LAB_18001798e;
                                        local_1058 = 0;
                                        local_1118 = RtlUIntAdd(uVar62,uVar62,&local_1058);
                                        if ((int)local_1118 < 0) goto LAB_18001a0cb;
                                        local_1118 = RtlUIntAdd(local_106c,local_1058,&local_106c);
                                        if ((int)local_1118 < 0) goto LAB_18001798e;
                                        local_1178 = local_106c;
                                      }
                                      uVar40 = 0;
                                      local_1128 = (HMODULE)0x0;
                                      local_11b8 = 0;
                                      local_1108 = (HMODULE)0x0;
                                      local_1138 = (HMODULE)0x0;
                                      local_1168 = 0;
                                      local_1160 = (HMODULE)0x0;
                                      local_11a0.unused = 0;
                                      local_1150 = (HMODULE)0x0;
                                      local_1130 = (HMODULE)0x0;
                                      local_1188 = (HMODULE)rdtsc();
                                      local_1054 = 8;
                                      uVar68 = RtlUIntAdd(8,GhidraSub((void *)&(local_d60), 4, 4),&local_1054);
                                      if (-1 < (int)uVar68) {
                                        uVar68 = local_1054 + 7 & 0xfffffff8;
                                        if (uVar68 < local_1054) {
                                          local_1118 = 0xd0000095;
                                          goto LAB_180018c0b;
                                        }
                                        local_1054 = uVar68;
                                        pvVar26 = GetProcessHeap();
                                        pHVar30 = HeapAlloc(pvVar26,8,(ulonglong)uVar68);
                                        if (pHVar30 == (HMODULE)0x0) {
                                          uVar68 = 0xc0000017;
                                        }
                                        else {
                                          uVar40 = 4;
                                          pHVar30->unused = (uint)local_d60;
                                          local_e78[0] = pHVar30;
                                          uVar68 = RtlULongLongAdd((ulonglong)pHVar30,4,
                                                                   (ulonglong *)local_e78);
                                          if (-1 < (int)uVar68) {
                                            local_e78[0]->unused = GhidraSub((void *)&(local_d60), 4, 4);
                                            uVar68 = RtlULongLongAdd((ulonglong)local_e78[0],
                                                                     uVar40 & 0xffffffff,
                                                                     (ulonglong *)local_e78);
                                            if (-1 < (int)uVar68) {
                                              *(HMODULE *)
                                               ((longlong)&pHVar30[-2].unused +
                                               (ulonglong)local_1054) = local_1188;
                                              memcpy(local_e78[0],pHStack_d58,
                                                     (ulonglong)GhidraSub((void *)&(local_d60), 4, 4));
                                              local_11b8 = local_1054;
                                              local_1128 = pHVar30;
                                              goto LAB_180017b34;
                                            }
                                          }
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,pHVar30);
                                        }
LAB_180017b34:
                                        uVar40 = (ulonglong)local_11b8;
                                        local_1158 = pHVar24;
                                      }
                                      pHVar30 = local_1128;
                                      local_1118 = uVar68 | 0x10000000;
                                      if ((int)local_1118 < 0) goto LAB_1800189af;
                                      local_1198 = (HMODULE)0x0;
                                      if (local_1128 == (HMODULE)0x0) {
                                        local_1118 = 0xd000000d;
                                        goto LAB_180018c0b;
                                      }
                                      pHVar31 = (HMODULE)(uVar40 & 0xffffffff);
                                      local_1180 = pHVar31;
                                      if ((int)uVar40 == 0) {
LAB_18001a005:
                                        local_1118 = 0xd0000001;
                                        pHVar30 = local_1128;
LAB_1800189b8:
                                        uVar68 = local_1118;
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      else {
                                        local_1120 = pHVar31 + 2;
                                        local_1110 = MemoryAlloc((__uint64)local_1120);
                                        bVar16 = 0;
                                        if (local_1110 == (HMODULE)0x0) goto LAB_18001a005;
                                        local_11c8 = 0;
                                        pHVar27 = (HMODULE)0x0;
                                        if (pHVar31 != (HMODULE)0x0) {
                                          do {
                                            bVar16 = bVar16 ^ *(byte *)((longlong)&pHVar30->unused +
                                                                       (longlong)&pHVar27->unused);
                                            pHVar27 = (HMODULE)((longlong)&pHVar27->unused + 1);
                                          } while (pHVar27 < pHVar31);
                                          local_11c8 = bVar16;
                                        }
                                        uVar55 = 0;
                                        local_1118 = 0;
                                        local_7e0 = 0xc81ecb17b1b54a58;
                                        uVar37 = 0xffffffff;
                                        uVar62 = local_11b8 & 7;
                                        pHVar31 = pHVar30;
                                        uVar68 = 0;
                                        local_1188 = local_1110;
                                        if (uVar62 != 0) {
                                          local_11c4 = 0;
                                          uVar68 = 0;
                                          local_1118 = 0;
                                          if (uVar62 == 0) {
                                            uVar55 = 0xb17a307a;
                                            local_1118 = 0;
LAB_1800182c4:
                                            uVar37 = 0;
                                            bVar16 = ('\x04' - (char)uVar62) * '\b';
                                            uVar55 = (uVar55 >> (bVar16 & 0x1f)) << (bVar16 & 0x1f);
                                            uVar68 = local_11c4;
                                          }
                                          else {
                                            local_11b4 = local_10e4;
                                            do {
                                              piVar42 = &pHVar31->unused;
                                              pHVar31 = (HMODULE)((longlong)&pHVar31->unused + 1);
                                              uVar17 = (uint)(byte)*piVar42;
                                              if (local_1118 < 4) {
                                                local_11c4 = local_11c4 |
                                                             uVar17 << ((byte)local_11b4 - 0x20 &
                                                                       0x1f);
                                              }
                                              else {
                                                uVar68 = uVar68 | uVar17 << ((byte)local_11b4 & 0x1f
                                                                            );
                                              }
                                              local_11b4 = local_11b4 + -8;
                                              local_1118 = local_1118 + 1;
                                            } while ((int)local_1118 < (int)uVar62);
                                            uVar55 = local_11c4 ^ 0xb17a307a;
                                            local_11b4 = 0;
                                            uVar17 = uVar55;
                                            uVar37 = uVar68 ^ 0x42f6b18d;
                                            do {
                                              pHVar27 = (HMODULE)((longlong)&((HMODULE)local_1188)->unused + 1)
                                              ;
                                              if ((int)local_11b4 < 4) {
                                                uVar17 = uVar17 >> 0x18 | uVar17 << 8;
                                                uVar52 = uVar17;
                                              }
                                              else {
                                                uVar37 = uVar37 >> 0x18 | uVar37 << 8;
                                                uVar52 = uVar37;
                                              }
                                              *(char *)&((HMODULE)local_1188)->unused = (char)uVar52;
                                              local_11b4 = local_11b4 + 1;
                                              local_1188 = pHVar27;
                                            } while ((int)local_11b4 < (int)uVar62);
                                            local_1128 = pHVar30;
                                            local_1118 = uVar68;
                                            if (uVar62 < 5) {
                                              uVar37 = 0;
                                              uVar17 = local_1148;
                                              local_1158 = pHVar24;
                                              if (uVar62 < 4) goto LAB_1800182c4;
                                            }
                                            else {
                                              bVar16 = ('\b' - (char)uVar62) * '\b';
                                              uVar37 = ((uVar68 ^ 0x42f6b18d) >> (bVar16 & 0x1f)) <<
                                                       (bVar16 & 0x1f);
                                            }
                                            uVar17 = local_1148;
                                            uVar68 = local_11c4;
                                            local_1158 = pHVar24;
                                          }
                                        }
                                        puVar48 = (undefined1 *)(ulonglong)(local_11b8 >> 3);
                                        pHVar30 = (HMODULE)(ulonglong)local_11b8;
                                        local_11b0 = (HMODULE)puVar48;
                                        if (puVar48 != (undefined1 *)0x0) {
                                          pHVar24 = local_1188 + 1;
                                          local_11b4 = 0x4a58;
                                          local_11c4 = 0xb1b5;
                                          local_1188 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                          0xc81ecb17) ^ 0xb1b54a58);
                                          local_11b0 = (HMODULE)((longlong)&pHVar31->unused + 2);
                                          local_11b8 = 0xc81e;
                                          uVar17 = GhidraSub((void *)&(local_1188), 0, 4);
                                          uVar62 = local_1118;
                                          local_11a8 = (HMODULE)((longlong)&pHVar24->unused + 3);
                                          do {
                                            puVar54 = (undefined1 *)((longlong)local_11b0 + 2);
                                            uVar59 = CONCAT31(CONCAT21(CONCAT11((char)((HINSTANCE__
                                                                                        *)((longlong
                                                  )local_11b0 + -2))->unused,
                                                  *(undefined1 *)((longlong)local_11b0 + -1)),
                                                  *(undefined1 *)local_11b0),
                                                  *(undefined1 *)((longlong)local_11b0 + 1));
                                            puVar1 = (undefined1 *)((longlong)local_11b0 + 3);
                                            puVar2 = (undefined1 *)((longlong)local_11b0 + 4);
                                            puVar3 = (undefined1 *)((longlong)local_11b0 + 5);
                                            local_11b0 = (HMODULE)((longlong)local_11b0 + 8);
                                            uVar57 = CONCAT31(CONCAT21(CONCAT11(*puVar54,*puVar1),
                                                                       *puVar2),*puVar3);
                                            uVar37 = uVar37 ^ uVar57;
                                            uVar55 = uVar55 ^ uVar37 - 0x4a58 ^ 0xc81ecb17 ^ uVar59;
                                            uVar37 = uVar37 ^ ((uVar55 ^ 0xc81ecb17) >> 0xf |
                                                              (uVar55 ^ 0xc81ecb17) << 0x11) *
                                                              0xb1b5 + (uVar55 >> 7 | uVar55 << 0x19
                                                                       );
                                            uVar55 = uVar55 ^ (uVar37 + 0xb1b54a58 >> 9 |
                                                              (uVar37 + 0xb1b54a58) * 0x800000) *
                                                              0xcb17 - (uVar37 >> 10 |
                                                                       uVar37 << 0x16);
                                            uVar37 = uVar37 ^ (uVar55 >> 0x1c |
                                                              (uVar55 ^ 0xcb17) << 4) * 0xc81e +
                                                              (uVar55 >> 0x1b | uVar55 << 5);
                                            uVar55 = uVar55 ^ 0xc81ecb17 - (uVar37 ^ 0xb1b54a58);
                                            uVar37 = uVar37 ^ (uVar55 - 0x4a58) * 0xb1b5 -
                                                              (uVar55 >> 6);
                                            uVar55 = uVar55 ^ ((uVar37 >> 0xf | uVar37 << 0x11) ^
                                                              0xcb17) * 0x4a58;
                                            uVar52 = ~uVar55;
                                            uVar37 = uVar37 ^ ((uVar52 >> 3 | uVar52 << 0x1d) +
                                                              0xc81e) * 0xcb17;
                                            uVar55 = uVar55 ^ uVar37 + 0x37e0ea91;
                                            uVar37 = uVar37 ^ (uVar55 >> 10 | uVar55 << 0x16) ^
                                                              (uVar55 ^ 0xc81e) * 0xb1b5;
                                            uVar55 = uVar55 ^ (uVar37 >> 0x1a |
                                                              (uVar37 ^ 0x4a58) << 6) * 0xcb17 ^
                                                              (uVar37 >> 3 | uVar37 << 0x1d);
                                            uVar37 = uVar37 ^ ((uVar55 >> 0xf | uVar55 << 0x11) -
                                                              0xc81e) * 0x4a58;
                                            uVar52 = uVar55 ^ (uVar37 ^ 0xc81e) * 0x4a58 ^
                                                              uVar37 >> 1 ^
                                                     (uVar37 - 0xcb17 >> 0x1d |
                                                     (uVar37 - 0xcb17) * 8) * 0x4a58 ^ uVar37 >> 0xf
                                            ;
                                            uVar37 = uVar37 ^ (uVar52 - 0xcb17) * 0xb1b5 -
                                                              (uVar52 >> 0xd);
                                            uVar52 = uVar52 ^ (0xb1b54a58 - uVar37 >> 9 |
                                                              (0xb1b54a58 - uVar37) * 0x800000) *
                                                              0xcb17 ^ (uVar37 >> 0xb |
                                                                       uVar37 << 0x15);
                                            uVar37 = uVar37 ^ uVar52 + 0x4e49ed8a;
                                            uVar52 = uVar52 ^ (uVar37 ^ 0xb1b5) * 0x4a58 -
                                                              (uVar37 >> 7 | uVar37 << 0x19);
                                            uVar37 = uVar37 ^ (uVar52 >> 0x1c |
                                                              (uVar52 ^ 0xc81e) << 4) * 0xb1b5 -
                                                              (uVar52 >> 0x10 | uVar52 << 0x10);
                                            uVar52 = uVar52 ^ (0xb1b54a58 - uVar37 >> 10 |
                                                              (0xb1b54a58 - uVar37) * 0x400000) *
                                                              0xcb17 + (uVar37 >> 4 | uVar37 << 0x1c
                                                                       );
                                            uVar37 = uVar37 ^ (uVar52 + 0x4e4ab5a8 >> 4 |
                                                              (uVar52 + 0x4e4ab5a8) * 0x10000000) *
                                                              0xc81e ^ (uVar52 >> 9 | uVar52 << 0x17
                                                                       );
                                            uVar52 = uVar52 ^ ((uVar37 ^ 0xc81ecb17) >> 0x18 |
                                                              (uVar37 ^ 0xc81ecb17) << 8) * 0x4a58 -
                                                              (uVar37 >> 0x1e | uVar37 << 2);
                                            uVar37 = uVar37 ^ (0xc81ecb17 - uVar52 >> 0xb |
                                                              (0xc81ecb17 - uVar52) * 0x200000) *
                                                              0xb1b5 - (uVar52 >> 0xc |
                                                                       uVar52 << 0x14);
                                            uVar52 = uVar52 ^ (uVar37 ^ 0xb1b5) * 0xcb17 ^
                                                              uVar37 >> 8;
                                            uVar55 = uVar52 ^ uVar68;
                                            uVar37 = uVar37 ^ uVar17 ^ uVar52 ^ uVar62;
                                            pHVar24 = local_11a8 + 2;
                                            local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar37);
                                            *(char *)&local_11a8[-1].unused = (char)uVar55;
                                            *(char *)&local_11a8->unused = (char)uVar37;
                                            *(char *)((longlong)&local_11a8[-2].unused + 3) =
                                                 (char)(uVar55 >> 8);
                                            *(char *)((longlong)&local_11a8[-1].unused + 3) =
                                                 (char)(uVar37 >> 8);
                                            *(char *)((longlong)&local_11a8[-2].unused + 2) =
                                                 (char)(uVar55 >> 0x10);
                                            *(char *)((longlong)&local_11a8[-1].unused + 2) =
                                                 (char)(uVar37 >> 0x10);
                                            *(char *)((longlong)&local_11a8[-2].unused + 1) =
                                                 (char)(uVar55 >> 0x18);
                                            *(char *)((longlong)&local_11a8[-1].unused + 1) =
                                                 (char)(uVar37 >> 0x18);
                                            puVar48 = puVar48 + -1;
                                            uVar68 = uVar59;
                                            uVar62 = uVar57;
                                            local_11a8 = pHVar24;
                                          } while (puVar48 != (undefined1 *)0x0);
                                          pHVar24 = local_1158;
                                          pHVar30 = local_1180;
                                          uVar17 = local_1148;
                                        }
                                        *(ulonglong *)
                                         ((longlong)&pHVar30->unused + (longlong)&local_1110->unused
                                         ) = (ulonglong)local_11c8;
                                        pvVar26 = GetProcessHeap();
                                        pHVar27 = HeapAlloc(pvVar26,8,0x30);
                                        pHVar31 = local_1120;
                                        pHVar30 = pHVar27;
                                        if (pHVar27 == (HMODULE)0x0) {
                                          pHVar30 = (HMODULE)0x0;
                                        }
                                        uVar68 = ~-(uint)(pHVar27 != (HMODULE)0x0) & 0xc0000017;
                                        local_11b0 = (HMODULE)0x0;
                                        local_11a8 = pHVar30;
                                        if (pHVar27 == (HMODULE)0x0) {
LAB_1800181ae:
                                          pHVar31 = local_11c0;
LAB_1800181b3:
                                          if (local_11a8 != (HMODULE)0x0) {
                                            local_11b0 = *(HMODULE *)(local_11a8 + 2);
                                            if (local_11b0 != (LPVOID)0x0) {
                                              pvVar26 = GetProcessHeap();
                                              HeapFree(pvVar26,0,local_11b0);
                                              *(__uint64 *)(local_11a8 + 2) = 0;
                                            }
                                            local_11b0 = *(HMODULE *)(local_11a8 + 6);
                                            if (local_11b0 != (LPVOID)0x0) {
                                              pvVar26 = GetProcessHeap();
                                              HeapFree(pvVar26,0,local_11b0);
                                              *(__uint64 *)(local_11a8 + 6) = 0;
                                            }
                                            local_11b0 = *(HMODULE *)(local_11a8 + 10);
                                            if (local_11b0 != (HMODULE)0x0) {
                                              pvVar26 = GetProcessHeap();
                                              HeapFree(pvVar26,0,local_11b0);
                                              *(__uint64 *)(local_11a8 + 10) = 0;
                                            }
                                            pvVar26 = GetProcessHeap();
                                            HeapFree(pvVar26,0,local_11a8);
                                          }
                                          if (-1 < (int)uVar68) {
                                            local_1108 = local_1198;
                                            goto LAB_18001829c;
                                          }
                                        }
                                        else {
                                          uVar40 = (ulonglong)local_1120 & 0xffffffff;
                                          pHVar30->unused = (int)local_1120;
                                          pvVar26 = GetProcessHeap();
                                          pvVar32 = HeapAlloc(pvVar26,8,
                                                              (ulonglong)pHVar31 & 0xffffffff);
                                          if (pvVar32 == (LPVOID)0x0) {
                                            uVar68 = 0xc0000017;
                                            goto LAB_1800181ae;
                                          }
                                          *(LPVOID *)(pHVar30 + 2) = pvVar32;
                                          memcpy(pvVar32,local_1110,uVar40);
                                          pHVar31 = local_11c0;
                                          local_11b0 = local_1128;
                                          local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),local_1178
                                                                        );
                                          pHVar30[4].unused = 0xa0;
                                          pvVar26 = GetProcessHeap();
                                          pvVar32 = HeapAlloc(pvVar26,8,0xa0);
                                          if (pvVar32 == (LPVOID)0x0) {
                                            uVar68 = 0xc0000017;
                                            goto LAB_1800181b3;
                                          }
                                          *(LPVOID *)(pHVar30 + 6) = pvVar32;
                                          uVar29 = uRam00000001800ce198;
                                          puVar53 = *(undefined8 **)(pHVar30 + 6);
                                          local_1128 = local_11b0;
                                          local_1178 = GhidraSub((void *)&(local_1188), 0, 4);
                                          *puVar53 = _DAT_1800ce190;
                                          puVar53[1] = uVar29;
                                          uVar29 = uRam00000001800ce1a8;
                                          puVar53[2] = _DAT_1800ce1a0;
                                          puVar53[3] = uVar29;
                                          uVar29 = uRam00000001800ce1b8;
                                          puVar53[4] = _DAT_1800ce1b0;
                                          puVar53[5] = uVar29;
                                          uVar29 = uRam00000001800ce1c8;
                                          puVar53[6] = _DAT_1800ce1c0;
                                          puVar53[7] = uVar29;
                                          uVar29 = uRam00000001800ce1d8;
                                          puVar53[8] = _DAT_1800ce1d0;
                                          puVar53[9] = uVar29;
                                          uVar29 = uRam00000001800ce1e8;
                                          puVar53[10] = _DAT_1800ce1e0;
                                          puVar53[0xb] = uVar29;
                                          uVar29 = uRam00000001800ce1f8;
                                          puVar53[0xc] = _DAT_1800ce1f0;
                                          puVar53[0xd] = uVar29;
                                          uVar29 = uRam00000001800ce208;
                                          puVar53[0xe] = _DAT_1800ce200;
                                          puVar53[0xf] = uVar29;
                                          uVar29 = uRam00000001800ce218;
                                          puVar53[0x10] = _DAT_1800ce210;
                                          puVar53[0x11] = uVar29;
                                          uVar8 = uRam00000001800ce22c;
                                          uVar7 = uRam00000001800ce228;
                                          uVar20 = uRam00000001800ce224;
                                          *(undefined4 *)(puVar53 + 0x12) = _DAT_1800ce220;
                                          *(undefined4 *)((longlong)puVar53 + 0x94) = uVar20;
                                          *(undefined4 *)(puVar53 + 0x13) = uVar7;
                                          *(undefined4 *)((longlong)puVar53 + 0x9c) = uVar8;
                                          pHVar30[8].unused = 8;
                                          pvVar26 = GetProcessHeap();
                                          pvVar32 = HeapAlloc(pvVar26,8,8);
                                          if (pvVar32 == (LPVOID)0x0) {
                                            uVar68 = 0xc0000017;
                                            local_1178 = GhidraSub((void *)&(local_1188), 0, 4);
                                            local_1128 = local_11b0;
                                            goto LAB_1800181b3;
                                          }
                                          *(LPVOID *)(pHVar30 + 10) = pvVar32;
                                          uVar68 = 0;
                                          **(undefined8 **)(local_11a8 + 10) = DAT_1800ce230;
                                          local_1108 = local_11a8;
LAB_18001829c:
                                          local_1198 = (HMODULE)0x0;
                                        }
                                        local_11c0 = pHVar31;
                                        local_1158 = pHVar24;
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,local_1110);
                                        if (local_1198 != (HMODULE)0x0) {
                                          local_11a8 = *(HMODULE *)(local_1198 + 2);
                                          if (local_11a8 != (HMODULE)0x0) {
                                            pvVar26 = GetProcessHeap();
                                            HeapFree(pvVar26,0,local_11a8);
                                            *(HMODULE *)(local_1198 + 2) = (HMODULE)0x0;
                                          }
                                          local_11a8 = *(HMODULE *)(local_1198 + 6);
                                          if (local_11a8 != (HMODULE)0x0) {
                                            pvVar26 = GetProcessHeap();
                                            HeapFree(pvVar26,0,local_11a8);
                                            *(HMODULE *)(local_1198 + 6) = (HMODULE)0x0;
                                          }
                                          local_11a8 = *(HMODULE *)(local_1198 + 10);
                                          if (local_11a8 != (HMODULE)0x0) {
                                            pvVar26 = GetProcessHeap();
                                            HeapFree(pvVar26,0,local_11a8);
                                            *(HMODULE *)(local_1198 + 10) = (HMODULE)0x0;
                                          }
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_1198);
                                          local_11c0 = pHVar31;
                                          local_1158 = pHVar24;
                                        }
                                        local_1118 = uVar68 | 0x10000000;
                                        local_11b0 = pHVar31;
                                        local_11a8 = local_1128;
                                        local_1120 = local_1108;
                                        if ((int)local_1118 < 0) {
LAB_1800189af:
                                          pHVar30 = local_1128;
                                        }
                                        else {
                                          local_1050 = 0;
                                          iVar63 = 4;
                                          local_104c = 4;
                                          pHVar30 = local_1108;
                                          uVar68 = RtlUIntAdd(4,local_1108->unused,&local_104c);
                                          if (-1 < (int)uVar68) {
                                            uVar68 = RtlUIntAdd(local_104c,iVar63,&local_104c);
                                            if (-1 < (int)uVar68) {
                                              uVar68 = RtlUIntAdd(local_104c,pHVar30[4].unused,
                                                                  &local_104c);
                                              if (-1 < (int)uVar68) {
                                                uVar68 = RtlUIntAdd(local_104c,iVar63,&local_104c);
                                                if (-1 < (int)uVar68) {
                                                  uVar68 = RtlUIntAdd(local_104c,pHVar30[8].unused,
                                                                      &local_104c);
                                                  uVar37 = local_104c;
                                                  if (-1 < (int)uVar68) {
                                                    local_1050 = local_104c;
                                                    pvVar26 = GetProcessHeap();
                                                    pHVar30 = HeapAlloc(pvVar26,8,(ulonglong)uVar37)
                                                    ;
                                                    if (pHVar30 == (HMODULE)0x0) {
                                                      local_1118 = 0xd0000017;
                                                      goto LAB_1800189af;
                                                    }
                                                    pHVar30->unused = local_1108->unused;
                                                    pHVar31 = local_1108;
                                                    local_f30 = pHVar30;
                                                    uVar68 = RtlULongLongAdd((ulonglong)pHVar30,4,
                                                                             (ulonglong *)&local_f30
                                                                            );
                                                    if (-1 < (int)uVar68) {
                                                      memcpy(local_f30,*(void **)(pHVar31 + 2),
                                                             (ulonglong)(uint)pHVar31->unused);
                                                      pHVar31 = local_1108;
                                                      uVar68 = RtlULongLongAdd((ulonglong)local_f30,
                                                                               (ulonglong)
                                                                               (uint)local_1108->
                                                                                     unused,
                                                                               (ulonglong *)
                                                                               &local_f30);
                                                      if (-1 < (int)uVar68) {
                                                        local_f30->unused = pHVar31[4].unused;
                                                        uVar68 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,4,
                                                                                 (ulonglong *)
                                                                                 &local_f30);
                                                        if (-1 < (int)uVar68) {
                                                          memcpy(local_f30,*(void **)(pHVar31 + 6),
                                                                 (ulonglong)(uint)pHVar31[4].unused)
                                                          ;
                                                          pHVar31 = local_1108;
                                                          uVar68 = RtlULongLongAdd((ulonglong)
                                                                                   local_f30,
                                                                                   (ulonglong)
                                                                                   (uint)local_1108
                                                                                         [4].unused,
                                                                                   (ulonglong *)
                                                                                   &local_f30);
                                                          if (-1 < (int)uVar68) {
                                                            local_f30->unused = pHVar31[8].unused;
                                                            uVar68 = RtlULongLongAdd((ulonglong)
                                                                                     local_f30,4,
                                                                                     (ulonglong *)
                                                                                     &local_f30);
                                                            if (-1 < (int)uVar68) {
                                                              memcpy(local_f30,
                                                                     *(void **)(pHVar31 + 10),
                                                                     (ulonglong)
                                                                     (uint)pHVar31[8].unused);
                                                              uVar68 = RtlULongLongAdd((ulonglong)
                                                                                       local_f30,
                                                                                       (ulonglong)
                                                                                       (uint)
                                                  local_1108[8].unused,(ulonglong *)&local_f30);
                                                  if (-1 < (int)uVar68) {
                                                    local_1168 = local_1050;
                                                    local_1138 = pHVar30;
                                                    goto LAB_180018800;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  if (pHVar30 != (HMODULE)0x0) {
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar30);
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_180018800:
                                          uVar37 = 0x10000000;
                                          local_1118 = uVar68 | 0x10000000;
                                          if ((int)local_1118 < 0) goto LAB_1800189af;
                                          local_1188 = (HMODULE)((ulonglong)local_1188 &
                                                                0xffffffff00000000);
                                          local_1048 = 8;
                                          pHVar27 = local_1138;
                                          local_1118 = RtlUIntAdd(8,local_1178,&local_1048);
                                          pHVar31 = local_11b0;
                                          local_1118 = local_1118 | uVar37;
                                          if ((int)local_1118 < 0) {
                                            if (-1 < (int)local_1118) {
LAB_180018d98:
                                              HVar38.unused = local_11a0.unused;
                                              pvVar26 = GetProcessHeap();
                                              pHVar31 = HeapAlloc(pvVar26,8,
                                                                  (ulonglong)(uint)HVar38.unused);
                                              pHVar30 = local_1160;
                                              if (pHVar31 != (HMODULE)0x0) {
                                                pHVar30 = pHVar31;
                                              }
                                              local_1118 = (-(uint)(pHVar31 != (HMODULE)0x0) &
                                                           0x3fffffe9) + 0xd0000017;
                                              local_1160 = pHVar30;
                                              if (pHVar31 != (HMODULE)0x0) {
                                                local_f18 = (HMODULE)0x0;
                                                local_c80 = (HMODULE)0x0;
                                                pHStack_c78 = (HMODULE)0x0;
                                                local_c70 = 0;
                                                uStack_c68 = 0;
                                                if ((local_1138 == (HMODULE)0x0) ||
                                                   (pHVar30 == (HMODULE)0x0)) {
                                                  local_1118 = 0x80070057;
                                                  goto LAB_1800189a9;
                                                }
                                                uStack_c68 = 0;
                                                local_c70 = CONCAT44(local_11a0.unused,local_1168);
                                                local_c80 = local_1138;
                                                pHStack_c78 = pHVar30;
                                                BVar23 = GetModuleHandleExW(1,L"ntdll.dll",
                                                                            &local_f18);
                                                if ((BVar23 == 0) ||
                                                   (pFVar34 = GetProcAddress(local_f18,
                                                                                                                                                          
                                                  "NtQuerySystemInformation"),
                                                  pFVar34 == (FARPROC)0x0)) {
                                                  local_1118 = GetLastError();
                                                  if (0 < (int)local_1118) {
                                                    local_1118 = local_1118 & 0xffff | 0x80070000;
                                                  }
                                                  if (-1 < (int)local_1118) {
                                                    local_1118 = 0x80004005;
                                                  }
LAB_180018ef8:
                                                  if (local_1118 == 0xd0000023) {
                                                    local_1118 = 0x8007007a;
                                                    goto LAB_1800189a9;
                                                  }
                                                  if ((int)local_1118 < 0) goto LAB_1800189af;
                                                  HVar38.unused = local_11a0.unused;
                                                }
                                                else {
                                                  IVar35 = ((INT_PTR (*)(int))pFVar34)(0x86);
                                                  local_1118 = (uint)IVar35 | 0x10000000;
                                                  if ((int)local_1118 < 0) goto LAB_180018ef8;
                                                  HVar38.unused = GhidraSub((void *)&(local_c70), 4, 4);
                                                }
                                                uVar40 = (ulonglong)(uint)HVar38.unused;
                                                local_11a8 = (HMODULE)0x0;
                                                local_103c = 0;
                                                local_f10 = pHVar30;
                                                if ((uint)HVar38.unused < 4) goto LAB_180018f35;
                                                pHVar31 = (HMODULE)(ulonglong)(uint)pHVar30->unused;
                                                local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                               pHVar30->unused);
                                                uVar68 = RtlULongLongAdd((ulonglong)pHVar30,4,
                                                                         (ulonglong *)&local_f10);
                                                if ((int)uVar68 < 0) {
LAB_18001959b:
                                                  pHVar30 = local_1150;
LAB_1800195a1:
                                                  pHVar31 = local_11c0;
                                                }
                                                else {
                                                  pHVar30 = (HMODULE)0x0;
                                                  uVar68 = RtlUIntAdd(0,4,&local_103c);
                                                  if ((int)uVar68 < 0) goto LAB_1800195a1;
                                                  if ((int)uVar40 - local_103c < (uint)pHVar31) {
LAB_180018f35:
                                                    local_1118 = 0xd000003e;
                                                    goto LAB_1800189a9;
                                                  }
                                                  local_11b0 = local_f10;
                                                  local_1110 = pHVar31;
                                                  uVar68 = RtlULongLongAdd((ulonglong)local_f10,
                                                                           (ulonglong)pHVar31 &
                                                                           0xffffffff,
                                                                           (ulonglong *)&local_f10);
                                                  iVar63 = (int)pHVar31;
                                                  if (((int)uVar68 < 0) ||
                                                     (uVar68 = RtlUIntAdd(local_103c,iVar63,
                                                                          &local_103c),
                                                     (int)uVar68 < 0)) goto LAB_18001959b;
                                                  if ((int)uVar40 - local_103c < 4)
                                                  goto LAB_180018f35;
                                                  local_11b4 = local_f10->unused;
                                                  pHVar30 = (HMODULE)(ulonglong)local_11b4;
                                                  uVar68 = RtlULongLongAdd((ulonglong)local_f10,4,
                                                                           (ulonglong *)&local_f10);
                                                  if (((int)uVar68 < 0) ||
                                                     (uVar68 = RtlUIntAdd(local_103c,4,&local_103c),
                                                     (int)uVar68 < 0)) {
LAB_180019591:
                                                    pHVar30 = (HMODULE)0x0;
                                                    goto LAB_1800195a1;
                                                  }
                                                  if ((int)uVar40 - local_103c < (uint)pHVar30)
                                                  goto LAB_180018f35;
                                                  local_1120 = local_f10;
                                                  local_1180 = pHVar30;
                                                  uVar68 = RtlULongLongAdd((ulonglong)local_f10,
                                                                           (ulonglong)pHVar30 &
                                                                           0xffffffff,
                                                                           (ulonglong *)&local_f10);
                                                  iVar47 = (int)pHVar30;
                                                  if (((int)uVar68 < 0) ||
                                                     (uVar68 = RtlUIntAdd(local_103c,iVar47,
                                                                          &local_103c),
                                                     (int)uVar68 < 0)) goto LAB_180019591;
                                                  if ((int)uVar40 - local_103c < 4)
                                                  goto LAB_180018f35;
                                                  uVar37 = local_f10->unused;
                                                  local_11c4 = uVar37;
                                                  uVar68 = RtlULongLongAdd((ulonglong)local_f10,4,
                                                                           (ulonglong *)&local_f10);
                                                  if (((int)uVar68 < 0) ||
                                                     (uVar68 = RtlUIntAdd(local_103c,4,&local_103c),
                                                     (int)uVar68 < 0)) goto LAB_180019591;
                                                  if ((int)uVar40 - local_103c < uVar37)
                                                  goto LAB_180018f35;
                                                  uVar68 = RtlUIntAdd(local_103c,uVar37,&local_103c)
                                                  ;
                                                  if ((int)uVar68 < 0) goto LAB_180019591;
                                                  if (((uint)uVar40 != local_103c) ||
                                                     ((ulonglong)(uVar37 + iVar47 + iVar63) + 0xc !=
                                                      (uVar40 & 0xffffffff))) goto LAB_180018f35;
                                                  pvVar26 = GetProcessHeap();
                                                  pHVar31 = HeapAlloc(pvVar26,8,0x30);
                                                  pHVar30 = local_11b0;
                                                  local_1198 = pHVar31;
                                                  if (pHVar31 == (HMODULE)0x0) {
                                                    local_1198 = (HMODULE)0x0;
                                                  }
                                                  uVar68 = ~-(uint)(pHVar31 != (HMODULE)0x0) &
                                                           0xc0000017;
                                                  local_1150 = (HMODULE)0x0;
                                                  if (pHVar31 == (HMODULE)0x0) {
LAB_180019221:
                                                    pHVar31 = local_11c0;
LAB_180019226:
                                                    if (local_1198 != (HMODULE)0x0) {
                                                      local_11b0 = *(HMODULE *)(local_1198 + 2);
                                                      if (local_11b0 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(HMODULE *)(local_1198 + 2) = (HMODULE)0x0;
                                                      }
                                                      local_11b0 = *(HMODULE *)(local_1198 + 6);
                                                      if (local_11b0 != (HMODULE)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(HMODULE *)(local_1198 + 6) = (HMODULE)0x0;
                                                      }
                                                      local_11b0 = *(HMODULE *)(local_1198 + 10);
                                                      if (local_11b0 != (HMODULE)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(HMODULE *)(local_1198 + 10) = (HMODULE)0x0
                                                        ;
                                                      }
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,local_1198);
                                                    }
                                                  }
                                                  else {
                                                    if (local_11b0 == (HMODULE)0x0) {
                                                      local_1198->unused = 0;
                                                      *(__uint64 *)(local_1198 + 2) = 0;
                                                    }
                                                    else {
                                                      local_1198->unused = GhidraSub((void *)&(local_1188), 0, 4);
                                                      pvVar26 = GetProcessHeap();
                                                      pvVar32 = HeapAlloc(pvVar26,8,
                                                                          (SIZE_T)local_1110);
                                                      if (pvVar32 == (LPVOID)0x0) {
                                                        uVar68 = 0xc0000017;
                                                        goto LAB_180019221;
                                                      }
                                                      *(LPVOID *)(local_1198 + 2) = pvVar32;
                                                      uVar68 = 0;
                                                      memcpy(pvVar32,pHVar30,(size_t)local_1110);
                                                      local_1158 = pHVar24;
                                                    }
                                                    pHVar31 = local_11c0;
                                                    if (local_1120 != (HMODULE)0x0) {
                                                      local_1198[4].unused = local_11b4;
                                                      pvVar26 = GetProcessHeap();
                                                      pvVar32 = HeapAlloc(pvVar26,8,
                                                                          (SIZE_T)local_1180);
                                                      if (pvVar32 != (LPVOID)0x0) {
                                                        *(LPVOID *)(local_1198 + 6) = pvVar32;
                                                        uVar68 = 0;
                                                        memcpy(pvVar32,local_1120,(size_t)local_1180
                                                              );
                                                        local_1158 = pHVar24;
                                                        goto LAB_1800193fb;
                                                      }
LAB_180019445:
                                                      uVar68 = 0xc0000017;
                                                      goto LAB_180019226;
                                                    }
                                                    local_1198[4].unused = 0;
                                                    *(__uint64 *)(local_1198 + 6) = 0;
LAB_1800193fb:
                                                    uVar37 = local_11c4;
                                                    if (local_f10 == (HMODULE)0x0) {
                                                      local_1198[8].unused = 0;
                                                      *(__uint64 *)(local_1198 + 10) = 0;
                                                    }
                                                    else {
                                                      local_11b0 = (HMODULE)(ulonglong)local_11c4;
                                                      local_1198[8].unused = local_11c4;
                                                      local_11c0 = pHVar31;
                                                      pvVar26 = GetProcessHeap();
                                                      pvVar32 = HeapAlloc(pvVar26,8,
                                                                          (ulonglong)uVar37);
                                                      if (pvVar32 == (LPVOID)0x0)
                                                      goto LAB_180019445;
                                                      *(LPVOID *)(local_1198 + 10) = pvVar32;
                                                      uVar68 = 0;
                                                      memcpy(pvVar32,local_f10,(size_t)local_11b0);
                                                      local_1158 = pHVar24;
                                                    }
                                                    local_11c0 = pHVar31;
                                                    local_11a8 = local_1198;
                                                  }
                                                  if ((int)uVar68 < 0) {
                                                    local_1150 = (HMODULE)0x0;
                                                    pHVar30 = (HMODULE)0x0;
                                                    if (local_11a8 != (HMODULE)0x0) {
                                                      local_11b0 = *(HMODULE *)(local_11a8 + 2);
                                                      if (local_11b0 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(__uint64 *)(local_11a8 + 2) = 0;
                                                      }
                                                      local_11b0 = *(HMODULE *)(local_11a8 + 6);
                                                      if (local_11b0 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(__uint64 *)(local_11a8 + 6) = 0;
                                                      }
                                                      local_11b0 = *(HMODULE *)(local_11a8 + 10);
                                                      if (local_11b0 != (HMODULE)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11b0);
                                                        *(__uint64 *)(local_11a8 + 10) = 0;
                                                      }
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,local_11a8);
                                                      pHVar30 = (HMODULE)0x0;
                                                      local_1150 = (HMODULE)0x0;
                                                    }
                                                  }
                                                  else {
                                                    pHVar30 = local_11a8;
                                                    local_1150 = local_11a8;
                                                  }
                                                }
                                                local_1118 = uVar68 | 0x10000000;
                                                if (-1 < (int)local_1118) {
                                                  if (((pHVar30 == (HMODULE)0x0) ||
                                                      (local_11a8 = *(HMODULE *)(pHVar30 + 2),
                                                      local_11a8 == (HMODULE)0x0)) ||
                                                     (pHVar30->unused == 0)) {
                                                    local_1118 = 0xd000000d;
                                                    goto LAB_1800189a9;
                                                  }
                                                  pHVar30 = (HMODULE)((ulonglong)
                                                                      (uint)pHVar30->unused - 8);
                                                  local_11b0 = pHVar30;
                                                  pHVar27 = MemoryAlloc((__uint64)pHVar30);
                                                  local_1110 = pHVar27;
                                                  if (pHVar27 != (HMODULE)0x0) {
                                                    uVar68 = (uint)pHVar30 & 7;
                                                    local_1198 = (HMODULE)(ulonglong)uVar68;
                                                    local_7f8 = 0x7f1137fab69605e;
                                                    local_11c8 = 0;
                                                    local_1120 = local_11a8;
                                                    local_11c4 = 0;
                                                    pHVar33 = pHVar27;
                                                    if (((ulonglong)pHVar30 & 7) == 0) {
                                                      uVar37 = 0xffffffff;
                                                      uVar68 = 0;
                                                      uVar62 = 0;
                                                    }
                                                    else {
                                                      local_11b4 = 0;
                                                      if (((ulonglong)pHVar30 & 7) == 0) {
                                                        uVar62 = 0x92f65a5;
                                                        local_11b4 = 0;
                                                        local_1188 = (HMODULE)((ulonglong)
                                                                               GhidraSub((void *)&(local_1188), 4, 4) <<
                                                                              0x20);
LAB_180019bab:
                                                        local_11c4 = 0;
                                                        bVar16 = ('\x04' - (char)uVar68) * '\b';
                                                        uVar62 = (uVar62 >> (bVar16 & 0x1f)) <<
                                                                 (bVar16 & 0x1f);
                                                      }
                                                      else {
                                                        GhidraSub((void *)&(local_1188), 0, 4) = 0;
                                                        local_11a0.unused = local_10e4;
                                                        uVar17 = GhidraSub((void *)&(local_1188), 0, 4);
                                                        do {
                                                          piVar42 = &local_1120->unused;
                                                          local_1120 = (HMODULE)((longlong)
                                                                                 &local_1120->unused
                                                                                + 1);
                                                          uVar37 = (uint)(byte)*piVar42;
                                                          if (local_11c4 < 4) {
                                                            local_11b4 = local_11b4 |
                                                                         uVar37 << ((byte)local_11a0
                                                                                          .unused -
                                                                                    0x20 & 0x1f);
                                                          }
                                                          else {
                                                            uVar17 = uVar17 | uVar37 << ((byte)
                                                  local_11a0.unused & 0x1f);
                                                  }
                                                  local_11a0.unused = local_11a0.unused + -8;
                                                  local_11c4 = local_11c4 + 1;
                                                  } while ((int)local_11c4 < (int)uVar68);
                                                  uVar62 = local_11b4 ^ 0x92f65a5;
                                                  GhidraSub((void *)&(local_1188), 0, 4) = local_11b4 ^ 0x92f65a5;
                                                  local_11a0.unused = 0;
                                                  local_11c4 = uVar17 ^ 0x699a899c;
                                                  local_1180 = pHVar27;
                                                  do {
                                                    pHVar33 = (HMODULE)((longlong)
                                                                        &local_1180->unused + 1);
                                                    if (local_11a0.unused < 4) {
                                                      uVar37 = (uint)GhidraSub((void *)&(local_1188), 0, 4) >> 0x18 |
                                                               GhidraSub((void *)&(local_1188), 0, 4) << 8;
                                                      GhidraSub((void *)&(local_1188), 0, 4) = uVar37;
                                                    }
                                                    else {
                                                      uVar37 = local_11c4 >> 0x18 | local_11c4 << 8;
                                                      local_11c4 = uVar37;
                                                    }
                                                    *(char *)&local_1180->unused = (char)uVar37;
                                                    local_11a0.unused = local_11a0.unused + 1;
                                                    local_1180 = pHVar33;
                                                  } while (local_11a0.unused < (int)uVar68);
                                                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                 uVar17);
                                                  local_1130 = pHVar33;
                                                  local_11c0 = pHVar31;
                                                  if (uVar68 < 5) {
                                                    local_11c4 = 0;
                                                    uVar17 = local_1148;
                                                    local_1158 = pHVar24;
                                                    if (uVar68 < 4) goto LAB_180019bab;
                                                  }
                                                  else {
                                                    bVar16 = ('\b' - (char)uVar68) * '\b';
                                                    local_11c4 = ((uVar17 ^ 0x699a899c) >>
                                                                 (bVar16 & 0x1f)) << (bVar16 & 0x1f)
                                                    ;
                                                    uVar17 = local_1148;
                                                    local_1158 = pHVar24;
                                                  }
                                                  }
                                                  uVar68 = local_11b4;
                                                  uVar37 = GhidraSub((void *)&(local_1188), 0, 4);
                                                  }
                                                  pHVar31 = local_11c0;
                                                  uVar40 = (ulonglong)local_11b0 >> 3;
                                                  if (uVar40 != 0) {
                                                    local_11b4 = 0x137f;
                                                    puVar48 = (undefined1 *)
                                                              ((longlong)&local_1120->unused + 2);
                                                    local_11a0.unused = 0xab69;
                                                    local_11b8 = 0x605e;
                                                    puVar54 = (undefined1 *)
                                                              ((longlong)&pHVar33[1].unused + 3);
                                                    uVar17 = local_11c4;
                                                    do {
                                                      puVar1 = puVar48 + 2;
                                                      uVar57 = CONCAT31(CONCAT21(CONCAT11((char)((
                                                  HINSTANCE__ *)(puVar48 + -2))->unused,puVar48[-1])
                                                  ,*puVar48),puVar48[1]);
                                                  puVar2 = puVar48 + 3;
                                                  uVar62 = uVar62 ^ uVar57;
                                                  puVar3 = puVar48 + 4;
                                                  puVar4 = puVar48 + 5;
                                                  puVar48 = puVar48 + 8;
                                                  uVar52 = CONCAT31(CONCAT21(CONCAT11(*puVar1,*
                                                  puVar2),*puVar3),*puVar4);
                                                  uVar55 = uVar17 ^ uVar52 ^ 0xac987321 ^ uVar62;
                                                  uVar62 = uVar62 ^ (uVar55 + 0x54969fa2 >> 0x1b |
                                                                    (uVar55 + 0x54969fa2) * 0x20) *
                                                                    0x137f + (uVar55 >> 0x16 |
                                                                             uVar55 << 10);
                                                  uVar55 = uVar55 ^ (uVar62 + 0x7f1137f >> 9 |
                                                                    (uVar62 + 0x7f1137f) * 0x800000)
                                                                    * 0xab69 -
                                                                    (uVar62 >> 0x1e | uVar62 << 2);
                                                  uVar62 = uVar62 ^ (uVar55 - 0x137f) * 0x605e -
                                                                    (uVar55 >> 0xd);
                                                  uVar55 = uVar55 ^ (uVar62 >> 0x1a |
                                                                    (uVar62 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar62 >> 0x1e | uVar62 << 2)
                                                  ;
                                                  uVar62 = uVar62 ^ 0x7f1137f -
                                                                    (uVar55 ^ 0xab69605e);
                                                  uVar55 = uVar55 ^ (uVar62 >> 6 | uVar62 << 0x1a) ^
                                                                    (uVar62 ^ 0x137f) * 0xab69;
                                                  uVar62 = uVar62 ^ (uVar55 + 0x7f1137f >> 0xf |
                                                                    (uVar55 + 0x7f1137f) * 0x20000)
                                                                    * 0x605e +
                                                                    (uVar55 >> 0x1e | uVar55 << 2);
                                                  uVar55 = uVar55 ^ (uVar62 + 0x54969fa2 >> 0xe |
                                                                    (uVar62 + 0x54969fa2) * 0x40000)
                                                                    * 0x7f1 - (uVar62 >> 0x18 |
                                                                              uVar62 << 8);
                                                  uVar62 = uVar62 ^ ((uVar55 ^ 0xab69605e) >> 0xc |
                                                                    (uVar55 ^ 0xab69605e) << 0x14) *
                                                                    0x137f ^ (uVar55 >> 10 |
                                                                             uVar55 << 0x16);
                                                  uVar55 = uVar55 ^ (uVar62 ^ 0x7f1) * 0xab69 ^
                                                                    uVar62 >> 10;
                                                  uVar17 = ~uVar55;
                                                  uVar62 = uVar62 ^ ((uVar17 >> 5 | uVar17 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar55 = uVar55 ^ uVar62 - 0x7f1 ^ 0xab69605e;
                                                  uVar62 = uVar62 ^ (uVar55 >> 0x1e |
                                                                    (uVar55 ^ 0x7f1) << 2) * 0x137f
                                                                    + (uVar55 >> 2);
                                                  uVar55 = uVar55 ^ (uVar62 + 0xf80eec81 >> 6 |
                                                                    (uVar62 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69 +
                                                                    (uVar62 >> 0x19 | uVar62 << 7);
                                                  uVar62 = uVar62 ^ (uVar55 >> 9 | uVar55 << 0x17) +
                                                                    (uVar55 ^ 0x137f) * 0x605e;
                                                  uVar55 = uVar55 ^ (uVar62 >> 0x1b |
                                                                    (uVar62 ^ 0xab69) << 5) * 0x7f1
                                                                    + (uVar62 >> 0x19 | uVar62 << 7)
                                                  ;
                                                  uVar62 = uVar62 ^ uVar55 ^ 0xac987321;
                                                  uVar55 = uVar55 ^ ((uVar62 >> 3 | uVar62 << 0x1d)
                                                                    - 0xab69) * 0x137f;
                                                  uVar62 = uVar62 ^ (uVar55 + 0xf80eec81 >> 1) *
                                                                    0x605e - (uVar55 >> 6 |
                                                                             uVar55 << 0x1a);
                                                  uVar55 = uVar55 ^ (uVar62 + 0xab69605e >> 0x1d |
                                                                    (uVar62 + 0xab69605e) * 8) *
                                                                    0x7f1 + (uVar62 >> 0x12 |
                                                                            uVar62 << 0xe);
                                                  uVar62 = uVar62 ^ (uVar55 + 0xab69605e >> 0x11 |
                                                                    (uVar55 + 0xab69605e) * 0x8000)
                                                                    * 0x137f -
                                                                    (uVar55 >> 0xe | uVar55 << 0x12)
                                                  ;
                                                  uVar55 = uVar55 ^ (uVar62 ^ 0x605e) * 0xab69 ^
                                                                    uVar62 >> 3;
                                                  uVar17 = uVar55 ^ uVar37;
                                                  uVar62 = uVar62 ^ (uVar55 >> 0x1c |
                                                                    (uVar55 ^ 0x7f1137f) << 4) *
                                                                    0x605e ^ (uVar55 >> 0x1e |
                                                                             uVar55 << 2) ^ uVar68;
                                                  puVar54[-4] = (char)uVar62;
                                                  *puVar54 = (char)uVar17;
                                                  puVar54[-5] = (char)(uVar62 >> 8);
                                                  puVar54[-1] = (char)(uVar17 >> 8);
                                                  puVar54[-6] = (char)(uVar62 >> 0x10);
                                                  puVar54[-2] = (char)(uVar17 >> 0x10);
                                                  puVar54[-7] = (char)(uVar62 >> 0x18);
                                                  *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused
                                                       = (char)(uVar17 >> 0x18);
                                                  uVar40 = uVar40 - 1;
                                                  puVar54 = puVar54 + 8;
                                                  uVar68 = uVar57;
                                                  uVar37 = uVar52;
                                                  } while (uVar40 != 0);
                                                  pHVar24 = local_1158;
                                                  uVar17 = local_1148;
                                                  }
                                                  bVar16 = 0;
                                                  pHVar30 = (HMODULE)0x0;
                                                  if (local_11b0 != (HMODULE)0x0) {
                                                    do {
                                                      bVar16 = bVar16 ^ *(byte *)((longlong)
                                                                                  &pHVar27->unused +
                                                                                 (longlong)
                                                                                 &pHVar30->unused);
                                                      pHVar30 = (HMODULE)((longlong)&pHVar30->unused
                                                                         + 1);
                                                    } while (pHVar30 < local_11b0);
                                                  }
                                                  local_1158 = local_1108;
                                                  local_1110 = local_1138;
                                                  local_1120 = local_1128;
                                                  local_1180 = local_11c0;
                                                  if ((ulonglong)bVar16 ==
                                                      *(ulonglong *)
                                                       ((longlong)&local_11a8->unused +
                                                       (longlong)&local_11b0->unused)) {
                                                    local_1038 = 0;
                                                    local_f00 = pHVar27;
                                                    if ((uint)local_11b0 < 4) {
LAB_180019fde:
LAB_180019fe3:
                                                      pHVar30 = local_1120;
LAB_180019fe7:
                                                      local_11c0 = local_1180;
                                                      local_1138 = local_1110;
                                                      local_1130 = pHVar27;
LAB_180019fef:
                                                      uVar68 = 0xc000003e;
                                                    }
                                                    else {
                                                      local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),pHVar27->
                                                  unused);
                                                  uVar68 = RtlULongLongAdd((ulonglong)pHVar27,4,
                                                                           (ulonglong *)&local_f00);
                                                  pHVar30 = local_1120;
                                                  local_1138 = local_1110;
                                                  local_1108 = local_1158;
                                                  local_11c0 = pHVar31;
                                                  local_1130 = pHVar27;
                                                  if (-1 < (int)uVar68) {
                                                    pHVar31 = local_1158;
                                                    uVar68 = RtlUIntAdd(0,4,&local_1038);
                                                    local_1138 = local_1110;
                                                    local_11c0 = local_1180;
                                                    local_1130 = pHVar27;
                                                    local_1108 = pHVar31;
                                                    if (-1 < (int)uVar68) {
                                                      if ((int)local_11b0 - local_1038 < 4)
                                                      goto LAB_180019fe7;
                                                      local_11b4 = local_f00->unused;
                                                      uVar68 = RtlULongLongAdd((ulonglong)local_f00,
                                                                               4,(ulonglong *)
                                                                                 &local_f00);
                                                      pHVar30 = local_1120;
                                                      local_11c0 = local_1180;
                                                      local_1138 = local_1110;
                                                      local_1130 = pHVar27;
                                                      local_1108 = pHVar31;
                                                      if (-1 < (int)uVar68) {
                                                        uVar68 = RtlUIntAdd(local_1038,4,&local_1038
                                                                           );
                                                        local_1138 = local_1110;
                                                        local_11c0 = local_1180;
                                                        local_1130 = pHVar27;
                                                        local_1108 = pHVar31;
                                                        if (-1 < (int)uVar68) {
                                                          if ((int)local_11b0 - local_1038 <
                                                              local_11b4) goto LAB_180019fe3;
                                                          uVar68 = RtlUIntAdd(local_1038,local_11b4,
                                                                              &local_1038);
                                                          pHVar30 = local_1120;
                                                          local_11c0 = local_1180;
                                                          local_1138 = local_1110;
                                                          local_1130 = pHVar27;
                                                          local_1108 = pHVar31;
                                                          if ((int)uVar68 < 0) goto LAB_180019ff5;
                                                          if (((longlong)&pHVar27->unused +
                                                               ((ulonglong)local_11b0 & 0xffffffff)
                                                               < (longlong)&local_f00->unused +
                                                                 (ulonglong)local_11b4) ||
                                                             (7 < (longlong)pHVar27 +
                                                                  ((ulonglong)local_11b0 &
                                                                  0xffffffff) +
                                                                  (-(longlong)local_f00 -
                                                                  (ulonglong)local_11b4)))
                                                          goto LAB_180019fde;
                                                          local_11a8 = (HMODULE)0x0;
                                                          uVar68 = 0;
                                                          local_ef8 = (HMODULE)0x0;
                                                          local_ef0 = (HMODULE)0x0;
                                                          local_ee8 = (HMODULE)0x0;
                                                          local_11c4 = 0;
                                                          if (local_f00 != (HMODULE)0x0) {
                                                            local_11b0 = local_f00;
                                                            uVar68 = RtlULongLongAdd((ulonglong)
                                                                                     local_f00,
                                                                                     (ulonglong)
                                                                                     local_11b4,
                                                                                     (ulonglong *)
                                                                                     &local_ef8);
                                                            local_1108 = local_1158;
                                                            local_11c0 = local_1180;
                                                            local_1138 = local_1110;
                                                            local_1130 = pHVar27;
                                                            if (-1 < (int)uVar68) {
                                                              lVar67 = 4;
                                                              pHVar31 = local_11b0;
                                                              pHVar27 = local_ef8;
                                                              while (pHVar31 < pHVar27) {
                                                                uVar68 = RtlULongLongAdd((ulonglong)
                                                                                         pHVar31,
                                                  lVar67,(ulonglong *)&local_ef0);
                                                  if ((int)uVar68 < 0) goto LAB_180019fbc;
                                                  if (pHVar27 < local_ef0) goto LAB_180019f26;
                                                  local_1034 = 0;
                                                  uVar68 = RtlUIntAdd((uint)lVar67,pHVar31->unused,
                                                                      &local_1034);
                                                  if ((int)uVar68 < 0) goto LAB_180019ff5;
                                                  uVar68 = RtlULongLongAdd((ulonglong)pHVar31,
                                                                           (ulonglong)local_1034,
                                                                           (ulonglong *)&local_ee8);
                                                  if ((int)uVar68 < 0) goto LAB_180019fbc;
                                                  if (pHVar27 < local_ee8) goto LAB_180019f26;
                                                  local_11c4 = local_11c4 + 1;
                                                  pHVar31 = local_ee8;
                                                  }
                                                  if (pHVar31 == pHVar27) goto LAB_180019f33;
LAB_180019f26:
                                                  uVar68 = 0xc000000d;
                                                  }
                                                  goto LAB_180019ff5;
                                                  }
LAB_180019f33:
                                                  if (local_11b4 == 0) {
LAB_180019f83:
                                                    if (local_f00 != (HMODULE)0x0) {
                                                      memcpy(local_11a8,local_f00,
                                                             (ulonglong)local_11b4);
                                                    }
                                                    pHStack_d48 = local_11a8;
                                                    local_d50 = CONCAT44(local_11b4,local_11c4);
                                                  }
                                                  else {
                                                    pvVar26 = GetProcessHeap();
                                                    local_11a8 = HeapAlloc(pvVar26,8,
                                                                           (ulonglong)local_11b4);
                                                    if (local_11a8 != (HMODULE)0x0) {
                                                      uVar68 = 0;
                                                      goto LAB_180019f83;
                                                    }
                                                    uVar68 = 0xc0000017;
                                                  }
LAB_180019fbc:
                                                  if (-1 < (int)uVar68) {
                                                    if (GhidraSub((void *)&(local_1188), 0, 4) != (int)local_d50)
                                                    goto LAB_180019fef;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_180019ff5:
                                                  local_1118 = uVar68 | 0x10000000;
                                                  goto LAB_1800189b3;
                                                  }
                                                  MemoryFree(pHVar27);
                                                  }
                                                  local_1130 = (HMODULE)0x0;
                                                  local_1118 = 0xd0000001;
LAB_1800189a9:
                                                }
                                              }
                                            }
                                            goto LAB_1800189af;
                                          }
                                          local_1044 = 0;
                                          uVar68 = local_1048 + 7 & 0xfffffff8;
                                          if (uVar68 < local_1048) {
                                            local_1118 = 0xc0000095;
                                            goto LAB_1800189af;
                                          }
                                          local_11c0 = local_11b0;
                                          local_1108 = local_1120;
                                          pHVar33 = local_1120;
                                          pHVar30 = local_11a8;
                                          local_1138 = pHVar27;
                                          local_1044 = uVar68;
                                          local_1118 = RtlUIntAdd(uVar68,8,&local_1044);
                                          if (-1 < (int)local_1118) {
                                            local_1108 = pHVar33;
                                            local_1138 = pHVar27;
                                            if ((pHStack_d58 != (HMODULE)0x0) &&
                                               (local_11c0 = pHVar31, 1 < (uint)local_d60)) {
                                              local_f28 = pHStack_d58;
                                              lVar67 = 4;
                                              local_1158 = pHVar24;
                                              local_1128 = pHVar30;
                                              for (iVar63 = 0; iVar63 == 0; iVar63 = iVar63 + 1) {
                                                uVar68 = local_f28->unused;
                                                local_1118 = RtlULongLongAdd((ulonglong)local_f28,
                                                                             lVar67,(ulonglong *)
                                                                                    &local_f28);
                                                if (((int)local_1118 < 0) ||
                                                   (local_1118 = RtlULongLongAdd((ulonglong)
                                                                                 local_f28,
                                                                                 (ulonglong)uVar68,
                                                                                 (ulonglong *)
                                                                                 &local_f28),
                                                   (int)local_1118 < 0)) goto LAB_1800189af;
                                              }
                                              uVar40 = (ulonglong)(uint)local_f28->unused;
                                              local_1118 = RtlULongLongAdd((ulonglong)local_f28,
                                                                           lVar67,(ulonglong *)
                                                                                  &local_f28);
                                              if ((int)local_1118 < 0) goto LAB_1800189af;
                                              local_1138 = pHVar27;
                                              if ((pHStack_d58 == (HMODULE)0x0) ||
                                                 ((uint)local_d60 < 3)) {
                                                local_1118 = 0xc000000d;
                                              }
                                              else {
                                                uVar68 = 0;
                                                local_f20 = pHStack_d58;
                                                while( true ) {
                                                  iVar63 = (int)uVar40;
                                                  if (1 < uVar68) break;
                                                  uVar64 = (ulonglong)(uint)local_f20->unused;
                                                  local_1118 = RtlULongLongAdd((ulonglong)local_f20,
                                                                               4,(ulonglong *)
                                                                                 &local_f20);
                                                  if ((int)local_1118 < 0) goto LAB_1800189af;
                                                  local_1118 = RtlULongLongAdd((ulonglong)local_f20,
                                                                               uVar64 & 0xffffffff,
                                                                               (ulonglong *)
                                                                               &local_f20);
                                                  if ((int)local_1118 < 0) goto LAB_1800189af;
                                                  uVar68 = uVar68 + 1;
                                                }
                                                iVar47 = local_f20->unused;
                                                local_1118 = RtlULongLongAdd((ulonglong)local_f20,4,
                                                                             (ulonglong *)&local_f20
                                                                            );
                                                if ((int)local_1118 < 0) goto LAB_1800189af;
                                                iVar46 = 4;
                                                local_1040.unused = 4;
                                                local_1138 = pHVar27;
                                                local_1118 = RtlUIntAdd(4,local_1044,
                                                                        (uint *)&local_1040);
                                                if (((((int)local_1118 < 0) ||
                                                     (local_1118 = RtlUIntAdd(local_1040.unused,
                                                                              iVar46,(uint *)&
                                                  local_1040), (int)local_1118 < 0)) ||
                                                  (local_1118 = RtlUIntAdd(local_1040.unused,iVar63,
                                                                           (uint *)&local_1040),
                                                  (int)local_1118 < 0)) ||
                                                  ((local_1118 = RtlUIntAdd(local_1040.unused,4,
                                                                            (uint *)&local_1040),
                                                   (int)local_1118 < 0 ||
                                                   (local_1118 = RtlUIntAdd(local_1040.unused,iVar47
                                                                            ,(uint *)&local_1040),
                                                   (int)local_1118 < 0)))) {
                                                  if ((int)local_1118 < 0) goto LAB_1800189af;
                                                  HVar38.unused = GhidraSub((void *)&(local_1188), 0, 4);
                                                }
                                                else {
                                                  HVar38.unused = local_1040.unused;
                                                }
                                                local_1138 = pHVar27;
                                                if ((uint)HVar38.unused < 0x400001) {
                                                  local_11a0.unused = HVar38.unused;
                                                  goto LAB_180018d98;
                                                }
                                                local_1118 = 0x8000ffff;
                                              }
                                              goto LAB_1800189a9;
                                            }
                                            local_11c0 = pHVar31;
                                            local_1118 = 0xc000000d;
                                          }
                                        }
LAB_1800189b3:
                                        uVar68 = local_1118;
                                        if (pHVar30 != (HMODULE)0x0) goto LAB_1800189b8;
                                      }
                                      pHVar30 = local_1108;
                                      if (local_1108 != (HMODULE)0x0) {
                                        local_11a8 = *(HMODULE *)(local_1108 + 2);
                                        if (local_11a8 != (LPVOID)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 2) = 0;
                                        }
                                        local_11a8 = *(HMODULE *)(pHVar30 + 6);
                                        if (local_11a8 != (LPVOID)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 6) = 0;
                                        }
                                        local_11a8 = *(HMODULE *)(pHVar30 + 10);
                                        if (local_11a8 != (HMODULE)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 10) = 0;
                                        }
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      pHVar30 = local_1138;
                                      if (local_1138 != (HMODULE)0x0) {
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      pHVar30 = local_1160;
                                      if (local_1160 != (HMODULE)0x0) {
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      pHVar30 = local_1150;
                                      if (local_1150 != (HMODULE)0x0) {
                                        local_11a8 = *(HMODULE *)(local_1150 + 2);
                                        if (local_11a8 != (LPVOID)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 2) = 0;
                                        }
                                        local_11a8 = *(HMODULE *)(pHVar30 + 6);
                                        if (local_11a8 != (LPVOID)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 6) = 0;
                                        }
                                        local_11a8 = *(HMODULE *)(pHVar30 + 10);
                                        if (local_11a8 != (HMODULE)0x0) {
                                          pvVar26 = GetProcessHeap();
                                          HeapFree(pvVar26,0,local_11a8);
                                          *(__uint64 *)(pHVar30 + 10) = 0;
                                        }
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      pHVar30 = local_1130;
                                      if (local_1130 != (HMODULE)0x0) {
                                        pvVar26 = GetProcessHeap();
                                        HeapFree(pvVar26,0,pHVar30);
                                      }
                                      if ((int)uVar68 < 0) goto LAB_180018c0f;
                                      if ((int)local_d50 == 0) {
                                        local_1118 = 0xc004d501;
                                      }
                                      else {
                                        if ((pHStack_d48 != (HMODULE)0x0) && ((int)local_d50 != 0))
                                        {
                                          lVar67 = 4;
                                          local_ee0 = pHStack_d48;
                                          iVar63 = pHStack_d48->unused;
                                          local_1118 = RtlULongLongAdd((ulonglong)pHStack_d48,4,
                                                                       (ulonglong *)&local_ee0);
                                          pHVar31 = (HMODULE)0x0;
                                          if (-1 < (int)local_1118) {
                                            if (iVar63 == 0) {
                                              local_ee0 = (HMODULE)0x0;
                                            }
                                            if (iVar63 == (int)lVar67) {
                                              local_1118 = local_ee0->unused;
                                              if (local_1118 == 0xd0000023) {
                                                local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                               0x8007007a);
                                              }
                                              else {
                                                local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                               local_1118);
                                                if (local_1118 != 0x8007007a) {
                                                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                 local_1118);
                                                  uVar68 = local_1118;
                                                  if ((int)local_1118 < 0) goto LAB_180018c0f;
                                                }
                                              }
                                              if ((int)local_d50 == 6) {
                                                if (pHStack_d48 == (HMODULE)0x0) goto LAB_1800170bb;
                                                local_ed8 = pHStack_d48;
                                                bVar69 = false;
                                                while (!bVar69) {
                                                  uVar40 = (ulonglong)(uint)local_ed8->unused;
                                                  local_1118 = RtlULongLongAdd((ulonglong)local_ed8,
                                                                               lVar67,(ulonglong *)
                                                                                      &local_ed8);
                                                  if (((int)local_1118 < 0) ||
                                                     (local_1118 = RtlULongLongAdd((ulonglong)
                                                                                   local_ed8,
                                                                                   uVar40 & 
                                                  0xffffffff,(ulonglong *)&local_ed8),
                                                  (int)local_1118 < 0)) goto LAB_18001a0cb;
                                                  bVar69 = true;
                                                }
                                                iVar63 = local_ed8->unused;
                                                local_1118 = RtlULongLongAdd((ulonglong)local_ed8,
                                                                             lVar67,(ulonglong *)
                                                                                    &local_ed8);
                                                if (-1 < (int)local_1118) {
                                                  if (iVar63 == 0) {
                                                    local_ed8 = pHVar31;
                                                  }
                                                  if (iVar63 != 8) goto LAB_18001a16b;
                                                  local_11a8 = *(HMODULE *)local_ed8;
                                                  if (pHStack_d48 == pHVar31) goto LAB_1800170bb;
                                                  uVar40 = (ulonglong)pHVar31 & 0xffffffff;
                                                  local_ed0 = pHStack_d48;
                                                  pHVar30 = local_11c0;
                                                  while( true ) {
                                                    if (1 < (uint)uVar40) break;
                                                    uVar64 = (ulonglong)(uint)local_ed0->unused;
                                                    local_1118 = RtlULongLongAdd((ulonglong)
                                                                                 local_ed0,4,
                                                                                 (ulonglong *)
                                                                                 &local_ed0);
                                                    if ((int)local_1118 < 0) goto LAB_18001a471;
                                                    local_1118 = RtlULongLongAdd((ulonglong)
                                                                                 local_ed0,
                                                                                 uVar64 & 0xffffffff
                                                                                 ,(ulonglong *)
                                                                                  &local_ed0);
                                                    if ((int)local_1118 < 0) goto LAB_18001a471;
                                                    uVar40 = (ulonglong)((uint)uVar40 + 1);
                                                  }
                                                  iVar63 = local_ed0->unused;
                                                  iVar47 = 4;
                                                  local_1118 = RtlULongLongAdd((ulonglong)local_ed0,
                                                                               4,(ulonglong *)
                                                                                 &local_ed0);
                                                  if ((int)local_1118 < 0) goto LAB_18001a471;
                                                  if (iVar63 == 0) {
                                                    local_ed0 = pHVar31;
                                                  }
                                                  if (iVar63 != iVar47) goto LAB_18001a451;
                                                  local_11b4 = local_ed0->unused;
                                                  if (pHStack_d48 == pHVar31) {
LAB_18001a241:
                                                    local_1118 = 0xc000000d;
                                                  }
                                                  else {
                                                    uVar40 = (ulonglong)pHVar31 & 0xffffffff;
                                                    local_f40[0] = pHStack_d48;
                                                    while( true ) {
                                                      if (2 < (uint)uVar40) break;
                                                      uVar64 = (ulonglong)(uint)local_f40[0]->unused
                                                      ;
                                                      local_1118 = RtlULongLongAdd((ulonglong)
                                                                                   local_f40[0],4,
                                                                                   (ulonglong *)
                                                                                   local_f40);
                                                      if ((int)local_1118 < 0) goto LAB_18001a471;
                                                      local_1118 = RtlULongLongAdd((ulonglong)
                                                                                   local_f40[0],
                                                                                   uVar64 & 
                                                  0xffffffff,(ulonglong *)local_f40);
                                                  if ((int)local_1118 < 0) goto LAB_18001a471;
                                                  uVar40 = (ulonglong)((uint)uVar40 + 1);
                                                  }
                                                  uVar68 = local_f40[0]->unused;
                                                  lVar67 = 4;
                                                  local_11c4 = uVar68;
                                                  local_1118 = RtlULongLongAdd((ulonglong)
                                                                               local_f40[0],4,
                                                                               (ulonglong *)
                                                                               local_f40);
                                                  if (-1 < (int)local_1118) {
                                                    if (uVar68 == 0) {
                                                      local_f40[0] = pHVar31;
                                                    }
                                                    if (pHStack_d48 == pHVar31) goto LAB_18001a241;
                                                    uVar40 = (ulonglong)pHVar31 & 0xffffffff;
                                                    local_ec0 = pHStack_d48;
                                                    while( true ) {
                                                      if ((uint)lVar67 <= (uint)uVar40) break;
                                                      uVar64 = (ulonglong)(uint)local_ec0->unused;
                                                      local_1118 = RtlULongLongAdd((ulonglong)
                                                                                   local_ec0,4,
                                                                                   (ulonglong *)
                                                                                   &local_ec0);
                                                      if ((int)local_1118 < 0) goto LAB_18001a471;
                                                      local_1118 = RtlULongLongAdd((ulonglong)
                                                                                   local_ec0,
                                                                                   uVar64 & 
                                                  0xffffffff,(ulonglong *)&local_ec0);
                                                  if ((int)local_1118 < 0) goto LAB_18001a471;
                                                  uVar40 = (ulonglong)((uint)uVar40 + 1);
                                                  lVar67 = 4;
                                                  }
                                                  iVar63 = local_ec0->unused;
                                                  local_1118 = RtlULongLongAdd((ulonglong)local_ec0,
                                                                               lVar67,(ulonglong *)
                                                                                      &local_ec0);
                                                  if (-1 < (int)local_1118) {
                                                    if (iVar63 == 0) {
                                                      local_ec0 = pHVar31;
                                                    }
                                                    if (iVar63 == (int)lVar67) {
                                                      local_11a0.unused = local_ec0->unused;
                                                      if (pHStack_d48 == pHVar31)
                                                      goto LAB_18001a241;
                                                      uVar40 = (ulonglong)pHVar31 & 0xffffffff;
                                                      local_eb8 = pHStack_d48;
                                                      while( true ) {
                                                        local_11b0 = pHVar30;
                                                        if (4 < (uint)uVar40) break;
                                                        uVar64 = (ulonglong)(uint)local_eb8->unused;
                                                        local_1118 = RtlULongLongAdd((ulonglong)
                                                                                     local_eb8,4,
                                                                                     (ulonglong *)
                                                                                     &local_eb8);
                                                        if ((int)local_1118 < 0) goto LAB_18001a471;
                                                        local_1118 = RtlULongLongAdd((ulonglong)
                                                                                     local_eb8,
                                                                                     uVar64 & 
                                                  0xffffffff,(ulonglong *)&local_eb8);
                                                  if ((int)local_1118 < 0) goto LAB_18001a471;
                                                  uVar40 = (ulonglong)((uint)uVar40 + 1);
                                                  }
                                                  local_11b8 = local_eb8->unused;
                                                  uVar68 = RtlULongLongAdd((ulonglong)local_eb8,4,
                                                                           (ulonglong *)&local_eb8);
                                                  local_1118 = uVar68;
                                                  if (-1 < (int)uVar68) {
                                                    if (local_11b8 == 0) {
                                                      local_eb8 = (HMODULE)0x0;
                                                    }
                                                    if (local_11b8 != 4) goto LAB_18001a451;
                                                    uVar37 = local_eb8->unused;
                                                    if (local_1140 == local_11a8) {
                                                      local_10d8 = local_11b4;
                                                      uVar17 = uVar37;
                                                      if (((uint)local_11a0.unused < 5) &&
                                                         (local_11c4 < 5)) {
                                                        memcpy(local_10f0,local_f40[0],
                                                               (ulonglong)local_11c4);
                                                        pHVar30 = local_11b0;
                                                        if (GhidraSub((void *)&(local_1188), 0, 4) != 0) {
                                                          local_1118 = GhidraSub((void *)&(local_1188), 0, 4);
                                                          uVar68 = GhidraSub((void *)&(local_1188), 0, 4);
                                                        }
                                                        goto LAB_1800169db;
                                                      }
                                                      local_1118 = 0x8007007a;
                                                    }
                                                    else {
                                                      local_1118 = 0xc004d501;
                                                    }
                                                  }
                                                  }
                                                  else {
LAB_18001a451:
                                                    local_1118 = 0xc0000023;
                                                  }
                                                  }
                                                  }
                                                  }
LAB_18001a471:
                                                  uVar68 = local_1118;
                                                  goto LAB_1800169db;
                                                }
                                              }
                                              else {
                                                local_1118 = 0xc004d501;
                                              }
                                            }
                                            else {
LAB_18001a16b:
                                              local_1118 = 0xc0000023;
                                            }
                                          }
                                          goto LAB_18001a0cb;
                                        }
                                        local_1118 = 0xc000000d;
                                      }
LAB_180018c0b:
                                      uVar68 = local_1118;
                                      goto LAB_180018c0f;
                                    }
                                  }
                                }
                                else {
                                  if (local_11b8 != 0) goto LAB_1800170cb;
LAB_1800170bb:
                                  local_1118 = 0xc000000d;
                                }
LAB_18001a0cb:
                                uVar68 = local_1118;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_180018c0f:
      pHVar30 = local_11c0;
    }
LAB_1800169db:
    local_d60 = 0;
    local_11a8 = pHStack_d58;
    if (pHStack_d58 != (HMODULE)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_11a8);
      pHStack_d58 = (HMODULE)0x0;
    }
    local_d50 = 0;
    local_11a8 = pHStack_d48;
    if (pHStack_d48 != (HMODULE)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,local_11a8);
      pHStack_d48 = (HMODULE)0x0;
    }
    if (pHVar30 != (HMODULE)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,pHVar30);
    }
    if (pHVar24 != (HMODULE)0x0) {
      pvVar26 = GetProcessHeap();
      HeapFree(pvVar26,0,pHVar24);
    }
    uVar37 = 0;
    if ((int)uVar68 < 0) goto LAB_18002190e;
    if (uVar17 != 0) {
      local_eb0 = 0;
      DAT_1800ceaf0 = uVar17;
      DVar18 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_180000000,local_248,0x104);
      if ((DVar18 != 0) && ((DVar18 != 0x104 || (DVar18 = GetLastError(), DVar18 != 0x7a)))) {
        local_11a8 = (HMODULE)(*(code *)PTR_FUN_1800cda88)(0,0,0x403);
        if (local_11a8 == (HMODULE)0x0) {
          GetLastError();
        }
        else {
          _DAT_1800cf530 = (*(code *)PTR_FUN_1800cda28)();
          uVar17 = DAT_1800ceaf0;
          local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),DAT_1800ceaf0);
          memset(&local_868,0,0x70);
          local_11b0 = (HMODULE)0x0;
          local_1110 = (HMODULE)0x0;
          local_7b8 = 0;
          uStack_7b0 = 0;
          uStack_6e4 = 0;
          uStack_6e0 = 0;
          local_704 = 0;
          uStack_6fc = 0;
          uStack_6f8 = 0;
          local_708 = 0;
          local_6f4 = 0;
          uStack_6f0 = 0;
          uStack_6ec = 0;
          uStack_6e8 = 0;
          local_1120 = (HMODULE)0x0;
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          if (DAT_1800cf538 == 0) {
            local_11b4 = 0;
            local_11c4 = 0;
            local_11a0.unused = 0;
            lpModuleName = MemoryAlloc(0x338);
            local_1180 = (HMODULE)lpModuleName;
            if (lpModuleName != (LPCWSTR)0x0) {
              local_11b8 = 0xffffffff;
              uVar55 = 0;
              lVar67 = 0x67;
              puVar48 = (undefined1 *)((longlong)lpModuleName + 7);
              puVar54 = &DAT_1800b46e2;
              uVar17 = 0xffffffff;
              uVar62 = 0;
              do {
                uVar59 = CONCAT31(CONCAT21(CONCAT11(puVar54[-2],puVar54[-1]),*puVar54),puVar54[1]);
                uVar55 = uVar55 ^ uVar59;
                uVar57 = CONCAT31(CONCAT21(CONCAT11(puVar54[2],puVar54[3]),puVar54[4]),puVar54[5]);
                uVar52 = uVar37 ^ uVar57 ^ uVar55 ^ 0xac987321;
                uVar55 = uVar55 ^ (uVar52 + 0x54969fa2 >> 0x1b | (uVar52 + 0x54969fa2) * 0x20) *
                                  0x137f + (uVar52 >> 0x16 | uVar52 << 10);
                uVar52 = uVar52 ^ (uVar55 + 0x7f1137f >> 9 | (uVar55 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar55 >> 0x1e | uVar55 << 2);
                uVar55 = uVar55 ^ (uVar52 * 0x605e - (uVar52 >> 0xd)) + 0xf8a9375e;
                uVar52 = uVar52 ^ (uVar55 >> 0x1a | (uVar55 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar55 >> 0x1e | uVar55 << 2);
                uVar55 = uVar55 ^ 0x7f1137f - (uVar52 ^ 0xab69605e);
                uVar52 = uVar52 ^ (uVar55 >> 6 | uVar55 << 0x1a) ^ (uVar55 ^ 0x137f) * 0xab69;
                uVar55 = uVar55 ^ (uVar52 + 0x7f1137f >> 0xf | (uVar52 + 0x7f1137f) * 0x20000) *
                                  0x605e + (uVar52 >> 0x1e | uVar52 << 2);
                uVar52 = uVar52 ^ (uVar55 + 0x54969fa2 >> 0xe | (uVar55 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar55 >> 0x18 | uVar55 << 8);
                uVar55 = uVar55 ^ ((uVar52 ^ 0xab69605e) >> 0xc | (uVar52 ^ 0xab69605e) << 0x14) *
                                  0x137f ^ (uVar52 >> 10 | uVar52 << 0x16);
                uVar52 = (uVar55 ^ 0x7f1) * 0xab69 ^ uVar55 >> 10 ^ uVar52;
                uVar37 = ~uVar52;
                uVar55 = uVar55 ^ ((uVar37 >> 5 | uVar37 << 0x1b) + 0x605e) * 0x7f1;
                uVar52 = uVar55 - 0x7f1 ^ uVar52;
                uVar65 = uVar52 ^ 0xab69605e;
                uVar52 = uVar52 ^ 0xab6967af;
                uVar55 = uVar55 ^ (uVar52 >> 0x1e | uVar52 << 2) * 0x137f + (uVar65 >> 2);
                uVar65 = uVar65 ^ (uVar55 + 0xf80eec81 >> 6 | (uVar55 + 0xf80eec81) * 0x4000000) *
                                  0xab69 + (uVar55 >> 0x19 | uVar55 << 7);
                uVar55 = uVar55 ^ (uVar65 >> 9 | uVar65 << 0x17) + (uVar65 ^ 0x137f) * 0x605e;
                uVar65 = uVar65 ^ (uVar55 >> 0x1b | (uVar55 ^ 0xab69) << 5) * 0x7f1 +
                                  (uVar55 >> 0x19 | uVar55 << 7);
                uVar55 = uVar65 ^ uVar55 ^ 0xac987321;
                uVar65 = uVar65 ^ (uVar55 >> 3 | uVar55 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar55 = uVar55 ^ (uVar65 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar65 >> 6 | uVar65 << 0x1a);
                uVar65 = uVar65 ^ (uVar55 + 0xab69605e >> 0x1d | (uVar55 + 0xab69605e) * 8) * 0x7f1
                                  + (uVar55 >> 0x12 | uVar55 << 0xe);
                uVar55 = uVar55 ^ (uVar65 + 0xab69605e >> 0x11 | (uVar65 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar65 >> 0xe | uVar65 << 0x12);
                uVar65 = uVar65 ^ (uVar55 ^ 0x605e) * 0xab69 ^ uVar55 >> 3;
                uVar37 = uVar65 ^ uVar17;
                uVar55 = (uVar65 >> 0x1c | (uVar65 ^ 0x7f1137f) << 4) * 0x605e ^
                         (uVar65 >> 0x1e | uVar65 << 2) ^ uVar55 ^ uVar62;
                puVar48[-4] = (char)uVar55;
                *puVar48 = (char)uVar37;
                puVar48[-5] = (char)(uVar55 >> 8);
                puVar48[-1] = (char)(uVar37 >> 8);
                puVar48[-6] = (char)(uVar55 >> 0x10);
                puVar48[-2] = (char)(uVar37 >> 0x10);
                puVar48[-7] = (char)(uVar55 >> 0x18);
                puVar48[-3] = (char)(uVar37 >> 0x18);
                lVar67 = lVar67 + -1;
                puVar48 = puVar48 + 8;
                puVar54 = puVar54 + 8;
                uVar17 = uVar57;
                uVar62 = uVar59;
              } while (lVar67 != 0);
              uVar17 = GhidraSub((void *)&(local_1188), 0, 4);
              uVar40 = 0;
              bVar16 = 0;
              do {
                bVar16 = bVar16 ^ *(byte *)(uVar40 + (longlong)lpModuleName);
                uVar40 = uVar40 + 1;
              } while (uVar40 < 0x338);
              if (bVar16 == 0x40) {
                *(undefined1 *)((longlong)lpModuleName + 0x337) = 0;
                memset(&DAT_1800ceb00,0,0x60);
                local_1180 = (HMODULE)lpModuleName;
                while ((char)*lpModuleName != '\0') {
                  lVar67 = -1;
                  do {
                    lVar60 = lVar67;
                    lVar67 = lVar60 + 1;
                  } while (lpModuleName[lVar60 + 1] != L'\0');
                  local_1198 = (HMODULE)(&DAT_1800ceb00 + (ulonglong)(uint)local_11a0.unused * 3);
                  BVar23 = GetModuleHandleExW(0,lpModuleName,(HMODULE *)local_1198);
                  if (BVar23 == 0) {
                    iVar63 = -0x3fffff86;
                    goto LAB_18001ab40;
                  }
                  local_11c4 = 0;
                  if (((((short)(*(HMODULE *)local_1198)->unused == 0x5a4d) &&
                       (uVar37 = (*(HMODULE *)local_1198)[0xf].unused, uVar37 < 0x10000000)) &&
                      (pHVar24 = (HMODULE)((longlong)&(*(HMODULE *)local_1198)->unused +
                                          (longlong)(int)uVar37), *(HMODULE *)local_1198 <= pHVar24)
                      ) && (pHVar24->unused == 0x4550)) {
                    if (((short)pHVar24[6].unused - 0x10bU & 0xfeff) == 0) {
                      *(undefined8 *)(local_1198 + 3) = *(undefined8 *)(pHVar24 + 0x22);
                      local_1198[2].unused = pHVar24[0x14].unused;
                    }
                    else {
                      local_11c4 = -0x3ffffff3;
                    }
                  }
                  else {
                    local_11c4 = -0x3fffff85;
                  }
                  iVar63 = local_11c4;
                  uVar37 = *(uint *)(lpModuleName + lVar60 + 2);
                  lpModuleName = lpModuleName + lVar60 + 4;
                  pHVar24 = local_1198;
                  local_11b8 = uVar37;
                  for (local_1148 = 0; local_1148 < uVar37; local_1148 = local_1148 + 1) {
                    lVar67 = -1;
                    do {
                      lVar60 = lVar67;
                      lVar67 = lVar60 + 1;
                    } while (*(char *)((longlong)lpModuleName + lVar67) != '\0');
                    if (-1 < iVar63) {
                      pFVar34 = GetProcAddress(*(HMODULE *)pHVar24,(LPCSTR)lpModuleName);
                      if (pFVar34 == (FARPROC)0x0) goto LAB_18001ab40;
                      (&PTR_FUN_1800cd990)[local_11b4] = pFVar34;
                      pHVar24 = local_1198;
                      uVar37 = local_11b8;
                    }
                    local_11b4 = local_11b4 + 1;
                    lpModuleName = (LPCWSTR)((longlong)lpModuleName + lVar60 + 2);
                  }
                  local_11a0.unused = local_11a0.unused + 1;
                }
                iVar63 = local_11c4;
LAB_18001ab40:
                pHVar24 = local_1180;
                if (local_1180 != (HMODULE)0x0) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,pHVar24);
                }
                if (-1 < iVar63) goto LAB_18001ab78;
              }
              else {
                MemoryFree(lpModuleName);
              }
            }
            puVar53 = &DAT_1800ceb00;
            lVar67 = 4;
            do {
              lVar60 = lVar67;
              if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                FreeLibrary((HMODULE)*puVar53);
              }
              puVar53 = puVar53 + 3;
              lVar67 = lVar60 + -1;
            } while (lVar67 != 0);
            iVar63 = (int)lVar60;
            memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
            uVar40 = (ulonglong)(iVar63 + 1);
            ppuVar25 = &PTR_FUN_1800cd990;
            ppuVar41 = &PTR_FUN_18009c470;
            do {
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              puVar11 = ppuVar41[0xe];
              puVar12 = ppuVar41[0xf];
              ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
              ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[-2] = puVar11;
              ppuVar25[-1] = puVar12;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
            puVar10 = ppuVar41[1];
            puVar11 = ppuVar41[2];
            puVar12 = ppuVar41[3];
            *ppuVar25 = *ppuVar41;
            ppuVar25[1] = puVar10;
            puVar10 = ppuVar41[4];
            puVar13 = ppuVar41[5];
            ppuVar25[2] = puVar11;
            ppuVar25[3] = puVar12;
            puVar11 = ppuVar41[6];
            puVar12 = ppuVar41[7];
            ppuVar25[4] = puVar10;
            ppuVar25[5] = puVar13;
            puVar10 = ppuVar41[8];
            puVar13 = ppuVar41[9];
            ppuVar25[6] = puVar11;
            ppuVar25[7] = puVar12;
            uVar20 = *(undefined4 *)(ppuVar41 + 10);
            uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
            uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
            uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
            ppuVar25[8] = puVar10;
            ppuVar25[9] = puVar13;
            puVar10 = ppuVar41[0xc];
            puVar11 = ppuVar41[0xd];
            *(undefined4 *)(ppuVar25 + 10) = uVar20;
            *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
            *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
            *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
            ppuVar25[0xc] = puVar10;
            ppuVar25[0xd] = puVar11;
          }
          else {
LAB_18001ab78:
            DAT_1800cf538 = DAT_1800cf538 + 1;
          }
          local_11b4 = 0;
          local_11c4 = 0;
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          local_308 = 0;
          local_304 = 0;
          local_ea8 = (undefined8 *)0x0;
          local_cc0 = 0;
          uStack_cb8 = 0;
          local_11a0.unused = 0;
          local_11b8 = 0;
          local_1148 = 0;
          local_1180 = (HMODULE)0x0;
          local_1198 = (HMODULE)0x0;
          local_1130 = (HMODULE)0x0;
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          uVar37 = uVar68;
          if (DAT_1800cf538 == 0) {
            local_1178 = 0;
            local_1168 = 0;
            local_10f8 = local_10f8 & 0xffffffff00000000;
            pHVar24 = MemoryAlloc(0x338);
            uVar37 = local_1118;
            local_1150 = pHVar24;
            if (pHVar24 != (HMODULE)0x0) {
              local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),0xffffffff);
              pHVar30 = local_1138;
              GhidraSub((void *)&(local_1138), 0, 4) = 0xffffffff;
              uVar17 = 0;
              lVar67 = 0x67;
              uVar62 = 0;
              puVar48 = &DAT_1800b46e2;
              puVar54 = (undefined1 *)((longlong)&pHVar24[1].unused + 3);
              uVar68 = 0;
              do {
                uVar59 = CONCAT31(CONCAT21(CONCAT11(puVar48[-2],puVar48[-1]),*puVar48),puVar48[1]);
                uVar62 = uVar62 ^ uVar59;
                uVar57 = CONCAT31(CONCAT21(CONCAT11(puVar48[2],puVar48[3]),puVar48[4]),puVar48[5]);
                uVar55 = uVar57 ^ uVar17 ^ uVar62 ^ 0xac987321;
                uVar62 = uVar62 ^ (uVar55 + 0x54969fa2 >> 0x1b | (uVar55 + 0x54969fa2) * 0x20) *
                                  0x137f + (uVar55 >> 0x16 | uVar55 << 10);
                uVar55 = uVar55 ^ (uVar62 + 0x7f1137f >> 9 | (uVar62 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar62 >> 0x1e | uVar62 << 2);
                uVar62 = uVar62 ^ (uVar55 * 0x605e - (uVar55 >> 0xd)) + 0xf8a9375e;
                uVar55 = uVar55 ^ (uVar62 >> 0x1a | (uVar62 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar62 >> 0x1e | uVar62 << 2);
                uVar62 = uVar62 ^ 0x7f1137f - (uVar55 ^ 0xab69605e);
                uVar55 = uVar55 ^ (uVar62 >> 6 | uVar62 << 0x1a) ^ (uVar62 ^ 0x137f) * 0xab69;
                uVar62 = uVar62 ^ (uVar55 + 0x7f1137f >> 0xf | (uVar55 + 0x7f1137f) * 0x20000) *
                                  0x605e + (uVar55 >> 0x1e | uVar55 << 2);
                uVar55 = uVar55 ^ (uVar62 + 0x54969fa2 >> 0xe | (uVar62 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar62 >> 0x18 | uVar62 << 8);
                uVar62 = uVar62 ^ ((uVar55 ^ 0xab69605e) >> 0xc | (uVar55 ^ 0xab69605e) << 0x14) *
                                  0x137f ^ (uVar55 >> 10 | uVar55 << 0x16);
                uVar55 = (uVar62 ^ 0x7f1) * 0xab69 ^ uVar62 >> 10 ^ uVar55;
                uVar17 = ~uVar55;
                uVar62 = uVar62 ^ ((uVar17 >> 5 | uVar17 << 0x1b) + 0x605e) * 0x7f1;
                uVar55 = uVar62 - 0x7f1 ^ uVar55;
                uVar52 = uVar55 ^ 0xab69605e;
                uVar55 = uVar55 ^ 0xab6967af;
                uVar62 = uVar62 ^ (uVar55 >> 0x1e | uVar55 << 2) * 0x137f + (uVar52 >> 2);
                uVar52 = uVar52 ^ (uVar62 + 0xf80eec81 >> 6 | (uVar62 + 0xf80eec81) * 0x4000000) *
                                  0xab69 + (uVar62 >> 0x19 | uVar62 << 7);
                uVar62 = uVar62 ^ (uVar52 >> 9 | uVar52 << 0x17) + (uVar52 ^ 0x137f) * 0x605e;
                uVar52 = uVar52 ^ (uVar62 >> 0x1b | (uVar62 ^ 0xab69) << 5) * 0x7f1 +
                                  (uVar62 >> 0x19 | uVar62 << 7);
                uVar62 = uVar62 ^ uVar52 ^ 0xac987321;
                uVar52 = uVar52 ^ (uVar62 >> 3 | uVar62 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar62 = uVar62 ^ (uVar52 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar52 >> 6 | uVar52 << 0x1a);
                uVar52 = uVar52 ^ (uVar62 + 0xab69605e >> 0x1d | (uVar62 + 0xab69605e) * 8) * 0x7f1
                                  + (uVar62 >> 0x12 | uVar62 << 0xe);
                uVar62 = uVar62 ^ (uVar52 + 0xab69605e >> 0x11 | (uVar52 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar52 >> 0xe | uVar52 << 0x12);
                uVar52 = uVar52 ^ (uVar62 ^ 0x605e) * 0xab69 ^ uVar62 >> 3;
                uVar17 = uVar52 ^ (uint)local_1138;
                uVar62 = (uVar52 >> 0x1c | (uVar52 ^ 0x7f1137f) << 4) * 0x605e ^
                         (uVar52 >> 0x1e | uVar52 << 2) ^ uVar62 ^ uVar68;
                puVar54[-4] = (char)uVar62;
                *puVar54 = (char)uVar17;
                puVar54[-5] = (char)(uVar62 >> 8);
                puVar54[-1] = (char)(uVar17 >> 8);
                puVar54[-6] = (char)(uVar62 >> 0x10);
                puVar54[-2] = (char)(uVar17 >> 0x10);
                puVar54[-7] = (char)(uVar62 >> 0x18);
                *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused = (char)(uVar17 >> 0x18);
                lVar67 = lVar67 + -1;
                puVar48 = puVar48 + 8;
                puVar54 = puVar54 + 8;
                GhidraSub((void *)&(local_1138), 0, 4) = uVar57;
                uVar68 = uVar59;
              } while (lVar67 != 0);
              uVar17 = GhidraSub((void *)&(local_1188), 0, 4);
              uVar40 = 0;
              bVar16 = 0;
              do {
                bVar16 = bVar16 ^ *(byte *)((longlong)&pHVar24->unused + uVar40);
                uVar40 = uVar40 + 1;
              } while (uVar40 < 0x338);
              uVar68 = uVar37;
              local_1138 = pHVar30;
              if (bVar16 == 0x40) {
                *(undefined1 *)((longlong)&pHVar24[0xcd].unused + 3) = 0;
                memset(&DAT_1800ceb00,0,0x60);
                local_1150 = pHVar24;
                while ((char)pHVar24->unused != '\0') {
                  lVar67 = -1;
                  do {
                    lVar60 = lVar67;
                    lVar67 = lVar60 + 1;
                  } while (*(short *)((longlong)&pHVar24->unused + lVar60 * 2 + 2) != 0);
                  local_1160 = (HMODULE)(&DAT_1800ceb00 + (local_10f8 & 0xffffffff) * 3);
                  BVar23 = GetModuleHandleExW(0,(LPCWSTR)pHVar24,(HMODULE *)local_1160);
                  if (BVar23 == 0) {
                    uVar62 = 0xc000007a;
                    goto LAB_18001b1ca;
                  }
                  local_1168 = 0;
                  if (((**(short **)local_1160 == 0x5a4d) &&
                      (uVar62 = *(uint *)(*(short **)local_1160 + 0x1e), uVar62 < 0x10000000)) &&
                     ((piVar42 = (int *)((longlong)(int)uVar62 + *(__uint64 *)local_1160),
                      *(int **)local_1160 <= piVar42 && (*piVar42 == 0x4550)))) {
                    if (((short)piVar42[6] - 0x10bU & 0xfeff) == 0) {
                      *(undefined8 *)(local_1160 + 3) = *(undefined8 *)(piVar42 + 0x22);
                      local_1160[2].unused = piVar42[0x14];
                    }
                    else {
                      local_1168 = 0xc000000d;
                    }
                  }
                  else {
                    local_1168 = 0xc000007b;
                  }
                  uVar62 = local_1168;
                  uVar55 = *(uint *)((longlong)&pHVar24[1].unused + lVar60 * 2);
                  uVar52 = 0;
                  local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar55);
                  pHVar24 = (HMODULE)((longlong)&pHVar24[2].unused + lVar60 * 2);
                  pHVar30 = local_1160;
                  while( true ) {
                    local_10f0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_10f0), 4, 4),uVar52);
                    if (uVar55 <= uVar52) break;
                    lVar67 = -1;
                    do {
                      lVar60 = lVar67;
                      lVar67 = lVar60 + 1;
                    } while (*(char *)((longlong)&pHVar24->unused + lVar67) != '\0');
                    if (-1 < (int)uVar62) {
                      pFVar34 = GetProcAddress(*(HMODULE *)pHVar30,(LPCSTR)pHVar24);
                      if (pFVar34 == (FARPROC)0x0) goto LAB_18001b1ca;
                      (&PTR_FUN_1800cd990)[local_1178] = pFVar34;
                      pHVar30 = local_1160;
                      uVar55 = (uint)local_1138;
                    }
                    local_1178 = local_1178 + 1;
                    uVar52 = (uint)local_10f0 + 1;
                    pHVar24 = (HMODULE)((longlong)&pHVar24->unused + lVar60 + 2);
                  }
                  local_10f8 = CONCAT44(GhidraSub((void *)&(local_10f8), 4, 4),(int)local_10f8 + 1);
                }
                uVar62 = local_1168;
LAB_18001b1ca:
                pHVar24 = local_1150;
                if (local_1150 != (HMODULE)0x0) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,pHVar24);
                }
                if (-1 < (int)uVar62) goto LAB_18001b202;
              }
              else {
                MemoryFree(pHVar24);
              }
            }
            puVar53 = &DAT_1800ceb00;
            lVar67 = 4;
            do {
              lVar60 = lVar67;
              if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                FreeLibrary((HMODULE)*puVar53);
              }
              puVar53 = puVar53 + 3;
              lVar67 = lVar60 + -1;
            } while (lVar67 != 0);
            iVar63 = (int)lVar60;
            memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
            uVar40 = (ulonglong)(iVar63 + 1);
            ppuVar25 = &PTR_FUN_1800cd990;
            ppuVar41 = &PTR_FUN_18009c470;
            do {
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              puVar11 = ppuVar41[0xe];
              puVar12 = ppuVar41[0xf];
              ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
              ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[-2] = puVar11;
              ppuVar25[-1] = puVar12;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
            puVar10 = ppuVar41[1];
            puVar11 = ppuVar41[2];
            puVar12 = ppuVar41[3];
            *ppuVar25 = *ppuVar41;
            ppuVar25[1] = puVar10;
            puVar10 = ppuVar41[4];
            puVar13 = ppuVar41[5];
            ppuVar25[2] = puVar11;
            ppuVar25[3] = puVar12;
            puVar11 = ppuVar41[6];
            puVar12 = ppuVar41[7];
            ppuVar25[4] = puVar10;
            ppuVar25[5] = puVar13;
            puVar10 = ppuVar41[8];
            puVar13 = ppuVar41[9];
            ppuVar25[6] = puVar11;
            ppuVar25[7] = puVar12;
            uVar20 = *(undefined4 *)(ppuVar41 + 10);
            uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
            uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
            uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
            ppuVar25[8] = puVar10;
            ppuVar25[9] = puVar13;
            puVar10 = ppuVar41[0xc];
            puVar11 = ppuVar41[0xd];
            *(undefined4 *)(ppuVar25 + 10) = uVar20;
            *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
            *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
            *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
            ppuVar25[0xc] = puVar10;
            ppuVar25[0xd] = puVar11;
            uVar37 = uVar68;
          }
          else {
LAB_18001b202:
            DAT_1800cf538 = DAT_1800cf538 + 1;
          }
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          memset(&local_868,0,0x70);
          local_1138 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar17) & 0xffffffff0000000f);
          local_304 = (ushort)(uVar17 >> 0xc) & 0xf;
          local_308 = CONCAT22((short)(uVar17 >> 8),(short)(uVar17 >> 4)) & 0xf000f;
          local_7b8 = 0;
          uStack_7b0 = 0;
          local_1150 = (HMODULE)(*(code *)PTR_FUN_1800cda88)(0,0,0x403);
          local_10f0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_10f0), 4, 4),0xffffff);
          if (local_1150 == (HMODULE)0x0) {
            DVar18 = GetLastError();
            if (0 < (int)DVar18) {
              DVar18 = DVar18 & 0xffff | 0x80070000;
            }
            if (-1 < (int)DVar18) {
              DVar18 = 0x80004005;
            }
          }
          else {
            local_1188 = (HMODULE)((ulonglong)local_1188 & 0xffffffff00000000);
            local_e98 = (HMODULE)0x0;
            puVar50 = (undefined4 *)0x0;
            local_e90 = 0;
            local_ea0 = (undefined4 *)0x0;
            local_e88 = (undefined8 *)0x0;
            local_e80 = 0;
            local_418[0] = 0;
            local_418[1] = 0;
            local_1030 = 0;
            local_418[2] = 0;
            local_418[3] = 0;
            local_fc8 = (undefined4 *)0x0;
            local_418[4] = 0;
            local_418[5] = 0;
            local_1178 = 0;
            local_102c = 0;
            iVar63 = (*DAT_1800cda30)(8,&local_1030,0,&local_102c);
            if (iVar63 == 0) {
              DVar18 = GetLastError();
LAB_18001b34b:
              if (0 < (int)DVar18) {
                DVar18 = DVar18 & 0xffff | 0x80070000;
              }
              puVar51 = puVar50;
              if (-1 < (int)DVar18) {
                DVar18 = 0x80004005;
              }
            }
            else {
              SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign
                        ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_e80,
                (undefined8)MemoryAlloc((ulonglong)local_102c * 2))
              ;
              if (local_e80 != 0) {
                SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign
                          ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                           &local_fc8,
                  (undefined8)MemoryAlloc((ulonglong)(local_1030 + 1) << 2));
                puVar51 = local_fc8;
                if (local_fc8 != (undefined4 *)0x0) {
                  iVar63 = (*DAT_1800cda30)(8,&local_1030,local_e80,&local_102c);
                  if (iVar63 == 0) {
                    DVar18 = GetLastError();
                    goto LAB_18001b34b;
                  }
                  puVar50 = puVar51;
                  DVar18 = 0;
                  if (local_1030 != 0) {
                    uVar68 = 0;
                    lVar67 = local_e80;
                    do {
                      uVar20 = (*DAT_1800cda40)();
                      *puVar50 = uVar20;
                      lVar60 = -1;
                      do {
                        lVar60 = lVar60 + 1;
                      } while (*(short *)(lVar67 + lVar60 * 2) != 0);
                      puVar50 = puVar50 + 1;
                      lVar67 = lVar67 + lVar60 * 2 + 2;
                      uVar68 = uVar68 + 1;
                    } while (uVar68 < local_1030);
                    DVar18 = local_1178;
                  }
                  *puVar50 = 0x409;
                  local_fc8 = (undefined4 *)0x0;
                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),local_1030 + 1);
                  local_ea0 = puVar51;
                  goto LAB_18001b4b0;
                }
              }
              DVar18 = 0x8007000e;
              puVar51 = puVar50;
            }
LAB_18001b4b0:
            uVar68 = 0;
            SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                      ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_fc8);
            SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                      ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_e80);
            if (-1 < (int)DVar18) {
              local_1178 = 0;
              if (GhidraSub((void *)&(local_1188), 0, 4) != 0) {
                lVar67 = 0;
                do {
                  for (uVar17 = 0; uVar17 < 0x26; uVar17 = uVar17 + 1) {
                    if (*(int *)(lVar67 + (longlong)puVar51) ==
                        *(int *)(&DAT_1800b45b0 + (ulonglong)uVar17 * 4)) {
                      local_1178 = uVar17;
                      goto LAB_18001b51c;
                    }
                  }
                  uVar68 = uVar68 + 1;
                  lVar67 = lVar67 + 4;
                } while (uVar68 < (uint)GhidraSub((void *)&(local_1188), 0, 4));
              }
LAB_18001b51c:
              uVar40 = (ulonglong)local_1178;
              local_1188 = (HMODULE)((ulonglong)local_1188 & 0xffffffff00000000);
              local_778 = 0;
              uStack_770 = 0;
              local_768 = 0;
              uStack_760 = 0;
              iVar63 = (*(code *)PTR_FUN_1800cda38)
                                 (*(undefined4 *)(&DAT_1800b45b0 + uVar40 * 4),local_2f8,0x55);
              if ((iVar63 != 0) &&
                 (iVar63 = (*DAT_1800cda20)(local_2f8,0x58,&local_778), 0 < iVar63)) {
                local_1188 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),GhidraSub((void *)&(uStack_770), 4, 4) >> 0x1b) &
                                      0xffffffff00000001);
              }
              memset(local_3a0,0,0x90);
              pwVar43 = L"Segoe UI Light";
              lVar67 = 0x13;
              p_Var49 = &local_3a8;
              do {
                *p_Var49 = (__uint64)pwVar43;
                lVar60 = -1;
                do {
                  lVar45 = lVar60;
                  lVar60 = lVar45 + 1;
                } while (pwVar43[lVar60] != L'\0');
                p_Var49 = p_Var49 + 1;
                pwVar43 = pwVar43 + lVar45 + 2;
                lVar67 = lVar67 + -1;
              } while (lVar67 != 0);
              lVar67 = uVar40 * 3;
              local_1180 = *(HMODULE *)
                            (local_3a0 + (ulonglong)((byte *)&DAT_1800b4650)[lVar67] * 8 + -8);
              local_11c0 = *(HMODULE *)
                            (local_3a0 + (ulonglong)((byte *)&DAT_1800b4651)[lVar67] * 8 + -8);
              local_1158 = *(HMODULE *)
                            (local_3a0 + (ulonglong)((byte *)&DAT_1800b4652)[lVar67] * 8 + -8);
              local_1198 = local_11c0;
              local_1160 = local_1180;
              local_1130 = local_1158;
              local_1140 = MemoryAlloc(0x1c90);
              if (local_1140 == (HMODULE)0x0) {
                DVar18 = 0x8007000e;
              }
              else {
                local_1168 = 0xffffffff;
                lVar67 = 0x392;
                uVar55 = 0;
                uVar62 = 0;
                puVar48 = &DAT_1800b2912;
                puVar54 = (undefined1 *)((longlong)&local_1140[1].unused + 3);
                uVar68 = 0xffffffff;
                uVar17 = 0;
                do {
                  uVar59 = CONCAT31(CONCAT21(CONCAT11(puVar48[-2],puVar48[-1]),*puVar48),puVar48[1])
                  ;
                  uVar62 = uVar62 ^ uVar59;
                  uVar57 = CONCAT31(CONCAT21(CONCAT11(puVar48[2],puVar48[3]),puVar48[4]),puVar48[5])
                  ;
                  uVar52 = uVar55 ^ uVar57 ^ uVar62 ^ 0xac987321;
                  uVar62 = uVar62 ^ (uVar52 + 0x54969fa2 >> 0x1b | (uVar52 + 0x54969fa2) * 0x20) *
                                    0x137f + (uVar52 >> 0x16 | uVar52 << 10);
                  uVar52 = uVar52 ^ (uVar62 + 0x7f1137f >> 9 | (uVar62 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar62 >> 0x1e | uVar62 << 2);
                  uVar62 = uVar62 ^ (uVar52 * 0x605e - (uVar52 >> 0xd)) + 0xf8a9375e;
                  uVar52 = uVar52 ^ (uVar62 >> 0x1a | (uVar62 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar62 >> 0x1e | uVar62 << 2);
                  uVar62 = uVar62 ^ 0x7f1137f - (uVar52 ^ 0xab69605e);
                  uVar52 = uVar52 ^ (uVar62 >> 6 | uVar62 << 0x1a) ^ (uVar62 ^ 0x137f) * 0xab69;
                  uVar62 = uVar62 ^ (uVar52 + 0x7f1137f >> 0xf | (uVar52 + 0x7f1137f) * 0x20000) *
                                    0x605e + (uVar52 >> 0x1e | uVar52 << 2);
                  uVar52 = uVar52 ^ (uVar62 + 0x54969fa2 >> 0xe | (uVar62 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar62 >> 0x18 | uVar62 << 8);
                  uVar62 = uVar62 ^ ((uVar52 ^ 0xab69605e) >> 0xc | (uVar52 ^ 0xab69605e) << 0x14) *
                                    0x137f ^ (uVar52 >> 10 | uVar52 << 0x16);
                  uVar52 = (uVar62 ^ 0x7f1) * 0xab69 ^ uVar62 >> 10 ^ uVar52;
                  uVar55 = ~uVar52;
                  uVar62 = uVar62 ^ ((uVar55 >> 5 | uVar55 << 0x1b) + 0x605e) * 0x7f1;
                  uVar52 = uVar62 - 0x7f1 ^ uVar52;
                  uVar65 = uVar52 ^ 0xab69605e;
                  uVar52 = uVar52 ^ 0xab6967af;
                  uVar62 = uVar62 ^ (uVar52 >> 0x1e | uVar52 << 2) * 0x137f + (uVar65 >> 2);
                  uVar65 = uVar65 ^ (uVar62 + 0xf80eec81 >> 6 | (uVar62 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar62 >> 0x19 | uVar62 << 7);
                  uVar62 = uVar62 ^ (uVar65 >> 9 | uVar65 << 0x17) + (uVar65 ^ 0x137f) * 0x605e;
                  uVar65 = uVar65 ^ (uVar62 >> 0x1b | (uVar62 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar62 >> 0x19 | uVar62 << 7);
                  uVar62 = uVar62 ^ uVar65 ^ 0xac987321;
                  uVar65 = uVar65 ^ (uVar62 >> 3 | uVar62 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar62 = uVar62 ^ (uVar65 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar65 >> 6 | uVar65 << 0x1a);
                  uVar65 = uVar65 ^ (uVar62 + 0xab69605e >> 0x1d | (uVar62 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar62 >> 0x12 | uVar62 << 0xe);
                  uVar62 = uVar62 ^ (uVar65 + 0xab69605e >> 0x11 | (uVar65 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar65 >> 0xe | uVar65 << 0x12);
                  uVar65 = uVar65 ^ (uVar62 ^ 0x605e) * 0xab69 ^ uVar62 >> 3;
                  uVar55 = uVar65 ^ uVar68;
                  uVar62 = (uVar65 >> 0x1c | (uVar65 ^ 0x7f1137f) << 4) * 0x605e ^
                           (uVar65 >> 0x1e | uVar65 << 2) ^ uVar62 ^ uVar17;
                  puVar54[-4] = (char)uVar62;
                  *puVar54 = (char)uVar55;
                  puVar54[-5] = (char)(uVar62 >> 8);
                  puVar54[-1] = (char)(uVar55 >> 8);
                  puVar54[-6] = (char)(uVar62 >> 0x10);
                  puVar54[-2] = (char)(uVar55 >> 0x10);
                  puVar54[-7] = (char)(uVar62 >> 0x18);
                  *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused = (char)(uVar55 >> 0x18);
                  lVar67 = lVar67 + -1;
                  puVar48 = puVar48 + 8;
                  puVar54 = puVar54 + 8;
                  uVar68 = uVar57;
                  uVar17 = uVar59;
                } while (lVar67 != 0);
                DVar18 = 0;
                pHVar30 = (HMODULE)0x0;
                uVar68 = 0;
                uVar17 = 0;
                uVar62 = 0;
                uVar55 = 0;
                pHVar24 = pHVar30;
                do {
                  puVar28 = (uint *)((longlong)&local_1140->unused + (longlong)&pHVar24->unused);
                  pHVar24 = pHVar24 + 4;
                  uVar68 = *puVar28 ^ uVar68;
                  uVar17 = puVar28[1] ^ uVar17;
                  uVar62 = puVar28[2] ^ uVar62;
                  uVar55 = puVar28[3] ^ uVar55;
                } while (pHVar24 < (HMODULE)0x1c90);
                uVar68 = uVar68 ^ uVar62 ^ uVar17 ^ uVar55;
                uVar68 = uVar68 ^ uVar68 >> 0x10;
                if (((uVar68 ^ uVar68 >> 8) & 0xff) == 0x7f) {
                  pHVar24 = local_1140;
                  if (local_1140 == (HMODULE)0x0) {
                    pHVar24 = pHVar30;
                  }
                  local_e90 = 0x1c90;
                  p_Var49 = local_418;
                  lVar67 = 6;
                  do {
                    lVar60 = lVar67;
                    pHVar31 = pHVar30;
                    do {
                      if (local_1178 == (DWORD)pHVar31) {
                        *p_Var49 = (__uint64)pHVar24;
                      }
                      lVar67 = -1;
                      do {
                        lVar45 = lVar67;
                        lVar67 = lVar45 + 1;
                      } while (*(char *)((longlong)&pHVar24->unused + lVar67) != '\0');
                      uVar68 = (DWORD)pHVar31 + 1;
                      pHVar31 = (HMODULE)(ulonglong)uVar68;
                      pHVar24 = (HMODULE)((longlong)&pHVar24->unused + lVar45 + 2);
                    } while (uVar68 < 0x26);
                    p_Var49 = p_Var49 + 1;
                    lVar67 = lVar60 + -1;
                  } while (lVar67 != 0);
                  local_e98 = local_1140;
                  SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign
                            ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                             &local_e88,
                    (undefined8)MemoryAlloc((ulonglong)((int)lVar60 + 0x17)));
                  puVar53 = local_e88;
                  if (local_e88 == (undefined8 *)0x0) {
LAB_18001baeb:
                    DVar18 = 0x8007000e;
                    puVar44 = puVar53;
                  }
                  else {
                    *local_e88 = 0;
                    local_e88[1] = 0;
                    local_e88[2] = 0;
                    local_e90 = 0x1c90;
                    for (local_1178 = 0; puVar44 = (undefined8 *)0x0, local_1178 < 3;
                        local_1178 = local_1178 + 1) {
                      local_1140 = (HMODULE)(ulonglong)local_1178;
LAB_18001bac1:
                      if ((uint)puVar44 < 6) {
                        if (*(short *)(local_3a0 + (longlong)local_1140 * 2 + 0x98) !=
                            *(short *)(&DAT_1800b46c8 + (longlong)puVar44 * 2))
                        goto code_r0x00018001bae6;
                        local_1128 = (HMODULE)local_418[(longlong)puVar44];
                        lVar67 = -1;
                        do {
                          lVar67 = lVar67 + 1;
                        } while (*(char *)((longlong)&local_1128->unused + lVar67) != '\0');
                        local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
                        local_1208 = (uint *)0x0;
                        local_1168 = (*DAT_1800cda50)(0xfde9,0,local_1128);
                        if (local_1168 == 0) {
LAB_18001bb99:
                          DVar18 = GetLastError();
                          if (0 < (int)DVar18) {
                            DVar18 = DVar18 & 0xffff | 0x80070000;
                          }
                          puVar44 = puVar53;
                          if (-1 < (int)DVar18) {
                            DVar18 = 0x80004005;
                          }
                          goto LAB_18001bbe1;
                        }
                        puVar28 = MemoryAlloc((longlong)(int)local_1168 * 2);
                        puVar53[(longlong)local_1140] = puVar28;
                        if (puVar28 == (uint *)0x0) goto LAB_18001baeb;
                        lVar67 = -1;
                        do {
                          lVar67 = lVar67 + 1;
                        } while (*(char *)((longlong)&local_1128->unused + lVar67) != '\0');
                        local_1200 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1200), 4, 4),local_1168);
                        local_1208 = puVar28;
                        iVar63 = (*DAT_1800cda50)(0xfde9);
                        if (iVar63 == 0) goto LAB_18001bb99;
                      }
                    }
                    local_ea8 = puVar53;
                    local_868 = GhidraSub((void *)&(local_1188), 0, 4);
                    local_e88 = (undefined8 *)0x0;
                  }
LAB_18001bbe1:
                  if (puVar44 != (undefined8 *)0x0) {
                    uVar40 = 3;
                    local_1130 = local_1158;
                    local_1198 = local_11c0;
                    local_1180 = local_1160;
                    local_e90 = 0x1c90;
                    do {
                      puVar48 = (undefined1 *)*puVar44;
                      if (puVar48 != (undefined1 *)0x0) {
                        lVar67 = -1;
                        do {
                          lVar67 = lVar67 + 1;
                        } while (*(short *)(puVar48 + lVar67 * 2) != 0);
                        for (lVar67 = lVar67 * 2 + 2; lVar67 != 0; lVar67 = lVar67 + -1) {
                          *puVar48 = 0;
                          puVar48 = puVar48 + 1;
                        }
                        MemoryFree((void *)*puVar44);
                        uVar40 = local_1190;
                      }
                      puVar44 = puVar44 + 1;
                      uVar40 = uVar40 - 1;
                      local_1190 = uVar40;
                    } while (uVar40 != 0);
                  }
                }
                else {
                  DVar18 = 0xc004d501;
                  MemoryFree(local_1140);
                }
              }
            }
            pHVar30 = local_1130;
            pHVar24 = local_1180;
            lVar67 = local_e90;
            pHVar31 = local_e98;
            if (local_e98 != (HMODULE)0x0) {
              for (; lVar67 != 0; lVar67 = lVar67 + -1) {
                *(undefined1 *)&pHVar31->unused = 0;
                pHVar31 = (HMODULE)((longlong)&pHVar31->unused + 1);
              }
            }
            SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                      ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_e88);
            SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                      ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_e98);
            SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                      ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_ea0);
            if (-1 < (int)DVar18) {
              bVar69 = local_ea8 != (undefined8 *)0x0;
              if (bVar69) {
                puVar53 = local_ea8;
                local_1180 = pHVar24;
              }
              else {
                puVar53 = (undefined8 *)0x0;
              }
              local_860 = (HMODULE)*puVar53;
              if (bVar69) {
                puVar53 = local_ea8;
                local_1180 = pHVar24;
              }
              else {
                puVar53 = (undefined8 *)0x0;
              }
              local_858 = (HMODULE)puVar53[1];
              if (bVar69) {
                puVar53 = local_ea8;
                local_1180 = pHVar24;
              }
              else {
                puVar53 = (undefined8 *)0x0;
              }
              local_850 = (undefined1 *)puVar53[2];
              uStack_ca8 = 0;
              local_cb0 = 0x10;
              iVar63 = (*(code *)PTR_FUN_1800cdaf8)(0x42,0,&local_cb0);
              if (iVar63 == 0) {
                DVar18 = GetLastError();
                if (0 < (int)DVar18) {
                  DVar18 = DVar18 & 0xffff | 0x80070000;
                }
                local_864 = 0;
                if (-1 < (int)DVar18) {
                  DVar18 = 0x80004005;
                }
              }
              else {
                iVar63 = (uint)local_1138;
                local_864 = GhidraSub((void *)&(local_cb0), 4, 4) & 1;
                if ((uint)local_1138 == 1) {
                  local_11b4 = 0x2a;
LAB_18001bdd1:
                  local_11c4 = 0xb;
                }
                else {
                  if ((uint)local_1138 == 2) {
                    local_11b4 = 0xf;
                    goto LAB_18001bdd1;
                  }
                  if ((uint)local_1138 == 3) {
                    local_11b4 = 0xe1;
                    local_11c4 = 0xe1;
                  }
                }
                uVar68 = 0x60;
                local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),0x60);
                memset(local_4f8,0,0xdc);
                local_4b4 = 0xdc;
                iVar47 = (*DAT_1800cda70)(0,0xffffffff,local_4f8);
                if (iVar47 != 0) {
                  uStack_cb8 = CONCAT44(local_448,local_44c);
                  uVar68 = (uint)local_452;
                  local_cc0 = 0;
                  if (uVar68 < 0x60) {
                    uVar68 = 0x60;
                  }
                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar68);
                }
                local_1130 = pHVar30;
                if (iVar63 == 1) {
                  local_1130 = local_1180;
                }
                memset(local_618,0,0x5c);
                DVar18 = 0;
                local_1160 = (HMODULE)(*(code *)PTR_FUN_1800cda88)(0,0,0x403);
                if (local_1160 == (HMODULE)0x0) {
                  DVar18 = GetLastError();
                  if (0 < (int)DVar18) {
                    DVar18 = DVar18 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar18) {
                    DVar18 = 0x80004005;
                    goto LAB_18001bec4;
                  }
                }
                else {
                  local_618[0] = (*(code *)PTR_FUN_1800cda48)(local_11b4,uVar68,0x48);
                  local_618[0] = -local_618[0];
                  local_608 = 400;
                  local_5fe = 5;
                  StringCchCopyW(local_5fc,0x20,(ushort *)local_1130);
                  pHVar24 = (HMODULE)(*(code *)PTR_FUN_1800cd9b0)(local_618);
                  if (pHVar24 == (HMODULE)0x0) {
                    DVar18 = GetLastError();
                    if (0 < (int)DVar18) {
                      DVar18 = DVar18 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)DVar18) {
                      DVar18 = 0x80004005;
                    }
                  }
                  else {
                    local_848 = pHVar24;
                  }
                  (*(code *)PTR_FUN_1800cdaf0)(0);
                }
                if (-1 < (int)DVar18) {
                  if ((uint)local_1138 == 1) {
                    pHVar30 = local_1180;
                  }
                  memset(local_5b8,0,0x5c);
                  DVar18 = 0;
                  local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda88)(0,0,0x403);
                  if (local_1180 == (HMODULE)0x0) {
LAB_18001c49d:
                    DVar18 = GetLastError();
                    if (0 < (int)DVar18) {
                      DVar18 = DVar18 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)DVar18) {
                      DVar18 = 0x80004005;
                    }
                  }
                  else {
                    local_5b8[0] = (*(code *)PTR_FUN_1800cda48)(local_11c4,uVar68,0x48);
                    local_5b8[0] = -local_5b8[0];
                    local_5a8 = 400;
                    local_59e = 5;
                    StringCchCopyW(local_59c,0x20,(ushort *)pHVar30);
                    pHVar24 = (HMODULE)(*(code *)PTR_FUN_1800cd9b0)(local_5b8);
                    if (pHVar24 == (HMODULE)0x0) {
                      DVar18 = GetLastError();
                      if (0 < (int)DVar18) {
                        DVar18 = DVar18 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar18) {
                        DVar18 = 0x80004005;
                      }
                    }
                    else {
                      local_840 = pHVar24;
                    }
                    (*(code *)PTR_FUN_1800cdaf0)(0,local_1180);
                    pHVar24 = local_860;
                    if (-1 < (int)DVar18) {
                      if ((uint)local_1138 == 1) {
LAB_18001c244:
                        iVar63 = (int)uStack_cb8;
                        uVar20 = GhidraSub((void *)&(uStack_cb8), 4, 4);
                      }
                      else if ((uint)local_1138 == 2) {
                        iVar63 = (int)uStack_cb8 / 4;
                        uVar20 = 0;
                      }
                      else {
                        iVar63 = 0;
                        uVar20 = 0;
                        if ((uint)local_1138 == 3) goto LAB_18001c244;
                      }
                      uStack_7b0 = CONCAT44(uVar20,iVar63);
                      if ((uint)local_1138 == 1) {
                        local_11b8 = 0x2a;
                        local_11a0.unused = 0x96;
                        local_1148 = 0x20;
                      }
                      else if (((uint)local_1138 == 2) || ((uint)local_1138 == 3)) {
                        local_11b8 = 0;
                        local_11a0.unused = 0;
                        local_1148 = 0;
                      }
                      iVar63 = iVar63 - local_11a0.unused;
                      iStack_824 = iVar63;
                      iStack_814 = iVar63;
                      local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(local_1150,local_848);
                      local_1200 = (HMODULE)0x0;
                      local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),0xc50);
                      iVar47 = (*(code *)PTR_UpdateText_1800cda68)
                                         (local_1150,pHVar24,0xffffffff,&local_82c);
                      DVar18 = ~-(uint)(iVar47 != 0) & 0x80004005;
                      if (local_1180 != (HMODULE)0x0) {
                        (*(code *)PTR_FUN_1800cda08)(local_1150,local_1180);
                      }
                      pHVar24 = local_858;
                      if (iVar47 != 0) {
                        local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(local_1150,local_840);
                        local_1200 = (HMODULE)0x0;
                        local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),0xc50);
                        iVar47 = (*(code *)PTR_UpdateText_1800cda68)
                                           (local_1150,pHVar24,0xffffffff,&local_81c);
                        DVar18 = ~-(uint)(iVar47 != 0) & 0x80004005;
                        if (local_1180 != (HMODULE)0x0) {
                          (*(code *)PTR_FUN_1800cda08)(local_1150);
                        }
                        if (iVar47 != 0) {
                          iVar47 = (uint)local_1138;
                          if (((uint)local_1138 - 2 < 2) &&
                             (iVar63 = iStack_814, iStack_814 < iStack_824)) {
                            iVar63 = iStack_824;
                          }
                          if (local_868 == 0) {
                            (*(code *)PTR_UpdateText_1800cdae0)
                                      (&local_82c,local_11a0.unused,local_11b8);
                            HVar38.unused = local_11a0.unused;
                          }
                          else {
                            (*(code *)PTR_UpdateText_1800cdae0)
                                      (&local_82c,iVar63 - iStack_824,local_11b8);
                            HVar38.unused = iVar63 - iStack_814;
                          }
                          (*(code *)PTR_UpdateText_1800cdae0)
                                    (&local_81c,HVar38.unused,local_1148 + iStack_820);
                          if (iVar47 - 2U < 2) {
                            uStack_7b0 = CONCAT44(iStack_810,iVar63);
                            local_830 = 0xffa8a8a8;
                          }
                          else if (iVar47 == 1) {
                            local_830 = 0xffffff;
                            memset(local_558,0,0x5c);
                            DVar18 = 0;
                            lVar67 = (*(code *)PTR_FUN_1800cda88)(0,0,0x403);
                            if (lVar67 == 0) goto LAB_18001c49d;
                            local_558[0] = (*(code *)PTR_FUN_1800cda48)
                                                     (0xb,(ulonglong)local_1188 & 0xffffffff);
                            local_558[0] = -local_558[0];
                            local_548 = 400;
                            local_53e = 5;
                            StringCchCopyW(local_53c,0x20,(ushort *)local_1198);
                            lVar60 = (*(code *)PTR_FUN_1800cd9b0)(local_558);
                            if (lVar60 == 0) {
                              DVar18 = GetLastError();
                              if (0 < (int)DVar18) {
                                DVar18 = DVar18 & 0xffff | 0x80070000;
                              }
                              if (-1 < (int)DVar18) {
                                DVar18 = 0x80004005;
                              }
                            }
                            else {
                              local_838 = lVar60;
                            }
                            (*(code *)PTR_FUN_1800cdaf0)(0,lVar67);
                            puVar48 = local_850;
                            if (-1 < (int)DVar18) {
                              local_804 = iVar63;
                              lVar67 = (*(code *)PTR_FUN_1800cda08)(local_1150,local_838);
                              local_1200 = (HMODULE)0x0;
                              local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),0x460);
                              iVar63 = (*(code *)PTR_UpdateText_1800cda68)
                                                 (local_1150,puVar48,0xffffffff,&local_80c);
                              DVar18 = ~-(uint)(iVar63 != 0) & 0x80004005;
                              if (lVar67 != 0) {
                                (*(code *)PTR_FUN_1800cda08)(local_1150,lVar67);
                              }
                              pHVar24 = local_1188;
                              if (iVar63 != 0) {
                                local_804 = local_804 + 0x18;
                                if (local_804 < 0x5a) {
                                  local_804 = 0x5a;
                                }
                                local_800 = 0x20;
                                local_80c = (*(code *)PTR_FUN_1800cda48)
                                                      (local_80c,(ulonglong)local_1188 & 0xffffffff,
                                                       0x60);
                                local_808 = (*(code *)PTR_FUN_1800cda48)
                                                      (local_808,(ulonglong)pHVar24 & 0xffffffff,
                                                       0x60);
                                local_804 = (*(code *)PTR_FUN_1800cda48)
                                                      (local_804,(ulonglong)pHVar24 & 0xffffffff,
                                                       0x60);
                                local_800 = (*(code *)PTR_FUN_1800cda48)
                                                      (local_800,(ulonglong)pHVar24 & 0xffffffff,
                                                       0x60);
                                if (local_868 == 0) {
                                  iVar63 = iStack_824;
                                  if (iStack_824 <= iStack_814) {
                                    iVar63 = iStack_814;
                                  }
                                  uVar68 = (iVar63 - local_804) + local_80c;
                                }
                                else {
                                  uVar68 = local_82c;
                                  if ((int)local_81c <= (int)local_82c) {
                                    uVar68 = local_81c;
                                  }
                                }
                                (*(code *)PTR_UpdateText_1800cdae0)
                                          (&local_80c,uVar68,iStack_810 + 0x24);
                                goto LAB_18001c718;
                              }
                            }
                            goto LAB_18001bec4;
                          }
LAB_18001c718:
                          iVar63 = local_868;
                          iVar46 = GhidraSub((void *)&(uStack_7b0), 4, 4);
                          iVar47 = (DWORD)uStack_7b0;
                          if ((uint)local_1138 == 1) {
                            local_7b8 = 0;
                          }
                          else if ((uint)local_1138 == 2) {
                            iStack_710 = 0;
                            uStack_70c = 0;
                            local_730 = 0;
                            uStack_728 = 0;
                            local_720 = 0;
                            uStack_718 = 0;
                            iStack_714 = 0;
                            uVar29 = (*(code *)PTR_UpdateText_1800cdad8)(0,1);
                            local_730 = CONCAT44(GhidraSub((void *)&(local_730), 4, 4),0x28);
                            iVar39 = (*(code *)PTR_UpdateText_1800cda98)(uVar29,&local_730);
                            if (iVar39 != 0) {
                              (*(code *)PTR_UpdateText_1800cdad0)(0,(longlong)&local_720 + 4);
                              (*(code *)PTR_UpdateText_1800cdad0)(0,&iStack_714);
                              if (iVar63 == 0) {
                                iVar63 = ((iStack_714 - iVar47) * 0x5f) / 100;
                              }
                              else {
                                iVar63 = (iStack_714 * 5) / 100 + GhidraSub((void *)&(local_720), 4, 4);
                              }
                              iVar47 = (iStack_710 - iVar46) * 0x5f;
LAB_18001c7ee:
                              local_7b8 = CONCAT44(iVar47 / 100,iVar63);
                            }
                          }
                          else if ((uint)local_1138 == 3) {
                            iStack_738 = 0;
                            uStack_734 = 0;
                            local_758 = 0;
                            uStack_750 = 0;
                            local_748 = 0;
                            uStack_740 = 0;
                            iStack_73c = 0;
                            uVar29 = (*(code *)PTR_UpdateText_1800cdad8)(0,1);
                            local_758 = CONCAT44(GhidraSub((void *)&(local_758), 4, 4),0x28);
                            iVar63 = (*(code *)PTR_UpdateText_1800cda98)(uVar29,&local_758);
                            if (iVar63 != 0) {
                              (*(code *)PTR_UpdateText_1800cdad0)(0,(longlong)&local_748 + 4);
                              (*(code *)PTR_UpdateText_1800cdad0)(0,&iStack_73c);
                              iVar63 = ((iStack_73c - iVar47) * 0x32) / 100;
                              iVar47 = (iStack_738 - iVar46) * 0x32;
                              goto LAB_18001c7ee;
                            }
                          }
                          DVar18 = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_18001bec4:
            (*(code *)PTR_FUN_1800cdaf0)(0);
          }
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          if ((0 < DAT_1800cf538) && (DAT_1800cf538 = DAT_1800cf538 + -1, DAT_1800cf538 == 0)) {
            puVar53 = &DAT_1800ceb00;
            lVar67 = 4;
            do {
              lVar60 = lVar67;
              if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                FreeLibrary((HMODULE)*puVar53);
              }
              puVar53 = puVar53 + 3;
              lVar67 = lVar60 + -1;
            } while (lVar67 != 0);
            iVar63 = (int)lVar60;
            memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
            uVar40 = (ulonglong)(iVar63 + 1);
            ppuVar25 = &PTR_FUN_1800cd990;
            ppuVar41 = &PTR_FUN_18009c470;
            do {
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              puVar11 = ppuVar41[0xe];
              puVar12 = ppuVar41[0xf];
              ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
              ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[-2] = puVar11;
              ppuVar25[-1] = puVar12;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
            puVar10 = ppuVar41[1];
            puVar11 = ppuVar41[2];
            puVar12 = ppuVar41[3];
            *ppuVar25 = *ppuVar41;
            ppuVar25[1] = puVar10;
            puVar10 = ppuVar41[4];
            puVar13 = ppuVar41[5];
            ppuVar25[2] = puVar11;
            ppuVar25[3] = puVar12;
            puVar11 = ppuVar41[6];
            puVar12 = ppuVar41[7];
            ppuVar25[4] = puVar10;
            ppuVar25[5] = puVar13;
            puVar10 = ppuVar41[8];
            puVar13 = ppuVar41[9];
            ppuVar25[6] = puVar11;
            ppuVar25[7] = puVar12;
            uVar20 = *(undefined4 *)(ppuVar41 + 10);
            uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
            uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
            uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
            ppuVar25[8] = puVar10;
            ppuVar25[9] = puVar13;
            puVar10 = ppuVar41[0xc];
            puVar11 = ppuVar41[0xd];
            *(undefined4 *)(ppuVar25 + 10) = uVar20;
            *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
            *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
            *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
            ppuVar25[0xc] = puVar10;
            ppuVar25[0xd] = puVar11;
          }
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
                    ((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)&local_ea8);
          uVar40 = local_7b8;
          if (-1 < (int)DVar18) {
            local_e58 = local_7b8;
            local_be8 = 0;
            memset(&local_be4,0,100);
            pHVar24 = local_11a8;
            bVar69 = true;
            lVar67 = (*(code *)PTR_FUN_1800cd9e0)(local_11a8,7);
            if ((lVar67 == 0) ||
               (iVar63 = (*(code *)PTR_FUN_1800cd9f8)(lVar67,0x68,&local_be8), iVar63 == 0)) {
              bVar69 = false;
LAB_18001c8f0:
              if ((uint)local_1138 == 1) goto LAB_18001c8f6;
              iVar63 = (uint)local_1138;
            }
            else {
              if ((((local_bd6 != 0x20) || (local_bd0 == 0)) || (local_be4 < 1)) || (local_be0 < 1))
              {
                bVar69 = false;
              }
              if (!bVar69) goto LAB_18001c8f0;
LAB_18001c8f6:
              (*(code *)PTR_UpdateText_1800cdae0)(&local_82c,uVar40 & 0xffffffff,GhidraSub((void *)&(local_e58), 4, 4));
              (*(code *)PTR_UpdateText_1800cdae0)(&local_81c,uVar40 & 0xffffffff,GhidraSub((void *)&(local_e58), 4, 4));
              iVar63 = (uint)local_1138;
              if ((uint)local_1138 == 1) {
                local_1120 = (HMODULE)(*(code *)PTR_FUN_1800cd9b8)
                                                (~-(uint)(local_864 != 0) & 0xb26720);
              }
            }
            uVar20 = (*DAT_1800cda10)(pHVar24);
            pHVar30 = local_860;
            local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar20);
            local_11b4 = 0x810;
            if (local_868 != 0) {
              local_11b4 = 0x20812;
            }
            if (bVar69) {
              local_11c4 = local_864;
              local_1180 = local_848;
              local_1198 = local_860;
              local_b78 = 0;
              memset(&local_b74,0,100);
              local_b08 = 0;
              memset(local_b04,0,100);
              local_1130 = (HMODULE)0x0;
              local_11a0.unused = 0;
              local_11b8 = 0;
              local_6b8 = 0;
              local_6b0 = 0;
              local_6d8 = 0;
              uStack_6d0 = 0;
              local_6c8 = 0;
              uStack_6c0 = 0;
              local_7a8 = 0;
              uStack_7a0 = 0;
              if (pHVar30 == (HMODULE)0x0) goto LAB_18001d76a;
              lVar67 = (*(code *)PTR_FUN_1800cd9e0)(pHVar24);
              if (lVar67 == 0) goto LAB_18001ca31;
              iVar63 = (*(code *)PTR_FUN_1800cd9f8)(lVar67,0x68,&local_b78);
              if (iVar63 != 0) {
                local_1130 = local_b60;
                local_11a0.unused = local_b74;
                local_11b8 = local_b70;
              }
              pHVar24 = (HMODULE)(*(code *)PTR_FUN_1800cd9a0)(pHVar24);
              local_1150 = pHVar24;
              if (pHVar24 == (HMODULE)0x0) {
                GetLastError();
              }
              else {
                local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
                local_e50 = 0;
                local_6c8 = 0;
                uStack_6c0 = 0;
                local_6b8 = 0;
                local_6b0 = 0;
                local_6d8 = CONCAT44(iStack_824 - local_82c,0x28);
                uStack_6d0 = CONCAT44(0x200001,uStack_828 - iStack_820);
                local_1208 = (uint *)0x0;
                pHVar30 = (HMODULE)(*(code *)PTR_FUN_1800cd9a8)(pHVar24,&local_6d8,0,&local_e50);
                local_1160 = pHVar30;
                if (pHVar30 == (HMODULE)0x0) {
                  DVar18 = GetLastError();
                  if (0 < (int)DVar18) {
                    DVar18 = DVar18 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar18) {
                    DVar18 = 0x80004005;
                  }
                }
                else {
                  iVar63 = (*(code *)PTR_FUN_1800cd9f8)(pHVar30,0x68,&local_b08);
                  local_11c0 = (HMODULE)0x0;
                  if (iVar63 != 0) {
                    local_11c0 = local_af0;
                  }
                  uStack_7a0 = CONCAT44(iStack_820 - uStack_828,iStack_824 - local_82c);
                  (*(code *)PTR_FUN_1800cda08)(pHVar24,pHVar30);
                  (*DAT_1800cda10)(pHVar24,1);
                  local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(pHVar24,local_1180);
                  puVar10 = PTR_FUN_1800cda78;
                  uVar29 = (*DAT_1800cda00)(0);
                  (*(code *)puVar10)(pHVar24,&local_7a8,uVar29);
                  local_1200 = (HMODULE)0x0;
                  local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_11b4);
                  (*(code *)PTR_UpdateText_1800cda68)(pHVar24,local_1198,0xffffffff,&local_7a8);
                  if ((uint)local_1138 == 1) {
                    if (local_11c4 == 0) {
                      local_11c4 = 0xffffff;
                    }
                    else {
                      local_11c4 = (*(code *)PTR_FUN_1800cdaa8)(8);
                    }
                  }
                  else {
                    local_11c4 = 0xffa8a8a8;
                  }
                  iVar63 = -local_82c;
                  uVar68 = 0;
                  if (-1 < (int)local_82c) {
                    iVar63 = 0;
                    uVar68 = local_82c;
                  }
                  iVar47 = -uStack_828;
                  uVar17 = 0;
                  if (-1 < (int)uStack_828) {
                    iVar47 = 0;
                    uVar17 = uStack_828;
                  }
                  local_1148 = (int)uStack_7a0 - iVar63;
                  if ((int)(local_11a0.unused - uVar68) <= (int)uStack_7a0 - iVar63) {
                    local_1148 = local_11a0.unused - uVar68;
                  }
                  uVar62 = local_11b8 - uVar17;
                  local_11b8 = GhidraSub((void *)&(uStack_7a0), 4, 4) - iVar47;
                  if ((int)uVar62 <= GhidraSub((void *)&(uStack_7a0), 4, 4) - iVar47) {
                    local_11b8 = uVar62;
                  }
                  if (0 < (int)local_1148) {
                    if (0 < (int)local_11b8) {
                      lVar67 = (longlong)local_11a0.unused;
                      iVar46 = uVar17 * local_11a0.unused;
                      local_1198 = local_11c0 +
                                   (longlong)((int)uStack_7a0 * iVar47) + (longlong)iVar63;
                      local_11a0.unused = 0;
                      local_1130 = local_1130 + (longlong)iVar46 + (longlong)(int)uVar68;
                      local_11c0 = (HMODULE)((longlong)(int)uStack_7a0 * 4);
                      local_1190 = lVar67 * 4;
                      do {
                        local_1178 = 0;
                        iVar63 = 0;
                        pbVar58 = (byte *)((longlong)&local_1198->unused + 2);
                        lVar60 = (longlong)local_1130 - (longlong)local_1198;
                        do {
                          bVar16 = ~(byte)((uint)(byte)((HINSTANCE__ *)(pbVar58 + -2))->unused +
                                           (uint)pbVar58[-1] * 2 + (uint)*pbVar58 >> 2);
                          if (bVar16 != 0) {
                            iVar47 = ((local_11c4 & 0xff) - (uint)pbVar58[lVar60]) * (uint)bVar16;
                            pbVar58[lVar60] =
                                 (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                 (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) + pbVar58[lVar60];
                            iVar47 = ((local_11c4 >> 8 & 0xff) - (uint)pbVar58[lVar60 + -1]) *
                                     (uint)bVar16;
                            pbVar58[lVar60 + -1] =
                                 (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                 (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                 pbVar58[lVar60 + -1];
                            iVar47 = ((local_11c4 >> 0x10 & 0xff) - (uint)pbVar58[lVar60 + -2]) *
                                     (uint)bVar16;
                            pbVar58[lVar60 + -2] =
                                 (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                 (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                 pbVar58[lVar60 + -2];
                            iVar47 = (0xff - (uint)pbVar58[lVar60 + 1]) * (uint)bVar16;
                            pbVar58[lVar60 + 1] =
                                 (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                 (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                 pbVar58[lVar60 + 1];
                          }
                          pbVar58 = pbVar58 + 4;
                          iVar63 = iVar63 + 1;
                        } while (iVar63 < (int)local_1148);
                        local_1198 = local_1198 + (int)uStack_7a0;
                        local_11a0.unused = local_11a0.unused + 1;
                        local_1130 = local_1130 + lVar67;
                      } while (local_11a0.unused < (int)local_11b8);
                      pHVar24 = local_1150;
                      uVar37 = local_1118;
                    }
                  }
                  DVar18 = 0;
                  (*(code *)PTR_FUN_1800cd9c8)(local_1160);
                  if (local_1180 != (HMODULE)0x0) {
                    (*(code *)PTR_FUN_1800cda08)(pHVar24);
                  }
                }
                (*(code *)PTR_FUN_1800cd9c0)(pHVar24);
                pHVar24 = local_858;
                if (-1 < (int)DVar18) {
                  local_11c4 = local_864;
                  local_1180 = local_840;
                  local_a98 = 0;
                  memset(&local_a94,0,100);
                  local_a28 = 0;
                  memset(local_a24,0,100);
                  local_1198 = (HMODULE)0x0;
                  local_11a0.unused = 0;
                  local_11b8 = 0;
                  local_688 = 0;
                  local_680 = 0;
                  local_6a8 = 0;
                  uStack_6a0 = 0;
                  local_698 = 0;
                  uStack_690 = 0;
                  local_798 = 0;
                  uStack_790 = 0;
                  if (pHVar24 != (HMODULE)0x0) {
                    lVar67 = (*(code *)PTR_FUN_1800cd9e0)(local_11a8);
                    if (lVar67 == 0) {
LAB_18001ca31:
                      GetLastError();
                      goto LAB_18001d76a;
                    }
                    iVar63 = (*(code *)PTR_FUN_1800cd9f8)(lVar67,0x68,&local_a98);
                    if (iVar63 != 0) {
                      local_1198 = local_a80;
                      local_11a0.unused = local_a94;
                      local_11b8 = local_a90;
                    }
                    pHVar30 = (HMODULE)(*(code *)PTR_FUN_1800cd9a0)();
                    local_1130 = pHVar30;
                    if (pHVar30 == (HMODULE)0x0) goto LAB_18001ca31;
                    local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
                    local_e48 = 0;
                    local_688 = 0;
                    local_680 = 0;
                    local_1208 = (uint *)0x0;
                    local_698 = 0;
                    uStack_690 = 0;
                    local_6a8 = CONCAT44(iStack_814 - local_81c,0x28);
                    uStack_6a0 = CONCAT44(0x200001,iStack_818 - iStack_810);
                    pHVar31 = (HMODULE)(*(code *)PTR_FUN_1800cd9a8)(pHVar30,&local_6a8,0,&local_e48)
                    ;
                    local_1150 = pHVar31;
                    if (pHVar31 == (HMODULE)0x0) {
                      DVar18 = GetLastError();
                      if (0 < (int)DVar18) {
                        DVar18 = DVar18 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar18) {
                        DVar18 = 0x80004005;
                      }
                    }
                    else {
                      iVar63 = (*(code *)PTR_FUN_1800cd9f8)(pHVar31,0x68,&local_a28);
                      local_1160 = (HMODULE)0x0;
                      if (iVar63 != 0) {
                        local_1160 = local_a10;
                      }
                      uStack_790 = CONCAT44(iStack_810 - iStack_818,iStack_814 - local_81c);
                      (*(code *)PTR_FUN_1800cda08)(pHVar30,pHVar31);
                      (*DAT_1800cda10)(pHVar30,1);
                      local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(pHVar30,local_1180);
                      puVar10 = PTR_FUN_1800cda78;
                      uVar29 = (*DAT_1800cda00)(0);
                      (*(code *)puVar10)(pHVar30,&local_798,uVar29);
                      local_1200 = (HMODULE)0x0;
                      local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_11b4);
                      (*(code *)PTR_UpdateText_1800cda68)(pHVar30,pHVar24,0xffffffff,&local_798);
                      if ((uint)local_1138 == 1) {
                        if (local_11c4 != 0) {
                          uVar20 = (*(code *)PTR_FUN_1800cdaa8)(8);
                          goto LAB_18001d1b3;
                        }
                        local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),0xffffff);
                      }
                      else {
                        uVar20 = 0xffa8a8a8;
LAB_18001d1b3:
                        local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar20);
                        local_10f0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_10f0), 4, 4),uVar20);
                      }
                      iVar63 = -local_81c;
                      uVar68 = 0;
                      if (-1 < (int)local_81c) {
                        iVar63 = 0;
                        uVar68 = local_81c;
                      }
                      iVar47 = -iStack_818;
                      if (-1 < iStack_818) {
                        iVar47 = 0;
                      }
                      iVar46 = 0;
                      if (-1 < iStack_818) {
                        iVar46 = iStack_818;
                      }
                      iVar39 = (int)uStack_790 - iVar63;
                      if ((int)(local_11a0.unused - uVar68) <= (int)uStack_790 - iVar63) {
                        iVar39 = local_11a0.unused - uVar68;
                      }
                      iVar6 = GhidraSub((void *)&(uStack_790), 4, 4) - iVar47;
                      if ((int)(local_11b8 - iVar46) <= GhidraSub((void *)&(uStack_790), 4, 4) - iVar47) {
                        iVar6 = local_11b8 - iVar46;
                      }
                      if (0 < iVar39) {
                        if (0 < iVar6) {
                          local_11b4 = 0;
                          local_1160 = local_1160 +
                                       (longlong)(iVar47 * (int)uStack_790) + (longlong)iVar63;
                          local_1198 = local_1198 +
                                       (longlong)(iVar46 * local_11a0.unused) +
                                       (longlong)(int)uVar68;
                          local_11c0 = (HMODULE)((longlong)(int)uStack_790 * 4);
                          local_1190 = (longlong)local_11a0.unused * 4;
                          do {
                            pbVar58 = (byte *)((longlong)&local_1160->unused + 2);
                            local_11c4 = 0;
                            lVar67 = (longlong)local_1198 - (longlong)local_1160;
                            do {
                              bVar16 = ~(byte)((uint)(byte)((HINSTANCE__ *)(pbVar58 + -2))->unused +
                                               (uint)pbVar58[-1] * 2 + (uint)*pbVar58 >> 2);
                              if (bVar16 != 0) {
                                iVar63 = (((uint)local_10f0 & 0xff) - (uint)pbVar58[lVar67]) *
                                         (uint)bVar16;
                                pbVar58[lVar67] =
                                     (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                     (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                     pbVar58[lVar67];
                                iVar63 = ((uint)GhidraSub((void *)&(local_1138), 1, 1) - (uint)pbVar58[lVar67 + -1]) *
                                         (uint)bVar16;
                                pbVar58[lVar67 + -1] =
                                     (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                     (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                     pbVar58[lVar67 + -1];
                                iVar63 = ((uint)GhidraSub((void *)&(local_1138), 2, 1) - (uint)pbVar58[lVar67 + -2]) *
                                         (uint)bVar16;
                                pbVar58[lVar67 + -2] =
                                     (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                     (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                     pbVar58[lVar67 + -2];
                                iVar63 = (0xff - (uint)pbVar58[lVar67 + 1]) * (uint)bVar16;
                                pbVar58[lVar67 + 1] =
                                     (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                     (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                     pbVar58[lVar67 + 1];
                              }
                              local_11c4 = local_11c4 + 1;
                              pbVar58 = pbVar58 + 4;
                            } while ((int)local_11c4 < iVar39);
                            local_1160 = local_1160 + (int)uStack_790;
                            local_11b4 = local_11b4 + 1;
                            local_1198 = local_1198 + local_11a0.unused;
                          } while ((int)local_11b4 < iVar6);
                          pHVar30 = local_1130;
                          uVar37 = local_1118;
                        }
                      }
                      DVar18 = 0;
                      (*(code *)PTR_FUN_1800cd9c8)(local_1150);
                      if (local_1180 != (HMODULE)0x0) {
                        (*(code *)PTR_FUN_1800cda08)(pHVar30);
                      }
                    }
                    (*(code *)PTR_FUN_1800cd9c0)(pHVar30);
                    if ((int)DVar18 < 0) goto LAB_18001d76a;
                    pHVar24 = local_11b0;
                    pHVar30 = local_11a8;
LAB_18001e1bc:
                    (*DAT_1800cda10)(pHVar30);
                    if (local_1110 != (HMODULE)0x0) goto LAB_18001d74a;
                    goto LAB_18001d756;
                  }
                }
              }
            }
            else {
              if ((local_864 != 0) || (bVar16 = 0xc0, iVar63 == 1)) {
                bVar16 = 0xff;
              }
              local_11c4 = CONCAT13(1,(uint3)bVar16 << 0x10);
              local_11a0.unused = 0;
              local_11b8 = 0;
              local_1148 = 0;
              local_11b0 = (HMODULE)(*(code *)PTR_FUN_1800cd9a0)(pHVar24);
              uVar68 = 0;
              if (local_11b0 == (HMODULE)0x0) {
                GetLastError();
                goto LAB_18001d76a;
              }
              if (iVar63 == 1) {
                HVar38.unused = 0;
                local_1178 = iStack_814 - local_81c;
                if ((int)(iStack_814 - local_81c) <= (int)(iStack_824 - local_82c)) {
                  local_1178 = iStack_824 - local_82c;
                }
                local_1168 = iStack_810 - uStack_828;
                if (local_868 != 0) {
                  HVar38.unused = (local_82c - iStack_824) + local_1178;
                  uVar68 = (local_81c - iStack_814) + local_1178;
                  local_11a0.unused = HVar38.unused;
                  local_1148 = uVar68;
                }
                iStack_820 = iStack_820 - uStack_828;
                iStack_810 = ((iStack_818 - uStack_828) - iStack_818) + iStack_810;
                iVar63 = (HVar38.unused - local_82c) + iStack_824;
                iVar47 = (uVar68 - local_81c) + iStack_814;
                iStack_818 = iStack_818 - uStack_828;
              }
              else {
                local_1178 = (DWORD)uStack_7b0;
                local_11b8 = uStack_828;
                local_1168 = GhidraSub((void *)&(uStack_7b0), 4, 4);
                local_11a0.unused = local_82c;
                local_1148 = local_81c;
                iVar63 = iStack_824;
                iVar47 = iStack_814;
              }
              DVar18 = local_1178;
              local_10f8 = CONCAT44(GhidraSub((void *)&(local_10f8), 4, 4),iStack_820);
              local_1128 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),iStack_818);
              local_1140 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1140), 4, 4),iStack_810);
              local_1108 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1108), 4, 4),iVar47);
              local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
              local_1208 = (uint *)0x0;
              local_e40 = 0;
              uStack_6e8 = 0;
              uStack_6e4 = 0;
              uStack_6e0 = 0;
              uStack_6f8 = 0;
              local_6f4 = 0;
              uStack_6f0 = 0;
              uStack_6ec = 0;
              local_708 = 0x28;
              local_704 = CONCAT44(-local_1168,local_1178);
              uStack_6fc = 0x200001;
              local_1110 = (HMODULE)(*(code *)PTR_FUN_1800cd9a8)(local_11b0,&local_708,0,&local_e40)
              ;
              if (local_1110 == (HMODULE)0x0) {
                GetLastError();
                pHVar24 = local_11b0;
              }
              else {
                (*(code *)PTR_FUN_1800cda08)(local_11b0);
                if (((uint)local_1138 == 1) && (local_1120 != (HMODULE)0x0)) {
                  local_788 = 0;
                  local_77c = local_1168;
                  local_780 = DVar18;
                  (*(code *)PTR_FUN_1800cda78)(local_11b0);
                }
                local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),local_864);
                local_1180 = local_848;
                local_1198 = local_860;
                local_9b8 = 0;
                memset(&local_9b4,0,100);
                local_c58 = 0;
                memset(local_c54,0,100);
                local_1130 = (HMODULE)0x0;
                local_1190 = local_1190 & 0xffffffff00000000;
                local_11c0 = (HMODULE)((ulonglong)local_11c0 & 0xffffffff00000000);
                local_678 = 0;
                uStack_670 = 0;
                local_658 = 0;
                local_668 = 0;
                uStack_660 = 0;
                local_650 = 0;
                local_7d8 = 0;
                uStack_7d0 = 0;
                pHVar24 = local_11b0;
                if (local_1198 == (HMODULE)0x0) goto LAB_18001d74a;
                lVar67 = (*(code *)PTR_FUN_1800cd9e0)(local_11b0);
                if (lVar67 == 0) {
LAB_18001d732:
                  GetLastError();
                  pHVar24 = local_11b0;
                }
                else {
                  iVar46 = (*(code *)PTR_FUN_1800cd9f8)(lVar67,0x68,&local_9b8);
                  if (iVar46 != 0) {
                    local_1130 = local_9a0;
                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),local_9b4);
                    local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),local_9b0);
                  }
                  local_1150 = (HMODULE)(*(code *)PTR_FUN_1800cd9a0)(local_11b0);
                  if (local_1150 == (HMODULE)0x0) goto LAB_18001d732;
                  iVar63 = iVar63 - local_11a0.unused;
                  local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
                  local_e38 = 0;
                  local_658 = 0;
                  local_650 = 0;
                  local_1208 = (uint *)0x0;
                  local_668 = 0;
                  uStack_660 = 0;
                  local_678 = CONCAT44(iVar63,0x28);
                  uStack_670 = CONCAT44(0x200001,local_11b8 - (int)local_10f8);
                  local_1160 = (HMODULE)(*(code *)PTR_FUN_1800cd9a8)
                                                  (local_1150,&local_678,0,&local_e38);
                  if (local_1160 == (HMODULE)0x0) {
                    DVar21 = GetLastError();
                    if (0 < (int)DVar21) {
                      DVar21 = DVar21 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)DVar21) {
                      DVar21 = 0x80004005;
                    }
                  }
                  else {
                    iVar46 = (*(code *)PTR_FUN_1800cd9f8)(local_1160,0x68,&local_c58);
                    pHVar24 = local_1150;
                    local_1170 = (HMODULE)0x0;
                    if (iVar46 != 0) {
                      local_1170 = local_c40;
                    }
                    uStack_7d0 = CONCAT44((int)local_10f8 - local_11b8,iVar63);
                    (*(code *)PTR_FUN_1800cda08)(local_1150,local_1160);
                    (*DAT_1800cda10)(pHVar24,1);
                    local_1180 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(pHVar24,local_1180);
                    puVar10 = PTR_FUN_1800cda78;
                    uVar29 = (*DAT_1800cda00)(0);
                    (*(code *)puVar10)(local_1150,&local_7d8,uVar29);
                    local_1200 = (HMODULE)0x0;
                    local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_11b4);
                    (*(code *)PTR_UpdateText_1800cda68)(local_1150,local_1198,0xffffffff,&local_7d8)
                    ;
                    if ((uint)local_1138 == 1) {
                      if ((uint)local_1158 == 0) {
                        uVar68 = 0xffffff;
                      }
                      else {
                        uVar68 = (*(code *)PTR_FUN_1800cdaa8)(8);
                      }
                    }
                    else {
                      uVar68 = 0xffa8a8a8;
                    }
                    iVar63 = (uint)local_1190;
                    lVar67 = (longlong)(int)(uint)local_1190;
                    local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),uVar68);
                    iVar46 = -local_11a0.unused;
                    HVar38.unused = 0;
                    if (-1 < local_11a0.unused) {
                      iVar46 = 0;
                      HVar38.unused = local_11a0.unused;
                    }
                    iVar39 = -local_11b8;
                    uVar17 = 0;
                    if (-1 < (int)local_11b8) {
                      iVar39 = 0;
                      uVar17 = local_11b8;
                    }
                    iVar6 = (int)uStack_7d0 - iVar46;
                    if ((int)((uint)local_1190 - HVar38.unused) <= (int)uStack_7d0 - iVar46) {
                      iVar6 = (uint)local_1190 - HVar38.unused;
                    }
                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar6);
                    iVar22 = GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar39;
                    if ((int)((uint)local_11c0 - uVar17) <= GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar39) {
                      iVar22 = (uint)local_11c0 - uVar17;
                    }
                    local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),iVar22);
                    if (0 < iVar6) {
                      if (0 < iVar22) {
                        local_11a0.unused = 0;
                        local_1170 = local_1170 +
                                     (longlong)(iVar39 * (int)uStack_7d0) + (longlong)iVar46;
                        local_1198 = local_1130 +
                                     (longlong)(int)(uVar17 * iVar63) + (longlong)HVar38.unused;
                        local_1130 = (HMODULE)((longlong)(int)uStack_7d0 * 4);
                        local_10f8 = lVar67 * 4;
                        do {
                          local_1190 = local_1190 & 0xffffffff00000000;
                          lVar60 = (longlong)local_1198 - (longlong)local_1170;
                          pbVar58 = (byte *)((longlong)&local_1170->unused + 2);
                          iVar63 = 0;
                          do {
                            bVar16 = ~(byte)((uint)(byte)((HINSTANCE__ *)(pbVar58 + -2))->unused +
                                             (uint)pbVar58[-1] * 2 + (uint)*pbVar58 >> 2);
                            if (bVar16 != 0) {
                              iVar63 = ((uVar68 & 0xff) - (uint)pbVar58[lVar60]) * (uint)bVar16;
                              pbVar58[lVar60] =
                                   (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                   (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) + pbVar58[lVar60];
                              iVar63 = ((uVar68 >> 8 & 0xff) - (uint)pbVar58[lVar60 + -1]) *
                                       (uint)bVar16;
                              pbVar58[lVar60 + -1] =
                                   (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                   (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                   pbVar58[lVar60 + -1];
                              iVar63 = ((uVar68 >> 0x10 & 0xff) - (uint)pbVar58[lVar60 + -2]) *
                                       (uint)bVar16;
                              pbVar58[lVar60 + -2] =
                                   (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                   (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                   pbVar58[lVar60 + -2];
                              iVar63 = (0xff - (uint)pbVar58[lVar60 + 1]) * (uint)bVar16;
                              pbVar58[lVar60 + 1] =
                                   (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                   (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                   pbVar58[lVar60 + 1];
                              iVar63 = (uint)local_1190;
                            }
                            local_11b8 = 0;
                            iVar63 = iVar63 + 1;
                            pbVar58 = pbVar58 + 4;
                            local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar63);
                          } while (iVar63 < iVar6);
                          local_1170 = local_1170 + (int)uStack_7d0;
                          local_1198 = local_1198 + lVar67;
                          local_11a0.unused = local_11a0.unused + 1;
                        } while (local_11a0.unused < iVar22);
                        uVar37 = local_1118;
                        iVar47 = (int)local_1108;
                        DVar18 = local_1178;
                      }
                    }
                    DVar21 = 0;
                    (*(code *)PTR_FUN_1800cd9c8)(local_1160);
                    if (local_1180 != (HMODULE)0x0) {
                      (*(code *)PTR_FUN_1800cda08)(local_1150);
                    }
                  }
                  (*(code *)PTR_FUN_1800cd9c0)();
                  pHVar30 = local_858;
                  pHVar24 = local_11b0;
                  if (-1 < (int)DVar21) {
                    local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),local_864);
                    local_948 = 0;
                    local_1170 = local_840;
                    local_1180 = local_858;
                    memset(&local_944,0,100);
                    local_8d8 = 0;
                    memset(local_8d4,0,100);
                    pHVar24 = local_11b0;
                    local_1198 = (HMODULE)0x0;
                    local_1190 = local_1190 & 0xffffffff00000000;
                    local_1158 = (HMODULE)((ulonglong)local_1158 & 0xffffffff00000000);
                    local_648 = 0;
                    uStack_640 = 0;
                    local_628 = 0;
                    local_638 = 0;
                    uStack_630 = 0;
                    local_620 = 0;
                    local_7c8 = 0;
                    uStack_7c0 = 0;
                    if (pHVar30 != (HMODULE)0x0) {
                      lVar67 = (*(code *)PTR_FUN_1800cd9e0)(local_11b0);
                      if (lVar67 == 0) {
                        GetLastError();
                      }
                      else {
                        iVar63 = (*(code *)PTR_FUN_1800cd9f8)(lVar67,0x68,&local_948);
                        if (iVar63 != 0) {
                          local_1198 = local_930;
                          local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),local_944);
                          local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),local_940);
                        }
                        pHVar24 = (HMODULE)(*(code *)PTR_FUN_1800cd9a0)();
                        local_1130 = pHVar24;
                        if (pHVar24 == (HMODULE)0x0) goto LAB_18001d732;
                        iVar47 = iVar47 - local_1148;
                        local_1200 = (HMODULE)((ulonglong)local_1200 & 0xffffffff00000000);
                        local_e28 = 0;
                        local_628 = 0;
                        local_620 = 0;
                        local_1208 = (uint *)0x0;
                        local_638 = 0;
                        uStack_630 = 0;
                        local_648 = CONCAT44(iVar47,0x28);
                        uStack_640 = CONCAT44(0x200001,(uint)local_1128 - (uint)local_1140);
                        local_1150 = (HMODULE)(*(code *)PTR_FUN_1800cd9a8)
                                                        (pHVar24,&local_648,0,&local_e28);
                        if (local_1150 == (HMODULE)0x0) {
                          DVar21 = GetLastError();
                          if (0 < (int)DVar21) {
                            DVar21 = DVar21 & 0xffff | 0x80070000;
                          }
                          if (-1 < (int)DVar21) {
                            DVar21 = 0x80004005;
                          }
                          pHVar24 = local_1130;
                        }
                        else {
                          iVar63 = (*(code *)PTR_FUN_1800cd9f8)(local_1150,0x68,&local_8d8);
                          local_1160 = (HMODULE)0x0;
                          if (iVar63 != 0) {
                            local_1160 = local_8c0;
                          }
                          uStack_7c0 = CONCAT44((uint)local_1140 - (uint)local_1128,iVar47);
                          (*(code *)PTR_FUN_1800cda08)(pHVar24,local_1150);
                          (*DAT_1800cda10)(pHVar24,1);
                          local_1170 = (HMODULE)(*(code *)PTR_FUN_1800cda08)(pHVar24,local_1170);
                          puVar10 = PTR_FUN_1800cda78;
                          uVar29 = (*DAT_1800cda00)(0);
                          pHVar24 = local_1130;
                          (*(code *)puVar10)(local_1130,&local_7c8,uVar29);
                          local_1200 = (HMODULE)0x0;
                          local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_11b4);
                          (*(code *)PTR_UpdateText_1800cda68)
                                    (pHVar24,local_1180,0xffffffff,&local_7c8);
                          if ((uint)local_1138 == 1) {
                            if ((uint)local_11c0 != 0) {
                              uVar20 = (*(code *)PTR_FUN_1800cdaa8)(8);
                              goto LAB_18001dec6;
                            }
                            local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),0xffffff);
                          }
                          else {
                            uVar20 = 0xffa8a8a8;
LAB_18001dec6:
                            local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),uVar20);
                            local_10f0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_10f0), 4, 4),uVar20);
                          }
                          iVar63 = -local_1148;
                          uVar68 = 0;
                          if (-1 < (int)local_1148) {
                            iVar63 = 0;
                            uVar68 = local_1148;
                          }
                          iVar46 = -(uint)local_1128;
                          iVar47 = 0;
                          if (-1 < (int)(uint)local_1128) {
                            iVar46 = 0;
                            iVar47 = (uint)local_1128;
                          }
                          iVar39 = (int)uStack_7c0 - iVar63;
                          if ((int)((uint)local_1190 - uVar68) <= (int)uStack_7c0 - iVar63) {
                            iVar39 = (uint)local_1190 - uVar68;
                          }
                          local_1140 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1140), 4, 4),iVar39);
                          iVar6 = GhidraSub((void *)&(uStack_7c0), 4, 4) - iVar46;
                          if ((int)((uint)local_1158 - iVar47) <= GhidraSub((void *)&(uStack_7c0), 4, 4) - iVar46) {
                            iVar6 = (uint)local_1158 - iVar47;
                          }
                          if (0 < iVar39) {
                            if (0 < iVar6) {
                              lVar67 = (longlong)(int)(uint)local_1190;
                              iVar47 = iVar47 * (uint)local_1190;
                              local_1190 = local_1190 & 0xffffffff00000000;
                              local_1180 = local_1160 +
                                           (longlong)(iVar46 * (int)uStack_7c0) + (longlong)iVar63;
                              local_1198 = local_1198 + (longlong)iVar47 + (longlong)(int)uVar68;
                              local_1160 = (HMODULE)((longlong)(int)uStack_7c0 * 4);
                              local_1128 = (HMODULE)(lVar67 * 4);
                              do {
                                pbVar58 = (byte *)((longlong)&local_1180->unused + 2);
                                local_1158 = (HMODULE)((ulonglong)local_1158 & 0xffffffff00000000);
                                lVar60 = (longlong)local_1198 - (longlong)local_1180;
                                iVar63 = 0;
                                do {
                                  bVar16 = ~(byte)((uint)(byte)((HINSTANCE__ *)(pbVar58 + -2))->
                                                               unused + (uint)pbVar58[-1] * 2 +
                                                   (uint)*pbVar58 >> 2);
                                  if (bVar16 != 0) {
                                    iVar63 = (((uint)local_10f0 & 0xff) - (uint)pbVar58[lVar60]) *
                                             (uint)bVar16;
                                    pbVar58[lVar60] =
                                         (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                         (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                         pbVar58[lVar60];
                                    iVar63 = ((uint)GhidraSub((void *)&(local_11c0), 1, 1) - (uint)pbVar58[lVar60 + -1]) *
                                             (uint)bVar16;
                                    pbVar58[lVar60 + -1] =
                                         (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                         (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                         pbVar58[lVar60 + -1];
                                    iVar63 = ((uint)GhidraSub((void *)&(local_11c0), 2, 1) - (uint)pbVar58[lVar60 + -2]) *
                                             (uint)bVar16;
                                    pbVar58[lVar60 + -2] =
                                         (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                         (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                         pbVar58[lVar60 + -2];
                                    iVar63 = (0xff - (uint)pbVar58[lVar60 + 1]) * (uint)bVar16;
                                    pbVar58[lVar60 + 1] =
                                         (((char)(iVar63 / 0xff) + (char)(iVar63 >> 0x1f)) -
                                         (char)((longlong)iVar63 * 0x80808081 >> 0x3f)) +
                                         pbVar58[lVar60 + 1];
                                    iVar63 = (uint)local_1158;
                                  }
                                  iVar63 = iVar63 + 1;
                                  pbVar58 = pbVar58 + 4;
                                  local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),iVar63);
                                } while (iVar63 < iVar39);
                                local_1180 = local_1180 + (int)uStack_7c0;
                                iVar63 = (uint)local_1190 + 1;
                                local_1198 = local_1198 + lVar67;
                                local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar63);
                              } while (iVar63 < iVar6);
                              pHVar24 = local_1130;
                              uVar37 = local_1118;
                              DVar18 = local_1178;
                            }
                          }
                          DVar21 = 0;
                          (*(code *)PTR_FUN_1800cd9c8)(local_1150);
                          if (local_1170 != (HMODULE)0x0) {
                            (*(code *)PTR_FUN_1800cda08)(pHVar24);
                          }
                        }
                        (*(code *)PTR_FUN_1800cd9c0)(pHVar24);
                        pHVar30 = local_11a8;
                        pHVar24 = local_11b0;
                        if (-1 < (int)DVar21) {
                          if ((uint)local_1138 == 1) {
                            local_11e8 = 0xcc0020;
                            local_11f0 = 0;
                            local_11f8 = 0;
                            local_1200 = local_11b0;
                            local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_1168);
                            (*(code *)PTR_FUN_1800cd990)(local_11a8,local_82c,uStack_828);
                          }
                          else {
                            local_11d8 = local_11c4;
                            local_11e0 = local_1168;
                            local_11f0 = 0;
                            local_11f8 = 0;
                            local_1200 = local_11b0;
                            local_1208 = (uint *)CONCAT44(GhidraSub((void *)&(local_1208), 4, 4),local_1168);
                            local_11e8 = DVar18;
                            (*(code *)PTR_UpdateText_1800cd9d0)
                                      (local_11a8,local_7b8 & 0xffffffff,GhidraSub((void *)&(local_7b8), 4, 4),DVar18);
                          }
                          goto LAB_18001e1bc;
                        }
                      }
                    }
                  }
                }
LAB_18001d74a:
                (*(code *)PTR_FUN_1800cd9c8)(local_1110);
LAB_18001d756:
                if (pHVar24 == (HMODULE)0x0) goto LAB_18001d76a;
              }
              (*(code *)PTR_FUN_1800cd9c0)(pHVar24);
            }
LAB_18001d76a:
            if (local_1120 != (HMODULE)0x0) {
              (*(code *)PTR_FUN_1800cd9c8)(local_1120);
            }
          }
          if (local_860 != (HMODULE)0x0) {
            lVar67 = -1;
            do {
              lVar45 = lVar67 + 1;
              lVar60 = lVar67 * 2;
              lVar67 = lVar45;
            } while (*(short *)((longlong)&local_860->unused + lVar60 + 2) != 0);
            pHVar24 = local_860;
            for (lVar67 = lVar45 * 2 + 2; lVar67 != 0; lVar67 = lVar67 + -1) {
              *(undefined1 *)&pHVar24->unused = 0;
              pHVar24 = (HMODULE)((longlong)&pHVar24->unused + 1);
            }
            MemoryFree(local_860);
            local_860 = (HMODULE)0x0;
          }
          if (local_858 != (HMODULE)0x0) {
            lVar67 = -1;
            do {
              lVar45 = lVar67 + 1;
              lVar60 = lVar67 * 2;
              lVar67 = lVar45;
            } while (*(short *)((longlong)&local_858->unused + lVar60 + 2) != 0);
            pHVar24 = local_858;
            for (lVar67 = lVar45 * 2 + 2; lVar67 != 0; lVar67 = lVar67 + -1) {
              *(undefined1 *)&pHVar24->unused = 0;
              pHVar24 = (HMODULE)((longlong)&pHVar24->unused + 1);
            }
            MemoryFree(local_858);
            local_858 = (HMODULE)0x0;
          }
          if (local_850 != (undefined1 *)0x0) {
            lVar67 = -1;
            do {
              lVar67 = lVar67 + 1;
            } while (*(short *)(local_850 + lVar67 * 2) != 0);
            puVar48 = local_850;
            for (lVar67 = lVar67 * 2 + 2; lVar67 != 0; lVar67 = lVar67 + -1) {
              *puVar48 = 0;
              puVar48 = puVar48 + 1;
            }
            MemoryFree(local_850);
            local_850 = (undefined1 *)0x0;
          }
          if (local_848 != (HMODULE)0x0) {
            (*(code *)PTR_FUN_1800cd9c8)();
            local_848 = (HMODULE)0x0;
          }
          if (local_840 != (HMODULE)0x0) {
            (*(code *)PTR_FUN_1800cd9c8)();
            local_840 = (HMODULE)0x0;
          }
          if (local_838 != 0) {
            (*(code *)PTR_FUN_1800cd9c8)();
            local_838 = 0;
          }
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          if ((0 < DAT_1800cf538) && (DAT_1800cf538 = DAT_1800cf538 + -1, DAT_1800cf538 == 0)) {
            puVar53 = &DAT_1800ceb00;
            lVar67 = 4;
            do {
              lVar60 = lVar67;
              if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                FreeLibrary((HMODULE)*puVar53);
              }
              puVar53 = puVar53 + 3;
              lVar67 = lVar60 + -1;
            } while (lVar67 != 0);
            iVar63 = (int)lVar60;
            memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
            uVar40 = (ulonglong)(iVar63 + 1);
            ppuVar25 = &PTR_FUN_1800cd990;
            ppuVar41 = &PTR_FUN_18009c470;
            do {
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              puVar11 = ppuVar41[0xe];
              puVar12 = ppuVar41[0xf];
              ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
              ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[-2] = puVar11;
              ppuVar25[-1] = puVar12;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
            puVar10 = ppuVar41[1];
            puVar11 = ppuVar41[2];
            puVar12 = ppuVar41[3];
            *ppuVar25 = *ppuVar41;
            ppuVar25[1] = puVar10;
            puVar10 = ppuVar41[4];
            puVar13 = ppuVar41[5];
            ppuVar25[2] = puVar11;
            ppuVar25[3] = puVar12;
            puVar11 = ppuVar41[6];
            puVar12 = ppuVar41[7];
            ppuVar25[4] = puVar10;
            ppuVar25[5] = puVar13;
            puVar10 = ppuVar41[8];
            puVar13 = ppuVar41[9];
            ppuVar25[6] = puVar11;
            ppuVar25[7] = puVar12;
            uVar20 = *(undefined4 *)(ppuVar41 + 10);
            uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
            uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
            uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
            ppuVar25[8] = puVar10;
            ppuVar25[9] = puVar13;
            puVar10 = ppuVar41[0xc];
            puVar11 = ppuVar41[0xd];
            *(undefined4 *)(ppuVar25 + 10) = uVar20;
            *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
            *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
            *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
            ppuVar25[0xc] = puVar10;
            ppuVar25[0xd] = puVar11;
          }
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),DAT_1800ceaf0);
          iVar63 = (*(code *)PTR_FUN_1800cda28)();
          local_1170 = (HMODULE)(ulonglong)(uint)(iVar63 - _DAT_1800cf530);
          local_3b0 = 0;
          local_3e8[0] = 0;
          local_3e0 = 0;
          uStack_3d8 = 0;
          local_3d0 = 0;
          uStack_3c8 = 0;
          local_3c0 = 0;
          uStack_3b8 = 0;
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          uVar68 = uVar37;
          if (DAT_1800cf538 == 0) {
            local_1190 = local_1190 & 0xffffffff00000000;
            local_1140 = (HMODULE)((ulonglong)local_1140 & 0xffffffff00000000);
            local_1158 = (HMODULE)((ulonglong)local_1158 & 0xffffffff00000000);
            pHVar24 = MemoryAlloc(0x338);
            uVar68 = local_1118;
            local_11b0 = pHVar24;
            if (pHVar24 != (HMODULE)0x0) {
              uVar62 = 0;
              lVar67 = 0x67;
              uVar55 = 0;
              puVar48 = &DAT_1800b46e2;
              puVar54 = (undefined1 *)((longlong)&pHVar24[1].unused + 3);
              uVar17 = 0xffffffff;
              uVar37 = 0;
              do {
                uVar65 = CONCAT31(CONCAT21(CONCAT11(puVar48[-2],puVar48[-1]),*puVar48),puVar48[1]);
                uVar55 = uVar55 ^ uVar65;
                uVar59 = CONCAT31(CONCAT21(CONCAT11(puVar48[2],puVar48[3]),puVar48[4]),puVar48[5]);
                uVar52 = uVar55 ^ uVar62 ^ uVar59 ^ 0xac987321;
                uVar55 = uVar55 ^ (uVar52 + 0x54969fa2 >> 0x1b | (uVar52 + 0x54969fa2) * 0x20) *
                                  0x137f + (uVar52 >> 0x16 | uVar52 << 10);
                uVar52 = uVar52 ^ (uVar55 + 0x7f1137f >> 9 | (uVar55 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar55 >> 0x1e | uVar55 << 2);
                uVar55 = uVar55 ^ (uVar52 * 0x605e - (uVar52 >> 0xd)) + 0xf8a9375e;
                uVar52 = uVar52 ^ (uVar55 >> 0x1a | (uVar55 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar55 >> 0x1e | uVar55 << 2);
                uVar55 = uVar55 ^ 0x7f1137f - (uVar52 ^ 0xab69605e);
                uVar52 = uVar52 ^ (uVar55 >> 6 | uVar55 << 0x1a) ^ (uVar55 ^ 0x137f) * 0xab69;
                uVar55 = uVar55 ^ (uVar52 + 0x7f1137f >> 0xf | (uVar52 + 0x7f1137f) * 0x20000) *
                                  0x605e + (uVar52 >> 0x1e | uVar52 << 2);
                uVar52 = uVar52 ^ (uVar55 + 0x54969fa2 >> 0xe | (uVar55 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar55 >> 0x18 | uVar55 << 8);
                uVar55 = uVar55 ^ ((uVar52 ^ 0xab69605e) >> 0xc | (uVar52 ^ 0xab69605e) << 0x14) *
                                  0x137f ^ (uVar52 >> 10 | uVar52 << 0x16);
                uVar52 = (uVar55 ^ 0x7f1) * 0xab69 ^ uVar55 >> 10 ^ uVar52;
                uVar62 = ~uVar52;
                uVar55 = uVar55 ^ ((uVar62 >> 5 | uVar62 << 0x1b) + 0x605e) * 0x7f1;
                uVar52 = uVar55 - 0x7f1 ^ uVar52;
                uVar57 = uVar52 ^ 0xab69605e;
                uVar52 = uVar52 ^ 0xab6967af;
                uVar55 = uVar55 ^ (uVar52 >> 0x1e | uVar52 << 2) * 0x137f + (uVar57 >> 2);
                uVar57 = uVar57 ^ (uVar55 + 0xf80eec81 >> 6 | (uVar55 + 0xf80eec81) * 0x4000000) *
                                  0xab69 + (uVar55 >> 0x19 | uVar55 << 7);
                uVar55 = uVar55 ^ (uVar57 >> 9 | uVar57 << 0x17) + (uVar57 ^ 0x137f) * 0x605e;
                uVar57 = uVar57 ^ (uVar55 >> 0x1b | (uVar55 ^ 0xab69) << 5) * 0x7f1 +
                                  (uVar55 >> 0x19 | uVar55 << 7);
                uVar55 = uVar55 ^ uVar57 ^ 0xac987321;
                uVar57 = uVar57 ^ (uVar55 >> 3 | uVar55 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar55 = uVar55 ^ (uVar57 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar57 >> 6 | uVar57 << 0x1a);
                uVar57 = uVar57 ^ (uVar55 + 0xab69605e >> 0x1d | (uVar55 + 0xab69605e) * 8) * 0x7f1
                                  + (uVar55 >> 0x12 | uVar55 << 0xe);
                uVar55 = uVar55 ^ (uVar57 + 0xab69605e >> 0x11 | (uVar57 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar57 >> 0xe | uVar57 << 0x12);
                uVar57 = uVar57 ^ (uVar55 ^ 0x605e) * 0xab69 ^ uVar55 >> 3;
                uVar62 = uVar57 ^ uVar17;
                uVar55 = (uVar57 >> 0x1c | (uVar57 ^ 0x7f1137f) << 4) * 0x605e ^
                         (uVar57 >> 0x1e | uVar57 << 2) ^ uVar55 ^ uVar37;
                puVar54[-4] = (char)uVar55;
                *puVar54 = (char)uVar62;
                puVar54[-5] = (char)(uVar55 >> 8);
                puVar54[-1] = (char)(uVar62 >> 8);
                puVar54[-6] = (char)(uVar55 >> 0x10);
                puVar54[-2] = (char)(uVar62 >> 0x10);
                puVar54[-7] = (char)(uVar55 >> 0x18);
                *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused = (char)(uVar62 >> 0x18);
                lVar67 = lVar67 + -1;
                puVar48 = puVar48 + 8;
                puVar54 = puVar54 + 8;
                uVar17 = uVar59;
                uVar37 = uVar65;
              } while (lVar67 != 0);
              uVar40 = 0;
              iVar63 = (uint)local_1158;
              bVar16 = 0;
              do {
                bVar16 = bVar16 ^ *(byte *)((longlong)&pHVar24->unused + uVar40);
                uVar40 = uVar40 + 1;
              } while (uVar40 < 0x338);
              uVar37 = uVar68;
              if (bVar16 == 0x40) {
                *(undefined1 *)((longlong)&pHVar24[0xcd].unused + 3) = 0;
                memset(&DAT_1800ceb00,0,0x60);
                local_11b0 = pHVar24;
                while ((char)pHVar24->unused != '\0') {
                  lVar67 = -1;
                  do {
                    lVar60 = lVar67;
                    lVar67 = lVar60 + 1;
                  } while (*(short *)((longlong)&pHVar24->unused + lVar60 * 2 + 2) != 0);
                  lVar67 = ((ulonglong)local_1140 & 0xffffffff) * 0x18;
                  ppHVar5 = (HMODULE *)(&DAT_1800ceb00 + ((ulonglong)local_1140 & 0xffffffff) * 3);
                  BVar23 = GetModuleHandleExW(0,(LPCWSTR)pHVar24,ppHVar5);
                  if (BVar23 == 0) {
                    iVar63 = -0x3fffff86;
                    break;
                  }
                  iVar63 = 0;
                  if (((((short)(*ppHVar5)->unused == 0x5a4d) &&
                       (uVar17 = (*ppHVar5)[0xf].unused, uVar17 < 0x10000000)) &&
                      (pHVar30 = (HMODULE)((longlong)&(*ppHVar5)->unused + (longlong)(int)uVar17),
                      *ppHVar5 <= pHVar30)) && (pHVar30->unused == 0x4550)) {
                    if (((short)pHVar30[6].unused - 0x10bU & 0xfeff) == 0) {
                      *(undefined8 *)(&DAT_1800ceb0c + lVar67) = *(undefined8 *)(pHVar30 + 0x22);
                      *(int *)(&DAT_1800ceb08 + lVar67) = pHVar30[0x14].unused;
                    }
                    else {
                      iVar63 = -0x3ffffff3;
                    }
                  }
                  else {
                    iVar63 = -0x3fffff85;
                  }
                  uVar17 = *(uint *)((longlong)&pHVar24[1].unused + lVar60 * 2);
                  uVar62 = 0;
                  local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),uVar17);
                  pHVar24 = (HMODULE)((longlong)&pHVar24[2].unused + lVar60 * 2);
                  while( true ) {
                    local_1128 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),uVar62);
                    if (uVar17 <= uVar62) break;
                    lVar67 = -1;
                    do {
                      lVar60 = lVar67;
                      lVar67 = lVar60 + 1;
                    } while (*(char *)((longlong)&pHVar24->unused + lVar67) != '\0');
                    if (-1 < iVar63) {
                      pFVar34 = GetProcAddress(*ppHVar5,(LPCSTR)pHVar24);
                      if (pFVar34 == (FARPROC)0x0) goto LAB_18001ea13;
                      (&PTR_FUN_1800cd990)[local_1190 & 0xffffffff] = pFVar34;
                      uVar17 = (uint)local_1158;
                    }
                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),(uint)local_1190 + 1);
                    uVar62 = (uint)local_1128 + 1;
                    pHVar24 = (HMODULE)((longlong)&pHVar24->unused + lVar60 + 2);
                  }
                  local_1140 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1140), 4, 4),(uint)local_1140 + 1);
                }
LAB_18001ea13:
                pHVar24 = local_11b0;
                if (local_11b0 != (HMODULE)0x0) {
                  pvVar26 = GetProcessHeap();
                  HeapFree(pvVar26,0,pHVar24);
                }
                if (-1 < iVar63) goto LAB_18001ea4f;
              }
              else {
                MemoryFree(pHVar24);
              }
            }
            puVar53 = &DAT_1800ceb00;
            lVar67 = 4;
            do {
              lVar60 = lVar67;
              if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                FreeLibrary((HMODULE)*puVar53);
              }
              puVar53 = puVar53 + 3;
              lVar67 = lVar60 + -1;
            } while (lVar67 != 0);
            iVar63 = (int)lVar60;
            memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
            uVar40 = (ulonglong)(iVar63 + 1);
            ppuVar25 = &PTR_FUN_1800cd990;
            ppuVar41 = &PTR_FUN_18009c470;
            do {
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              puVar11 = ppuVar41[0xe];
              puVar12 = ppuVar41[0xf];
              ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
              ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
              ppuVar25[-2] = puVar11;
              ppuVar25[-1] = puVar12;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
            puVar10 = ppuVar41[1];
            puVar11 = ppuVar41[2];
            puVar12 = ppuVar41[3];
            *ppuVar25 = *ppuVar41;
            ppuVar25[1] = puVar10;
            puVar10 = ppuVar41[4];
            puVar13 = ppuVar41[5];
            ppuVar25[2] = puVar11;
            ppuVar25[3] = puVar12;
            puVar11 = ppuVar41[6];
            puVar12 = ppuVar41[7];
            ppuVar25[4] = puVar10;
            ppuVar25[5] = puVar13;
            puVar10 = ppuVar41[8];
            puVar13 = ppuVar41[9];
            ppuVar25[6] = puVar11;
            ppuVar25[7] = puVar12;
            uVar20 = *(undefined4 *)(ppuVar41 + 10);
            uVar7 = *(undefined4 *)((longlong)ppuVar41 + 0x54);
            uVar8 = *(undefined4 *)(ppuVar41 + 0xb);
            uVar9 = *(undefined4 *)((longlong)ppuVar41 + 0x5c);
            ppuVar25[8] = puVar10;
            ppuVar25[9] = puVar13;
            puVar10 = ppuVar41[0xc];
            puVar11 = ppuVar41[0xd];
            *(undefined4 *)(ppuVar25 + 10) = uVar20;
            *(undefined4 *)((longlong)ppuVar25 + 0x54) = uVar7;
            *(undefined4 *)(ppuVar25 + 0xb) = uVar8;
            *(undefined4 *)((longlong)ppuVar25 + 0x5c) = uVar9;
            ppuVar25[0xc] = puVar10;
            ppuVar25[0xd] = puVar11;
            uVar68 = uVar37;
          }
          else {
LAB_18001ea4f:
            DAT_1800cf538 = DAT_1800cf538 + 1;
          }
          puVar53 = &DAT_1800ceb00;
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          local_3b0 = CONCAT44(GhidraSub((void *)&(local_3b0), 4, 4),(uint)local_11c0);
          local_3e0 = CONCAT44(GhidraSub((void *)&(local_3e0), 4, 4),(int)local_1170);
          local_3e8[0] = 1;
          local_3d0 = CONCAT44(GhidraSub((void *)&(local_3d0), 4, 4),0x9966f291);
          uStack_3d8 = CONCAT44(GhidraSub((void *)&(uStack_3d8), 4, 4),1);
          local_3c0 = CONCAT44(GhidraSub((void *)&(local_3c0), 4, 4),1);
          uStack_3c8 = CONCAT44(GhidraSub((void *)&(uStack_3c8), 4, 4),1);
          uStack_3b8 = CONCAT44(GhidraSub((void *)&(uStack_3b8), 4, 4),1);
          (*DAT_1800cda60)(0,0x2021,4,local_3e8);
          do {
            LOCK();
            bVar69 = DAT_1800cf53c == 0;
            if (bVar69) {
              DAT_1800cf53c = 1;
            }
            UNLOCK();
          } while (!bVar69);
          if (0 < DAT_1800cf538) {
            DAT_1800cf538 = DAT_1800cf538 + -1;
            lVar67 = 4;
            if (DAT_1800cf538 == 0) {
              do {
                lVar60 = lVar67;
                if ((HMODULE)*puVar53 != (HMODULE)0x0) {
                  FreeLibrary((HMODULE)*puVar53);
                }
                puVar53 = puVar53 + 3;
                lVar67 = lVar60 + -1;
              } while (lVar67 != 0);
              iVar63 = (int)lVar60;
              memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
              uVar40 = (ulonglong)(iVar63 + 1);
              ppuVar25 = &PTR_FUN_1800cd990;
              ppuVar41 = &PTR_FUN_18009c470;
              do {
                puVar10 = ppuVar41[1];
                puVar11 = ppuVar41[2];
                puVar12 = ppuVar41[3];
                *ppuVar25 = *ppuVar41;
                ppuVar25[1] = puVar10;
                puVar10 = ppuVar41[4];
                puVar13 = ppuVar41[5];
                ppuVar25[2] = puVar11;
                ppuVar25[3] = puVar12;
                puVar11 = ppuVar41[6];
                puVar12 = ppuVar41[7];
                ppuVar25[4] = puVar10;
                ppuVar25[5] = puVar13;
                puVar10 = ppuVar41[8];
                puVar13 = ppuVar41[9];
                ppuVar25[6] = puVar11;
                ppuVar25[7] = puVar12;
                puVar11 = ppuVar41[10];
                puVar12 = ppuVar41[0xb];
                ppuVar25[8] = puVar10;
                ppuVar25[9] = puVar13;
                puVar10 = ppuVar41[0xc];
                puVar13 = ppuVar41[0xd];
                ppuVar25[10] = puVar11;
                ppuVar25[0xb] = puVar12;
                puVar11 = ppuVar41[0xe];
                puVar12 = ppuVar41[0xf];
                ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
                ppuVar25[0xc] = puVar10;
                ppuVar25[0xd] = puVar13;
                ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
                ppuVar25[-2] = puVar11;
                ppuVar25[-1] = puVar12;
                uVar40 = uVar40 - 1;
              } while (uVar40 != 0);
              puVar10 = ppuVar41[1];
              puVar11 = ppuVar41[2];
              puVar12 = ppuVar41[3];
              *ppuVar25 = *ppuVar41;
              ppuVar25[1] = puVar10;
              puVar10 = ppuVar41[4];
              puVar13 = ppuVar41[5];
              ppuVar25[2] = puVar11;
              ppuVar25[3] = puVar12;
              puVar11 = ppuVar41[6];
              puVar12 = ppuVar41[7];
              ppuVar25[4] = puVar10;
              ppuVar25[5] = puVar13;
              puVar10 = ppuVar41[8];
              puVar13 = ppuVar41[9];
              ppuVar25[6] = puVar11;
              ppuVar25[7] = puVar12;
              puVar11 = ppuVar41[10];
              puVar12 = ppuVar41[0xb];
              ppuVar25[8] = puVar10;
              ppuVar25[9] = puVar13;
              puVar10 = ppuVar41[0xc];
              puVar13 = ppuVar41[0xd];
              ppuVar25[10] = puVar11;
              ppuVar25[0xb] = puVar12;
              ppuVar25[0xc] = puVar10;
              ppuVar25[0xd] = puVar13;
            }
          }
          LOCK();
          DAT_1800cf53c = 0;
          UNLOCK();
          (*(code *)PTR_FUN_1800cdaf0)(0,local_11a8);
          local_10f0 = local_1100;
        }
      }
      pHVar24 = (HMODULE)0x0;
      SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)&local_eb0);
      local_d40 = 0;
      pHStack_d38 = (HMODULE)0x0;
      local_cd0 = 0;
      pHStack_cc8 = (HMODULE)0x0;
      pvVar26 = GetProcessHeap();
      pHVar30 = HeapAlloc(pvVar26,8,0xa0);
      _Var15 = _Ram00000001800ce248;
      if (pHVar30 == (HMODULE)0x0) {
        pHVar30 = (HMODULE)0x0;
      }
      else {
        local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),0xa0);
        *(__uint64 *)pHVar30 = _DAT_1800ce240;
        *(__uint64 *)(pHVar30 + 2) = _Var15;
        _Var15 = _Ram00000001800ce258;
        *(__uint64 *)(pHVar30 + 4) = _DAT_1800ce250;
        *(__uint64 *)(pHVar30 + 6) = _Var15;
        _Var15 = _Ram00000001800ce268;
        *(__uint64 *)(pHVar30 + 8) = _DAT_1800ce260;
        *(__uint64 *)(pHVar30 + 10) = _Var15;
        _Var15 = _Ram00000001800ce278;
        *(__uint64 *)(pHVar30 + 0xc) = _DAT_1800ce270;
        *(__uint64 *)(pHVar30 + 0xe) = _Var15;
        _Var15 = _Ram00000001800ce288;
        *(__uint64 *)(pHVar30 + 0x10) = _DAT_1800ce280;
        *(__uint64 *)(pHVar30 + 0x12) = _Var15;
        _Var15 = _Ram00000001800ce298;
        *(__uint64 *)(pHVar30 + 0x14) = _DAT_1800ce290;
        *(__uint64 *)(pHVar30 + 0x16) = _Var15;
        _Var15 = _Ram00000001800ce2a8;
        *(__uint64 *)(pHVar30 + 0x18) = _DAT_1800ce2a0;
        *(__uint64 *)(pHVar30 + 0x1a) = _Var15;
        _Var15 = _Ram00000001800ce2b8;
        *(__uint64 *)(pHVar30 + 0x1c) = _DAT_1800ce2b0;
        *(__uint64 *)(pHVar30 + 0x1e) = _Var15;
        _Var15 = _Ram00000001800ce2c8;
        *(__uint64 *)(pHVar30 + 0x20) = _DAT_1800ce2c0;
        *(__uint64 *)(pHVar30 + 0x22) = _Var15;
        iVar46 = iRam00000001800ce2dc;
        iVar47 = iRam00000001800ce2d8;
        iVar63 = iRam00000001800ce2d4;
        pHVar30[0x24].unused = _DAT_1800ce2d0;
        pHVar30[0x25].unused = iVar63;
        pHVar30[0x26].unused = iVar47;
        pHVar30[0x27].unused = iVar46;
        pvVar26 = GetProcessHeap();
        pHVar24 = HeapAlloc(pvVar26,8,8);
        _Var15 = DAT_1800ce180;
        uVar17 = 0;
        if (pHVar24 == (HMODULE)0x0) {
          pHVar24 = (HMODULE)0x0;
        }
        else {
          iVar63 = 8;
          *(__uint64 *)pHVar24 = DAT_1800ce180;
          local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),8);
          uVar40 = rdtsc();
          local_11b0 = (HMODULE)(CONCAT44((int)(_Var15 >> 0x20),(int)uVar40) |
                                uVar40 & 0xffffffff00000000);
          uVar62 = 4;
          local_1028 = 0;
          local_1024 = 0;
          uVar37 = RtlUIntAdd(4,4,&local_1024);
          if (-1 < (int)uVar37) {
            uVar37 = RtlUIntAdd(0,local_1024,&local_1028);
            if (-1 < (int)(uVar37 | 0x10000000)) {
              local_1020 = uVar17;
              uVar37 = RtlUIntAdd(uVar62,0xa0,&local_1020);
              if (-1 < (int)uVar37) {
                uVar37 = RtlUIntAdd(local_1028,local_1020,&local_1028);
                if (-1 < (int)(uVar37 | 0x10000000)) {
                  local_101c = uVar17;
                  uVar37 = RtlUIntAdd(uVar62,iVar63,&local_101c);
                  if (-1 < (int)uVar37) {
                    uVar37 = RtlUIntAdd(local_1028,local_101c,&local_1028);
                    if (-1 < (int)(uVar37 | 0x10000000)) {
                      local_1018 = uVar17;
                      uVar17 = RtlUIntAdd(uVar62,iVar63,&local_1018);
                      if (-1 < (int)uVar17) {
                        uVar37 = RtlUIntAdd(local_1028,local_1018,&local_1028);
                        uVar17 = local_1028;
                        if (-1 < (int)(uVar37 | 0x10000000)) {
                          GhidraSub((void *)&(local_d40), 4, 4) = local_1028;
                          pvVar26 = GetProcessHeap();
                          pHVar31 = HeapAlloc(pvVar26,8,(ulonglong)uVar17);
                          pHVar27 = (HMODULE)0x0;
                          if (pHVar31 != (HMODULE)0x0) {
                            uStack_d98 = 0;
                            uStack_da0 = 0;
                            local_d9c = 0;
                            local_d40 = (ulonglong)GhidraSub((void *)&(local_d40), 4, 4) << 0x20;
                            pHStack_d38 = pHVar31;
                            if (pHVar31 == (HMODULE)0x0) {
                              local_1014 = 0;
                              uVar17 = RtlUIntAdd(4,4,&local_1014);
                              if (-1 < (int)uVar17) {
                                uVar17 = RtlUIntAdd(GhidraSub((void *)&(local_d40), 4, 4),local_1014,
                                                    (uint *)((longlong)&local_d40 + 4));
                                if (-1 < (int)uVar17) {
                                  uVar62 = (int)pHVar27 + 4;
                                  uVar17 = (uint)local_11c0;
                                  local_11a8 = pHVar24;
                                  local_1170 = pHVar30;
                                  goto LAB_18001f075;
                                }
                              }
                            }
                            else {
                              uVar17 = (uint)local_11c0;
                              local_11a8 = pHVar24;
                              local_1170 = pHVar30;
                              local_e20 = pHVar31;
                              for (uVar37 = 0; uVar37 < (uint)pHVar27; uVar37 = uVar37 + 1) {
                                pHVar31 = local_e20;
                                local_1010 = (uint)pHVar27;
                                uVar62 = RtlUIntAdd(4,local_e20->unused,&local_1010);
                                if (((int)uVar62 < 0) ||
                                   (uVar62 = RtlULongLongAdd((ulonglong)pHVar31,
                                                             (ulonglong)local_1010,
                                                             (ulonglong *)&local_e20),
                                   (int)uVar62 < 0)) goto LAB_18001eecc;
                              }
                              uVar62 = 4;
                              pHVar31 = local_e20;
                              uVar37 = RtlULongLongAdd((ulonglong)local_e20,4,
                                                       (ulonglong *)&uStack_d98);
                              if ((-1 < (int)uVar37) &&
                                 (pHVar31 + 2 <=
                                  (HMODULE)((longlong)&pHStack_d38->unused + (local_d40 >> 0x20))))
                              {
                                pHVar31->unused = uVar62;
                                *(uint *)CONCAT44(uStack_d94,uStack_d98) = uVar62;
LAB_18001f075:
                                uVar37 = (uint)local_d40 + 1;
                                uVar40 = (ulonglong)uVar37;
                                uStack_d88 = 0;
                                uStack_d90 = 0;
                                local_d8c = 0;
                                if (pHVar30 == (HMODULE)0x0) {
                                  if (uVar17 == 0) goto LAB_18001f0ac;
                                }
                                else if (uVar17 != 0) {
LAB_18001f0ac:
                                  GhidraSub((void *)&(local_d40), 0, 4) = uVar37;
                                  if (pHStack_d38 == pHVar27) {
                                    local_100c = (uint)pHVar27;
                                    uVar17 = RtlUIntAdd(uVar62,uVar17,&local_100c);
                                    if (-1 < (int)uVar17) {
                                      uVar17 = RtlUIntAdd(GhidraSub((void *)&(local_d40), 4, 4),local_100c,
                                                          (uint *)((longlong)&local_d40 + 4));
                                      if (-1 < (int)uVar17) goto LAB_18001f1b7;
                                    }
                                  }
                                  else {
                                    local_e18 = pHStack_d38;
                                    while (uVar37 = (uint)pHVar27, uVar37 < (uint)uVar40) {
                                      local_1008 = 0;
                                      pHVar31 = local_e18;
                                      uVar62 = RtlUIntAdd(4,local_e18->unused,&local_1008);
                                      if (((int)uVar62 < 0) ||
                                         (uVar62 = RtlULongLongAdd((ulonglong)pHVar31,
                                                                   (ulonglong)local_1008,
                                                                   (ulonglong *)&local_e18),
                                         (int)uVar62 < 0)) goto LAB_18001eecc;
                                      pHVar27 = (HMODULE)(ulonglong)(uVar37 + 1);
                                    }
                                    pHVar31 = local_e18;
                                    uVar37 = RtlULongLongAdd((ulonglong)local_e18,4,
                                                             (ulonglong *)&uStack_d88);
                                    if ((-1 < (int)uVar37) &&
                                       ((longlong)&pHVar31[1].unused + (ulonglong)uVar17 <=
                                        (longlong)&pHStack_d38->unused + (ulonglong)GhidraSub((void *)&(local_d40), 4, 4))
                                       ) {
                                      pHVar31->unused = uVar17;
                                      if (pHVar30 != (HMODULE)0x0) {
                                        memcpy((void *)CONCAT44(uStack_d84,uStack_d88),pHVar30,
                                               (ulonglong)uVar17);
                                      }
                                      pHVar27 = (HMODULE)0x0;
                                      uVar62 = 4;
LAB_18001f1b7:
                                      uVar40 = local_1190 & 0xffffffff;
                                      uVar17 = (uint)local_d40 + 1;
                                      uStack_d78 = 0;
                                      uStack_d80 = 0;
                                      local_d7c = 0;
                                      if (pHVar24 == (HMODULE)0x0) {
                                        if ((uint)local_1190 == 0) goto LAB_18001f1f2;
                                      }
                                      else if ((uint)local_1190 != 0) {
LAB_18001f1f2:
                                        GhidraSub((void *)&(local_d40), 0, 4) = uVar17;
                                        if (pHStack_d38 == pHVar27) {
                                          local_1004 = (uint)pHVar27;
                                          uVar17 = RtlUIntAdd(uVar62,(uint)local_1190,&local_1004);
                                          if (-1 < (int)uVar17) {
                                            uVar17 = RtlUIntAdd(GhidraSub((void *)&(local_d40), 4, 4),local_1004,
                                                                (uint *)((longlong)&local_d40 + 4));
                                            if (-1 < (int)uVar17) goto LAB_18001f2fe;
                                          }
                                        }
                                        else {
                                          local_e10 = pHStack_d38;
                                          while (uVar37 = (uint)pHVar27, uVar37 < uVar17) {
                                            local_1000 = 0;
                                            pHVar31 = local_e10;
                                            uVar62 = RtlUIntAdd(4,local_e10->unused,&local_1000);
                                            if (((int)uVar62 < 0) ||
                                               (uVar62 = RtlULongLongAdd((ulonglong)pHVar31,
                                                                         (ulonglong)local_1000,
                                                                         (ulonglong *)&local_e10),
                                               (int)uVar62 < 0)) goto LAB_18001eecc;
                                            pHVar27 = (HMODULE)(ulonglong)(uVar37 + 1);
                                          }
                                          pHVar31 = local_e10;
                                          uVar17 = RtlULongLongAdd((ulonglong)local_e10,4,
                                                                   (ulonglong *)&uStack_d78);
                                          if (-1 < (int)uVar17) {
                                            if ((longlong)&pHVar31[1].unused + (uVar40 & 0xffffffff)
                                                <= (longlong)&pHStack_d38->unused +
                                                   (ulonglong)GhidraSub((void *)&(local_d40), 4, 4)) {
                                              pHVar31->unused = (int)uVar40;
                                              if (pHVar24 != (HMODULE)0x0) {
                                                memcpy((void *)CONCAT44(uStack_d74,uStack_d78),
                                                       pHVar24,uVar40 & 0xffffffff);
                                              }
                                              pHVar27 = (HMODULE)0x0;
                                              uVar62 = 4;
LAB_18001f2fe:
                                              uVar17 = (uint)local_d40 + 1;
                                              uStack_d68 = 0;
                                              uStack_d70 = 0;
                                              local_d6c = 0;
                                              GhidraSub((void *)&(local_d40), 0, 4) = uVar17;
                                              if (pHStack_d38 == pHVar27) {
                                                local_ffc = (uint)pHVar27;
                                                uVar17 = RtlUIntAdd(uVar62,8,&local_ffc);
                                                if (-1 < (int)uVar17) {
                                                  uVar17 = RtlUIntAdd(GhidraSub((void *)&(local_d40), 4, 4),local_ffc,
                                                                      (uint *)((longlong)&local_d40
                                                                              + 4));
                                                  if (-1 < (int)uVar17) goto LAB_18001f41e;
                                                }
                                              }
                                              else {
                                                local_e08 = pHStack_d38;
                                                uVar40 = (ulonglong)pHVar27 & 0xffffffff;
                                                while (uVar37 = (uint)uVar40, uVar37 < uVar17) {
                                                  local_ff8 = (uint)pHVar27;
                                                  pHVar31 = local_e08;
                                                  uVar62 = RtlUIntAdd(4,local_e08->unused,&local_ff8
                                                                     );
                                                  if (((int)uVar62 < 0) ||
                                                     (uVar62 = RtlULongLongAdd((ulonglong)pHVar31,
                                                                               (ulonglong)local_ff8,
                                                                               (ulonglong *)
                                                                               &local_e08),
                                                     (int)uVar62 < 0)) goto LAB_18001eecc;
                                                  uVar40 = (ulonglong)(uVar37 + 1);
                                                }
                                                uVar62 = 4;
                                                pHVar31 = local_e08;
                                                uVar17 = RtlULongLongAdd((ulonglong)local_e08,4,
                                                                         (ulonglong *)&uStack_d68);
                                                if ((-1 < (int)uVar17) &&
                                                   (pHVar31 + 3 <=
                                                    (HMODULE)((longlong)&pHStack_d38->unused +
                                                             (ulonglong)GhidraSub((void *)&(local_d40), 4, 4)))) {
                                                  pHVar31->unused = 8;
                                                  *(HMODULE *)CONCAT44(uStack_d64,uStack_d68) =
                                                       local_11b0;
LAB_18001f41e:
                                                  GhidraSub((void *)&(local_d40), 0, 4) = (uint)local_d40 + 1;
                                                  local_ff4 = (uint)pHVar27;
                                                  uVar37 = RtlUIntAdd(uVar62,uVar62,&local_ff4);
                                                  uVar17 = local_ff4;
                                                  if (-1 < (int)uVar37) {
                                                    local_ff0 = local_ff4;
                                                    local_fec = (uint)pHVar27;
                                                    uVar37 = RtlUIntAdd(uVar62,8,&local_fec);
                                                    if (-1 < (int)uVar37) {
                                                      uVar17 = RtlUIntAdd(uVar17,local_fec,
                                                                          &local_ff0);
                                                      if (-1 < (int)uVar17) {
                                                        uVar20 = SUB84(pHVar27,0);
                                                        uVar40 = (ulonglong)pHVar27 & 0xffffffff;
                                                        local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                              uVar20);
                                                        local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),uVar20)
                                                        ;
                                                        local_1140 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1140), 4, 4),uVar20)
                                                        ;
                                                        pHVar31 = (HMODULE)0x0;
                                                        local_1130 = (HMODULE)0x0;
                                                        local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                  local_ff0);
                                                  local_1150 = (HMODULE)rdtsc();
                                                  local_fe8 = 8;
                                                  local_11b0 = pHVar27;
                                                  local_1198 = pHVar27;
                                                  local_1180 = pHVar27;
                                                  local_1120 = pHVar27;
                                                  local_1110 = pHVar27;
                                                  uVar17 = RtlUIntAdd(8,GhidraSub((void *)&(local_d40), 4, 4),&local_fe8);
                                                  if (-1 < (int)uVar17) {
                                                    uVar17 = local_fe8 + 7 & 0xfffffff8;
                                                    if (uVar17 < local_fe8) goto LAB_18001eecc;
                                                    local_fe8 = uVar17;
                                                    pvVar26 = GetProcessHeap();
                                                    pHVar31 = HeapAlloc(pvVar26,8,(ulonglong)uVar17)
                                                    ;
                                                    if (pHVar31 == (HMODULE)0x0) {
                                                      uVar17 = 0xc0000017;
LAB_18001f616:
                                                      uVar37 = (uint)local_1190;
                                                    }
                                                    else {
                                                      uVar40 = 4;
                                                      pHVar31->unused = (uint)local_d40;
                                                      local_1170 = pHVar31;
                                                      local_e00 = pHVar31;
                                                      uVar17 = RtlULongLongAdd((ulonglong)pHVar31,4,
                                                                               (ulonglong *)
                                                                               &local_e00);
                                                      local_11a8 = pHVar31;
                                                      if ((int)uVar17 < 0) {
LAB_18001f5eb:
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_11a8);
                                                        goto LAB_18001f616;
                                                      }
                                                      local_e00->unused = GhidraSub((void *)&(local_d40), 4, 4);
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_e00,
                                                                               uVar40 & 0xffffffff,
                                                                               (ulonglong *)
                                                                               &local_e00);
                                                      local_11a8 = pHVar31;
                                                      if ((int)uVar17 < 0) goto LAB_18001f5eb;
                                                      *(HMODULE *)
                                                       ((longlong)&pHVar31[-2].unused +
                                                       (ulonglong)local_fe8) = local_1150;
                                                      memcpy(local_e00,pHStack_d38,
                                                             (ulonglong)GhidraSub((void *)&(local_d40), 4, 4));
                                                      local_11b0 = local_1170;
                                                      local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                            local_fe8);
                                                      uVar37 = local_fe8;
                                                    }
                                                    uVar40 = (ulonglong)uVar37;
                                                    pHVar31 = (HMODULE)0x0;
                                                    local_11a8 = pHVar24;
                                                    local_1170 = pHVar30;
                                                  }
                                                  pHVar27 = local_11b0;
                                                  uVar17 = uVar17 | 0x10000000;
                                                  if ((int)uVar17 < 0) goto LAB_18002025f;
                                                  local_1150 = pHVar31;
                                                  if (local_11b0 == (HMODULE)0x0)
                                                  goto LAB_18001eecc;
                                                  if ((int)uVar40 == 0) {
LAB_1800218f9:
                                                    uVar17 = 0xd0000001;
                                                    pHVar27 = local_11b0;
LAB_180020269:
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  else {
                                                    local_1160 = (HMODULE)((uVar40 & 0xffffffff) + 8
                                                                          );
                                                    local_1100 = MemoryAlloc((__uint64)local_1160);
                                                    uVar17 = 0;
                                                    if (local_1100 == (HMODULE)0x0)
                                                    goto LAB_1800218f9;
                                                    local_11c8 = 0;
                                                    uVar40 = 0;
                                                    bVar16 = 0;
                                                    if ((uint)local_1190 != 0) {
                                                      do {
                                                        local_11c8 = bVar16 ^ *(byte *)((longlong)
                                                                                        &pHVar27->
                                                  unused + uVar40);
                                                  uVar40 = uVar40 + 1;
                                                  bVar16 = local_11c8;
                                                  } while (uVar40 < (local_1190 & 0xffffffff));
                                                  }
                                                  local_7f0 = 0xc81ecb17b1b54a58;
                                                  uVar37 = 0xffffffff;
                                                  uVar40 = (ulonglong)local_1128 >> 0x20;
                                                  local_1128 = (HMODULE)(uVar40 << 0x20);
                                                  uVar62 = (uint)local_1190 & 7;
                                                  pHVar31 = pHVar27;
                                                  local_1188 = local_1100;
                                                  if ((local_1190 & 7) == 0) {
                                                    uVar55 = 0;
                                                  }
                                                  else {
                                                    local_1128 = (HMODULE)(uVar40 << 0x20);
                                                    uVar55 = 0;
                                                    if ((local_1190 & 7) == 0) {
                                                      uVar17 = 0xb17a307a;
                                                      uVar55 = 0;
                                                      local_1128 = (HMODULE)(uVar40 << 0x20);
LAB_18001fd65:
                                                      uVar37 = 0;
                                                      bVar16 = ('\x04' - (char)uVar62) * '\b';
                                                      uVar17 = (uVar17 >> (bVar16 & 0x1f)) <<
                                                               (bVar16 & 0x1f);
                                                    }
                                                    else {
                                                      uVar68 = 0;
                                                      iVar63 = local_10e4;
                                                      do {
                                                        piVar42 = &pHVar31->unused;
                                                        pHVar31 = (HMODULE)((longlong)
                                                                            &pHVar31->unused + 1);
                                                        uVar17 = (uint)(byte)*piVar42;
                                                        if (uVar68 < 4) {
                                                          uVar55 = uVar55 | uVar17 << ((byte)iVar63
                                                                                       - 0x20 & 0x1f
                                                                                      );
                                                          uVar37 = (uint)local_1128;
                                                        }
                                                        else {
                                                          uVar37 = (uint)local_1128 |
                                                                   uVar17 << ((byte)iVar63 & 0x1f);
                                                          local_1128 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),
                                                  uVar37);
                                                  }
                                                  uVar68 = uVar68 + 1;
                                                  iVar63 = iVar63 + -8;
                                                  } while ((int)uVar68 < (int)uVar62);
                                                  uVar17 = uVar55 ^ 0xb17a307a;
                                                  local_1138 = (HMODULE)((ulonglong)local_1138 &
                                                                        0xffffffff00000000);
                                                  pHVar33 = local_1100;
                                                  uVar68 = uVar17;
                                                  uVar52 = uVar37 ^ 0x42f6b18d;
                                                  do {
                                                    local_1128 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),
                                                                                   uVar37);
                                                    local_1188 = (HMODULE)((longlong)
                                                                           &pHVar33->unused + 1);
                                                    local_1108 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1108), 4, 4),
                                                                                   uVar55);
                                                    if ((int)(uint)local_1138 < 4) {
                                                      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
                                                      uVar57 = uVar68;
                                                    }
                                                    else {
                                                      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
                                                      uVar57 = uVar52;
                                                    }
                                                    *(char *)&pHVar33->unused = (char)uVar57;
                                                    iVar63 = (uint)local_1138 + 1;
                                                    local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),
                                                                                   iVar63);
                                                    pHVar33 = local_1188;
                                                  } while (iVar63 < (int)uVar62);
                                                  local_11b0 = pHVar27;
                                                  if (uVar62 < 5) {
                                                    uVar37 = 0;
                                                    if (uVar62 < 4) {
                                                      uVar68 = local_1118;
                                                      local_11a8 = pHVar24;
                                                      local_1170 = pHVar30;
                                                      goto LAB_18001fd65;
                                                    }
                                                  }
                                                  else {
                                                    bVar16 = ('\b' - (char)uVar62) * '\b';
                                                    uVar37 = ((uVar37 ^ 0x42f6b18d) >>
                                                             (bVar16 & 0x1f)) << (bVar16 & 0x1f);
                                                  }
                                                  uVar68 = local_1118;
                                                  local_11a8 = pHVar24;
                                                  local_1170 = pHVar30;
                                                  }
                                                  }
                                                  uVar40 = (ulonglong)((uint)local_1190 >> 3);
                                                  if (uVar40 != 0) {
                                                    local_1108 = (HMODULE)((longlong)
                                                                           &pHVar31->unused + 2);
                                                    local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),
                                                                                   0xb1b5);
                                                    puVar48 = (undefined1 *)
                                                              ((longlong)&((undefined1 *)&(local_1188))[1] + 3);
                                                    uVar68 = (uint)local_1128;
                                                    do {
                                                      piVar42 = &local_1108->unused;
                                                      uVar52 = CONCAT31(CONCAT21(CONCAT11(*(
                                                  undefined1 *)
                                                  ((longlong)&local_1108[-1].unused + 2),
                                                  *(undefined1 *)
                                                   ((longlong)&local_1108[-1].unused + 3)),
                                                  (char)local_1108->unused),
                                                  *(undefined1 *)((longlong)&local_1108->unused + 1)
                                                  );
                                                  piVar14 = &local_1108->unused;
                                                  pHVar24 = local_1108 + 1;
                                                  pHVar30 = local_1108 + 1;
                                                  local_1108 = local_1108 + 2;
                                                  uVar62 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *
                                                                                       )((longlong)
                                                                                         piVar42 + 2
                                                                                        ),*(
                                                  undefined1 *)((longlong)piVar14 + 3)),
                                                  (char)pHVar24->unused),
                                                  *(undefined1 *)((longlong)&pHVar30->unused + 1));
                                                  uVar37 = uVar37 ^ uVar62;
                                                  uVar17 = uVar37 - 0x4a58 ^ uVar52 ^ uVar17;
                                                  uVar57 = uVar17 ^ 0xc81ecb17;
                                                  uVar37 = uVar37 ^ (uVar17 >> 0xf | uVar17 << 0x11)
                                                                    * 0xb1b5 +
                                                                    (uVar57 >> 7 | uVar57 << 0x19);
                                                  uVar57 = uVar57 ^ (uVar37 + 0xb1b54a58 >> 9 |
                                                                    (uVar37 + 0xb1b54a58) * 0x800000
                                                                    ) * 0xcb17 -
                                                                    (uVar37 >> 10 | uVar37 << 0x16);
                                                  uVar37 = uVar37 ^ (uVar57 >> 0x1c |
                                                                    (uVar57 ^ 0xcb17) << 4) * 0xc81e
                                                                    + (uVar57 >> 0x1b | uVar57 << 5)
                                                  ;
                                                  uVar57 = uVar57 ^ 0xc81ecb17 -
                                                                    (uVar37 ^ 0xb1b54a58);
                                                  uVar37 = uVar37 ^ (uVar57 - 0x4a58) * 0xb1b5 -
                                                                    (uVar57 >> 6);
                                                  uVar57 = uVar57 ^ ((uVar37 >> 0xf | uVar37 << 0x11
                                                                     ) ^ 0xcb17) * 0x4a58;
                                                  uVar17 = ~uVar57;
                                                  uVar37 = uVar37 ^ ((uVar17 >> 3 | uVar17 << 0x1d)
                                                                    + 0xc81e) * 0xcb17;
                                                  uVar57 = uVar57 ^ uVar37 + 0x37e0ea91;
                                                  uVar37 = uVar37 ^ (uVar57 >> 10 | uVar57 << 0x16)
                                                                    ^ (uVar57 ^ 0xc81e) * 0xb1b5;
                                                  uVar57 = uVar57 ^ (uVar37 >> 0x1a |
                                                                    (uVar37 ^ 0x4a58) << 6) * 0xcb17
                                                                    ^ (uVar37 >> 3 | uVar37 << 0x1d)
                                                  ;
                                                  uVar37 = uVar37 ^ ((uVar57 >> 0xf | uVar57 << 0x11
                                                                     ) - 0xc81e) * 0x4a58;
                                                  uVar57 = uVar57 ^ (uVar37 ^ 0xc81e) * 0x4a58 ^
                                                                    uVar37 >> 1 ^
                                                           (uVar37 - 0xcb17 >> 0x1d |
                                                           (uVar37 - 0xcb17) * 8) * 0x4a58 ^
                                                           uVar37 >> 0xf;
                                                  uVar37 = uVar37 ^ (uVar57 - 0xcb17) * 0xb1b5 -
                                                                    (uVar57 >> 0xd);
                                                  uVar57 = uVar57 ^ (0xb1b54a58 - uVar37 >> 9 |
                                                                    (0xb1b54a58 - uVar37) * 0x800000
                                                                    ) * 0xcb17 ^
                                                                    (uVar37 >> 0xb | uVar37 << 0x15)
                                                  ;
                                                  uVar37 = uVar37 ^ uVar57 + 0x4e49ed8a;
                                                  uVar57 = uVar57 ^ (uVar37 ^ 0xb1b5) * 0x4a58 -
                                                                    (uVar37 >> 7 | uVar37 << 0x19);
                                                  uVar37 = uVar37 ^ (uVar57 >> 0x1c |
                                                                    (uVar57 ^ 0xc81e) << 4) * 0xb1b5
                                                                    - (uVar57 >> 0x10 |
                                                                      uVar57 << 0x10);
                                                  uVar57 = uVar57 ^ (0xb1b54a58 - uVar37 >> 10 |
                                                                    (0xb1b54a58 - uVar37) * 0x400000
                                                                    ) * 0xcb17 +
                                                                    (uVar37 >> 4 | uVar37 << 0x1c);
                                                  uVar37 = uVar37 ^ (uVar57 + 0x4e4ab5a8 >> 4 |
                                                                    (uVar57 + 0x4e4ab5a8) *
                                                                    0x10000000) * 0xc81e ^
                                                                    (uVar57 >> 9 | uVar57 << 0x17);
                                                  uVar57 = uVar57 ^ ((uVar37 ^ 0xc81ecb17) >> 0x18 |
                                                                    (uVar37 ^ 0xc81ecb17) << 8) *
                                                                    0x4a58 - (uVar37 >> 0x1e |
                                                                             uVar37 << 2);
                                                  uVar37 = uVar37 ^ (0xc81ecb17 - uVar57 >> 0xb |
                                                                    (0xc81ecb17 - uVar57) * 0x200000
                                                                    ) * 0xb1b5 -
                                                                    (uVar57 >> 0xc | uVar57 << 0x14)
                                                  ;
                                                  uVar57 = uVar57 ^ (uVar37 ^ 0xb1b5) * 0xcb17 ^
                                                                    uVar37 >> 8;
                                                  uVar17 = uVar57 ^ uVar55;
                                                  puVar48[-4] = (char)uVar17;
                                                  uVar37 = uVar37 ^ uVar57 ^ 0x79ab814f ^ uVar68;
                                                  *puVar48 = (char)uVar37;
                                                  local_1128 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),
                                                                                 uVar37);
                                                  puVar48[-5] = (char)(uVar17 >> 8);
                                                  puVar48[-1] = (char)(uVar37 >> 8);
                                                  puVar48[-6] = (char)(uVar17 >> 0x10);
                                                  puVar48[-2] = (char)(uVar37 >> 0x10);
                                                  puVar48[-7] = (char)(uVar17 >> 0x18);
                                                  *(char *)&((HINSTANCE__ *)(puVar48 + -3))->unused
                                                       = (char)(uVar37 >> 0x18);
                                                  uVar40 = uVar40 - 1;
                                                  puVar48 = puVar48 + 8;
                                                  uVar55 = uVar52;
                                                  uVar68 = uVar62;
                                                  } while (uVar40 != 0);
                                                  pHVar24 = local_11a8;
                                                  pHVar30 = local_1170;
                                                  uVar68 = local_1118;
                                                  }
                                                  *(ulonglong *)
                                                   ((longlong)&local_1100->unused +
                                                   (local_1190 & 0xffffffff)) =
                                                       (ulonglong)local_11c8;
                                                  pvVar26 = GetProcessHeap();
                                                  local_1170 = HeapAlloc(pvVar26,8,0x30);
                                                  pHVar31 = local_1160;
                                                  pHVar33 = local_1170;
                                                  if (local_1170 == (HMODULE)0x0) {
                                                    pHVar33 = (HMODULE)0x0;
                                                  }
                                                  uVar17 = ~-(uint)(local_1170 != (HMODULE)0x0) &
                                                           0xc0000017;
                                                  local_1190 = 0;
                                                  local_11a8 = pHVar33;
                                                  if (local_1170 == (HMODULE)0x0) {
LAB_18001fc62:
                                                    if (pHVar33 != (HMODULE)0x0) {
                                                      local_1170 = *(HMODULE *)(pHVar33 + 2);
                                                      if (local_1170 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_1170);
                                                        *(__uint64 *)(pHVar33 + 2) = 0;
                                                      }
                                                      local_1170 = *(HMODULE *)(pHVar33 + 6);
                                                      if (local_1170 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_1170);
                                                        *(__uint64 *)(pHVar33 + 6) = 0;
                                                      }
                                                      local_1170 = *(HMODULE *)(pHVar33 + 10);
                                                      if (local_1170 != (LPVOID)0x0) {
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_1170);
                                                        *(__uint64 *)(pHVar33 + 10) = 0;
                                                      }
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pHVar33);
                                                    }
                                                    if (-1 < (int)uVar17) {
                                                      pHVar33 = local_1150;
                                                      goto LAB_18001fd35;
                                                    }
                                                    pHVar33 = local_1110;
                                                  }
                                                  else {
                                                    pHVar33->unused = (int)local_1160;
                                                    pvVar26 = GetProcessHeap();
                                                    pvVar32 = HeapAlloc(pvVar26,8,
                                                                        (ulonglong)pHVar31 &
                                                                        0xffffffff);
                                                    if (pvVar32 == (LPVOID)0x0) {
LAB_18001fc5d:
                                                      uVar17 = 0xc0000017;
                                                      goto LAB_18001fc62;
                                                    }
                                                    *(LPVOID *)(pHVar33 + 2) = pvVar32;
                                                    memcpy(pvVar32,local_1100,
                                                           (ulonglong)pHVar31 & 0xffffffff);
                                                    pHVar33 = local_11a8;
                                                    pHVar31 = local_11b0;
                                                    local_1170 = local_11b0;
                                                    local_11a8[4].unused = 0xa0;
                                                    pvVar26 = GetProcessHeap();
                                                    puVar53 = HeapAlloc(pvVar26,8,0xa0);
                                                    if (puVar53 == (undefined8 *)0x0)
                                                    goto LAB_18001fc5d;
                                                    *(undefined8 **)(pHVar33 + 6) = puVar53;
                                                    uVar29 = uRam00000001800ce198;
                                                    *puVar53 = _DAT_1800ce190;
                                                    puVar53[1] = uVar29;
                                                    uVar29 = uRam00000001800ce1a8;
                                                    puVar53[2] = _DAT_1800ce1a0;
                                                    puVar53[3] = uVar29;
                                                    uVar29 = uRam00000001800ce1b8;
                                                    puVar53[4] = _DAT_1800ce1b0;
                                                    puVar53[5] = uVar29;
                                                    uVar29 = uRam00000001800ce1c8;
                                                    puVar53[6] = _DAT_1800ce1c0;
                                                    puVar53[7] = uVar29;
                                                    uVar29 = uRam00000001800ce1d8;
                                                    puVar53[8] = _DAT_1800ce1d0;
                                                    puVar53[9] = uVar29;
                                                    uVar29 = uRam00000001800ce1e8;
                                                    puVar53[10] = _DAT_1800ce1e0;
                                                    puVar53[0xb] = uVar29;
                                                    uVar29 = uRam00000001800ce1f8;
                                                    puVar53[0xc] = _DAT_1800ce1f0;
                                                    puVar53[0xd] = uVar29;
                                                    uVar29 = uRam00000001800ce208;
                                                    puVar53[0xe] = _DAT_1800ce200;
                                                    puVar53[0xf] = uVar29;
                                                    uVar29 = uRam00000001800ce218;
                                                    puVar53[0x10] = _DAT_1800ce210;
                                                    puVar53[0x11] = uVar29;
                                                    uVar8 = uRam00000001800ce22c;
                                                    uVar7 = uRam00000001800ce228;
                                                    uVar20 = uRam00000001800ce224;
                                                    *(undefined4 *)(puVar53 + 0x12) = _DAT_1800ce220
                                                    ;
                                                    *(undefined4 *)((longlong)puVar53 + 0x94) =
                                                         uVar20;
                                                    *(undefined4 *)(puVar53 + 0x13) = uVar7;
                                                    *(undefined4 *)((longlong)puVar53 + 0x9c) =
                                                         uVar8;
                                                    pHVar33[8].unused = 8;
                                                    local_11b0 = pHVar31;
                                                    pvVar26 = GetProcessHeap();
                                                    puVar53 = HeapAlloc(pvVar26,8,8);
                                                    if (puVar53 == (undefined8 *)0x0) {
                                                      uVar17 = 0xc0000017;
                                                      local_11b0 = local_1170;
                                                      goto LAB_18001fc62;
                                                    }
                                                    *(undefined8 **)(pHVar33 + 10) = puVar53;
                                                    uVar17 = 0;
                                                    *puVar53 = DAT_1800ce230;
LAB_18001fd35:
                                                    local_1150 = (HMODULE)0x0;
                                                  }
                                                  local_11a8 = pHVar24;
                                                  local_1170 = pHVar30;
                                                  local_1110 = pHVar33;
                                                  pvVar26 = GetProcessHeap();
                                                  HeapFree(pvVar26,0,local_1100);
                                                  if (local_1150 != (HMODULE)0x0) {
                                                    local_1170 = *(HMODULE *)(local_1150 + 2);
                                                    if (local_1170 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,local_1170);
                                                      *(__uint64 *)(local_1150 + 2) = 0;
                                                    }
                                                    local_1170 = *(HMODULE *)(local_1150 + 6);
                                                    if (local_1170 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,local_1170);
                                                      *(__uint64 *)(local_1150 + 6) = 0;
                                                    }
                                                    local_1170 = *(HMODULE *)(local_1150 + 10);
                                                    if (local_1170 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,local_1170);
                                                      *(__uint64 *)(local_1150 + 10) = 0;
                                                    }
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,local_1150);
                                                    local_11a8 = pHVar24;
                                                    local_1170 = pHVar30;
                                                    local_1110 = pHVar33;
                                                  }
                                                  uVar17 = uVar17 | 0x10000000;
                                                  local_1150 = local_11b0;
                                                  if ((int)uVar17 < 0) {
LAB_18002025c:
                                                    pHVar31 = (HMODULE)0x0;
LAB_18002025f:
                                                    pHVar27 = local_11b0;
                                                  }
                                                  else {
                                                    iVar63 = 4;
                                                    local_fe4 = 0;
                                                    local_fc0[0] = 4;
                                                    uVar40 = 0;
                                                    uVar17 = RtlUIntAdd(4,pHVar33->unused,local_fc0)
                                                    ;
                                                    if (((((int)uVar17 < 0) ||
                                                         (uVar17 = RtlUIntAdd(local_fc0[0],iVar63,
                                                                              local_fc0),
                                                         (int)uVar17 < 0)) ||
                                                        (uVar17 = RtlUIntAdd(local_fc0[0],
                                                                             pHVar33[4].unused,
                                                                             local_fc0),
                                                        (int)uVar17 < 0)) ||
                                                       ((uVar17 = RtlUIntAdd(local_fc0[0],iVar63,
                                                                             local_fc0),
                                                        (int)uVar17 < 0 ||
                                                        (uVar17 = RtlUIntAdd(local_fc0[0],
                                                                             pHVar33[8].unused,
                                                                             local_fc0),
                                                        (int)uVar17 < 0)))) {
                                                      if (-1 < (int)uVar17) goto LAB_180020045;
LAB_1800201ea:
                                                      uVar37 = (uint)local_1120;
                                                    }
                                                    else {
                                                      uVar40 = (ulonglong)local_fc0[0];
                                                      local_fe4 = local_fc0[0];
LAB_180020045:
                                                      pvVar26 = GetProcessHeap();
                                                      pHVar31 = HeapAlloc(pvVar26,8,
                                                                          uVar40 & 0xffffffff);
                                                      local_1128 = pHVar31;
                                                      if (pHVar31 == (HMODULE)0x0) {
                                                        uVar17 = 0xd0000017;
                                                        goto LAB_18002025c;
                                                      }
                                                      pHVar31->unused = pHVar33->unused;
                                                      local_de8 = pHVar31;
                                                      uVar17 = RtlULongLongAdd((ulonglong)pHVar31,4,
                                                                               (ulonglong *)
                                                                               &local_de8);
                                                      local_1108 = pHVar31;
                                                      if ((int)uVar17 < 0) {
LAB_1800201c4:
                                                        if (local_1108 != (HMODULE)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1108);
                                                        }
                                                        goto LAB_1800201ea;
                                                      }
                                                      memcpy(local_de8,*(void **)(pHVar33 + 2),
                                                             (ulonglong)(uint)pHVar33->unused);
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_de8,
                                                                               (ulonglong)
                                                                               (uint)pHVar33->unused
                                                                               ,(ulonglong *)
                                                                                &local_de8);
                                                      local_1108 = local_1128;
                                                      if ((int)uVar17 < 0) goto LAB_1800201c4;
                                                      local_de8->unused = pHVar33[4].unused;
                                                      pHVar31 = local_1128;
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_de8,
                                                                               4,(ulonglong *)
                                                                                 &local_de8);
                                                      local_1108 = pHVar31;
                                                      if ((int)uVar17 < 0) goto LAB_1800201c4;
                                                      memcpy(local_de8,*(void **)(pHVar33 + 6),
                                                             (ulonglong)(uint)pHVar33[4].unused);
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_de8,
                                                                               (ulonglong)
                                                                               (uint)pHVar33[4].
                                                                                     unused,
                                                                               (ulonglong *)
                                                                               &local_de8);
                                                      local_1108 = local_1128;
                                                      if ((int)uVar17 < 0) goto LAB_1800201c4;
                                                      local_de8->unused = pHVar33[8].unused;
                                                      pHVar31 = local_1128;
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_de8,
                                                                               4,(ulonglong *)
                                                                                 &local_de8);
                                                      local_1108 = pHVar31;
                                                      if ((int)uVar17 < 0) goto LAB_1800201c4;
                                                      memcpy(local_de8,*(void **)(pHVar33 + 10),
                                                             (ulonglong)(uint)pHVar33[8].unused);
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_de8,
                                                                               (ulonglong)
                                                                               (uint)pHVar33[8].
                                                                                     unused,
                                                                               (ulonglong *)
                                                                               &local_de8);
                                                      local_1108 = local_1128;
                                                      if ((int)uVar17 < 0) goto LAB_1800201c4;
                                                      local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),local_fe4
                                                                                    );
                                                      local_1120 = local_1128;
                                                      uVar37 = local_fe4;
                                                    }
                                                    uVar17 = uVar17 | 0x10000000;
                                                    if ((int)uVar17 < 0) goto LAB_18002025c;
                                                    local_fe0 = 8;
                                                    pHVar31 = (HMODULE)0x0;
                                                    pHVar27 = local_1120;
                                                    uVar17 = RtlUIntAdd(8,(uint)local_11c0,
                                                                        &local_fe0);
                                                    uVar17 = uVar17 | 0x10000000;
                                                    if (-1 < (int)uVar17) {
                                                      local_fdc = 0;
                                                      uVar17 = local_fe0 + 7 & 0xfffffff8;
                                                      if (uVar17 < local_fe0) {
                                                        uVar17 = 0xc0000095;
                                                      }
                                                      else {
                                                        local_11b0 = local_1150;
                                                        local_1120 = pHVar27;
                                                        local_1110 = pHVar33;
                                                        local_fdc = uVar17;
                                                        uVar17 = RtlUIntAdd(uVar17,8,&local_fdc);
                                                        if (-1 < (int)uVar17) {
                                                          local_11b0 = local_1150;
                                                          local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),
                                                  uVar37);
                                                  local_1120 = pHVar27;
                                                  local_1110 = pHVar33;
                                                  if ((pHStack_d38 == (HMODULE)0x0) ||
                                                     ((uint)local_d40 < 2)) {
LAB_1800205c7:
                                                    uVar17 = 0xc000000d;
                                                  }
                                                  else {
                                                    iVar63 = 0;
                                                    local_de0 = pHStack_d38;
                                                    local_11a8 = pHVar24;
                                                    local_1170 = pHVar30;
                                                    while( true ) {
                                                      local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),local_de0
                                                  ->unused);
                                                  uVar17 = RtlULongLongAdd((ulonglong)local_de0,4,
                                                                           (ulonglong *)&local_de0);
                                                  if (iVar63 != 0) break;
                                                  if (((int)uVar17 < 0) ||
                                                     (uVar17 = RtlULongLongAdd((ulonglong)local_de0,
                                                                               (ulonglong)local_11c0
                                                                               & 0xffffffff,
                                                                               (ulonglong *)
                                                                               &local_de0),
                                                     (int)uVar17 < 0)) goto LAB_18002025f;
                                                  iVar63 = iVar63 + 1;
                                                  }
                                                  if (-1 < (int)uVar17) {
                                                    local_1120 = pHVar27;
                                                    if ((pHStack_d38 == (HMODULE)0x0) ||
                                                       ((uint)local_d40 < 3)) goto LAB_1800205c7;
                                                    local_dd8 = pHStack_d38;
                                                    for (uVar37 = 0; uVar37 < 2; uVar37 = uVar37 + 1
                                                        ) {
                                                      local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                            local_dd8->unused);
                                                      uVar17 = RtlULongLongAdd((ulonglong)local_dd8,
                                                                               4,(ulonglong *)
                                                                                 &local_dd8);
                                                      if (((int)uVar17 < 0) ||
                                                         (uVar17 = RtlULongLongAdd((ulonglong)
                                                                                   local_dd8,
                                                                                   local_1190 &
                                                                                   0xffffffff,
                                                                                   (ulonglong *)
                                                                                   &local_dd8),
                                                         (int)uVar17 < 0)) goto LAB_18002025f;
                                                    }
                                                    iVar63 = local_dd8->unused;
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dd8,4,
                                                                             (ulonglong *)&local_dd8
                                                                            );
                                                    if (-1 < (int)uVar17) {
                                                      iVar47 = 4;
                                                      local_fd8 = 4;
                                                      local_1120 = pHVar27;
                                                      uVar17 = RtlUIntAdd(4,local_fdc,&local_fd8);
                                                      if ((-1 < (int)uVar17) &&
                                                         (uVar17 = RtlUIntAdd(local_fd8,iVar47,
                                                                              &local_fd8),
                                                         -1 < (int)uVar17)) {
                                                        uVar17 = RtlUIntAdd(local_fd8,
                                                                            (uint)local_11c0,
                                                                            &local_fd8);
                                                        if ((-1 < (int)uVar17) &&
                                                           ((uVar17 = RtlUIntAdd(local_fd8,4,
                                                                                 &local_fd8),
                                                            -1 < (int)uVar17 &&
                                                            (uVar17 = RtlUIntAdd(local_fd8,iVar63,
                                                                                 &local_fd8),
                                                            -1 < (int)uVar17)))) {
                                                          local_1120 = pHVar27;
                                                          if (local_fd8 < 0x400001) {
                                                            local_1140 = (HMODULE)CONCAT44(
                                                  GhidraSub((void *)&(local_1140), 4, 4),local_fd8);
                                                  uVar17 = local_fd8;
                                                  goto LAB_1800207d6;
                                                  }
                                                  uVar17 = 0x8000ffff;
                                                  goto LAB_18002025c;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_18002025f;
                                                  }
                                                  if ((int)uVar17 < 0) goto LAB_18002025f;
                                                  uVar17 = (uint)local_1140;
LAB_1800207d6:
                                                  pvVar26 = GetProcessHeap();
                                                  pHVar31 = HeapAlloc(pvVar26,8,(ulonglong)uVar17);
                                                  if (pHVar31 != (HMODULE)0x0) {
                                                    local_1180 = pHVar31;
                                                  }
                                                  uVar17 = (-(uint)(pHVar31 != (HMODULE)0x0) &
                                                           0x3fffffe9) + 0xd0000017;
                                                  if (pHVar31 == (HMODULE)0x0) goto LAB_18002025c;
                                                  local_dd0 = (HMODULE)0x0;
                                                  local_ca0 = (HMODULE)0x0;
                                                  pHStack_c98 = (HMODULE)0x0;
                                                  local_c90 = 0;
                                                  uStack_c88 = 0;
                                                  if ((local_1120 == (HMODULE)0x0) ||
                                                     (local_1180 == (HMODULE)0x0)) {
                                                    uVar17 = 0x80070057;
                                                    goto LAB_18002025c;
                                                  }
                                                  uStack_c88 = 0;
                                                  local_c90 = CONCAT44((uint)local_1140,
                                                                       (int)local_1158);
                                                  local_ca0 = local_1120;
                                                  pHStack_c98 = local_1180;
                                                  BVar23 = GetModuleHandleExW(1,L"ntdll.dll",
                                                                              &local_dd0);
                                                  if ((BVar23 == 0) ||
                                                     (pFVar34 = GetProcAddress(local_dd0,
                                                                                                                                                              
                                                  "NtQuerySystemInformation"),
                                                  pFVar34 == (FARPROC)0x0)) {
                                                    uVar17 = GetLastError();
                                                    if (0 < (int)uVar17) {
                                                      uVar17 = uVar17 & 0xffff | 0x80070000;
                                                    }
                                                    if (-1 < (int)uVar17) {
                                                      uVar17 = 0x80004005;
                                                    }
LAB_180020918:
                                                    pHVar31 = (HMODULE)0x0;
                                                    if (uVar17 == 0xd0000023) {
                                                      uVar17 = 0x8007007a;
                                                    }
                                                    else if (-1 < (int)uVar17) {
                                                      uVar37 = (uint)local_1140;
                                                      goto LAB_180020936;
                                                    }
                                                    goto LAB_18002025f;
                                                  }
                                                  IVar35 = ((INT_PTR (*)(int))pFVar34)(0x86);
                                                  uVar17 = (uint)IVar35 | 0x10000000;
                                                  if ((int)uVar17 < 0) goto LAB_180020918;
                                                  uVar37 = GhidraSub((void *)&(local_c90), 4, 4);
LAB_180020936:
                                                  local_1150 = (HMODULE)0x0;
                                                  local_fd4 = 0;
                                                  local_dc8 = local_1180;
                                                  if (uVar37 < 4) goto LAB_180020956;
                                                  pHVar27 = (HMODULE)(ulonglong)
                                                                     (uint)local_1180->unused;
                                                  local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                                                 local_1180->unused)
                                                  ;
                                                  uVar17 = RtlULongLongAdd((ulonglong)local_1180,4,
                                                                           (ulonglong *)&local_dc8);
                                                  pHVar31 = (HMODULE)0x0;
                                                  if ((-1 < (int)uVar17) &&
                                                     (uVar17 = RtlUIntAdd(0,4,&local_fd4),
                                                     -1 < (int)uVar17)) {
                                                    if (uVar37 - local_fd4 < (uint)pHVar27) {
LAB_1800209ae:
                                                      uVar17 = 0xd000003e;
                                                      goto LAB_18002025f;
                                                    }
                                                    local_1160 = local_dc8;
                                                    local_1100 = pHVar27;
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dc8,
                                                                             (longlong)pHVar27,
                                                                             (ulonglong *)&local_dc8
                                                                            );
                                                    if (((int)uVar17 < 0) ||
                                                       (uVar17 = RtlUIntAdd(local_fd4,(int)pHVar27,
                                                                            &local_fd4),
                                                       (int)uVar17 < 0)) goto LAB_180020f74;
                                                    if (uVar37 - local_fd4 < 4) goto LAB_1800209ae;
                                                    pHVar31 = (HMODULE)(ulonglong)
                                                                       (uint)local_dc8->unused;
                                                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                          local_dc8->unused);
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dc8,4,
                                                                             (ulonglong *)&local_dc8
                                                                            );
                                                    if (((int)uVar17 < 0) ||
                                                       (uVar17 = RtlUIntAdd(local_fd4,4,&local_fd4),
                                                       (int)uVar17 < 0)) {
LAB_180020f6d:
                                                      pHVar31 = (HMODULE)0x0;
                                                      goto LAB_180020f74;
                                                    }
                                                    if (uVar37 - local_fd4 < (uint)pHVar31) {
LAB_180020956:
                                                      uVar17 = 0xd000003e;
                                                      goto LAB_18002025c;
                                                    }
                                                    local_1140 = local_dc8;
                                                    local_1128 = pHVar31;
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dc8,
                                                                             (ulonglong)pHVar31 &
                                                                             0xffffffff,
                                                                             (ulonglong *)&local_dc8
                                                                            );
                                                    iVar63 = (int)pHVar31;
                                                    if (((int)uVar17 < 0) ||
                                                       (uVar17 = RtlUIntAdd(local_fd4,iVar63,
                                                                            &local_fd4),
                                                       (int)uVar17 < 0)) goto LAB_180020f6d;
                                                    if (uVar37 - local_fd4 < 4) goto LAB_180020956;
                                                    uVar62 = local_dc8->unused;
                                                    local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),
                                                                                   uVar62);
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dc8,4,
                                                                             (ulonglong *)&local_dc8
                                                                            );
                                                    if (((int)uVar17 < 0) ||
                                                       (uVar17 = RtlUIntAdd(local_fd4,4,&local_fd4),
                                                       (int)uVar17 < 0)) goto LAB_180020f6d;
                                                    if (uVar37 - local_fd4 < uVar62)
                                                    goto LAB_180020956;
                                                    uVar17 = RtlUIntAdd(local_fd4,uVar62,&local_fd4)
                                                    ;
                                                    if ((int)uVar17 < 0) goto LAB_180020f6d;
                                                    if ((uVar37 != local_fd4) ||
                                                       ((ulonglong)
                                                        ((uint)local_11c0 + iVar63 + uVar62) + 0xc
                                                        != (ulonglong)uVar37)) goto LAB_180020956;
                                                    pvVar26 = GetProcessHeap();
                                                    local_1198 = HeapAlloc(pvVar26,8,0x30);
                                                    local_1108 = local_1198;
                                                    if (local_1198 == (HMODULE)0x0) {
                                                      local_1108 = (HMODULE)0x0;
                                                    }
                                                    uVar17 = ~-(uint)(local_1198 != (HMODULE)0x0) &
                                                             0xc0000017;
                                                    local_1138 = (HMODULE)0x0;
                                                    if (local_1198 == (HMODULE)0x0) {
LAB_180020d47:
                                                      if (local_1108 != (HMODULE)0x0) {
                                                        local_1198 = *(HMODULE *)(local_1108 + 2);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1108 + 2) = 0;
                                                        }
                                                        local_1198 = *(HMODULE *)(local_1108 + 6);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1108 + 6) = 0;
                                                        }
                                                        local_1198 = *(HMODULE *)(local_1108 + 10);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1108 + 10) = 0;
                                                        }
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_1108);
                                                      }
                                                    }
                                                    else {
                                                      if (local_1160 != (HMODULE)0x0) {
                                                        local_1108->unused = (uint)local_11c0;
                                                        pvVar26 = GetProcessHeap();
                                                        pvVar32 = HeapAlloc(pvVar26,8,
                                                                            (SIZE_T)local_1100);
                                                        if (pvVar32 != (LPVOID)0x0) {
                                                          *(LPVOID *)(local_1108 + 2) = pvVar32;
                                                          uVar17 = 0;
                                                          memcpy(pvVar32,local_1160,
                                                                 (size_t)local_1100);
                                                          local_11a8 = pHVar24;
                                                          local_1170 = pHVar30;
                                                          local_1110 = pHVar33;
                                                          goto LAB_180020c71;
                                                        }
LAB_180020d42:
                                                        uVar17 = 0xc0000017;
                                                        goto LAB_180020d47;
                                                      }
                                                      local_1108->unused = 0;
                                                      *(__uint64 *)(local_1108 + 2) = 0;
LAB_180020c71:
                                                      if (local_1140 == (HMODULE)0x0) {
                                                        local_1108[4].unused = 0;
                                                        *(__uint64 *)(local_1108 + 6) = 0;
                                                      }
                                                      else {
                                                        local_1108[4].unused = (uint)local_1190;
                                                        pvVar26 = GetProcessHeap();
                                                        pvVar32 = HeapAlloc(pvVar26,8,
                                                                            (SIZE_T)local_1128);
                                                        if (pvVar32 == (LPVOID)0x0)
                                                        goto LAB_180020d42;
                                                        *(LPVOID *)(local_1108 + 6) = pvVar32;
                                                        uVar17 = 0;
                                                        memcpy(pvVar32,local_1140,(size_t)local_1128
                                                              );
                                                        local_11a8 = pHVar24;
                                                        local_1170 = pHVar30;
                                                        local_1110 = pHVar33;
                                                      }
                                                      pHVar31 = local_1158;
                                                      if (local_dc8 == (HMODULE)0x0) {
                                                        local_1108[8].unused = 0;
                                                        *(__uint64 *)(local_1108 + 10) = 0;
                                                      }
                                                      else {
                                                        local_1198 = (HMODULE)((ulonglong)local_1158
                                                                              & 0xffffffff);
                                                        local_1108[8].unused = (uint)local_1158;
                                                        pvVar26 = GetProcessHeap();
                                                        pvVar32 = HeapAlloc(pvVar26,8,
                                                                            (ulonglong)pHVar31 &
                                                                            0xffffffff);
                                                        if (pvVar32 == (LPVOID)0x0)
                                                        goto LAB_180020d42;
                                                        *(LPVOID *)(local_1108 + 10) = pvVar32;
                                                        uVar17 = 0;
                                                        memcpy(pvVar32,local_dc8,(size_t)local_1198)
                                                        ;
                                                        local_11a8 = pHVar24;
                                                        local_1170 = pHVar30;
                                                        local_1110 = pHVar33;
                                                      }
                                                      local_1150 = local_1108;
                                                    }
                                                    pHVar31 = (HMODULE)0x0;
                                                    if ((int)uVar17 < 0) {
                                                      local_1198 = (HMODULE)0x0;
                                                      if (local_1150 != (HMODULE)0x0) {
                                                        local_1198 = *(HMODULE *)(local_1150 + 2);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1150 + 2) = 0;
                                                        }
                                                        local_1198 = *(HMODULE *)(local_1150 + 6);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1150 + 6) = 0;
                                                        }
                                                        local_1198 = *(HMODULE *)(local_1150 + 10);
                                                        if (local_1198 != (LPVOID)0x0) {
                                                          pvVar26 = GetProcessHeap();
                                                          HeapFree(pvVar26,0,local_1198);
                                                          *(__uint64 *)(local_1150 + 10) = 0;
                                                        }
                                                        pvVar26 = GetProcessHeap();
                                                        HeapFree(pvVar26,0,local_1150);
                                                        pHVar31 = (HMODULE)0x0;
                                                        local_1198 = (HMODULE)0x0;
                                                      }
                                                    }
                                                    else {
                                                      local_1198 = local_1150;
                                                    }
                                                  }
LAB_180020f74:
                                                  uVar17 = uVar17 | 0x10000000;
                                                  if ((int)uVar17 < 0) goto LAB_18002025f;
                                                  if (((local_1198 == (HMODULE)0x0) ||
                                                      (local_1150 = *(HMODULE *)(local_1198 + 2),
                                                      local_1150 == (HMODULE)0x0)) ||
                                                     (local_1198->unused == (int)pHVar31)) {
                                                    uVar17 = 0xd000000d;
                                                    goto LAB_18002025f;
                                                  }
                                                  pHVar31 = (HMODULE)((ulonglong)
                                                                      (uint)local_1198->unused - 8);
                                                  local_1160 = pHVar31;
                                                  pHVar36 = MemoryAlloc((__uint64)pHVar31);
                                                  if (pHVar36 == (HMODULE)0x0) {
LAB_180021533:
                                                    pHVar31 = (HMODULE)0x0;
                                                    uVar17 = 0xd0000001;
                                                    local_1130 = (HMODULE)0x0;
                                                    goto LAB_18002025f;
                                                  }
                                                  local_7e8 = 0x7f1137fab69605e;
                                                  local_11c8 = 0;
                                                  local_1100 = local_1150;
                                                  uVar17 = 0;
                                                  uVar40 = (ulonglong)local_11c0 >> 0x20;
                                                  local_11c0 = (HMODULE)(uVar40 << 0x20);
                                                  uVar37 = (uint)pHVar31 & 7;
                                                  local_1158 = pHVar36;
                                                  if (((ulonglong)pHVar31 & 7) == 0) {
                                                    uVar62 = 0;
                                                  }
                                                  else {
                                                    local_10e8 = 0;
                                                    pHVar27 = local_1150;
                                                    if (((ulonglong)pHVar31 & 7) == 0) {
                                                      local_11c0 = (HMODULE)(uVar40 << 0x20);
                                                      local_10e8 = 0;
                                                      uVar17 = 0x92f65a5;
LAB_180021168:
                                                      uVar62 = 0;
                                                      bVar16 = ('\x04' - (char)uVar37) * '\b';
                                                      uVar17 = (uVar17 >> (bVar16 & 0x1f)) <<
                                                               (bVar16 & 0x1f);
                                                    }
                                                    else {
                                                      do {
                                                        local_1100 = (HMODULE)((longlong)
                                                                               &pHVar27->unused + 1)
                                                        ;
                                                        uVar62 = (uint)(byte)pHVar27->unused;
                                                        uVar68 = GhidraSub((void *)&(local_1190), 4, 4);
                                                        if ((uint)local_11c0 < 4) {
                                                          uVar62 = uVar17 | uVar62 << ((byte)
                                                  local_10e4 - 0x20 & 0x1f);
                                                  }
                                                  else {
                                                    local_10e8 = local_10e8 |
                                                                 uVar62 << ((byte)local_10e4 & 0x1f)
                                                    ;
                                                    uVar62 = uVar17;
                                                  }
                                                  local_1190 = (ulonglong)GhidraSub((void *)&(local_1190), 4, 4) << 0x20;
                                                  local_10e4 = local_10e4 + -8;
                                                  iVar63 = (uint)local_11c0 + 1;
                                                  local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                                                 iVar63);
                                                  pHVar27 = local_1100;
                                                  uVar17 = uVar62;
                                                  } while (iVar63 < (int)uVar37);
                                                  uVar17 = uVar62 ^ 0x92f65a5;
                                                  local_1190 = (ulonglong)uVar68 << 0x20;
                                                  uVar68 = local_10e8 ^ 0x699a899c;
                                                  uVar55 = uVar17;
                                                  do {
                                                    local_1140 = (HMODULE)((longlong)
                                                                           &local_1158->unused + 1);
                                                    if ((int)(uint)local_1190 < 4) {
                                                      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
                                                      uVar52 = uVar55;
                                                    }
                                                    else {
                                                      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
                                                      uVar52 = uVar68;
                                                    }
                                                    *(char *)&local_1158->unused = (char)uVar52;
                                                    iVar63 = (uint)local_1190 + 1;
                                                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar63);
                                                    local_1158 = local_1140;
                                                  } while (iVar63 < (int)uVar37);
                                                  local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                                                 uVar62);
                                                  if (uVar37 < 5) {
                                                    uVar62 = 0;
                                                    uVar68 = local_1118;
                                                    local_11a8 = pHVar24;
                                                    local_1170 = pHVar30;
                                                    local_1110 = pHVar33;
                                                    if (uVar37 < 4) goto LAB_180021168;
                                                  }
                                                  else {
                                                    bVar16 = ('\b' - (char)uVar37) * '\b';
                                                    uVar62 = ((local_10e8 ^ 0x699a899c) >>
                                                             (bVar16 & 0x1f)) << (bVar16 & 0x1f);
                                                    uVar68 = local_1118;
                                                    local_11a8 = pHVar24;
                                                    local_1170 = pHVar30;
                                                    local_1110 = pHVar33;
                                                  }
                                                  }
                                                  }
                                                  uVar40 = (ulonglong)local_1160 >> 3;
                                                  if (uVar40 != 0) {
                                                    pHVar24 = local_1158 + 1;
                                                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),0x7f1137f
                                                                         ) & 0xffffffff0000ffff;
                                                    uVar68 = (uint)local_1190;
                                                    local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),
                                                                                   0xab69);
                                                    local_1140 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1140), 4, 4),
                                                                                   0x605e);
                                                    puVar48 = (undefined1 *)
                                                              ((longlong)&local_1100->unused + 2);
                                                    puVar54 = (undefined1 *)
                                                              ((longlong)&pHVar24->unused + 3);
                                                    uVar37 = (uint)local_11c0;
                                                    do {
                                                      uVar57 = CONCAT31(CONCAT21(CONCAT11((char)((
                                                  HINSTANCE__ *)(puVar48 + -2))->unused,puVar48[-1])
                                                  ,*puVar48),puVar48[1]);
                                                  uVar17 = uVar17 ^ uVar57;
                                                  uVar52 = CONCAT31(CONCAT21(CONCAT11(puVar48[2],
                                                                                      puVar48[3]),
                                                                             puVar48[4]),puVar48[5])
                                                  ;
                                                  uVar55 = uVar62 ^ uVar52 ^ uVar17 ^ 0xac987321;
                                                  uVar17 = uVar17 ^ (uVar55 + 0x54969fa2 >> 0x1b |
                                                                    (uVar55 + 0x54969fa2) * 0x20) *
                                                                    uVar68 + (uVar55 >> 0x16 |
                                                                             uVar55 << 10);
                                                  uVar55 = uVar55 ^ (uVar17 + 0x7f1137f >> 9 |
                                                                    (uVar17 + 0x7f1137f) * 0x800000)
                                                                    * 0xab69 -
                                                                    (uVar17 >> 0x1e | uVar17 << 2);
                                                  uVar17 = uVar17 ^ (uVar55 - uVar68) * 0x605e -
                                                                    (uVar55 >> 0xd);
                                                  uVar55 = uVar55 ^ (uVar17 >> 0x1a |
                                                                    (uVar17 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar17 >> 0x1e | uVar17 << 2)
                                                  ;
                                                  uVar17 = uVar17 ^ 0x7f1137f -
                                                                    (uVar55 ^ 0xab69605e);
                                                  uVar55 = uVar55 ^ (uVar17 >> 6 | uVar17 << 0x1a) ^
                                                                    (uVar68 ^ uVar17) * 0xab69;
                                                  uVar17 = uVar17 ^ (uVar55 + 0x7f1137f >> 0xf |
                                                                    (uVar55 + 0x7f1137f) * 0x20000)
                                                                    * 0x605e +
                                                                    (uVar55 >> 0x1e | uVar55 << 2);
                                                  uVar55 = uVar55 ^ (uVar17 + 0x54969fa2 >> 0xe |
                                                                    (uVar17 + 0x54969fa2) * 0x40000)
                                                                    * 0x7f1 - (uVar17 >> 0x18 |
                                                                              uVar17 << 8);
                                                  uVar17 = uVar17 ^ ((uVar55 ^ 0xab69605e) >> 0xc |
                                                                    (uVar55 ^ 0xab69605e) << 0x14) *
                                                                    uVar68 ^ (uVar55 >> 10 |
                                                                             uVar55 << 0x16);
                                                  uVar55 = uVar55 ^ (uVar17 ^ 0x7f1) * 0xab69 ^
                                                                    uVar17 >> 10;
                                                  uVar62 = ~uVar55;
                                                  uVar17 = uVar17 ^ ((uVar62 >> 5 | uVar62 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar55 = uVar55 ^ uVar17 - 0x7f1 ^ 0xab69605e;
                                                  uVar17 = uVar17 ^ (uVar55 >> 0x1e |
                                                                    (uVar55 ^ 0x7f1) << 2) * uVar68
                                                                    + (uVar55 >> 2);
                                                  uVar55 = uVar55 ^ (uVar17 + 0xf80eec81 >> 6 |
                                                                    (uVar17 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69 +
                                                                    (uVar17 >> 0x19 | uVar17 << 7);
                                                  uVar17 = uVar17 ^ (uVar55 >> 9 | uVar55 << 0x17) +
                                                                    (uVar68 ^ uVar55) * 0x605e;
                                                  uVar55 = uVar55 ^ (uVar17 >> 0x1b |
                                                                    (uVar17 ^ 0xab69) << 5) * 0x7f1
                                                                    + (uVar17 >> 0x19 | uVar17 << 7)
                                                  ;
                                                  uVar17 = uVar17 ^ 0xab69605e ^ uVar55 ^ 0x7f1137f;
                                                  uVar55 = uVar55 ^ ((uVar17 >> 3 | uVar17 << 0x1d)
                                                                    - 0xab69) * uVar68;
                                                  uVar17 = uVar17 ^ (uVar55 + 0xf80eec81 >> 1) *
                                                                    0x605e - (uVar55 >> 6 |
                                                                             uVar55 << 0x1a);
                                                  uVar55 = uVar55 ^ (uVar17 + 0xab69605e >> 0x1d |
                                                                    (uVar17 + 0xab69605e) * 8) *
                                                                    0x7f1 + (uVar17 >> 0x12 |
                                                                            uVar17 << 0xe);
                                                  uVar17 = uVar17 ^ (uVar55 + 0xab69605e >> 0x11 |
                                                                    (uVar55 + 0xab69605e) * 0x8000)
                                                                    * uVar68 -
                                                                    (uVar55 >> 0xe | uVar55 << 0x12)
                                                  ;
                                                  uVar55 = uVar55 ^ (uVar17 ^ 0x605e) * 0xab69 ^
                                                                    uVar17 >> 3;
                                                  uVar62 = uVar55 ^ local_10e8;
                                                  local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),uVar62);
                                                  uVar17 = (uVar55 >> 0x1c |
                                                           (uVar55 ^ 0x7f1137f) << 4) * 0x605e ^
                                                           (uVar55 >> 0x1e | uVar55 << 2) ^ uVar17 ^
                                                           uVar37;
                                                  puVar54[-4] = (char)uVar17;
                                                  *puVar54 = (char)uVar62;
                                                  local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                                                 uVar17);
                                                  puVar54[-5] = (char)(uVar17 >> 8);
                                                  puVar54[-1] = (char)(uVar62 >> 8);
                                                  puVar54[-6] = (char)(uVar17 >> 0x10);
                                                  puVar54[-2] = (char)(uVar62 >> 0x10);
                                                  puVar54[-7] = (char)(uVar17 >> 0x18);
                                                  *(char *)&((HINSTANCE__ *)(puVar54 + -3))->unused
                                                       = (char)(uVar62 >> 0x18);
                                                  uVar40 = uVar40 - 1;
                                                  puVar48 = puVar48 + 8;
                                                  puVar54 = puVar54 + 8;
                                                  uVar37 = uVar57;
                                                  local_10e8 = uVar52;
                                                  } while (uVar40 != 0);
                                                  pHVar24 = local_11a8;
                                                  pHVar33 = local_1110;
                                                  pHVar30 = local_1170;
                                                  uVar68 = local_1118;
                                                  }
                                                  bVar16 = 0;
                                                  pHVar31 = (HMODULE)0x0;
                                                  if (local_1160 != (HMODULE)0x0) {
                                                    do {
                                                      bVar16 = bVar16 ^ *(byte *)((longlong)
                                                                                  &pHVar36->unused +
                                                                                 (longlong)
                                                                                 &pHVar31->unused);
                                                      pHVar31 = (HMODULE)((longlong)&pHVar31->unused
                                                                         + 1);
                                                    } while (pHVar31 < local_1160);
                                                  }
                                                  local_11a8 = local_11b0;
                                                  local_1170 = local_1120;
                                                  local_1130 = pHVar36;
                                                  local_1110 = pHVar33;
                                                  if ((ulonglong)bVar16 !=
                                                      *(ulonglong *)
                                                       ((longlong)&local_1150->unused +
                                                       (longlong)&local_1160->unused)) {
                                                    MemoryFree(pHVar36);
                                                    goto LAB_180021533;
                                                  }
                                                  local_fd0 = 0;
                                                  local_dc0 = pHVar36;
                                                  if ((uint)local_1160 < 4) {
                                                    pHVar27 = local_11b0;
LAB_18002155e:
                                                    pHVar31 = (HMODULE)0x0;
                                                    uVar17 = 0xc000003e;
                                                    local_1120 = local_1170;
                                                    local_1130 = pHVar36;
                                                    local_1110 = pHVar33;
                                                    goto LAB_1800218f0;
                                                  }
                                                  local_11c0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c0), 4, 4),
                                                                                 pHVar36->unused);
                                                  uVar17 = RtlULongLongAdd((ulonglong)pHVar36,4,
                                                                           (ulonglong *)&local_dc0);
                                                  pHVar27 = local_11a8;
                                                  local_1120 = local_1170;
                                                  local_1130 = pHVar36;
                                                  if ((int)uVar17 < 0) {
LAB_1800218ed:
                                                    pHVar31 = (HMODULE)0x0;
                                                    local_1170 = local_1120;
                                                    local_1110 = pHVar33;
                                                  }
                                                  else {
                                                    local_1110 = pHVar33;
                                                    uVar17 = RtlUIntAdd(0,4,&local_fd0);
                                                    local_1120 = local_1170;
                                                    local_1130 = pHVar36;
                                                    if ((int)uVar17 < 0) goto LAB_1800218ed;
                                                    if ((int)local_1160 - local_fd0 < 4) {
LAB_1800218dc:
                                                      uVar17 = 0xc000003e;
                                                      local_1130 = pHVar36;
                                                      local_1120 = local_1170;
                                                      goto LAB_1800218ed;
                                                    }
                                                    local_1190 = CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                          local_dc0->unused);
                                                    local_1110 = pHVar33;
                                                    uVar17 = RtlULongLongAdd((ulonglong)local_dc0,4,
                                                                             (ulonglong *)&local_dc0
                                                                            );
                                                    local_1120 = local_1170;
                                                    local_1130 = pHVar36;
                                                    if ((int)uVar17 < 0) goto LAB_1800218ed;
                                                    local_1110 = pHVar33;
                                                    uVar17 = RtlUIntAdd(local_fd0,4,&local_fd0);
                                                    pHVar31 = (HMODULE)0x0;
                                                    local_1120 = local_1170;
                                                    local_1130 = pHVar36;
                                                    local_1110 = pHVar33;
                                                    if (-1 < (int)uVar17) {
                                                      if ((int)local_1160 - local_fd0 <
                                                          (uint)local_1190) goto LAB_18002155e;
                                                      uVar17 = RtlUIntAdd(local_fd0,(uint)local_1190
                                                                          ,&local_fd0);
                                                      local_1120 = local_1170;
                                                      local_1130 = pHVar36;
                                                      local_1110 = pHVar33;
                                                      if ((int)uVar17 < 0) goto LAB_1800218f0;
                                                      local_1150 = (HMODULE)(local_1190 & 0xffffffff
                                                                            );
                                                      if (((longlong)&pHVar36->unused +
                                                           ((ulonglong)local_1160 & 0xffffffff) <
                                                           (ulonglong)
                                                           ((longlong)&local_1150->unused +
                                                           (longlong)&local_dc0->unused)) ||
                                                         (7 < (longlong)pHVar36 +
                                                              ((ulonglong)local_1160 & 0xffffffff) +
                                                              (-(longlong)local_dc0 -
                                                              (longlong)local_1150)))
                                                      goto LAB_1800218dc;
                                                      pHVar31 = (HMODULE)0x0;
                                                      local_1160 = (HMODULE)0x0;
                                                      uVar17 = 0;
                                                      local_db8 = (HMODULE)0x0;
                                                      local_f50 = (HMODULE)0x0;
                                                      local_f08 = (HMODULE)0x0;
                                                      local_1158 = (HMODULE)((ulonglong)local_1158 &
                                                                            0xffffffff00000000);
                                                      if (local_dc0 != (HMODULE)0x0) {
                                                        local_1128 = local_dc0;
                                                        uVar17 = RtlULongLongAdd((ulonglong)
                                                                                 local_dc0,
                                                                                 (longlong)
                                                                                 local_1150,
                                                                                 (ulonglong *)
                                                                                 &local_db8);
                                                        local_1120 = local_1170;
                                                        local_1130 = pHVar36;
                                                        local_1110 = pHVar33;
                                                        if (-1 < (int)uVar17) {
                                                          uVar37 = (int)pHVar31 + 4;
                                                          pHVar36 = local_1128;
                                                          pHVar61 = local_db8;
                                                          while (pHVar36 < pHVar61) {
                                                            uVar17 = RtlULongLongAdd((ulonglong)
                                                                                     pHVar36,(
                                                  ulonglong)uVar37,(ulonglong *)&local_f50);
                                                  if ((int)uVar17 < 0) goto LAB_1800218bd;
                                                  if (pHVar61 < local_f50) goto LAB_18002182a;
                                                  local_fcc = (uint)pHVar31;
                                                  uVar17 = RtlUIntAdd(uVar37,pHVar36->unused,
                                                                      &local_fcc);
                                                  if ((int)uVar17 < 0) goto LAB_1800218f0;
                                                  uVar17 = RtlULongLongAdd((ulonglong)pHVar36,
                                                                           (ulonglong)local_fcc,
                                                                           (ulonglong *)&local_f08);
                                                  if ((int)uVar17 < 0) goto LAB_1800218bd;
                                                  if (pHVar61 < local_f08) goto LAB_18002182a;
                                                  local_1158 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1158), 4, 4),
                                                                                 (uint)local_1158 +
                                                                                 1);
                                                  pHVar36 = local_f08;
                                                  }
                                                  if (pHVar36 == pHVar61) goto LAB_180021836;
LAB_18002182a:
                                                  uVar17 = 0xc000000d;
                                                  }
                                                  goto LAB_1800218f0;
                                                  }
LAB_180021836:
                                                  if ((uint)local_1190 == (int)pHVar31) {
                                                    pHVar33 = local_1150;
LAB_180021886:
                                                    if (local_dc0 != (HMODULE)0x0) {
                                                      memcpy(local_1160,local_dc0,(size_t)pHVar33);
                                                      pHVar31 = (HMODULE)0x0;
                                                    }
                                                    pHStack_cc8 = local_1160;
                                                    local_cd0 = CONCAT44((int)local_1190,
                                                                         (uint)local_1158);
                                                  }
                                                  else {
                                                    pvVar26 = GetProcessHeap();
                                                    pHVar33 = local_1150;
                                                    local_1160 = HeapAlloc(pvVar26,8,
                                                                           (SIZE_T)local_1150);
                                                    pHVar31 = (HMODULE)0x0;
                                                    if (local_1160 != (HMODULE)0x0) {
                                                      uVar17 = 0;
                                                      goto LAB_180021886;
                                                    }
                                                    uVar17 = 0xc0000017;
                                                  }
LAB_1800218bd:
                                                  if (-1 < (int)uVar17) {
                                                    if ((uint)local_11c0 != (uint)local_cd0) {
                                                      uVar17 = 0xc000003e;
                                                    }
                                                  }
                                                  }
                                                  }
LAB_1800218f0:
                                                  uVar17 = uVar17 | 0x10000000;
                                                  }
                                                  if (pHVar27 != (HMODULE)0x0) goto LAB_180020269;
                                                  }
                                                  pHVar27 = local_1110;
                                                  if (local_1110 != (HMODULE)0x0) {
                                                    pvVar32 = *(LPVOID *)(local_1110 + 2);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 2) = 0;
                                                    }
                                                    pvVar32 = *(LPVOID *)(pHVar27 + 6);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 6) = 0;
                                                    }
                                                    pvVar32 = *(LPVOID *)(pHVar27 + 10);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 10) = 0;
                                                    }
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  pHVar27 = local_1120;
                                                  if (local_1120 != (HMODULE)0x0) {
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  pHVar27 = local_1180;
                                                  if (local_1180 != (HMODULE)0x0) {
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  pHVar27 = local_1198;
                                                  if (local_1198 != (HMODULE)0x0) {
                                                    pvVar32 = *(LPVOID *)(local_1198 + 2);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 2) = 0;
                                                    }
                                                    pvVar32 = *(LPVOID *)(pHVar27 + 6);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 6) = 0;
                                                    }
                                                    pvVar32 = *(LPVOID *)(pHVar27 + 10);
                                                    if (pvVar32 != (LPVOID)0x0) {
                                                      pvVar26 = GetProcessHeap();
                                                      HeapFree(pvVar26,0,pvVar32);
                                                      *(__uint64 *)(pHVar27 + 10) = 0;
                                                    }
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  pHVar27 = local_1130;
                                                  if (local_1130 != (HMODULE)0x0) {
                                                    pvVar26 = GetProcessHeap();
                                                    HeapFree(pvVar26,0,pHVar27);
                                                    pHVar31 = (HMODULE)0x0;
                                                  }
                                                  pHVar27 = pHStack_cc8;
                                                  if (((-1 < (int)uVar17) && ((uint)local_cd0 != 0))
                                                     && ((pHStack_cc8 != (HMODULE)0x0 &&
                                                         ((uint)local_cd0 != 0)))) {
                                                    lVar67 = 4;
                                                    local_ec8 = pHStack_cc8;
                                                    uVar17 = (uint)local_cd0;
                                                    uVar37 = RtlULongLongAdd((ulonglong)pHStack_cc8,
                                                                             4,(ulonglong *)
                                                                               &local_ec8);
                                                    if (-1 < (int)uVar37) {
                                                      if (pHVar27->unused == (int)pHVar31) {
                                                        local_ec8 = pHVar31;
                                                      }
                                                      if ((((pHVar27->unused == (int)lVar67) &&
                                                           ((int)pHVar31 <= local_ec8->unused)) &&
                                                          (pHVar27 != (HMODULE)0x0)) && (1 < uVar17)
                                                         ) {
                                                        local_df8[0] = pHVar27;
                                                        uVar40 = (ulonglong)pHVar31 & 0xffffffff;
                                                        while( true ) {
                                                          pHVar31 = local_df8[0];
                                                          iVar63 = (int)uVar40;
                                                          uVar17 = RtlULongLongAdd((ulonglong)
                                                                                   local_df8[0],
                                                                                   lVar67,(ulonglong
                                                                                           *)
                                                  local_df8);
                                                  if (((iVar63 != 0) || ((int)uVar17 < 0)) ||
                                                     (uVar17 = RtlULongLongAdd((ulonglong)
                                                                               local_df8[0],
                                                                               (ulonglong)
                                                                               (uint)pHVar31->unused
                                                                               ,(ulonglong *)
                                                                                local_df8),
                                                     (int)uVar17 < 0)) break;
                                                  uVar40 = (ulonglong)(iVar63 + 1);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_18001eecc:
      pHVar31 = pHStack_d38;
      local_d40 = 0;
      if (pHStack_d38 != (HMODULE)0x0) {
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,pHVar31);
        pHStack_d38 = (HMODULE)0x0;
      }
      pHVar31 = pHStack_cc8;
      local_cd0 = 0;
      if (pHStack_cc8 != (HMODULE)0x0) {
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,pHVar31);
        pHStack_cc8 = (HMODULE)0x0;
      }
      if (pHVar30 != (HMODULE)0x0) {
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,pHVar30);
      }
      if (pHVar24 != (HMODULE)0x0) {
        pvVar26 = GetProcessHeap();
        HeapFree(pvVar26,0,pHVar24);
      }
    }
    local_fb0 = local_10f0;
    local_1100 = (HMODULE)0x0;
    uVar17 = local_10d8;
  }
  do {
    LOCK();
    bVar69 = DAT_1800cf53c == 0;
    if (bVar69) {
      DAT_1800cf53c = 1;
    }
    UNLOCK();
  } while (!bVar69);
  if ((0 < DAT_1800cf538) && (DAT_1800cf538 = DAT_1800cf538 + -1, DAT_1800cf538 == 0)) {
    puVar53 = &DAT_1800ceb00;
    lVar67 = 4;
    do {
      lVar60 = lVar67;
      if ((HMODULE)*puVar53 != (HMODULE)0x0) {
        FreeLibrary((HMODULE)*puVar53);
      }
      puVar53 = puVar53 + 3;
      lVar67 = lVar60 + -1;
    } while (lVar67 != 0);
    iVar63 = (int)lVar60;
    memset(&DAT_1800ceb00,0,(ulonglong)(iVar63 + 0x5f));
    uVar40 = (ulonglong)(iVar63 + 1);
    ppuVar25 = &PTR_FUN_1800cd990;
    ppuVar41 = &PTR_FUN_18009c470;
    do {
      puVar10 = ppuVar41[1];
      puVar11 = ppuVar41[2];
      puVar12 = ppuVar41[3];
      *ppuVar25 = *ppuVar41;
      ppuVar25[1] = puVar10;
      puVar10 = ppuVar41[4];
      puVar13 = ppuVar41[5];
      ppuVar25[2] = puVar11;
      ppuVar25[3] = puVar12;
      puVar11 = ppuVar41[6];
      puVar12 = ppuVar41[7];
      ppuVar25[4] = puVar10;
      ppuVar25[5] = puVar13;
      puVar10 = ppuVar41[8];
      puVar13 = ppuVar41[9];
      ppuVar25[6] = puVar11;
      ppuVar25[7] = puVar12;
      puVar11 = ppuVar41[10];
      puVar12 = ppuVar41[0xb];
      ppuVar25[8] = puVar10;
      ppuVar25[9] = puVar13;
      puVar10 = ppuVar41[0xc];
      puVar13 = ppuVar41[0xd];
      ppuVar25[10] = puVar11;
      ppuVar25[0xb] = puVar12;
      puVar11 = ppuVar41[0xe];
      puVar12 = ppuVar41[0xf];
      ppuVar41 = (undefined **)((longlong)ppuVar41 + (ulonglong)(iVar63 + 0x7f));
      ppuVar25[0xc] = puVar10;
      ppuVar25[0xd] = puVar13;
      ppuVar25 = (undefined **)((longlong)ppuVar25 + (ulonglong)(iVar63 + 0x7f));
      ppuVar25[-2] = puVar11;
      ppuVar25[-1] = puVar12;
      uVar40 = uVar40 - 1;
    } while (uVar40 != 0);
    puVar10 = ppuVar41[1];
    puVar11 = ppuVar41[2];
    puVar12 = ppuVar41[3];
    *ppuVar25 = *ppuVar41;
    ppuVar25[1] = puVar10;
    puVar10 = ppuVar41[4];
    puVar13 = ppuVar41[5];
    ppuVar25[2] = puVar11;
    ppuVar25[3] = puVar12;
    puVar11 = ppuVar41[6];
    puVar12 = ppuVar41[7];
    ppuVar25[4] = puVar10;
    ppuVar25[5] = puVar13;
    puVar10 = ppuVar41[8];
    puVar13 = ppuVar41[9];
    ppuVar25[6] = puVar11;
    ppuVar25[7] = puVar12;
    puVar11 = ppuVar41[10];
    puVar12 = ppuVar41[0xb];
    ppuVar25[8] = puVar10;
    ppuVar25[9] = puVar13;
    puVar10 = ppuVar41[0xc];
    puVar13 = ppuVar41[0xd];
    ppuVar25[10] = puVar11;
    ppuVar25[0xb] = puVar12;
    ppuVar25[0xc] = puVar10;
    ppuVar25[0xd] = puVar13;
  }
  LOCK();
  DAT_1800cf53c = 0;
  UNLOCK();
  SP__unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_1100);
  if ((int)uVar68 < 0) {
    if (uVar68 == 0xd0000034) {
      local_10dc = 0xc004f012;
    }
    else if ((uVar68 == 0xd00000e5) || (uVar68 == 0xc004d501)) {
      local_10dc = 0xc004f027;
    }
    else if (uVar68 == 0xd000003e) {
      local_10dc = 0xc004f028;
    }
    else {
      local_10dc = uVar68;
      if (uVar68 == 0x8007007a) goto LAB_180021a62;
    }
  }
  else {
    if (uVar17 == 4) {
      iVar63 = local_fb0->unused;
      goto LAB_180021a85;
    }
LAB_180021a62:
    local_10dc = 0xc004f01e;
  }
  iVar63 = local_10e0;
LAB_180021a85:
  SP__unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_fb0);
  if ((((local_10dc + 0x80000000 & 0x80000000) != 0) || (local_10dc == 0xc004f012)) && (iVar63 == 0)
     ) {
    bVar66 = false;
  }
  return bVar66;
code_r0x00018001bae6:
  puVar44 = (undefined8 *)(ulonglong)((uint)puVar44 + 1);
  goto LAB_18001bac1;
}

// ==========================================================================
// PhotoDeviceDigitalVideo__ReadBStrPropVariantFromPropertyBag
// Address: 18002348c   Size: 126 bytes
// Mangled: ?ReadBStrPropVariantFromPropertyBag@PhotoDeviceDigitalVideo@@CAJPEAUIPropertyBag@@PEBGPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static long __cdecl PhotoDeviceDigitalVideo__ReadBStrPropVariantFromPropertyBag(struct
   IPropertyBag * __ptr64,unsigned short const * __ptr64,struct tagVARIANT * __ptr64) */

long __cdecl
PhotoDeviceDigitalVideo__ReadBStrPropVariantFromPropertyBag
          (IPropertyBag *param_1,ushort *param_2,tagVARIANT *param_3)

{
  int iVar1;
  
  VariantInit(param_3);
  (param_3->n1).n2.vt = 8;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,param_2,param_3,0);
  if ((-1 < iVar1) && ((param_3->n1).n2.vt != 8)) {
    VariantClear(param_3);
    iVar1 = -0x7ffdfffb;
  }
  return iVar1;
}

