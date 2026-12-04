// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 180001350   Size: 29 bytes
// ==========================================================================
undefined8 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 4;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return 0;
}

// ==========================================================================
// __local_stdio_printf_options
// Address: 180001374   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// __local_stdio_scanf_options
// Address: 180001384   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 1800013a0   Size: 29 bytes
// ==========================================================================
undefined8 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x18;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 4;
  return 0;
}

// ==========================================================================
// dllmain_crt_dispatch
// Address: 1800013d0   Size: 80 bytes
// ==========================================================================
ulonglong dllmain_crt_dispatch(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined7 extraout_var;
  
  if (param_2 == 0) {
    uVar2 = dllmain_crt_process_detach(CONCAT71((int7)((ulonglong)param_1 >> 8),param_3 != 0));
    return CONCAT71(extraout_var,uVar2);
  }
  if (param_2 == 1) {
    uVar3 = dllmain_crt_process_attach(param_1,param_3);
    return uVar3;
  }
  if (param_2 == 2) {
    bVar1 = __scrt_dllmain_crt_thread_attach();
  }
  else {
    if (param_2 != 3) {
      return 1;
    }
    bVar1 = __scrt_dllmain_crt_thread_detach();
  }
  return (ulonglong)bVar1;
}

// ==========================================================================
// dllmain_crt_process_attach
// Address: 180001428   Size: 271 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 dllmain_crt_process_attach(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  lVar4 = __scrt_initialize_crt(0);
  if ((char)lVar4 != '\0') {
    uVar5 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (__scrt_current_native_startup_state != 0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_current_native_startup_state = 1;
    bVar2 = __scrt_dllmain_before_initialize_c();
    if (bVar2) {
      _RTC_Initialize();
      __scrt_initialize_type_info();
      __scrt_initialize_default_local_stdio_options();
      iVar3 = _initterm_e(&__xi_a,&__xi_z);
      if ((iVar3 == 0) && (uVar6 = __scrt_dllmain_after_initialize_c(), (char)uVar6 != '\0')) {
        _initterm(&__xc_a,&__xc_z);
        __scrt_current_native_startup_state = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock((char)uVar5);
    if (!bVar1) {
      plVar7 = (longlong *)__scrt_get_dyn_tls_init_callback();
      if ((*plVar7 != 0) &&
         (uVar8 = __scrt_is_nonwritable_in_current_image((longlong)plVar7), (char)uVar8 != '\0')) {
        (*(code *)*plVar7)(param_1,2,param_2);
      }
      DAT_1801d6110 = DAT_1801d6110 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 180001540   Size: 125 bytes
// ==========================================================================
undefined1 dllmain_crt_process_detach(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined7 uVar3;
  
  uVar1 = (undefined1)param_1;
  if (DAT_1801d6110 < 1) {
    uVar1 = 0;
  }
  else {
    DAT_1801d6110 = DAT_1801d6110 + -1;
    uVar2 = __scrt_acquire_startup_lock();
    if (__scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    _RTC_Terminate();
    __scrt_current_native_startup_state = 0;
    uVar3 = (undefined7)((ulonglong)param_1 >> 8);
    __scrt_release_startup_lock((char)uVar2);
    uVar1 = __scrt_uninitialize_crt(CONCAT71(uVar3,uVar1),'\0');
    __scrt_dllmain_uninitialize_critical();
  }
  return uVar1;
}

// ==========================================================================
// dllmain_dispatch
// Address: 1800015c8   Size: 298 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018000168b) */
/* WARNING: Removing unreachable block (ram,0x00018000161b) */
/* WARNING: Removing unreachable block (ram,0x0001800016cd) */

ulonglong dllmain_dispatch(HMODULE param_1,int param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((param_2 == 0) && (DAT_1801d6110 < 1)) {
    return 0;
  }
  if (param_2 - 1U < 2) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    if ((int)uVar1 == 0) {
      return uVar1 & 0xffffffff;
    }
  }
  uVar1 = DllMain(param_1,param_2);
  uVar2 = uVar1 & 0xffffffff;
  if ((param_2 == 1) && ((int)uVar1 == 0)) {
    DllMain(param_1,0);
    dllmain_crt_dispatch(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// entry
// Address: 180001700   Size: 61 bytes
// ==========================================================================
void entry(HMODULE param_1,int param_2,longlong param_3)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 180001750   Size: 30 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != __security_cookie) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 180001774   Size: 5 bytes
// Mangled: ??_V@YAXPEAX_K@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64,unsigned __int64) */

void __cdecl operator_delete__(void *param_1,__uint64 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 180001780   Size: 103 bytes
// Mangled: ??_M@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}

// ==========================================================================
// __ArrayUnwind
// Address: 1800017f0   Size: 96 bytes
// Mangled: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,unsigned __int64,void (__cdecl*)(void
   * __ptr64)) */

void __cdecl
__ArrayUnwind(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}

// ==========================================================================
// __scrt_acquire_startup_lock
// Address: 18000188c   Size: 57 bytes
// ==========================================================================
ulonglong __scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined7 extraout_var;
  void *pvVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  pvVar2 = (void *)CONCAT71(extraout_var,bVar1);
  if ((int)pvVar2 == 0) {
LAB_1800018ba:
    uVar3 = (ulonglong)pvVar2 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar1 = __scrt_native_startup_lock == (void *)0x0;
      if (bVar1) {
        __scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = __scrt_native_startup_lock;
      }
      UNLOCK();
      if (bVar1) goto LAB_1800018ba;
    } while (StackBase != pvVar2);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
  }
  return uVar3;
}

// ==========================================================================
// __scrt_dllmain_after_initialize_c
// Address: 1800018cc   Size: 52 bytes
// ==========================================================================
undefined8 __scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) == 0) {
    uVar3 = _get_startup_argv_mode();
    uVar3 = _configure_narrow_argv(uVar3 & 0xffffffff);
    if ((int)uVar3 != 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    uVar2 = _o__initialize_narrow_environment();
  }
  else {
    uVar2 = __isa_available_init();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

// ==========================================================================
// __scrt_dllmain_before_initialize_c
// Address: 180001908   Size: 21 bytes
// ==========================================================================
bool __scrt_dllmain_before_initialize_c(void)

{
  undefined8 uVar1;
  
  uVar1 = __scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// __scrt_dllmain_crt_thread_attach
// Address: 180001924   Size: 40 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = __vcrt_thread_attach();
  if (cVar1 != '\0') {
    cVar1 = __vcrt_thread_attach();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_thread_attach();
  }
  return 0;
}

// ==========================================================================
// __scrt_dllmain_crt_thread_detach
// Address: 180001954   Size: 21 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_detach(void)

{
  __vcrt_thread_attach();
  __vcrt_thread_attach();
  return 1;
}

// ==========================================================================
// __scrt_dllmain_exception_filter
// Address: 180001970   Size: 95 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,
               undefined4 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)param_4)(param_1,0,param_3);
  }
  _seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_c
// Address: 1800019d8   Size: 48 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    _o__execute_onexit_table(&DAT_1801d6120);
    return;
  }
  uVar2 = _is_c_termination_complete();
  if ((int)uVar2 == 0) {
    _cexit();
  }
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_critical
// Address: 180001a10   Size: 20 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_critical(void)

{
  __vcrt_thread_attach();
  __vcrt_thread_attach();
  return;
}

// ==========================================================================
// __scrt_initialize_crt
// Address: 180001a2c   Size: 58 bytes
// ==========================================================================
longlong __scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint7 extraout_var;
  uint7 uVar2;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_1801d6151 = 1;
  }
  __isa_available_init();
  cVar1 = __vcrt_thread_attach();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __vcrt_thread_attach();
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    __vcrt_thread_attach();
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

// ==========================================================================
// __scrt_initialize_onexit_tables
// Address: 180001a6c   Size: 138 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined7 extraout_var;
  
  if (DAT_1801d6150 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(5);
    }
    bVar1 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar1) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      DAT_1801d6120 = 0xffffffffffffffff;
      uRam00000001801d6128 = 0xffffffffffffffff;
      _DAT_1801d6130 = 0xffffffffffffffff;
      _DAT_1801d6138 = 0xffffffffffffffff;
      uRam00000001801d6140 = 0xffffffffffffffff;
      _DAT_1801d6148 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _o__initialize_onexit_table(&DAT_1801d6120);
      if (((int)in_RAX != 0) ||
         (in_RAX = _o__initialize_onexit_table(&DAT_1801d6138), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_1801d6150 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image
// Address: 180001b00   Size: 150 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000180001b8d) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_180000208; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_180000320;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x180000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x180000000U < uVar1)) goto LAB_180001b76;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_180001b76:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

// ==========================================================================
// __scrt_release_startup_lock
// Address: 180001ba0   Size: 36 bytes
// ==========================================================================
void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    __scrt_native_startup_lock = 0;
    UNLOCK();
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_crt
// Address: 180001bcc   Size: 41 bytes
// ==========================================================================
undefined1 __scrt_uninitialize_crt(undefined8 param_1,char param_2)

{
  if ((DAT_1801d6151 == '\0') || (param_2 == '\0')) {
    __vcrt_thread_attach();
    __vcrt_thread_attach();
  }
  return 1;
}

// ==========================================================================
// _onexit
// Address: 180001bfc   Size: 58 bytes
// ==========================================================================
_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1801d6120 == -1) {
    iVar1 = _o__crt_atexit();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_1801d6120);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// atexit
// Address: 180001c3c   Size: 23 bytes
// ==========================================================================
int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __security_init_cookie
// Address: 180001c5c   Size: 177 bytes
// ==========================================================================
void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10;
  _FILETIME local_18 [2];
  
  if (__security_cookie == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    local_res8.QuadPart = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_18[0] = local_res10;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res8);
    __security_cookie =
         (local_res8.QuadPart << 0x20 ^ local_res8.QuadPart ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (__security_cookie == 0x2b992ddfa232) {
      __security_cookie = 0x2b992ddfa233;
    }
  }
  __security_cookie_complement = ~__security_cookie;
  return;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 180001d14   Size: 14 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180001d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_uninitialize_type_info
// Address: 180001d28   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  _o___std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_initialize_default_local_stdio_options
// Address: 180001d3c   Size: 27 bytes
// ==========================================================================
void __scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x24;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return;
}

// ==========================================================================
// __scrt_get_dyn_tls_init_callback
// Address: 180001d60   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_init_callback(void)

{
  return &__dyn_tls_init_callback;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 180001d70   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ___scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __scrt_fastfail
// Address: 180001d80   Size: 352 bytes
// ==========================================================================
void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x180001db4;
  __crt_debugger_hook(3);
  *(undefined8 *)(puVar4 + -8) = 0x180001dc5;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x180001dcf;
  RtlCaptureContext(local_4d8);
  local_res10 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x180001df1;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    local_res18 = 0;
    local_res20 = 0;
    *(undefined8 **)(puVar4 + 0x30) = &local_res18;
    *(undefined8 **)(puVar4 + 0x28) = &local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x180001e42;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = auStack_5c8 + 0x5d0;
  *(undefined8 *)(puVar4 + -8) = 0x180001e74;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x180001e96;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x180001eb3;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x180001ebe;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x180001ecf;
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// _RTC_Initialize
// Address: 180001ee8   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_izz; puVar1 < &__rtc_izz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// _RTC_Terminate
// Address: 180001f2c   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Terminate(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_tzz; puVar1 < &__rtc_tzz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// __raise_securityfailure
// Address: 180001f78   Size: 52 bytes
// ==========================================================================
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000180001fa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}

// ==========================================================================
// __report_gsfailure
// Address: 180001fc0   Size: 210 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x180001feb;
  capture_previous_context((PCONTEXT)&DAT_1801d6220);
  _DAT_1801d6190 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_1801d62b8 = puVar3 + 0x40;
  _DAT_1801d62a0 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_1801d6180 = 0xc0000409;
  _DAT_1801d6184 = 1;
  _DAT_1801d6198 = 1;
  DAT_1801d61a0 = 2;
  *(undefined8 *)(puVar3 + 0x20) = __security_cookie;
  *(undefined8 *)(puVar3 + 0x28) = __security_cookie_complement;
  *(undefined8 *)(puVar3 + -8) = 0x18000208d;
  DAT_1801d6318 = _DAT_1801d6190;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_180180010);
  return;
}

// ==========================================================================
// __report_rangecheckfailure
// Address: 180002098   Size: 19 bytes
// ==========================================================================
void __report_rangecheckfailure(void)

{
  __report_securityfailure(8);
  return;
}

// ==========================================================================
// __report_securityfailure
// Address: 1800020b4   Size: 156 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_28;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1800020df;
  capture_current_context((PCONTEXT)&DAT_1801d6220);
  _DAT_1801d6190 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_1801d62b8 = puVar3 + 0x30;
  _DAT_1801d6180 = 0xc0000409;
  _DAT_1801d6184 = 1;
  _DAT_1801d6198 = 1;
  DAT_1801d61a0 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x18000214b;
  DAT_1801d6318 = _DAT_1801d6190;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_180180010);
  return;
}

// ==========================================================================
// capture_current_context
// Address: 180002158   Size: 126 bytes
// ==========================================================================
void capture_current_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_res8 [2];
  PVOID local_res18;
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18 = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,&local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  return;
}

// ==========================================================================
// capture_previous_context
// Address: 1800021dc   Size: 131 bytes
// ==========================================================================
void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  ulonglong local_res8 [2];
  PVOID local_res18 [2];
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18[0] = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

// ==========================================================================
// __isa_available_init
// Address: 180002268   Size: 428 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000180002332) */
/* WARNING: Removing unreachable block (ram,0x0001800022a2) */
/* WARNING: Removing unreachable block (ram,0x00018000227b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar8 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    ___memset_nt_threshold = 0xffffffffffffffff;
    uVar7 = *puVar2 & 0xfff3ff0;
    ___memset_fast_string_threshold = 0x8000;
    if ((((uVar7 == 0x106c0) || (uVar7 == 0x20660)) || (uVar7 == 0x20670)) ||
       ((uVar7 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar7 - 0x30650) & 0x3f) & 1) != 0)))) {
      __favor = __favor | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = *(uint *)(lVar3 + 4);
    if ((uVar8 >> 9 & 1) != 0) {
      __favor = __favor | 2;
    }
  }
  ___isa_available = 1;
  __isa_enabled = 2;
  if ((uVar4 >> 0x14 & 1) != 0) {
    ___isa_available = 2;
    __isa_enabled = 6;
    if (((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) {
      uVar5 = xinuse(0);
      bVar6 = in_XCR0 & (byte)uVar5;
      if ((bVar6 & 6) == 6) {
        ___isa_available = 3;
        __isa_enabled = 0xe;
        if ((uVar8 & 0x20) != 0) {
          ___isa_available = 5;
          __isa_enabled = 0x2e;
          if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
            __isa_enabled = 0x6e;
            ___isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// _get_startup_argv_mode
// Address: 18000241c   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// __scrt_is_ucrt_dll_in_use
// Address: 180002428   Size: 12 bytes
// ==========================================================================
bool __scrt_is_ucrt_dll_in_use(void)

{
  return __scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// _guard_check_icall
// Address: 180002440   Size: 3 bytes
// ==========================================================================
void _guard_check_icall(void)

{
  return;
}

// ==========================================================================
// _initterm
// Address: 180002456   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}

// ==========================================================================
// _initterm_e
// Address: 180002462   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}

// ==========================================================================
// __CxxFrameHandler4
// Address: 18000246e   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxFrameHandler4(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000246e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler4();
  return;
}

// ==========================================================================
// __C_specific_handler
// Address: 180002486   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  EXCEPTION_DISPOSITION EVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EVar1 = __C_specific_handler(ExceptionRecord,EstablisherFrame,ContextRecord,DispatcherContext);
  return EVar1;
}

// ==========================================================================
// _o___std_type_info_destroy_list
// Address: 180002492   Size: 6 bytes   [thunk]
// ==========================================================================
void _o___std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002492. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// __stdio_common_vsprintf
// Address: 18000249e   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vsprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000249e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vsprintf();
  return;
}

// ==========================================================================
// __stdio_common_vswprintf
// Address: 1800024aa   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vswprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf();
  return;
}

// ==========================================================================
// _o___stdio_common_vswprintf_s
// Address: 1800024b6   Size: 6 bytes   [thunk]
// ==========================================================================
void _o___stdio_common_vswprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf_s();
  return;
}

// ==========================================================================
// _cexit
// Address: 1800024c2   Size: 6 bytes   [thunk]
// ==========================================================================
void _cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__cexit();
  return;
}

// ==========================================================================
// _configure_narrow_argv
// Address: 1800024ce   Size: 6 bytes   [thunk]
// ==========================================================================
void _configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configure_narrow_argv();
  return;
}

// ==========================================================================
// _o__crt_atexit
// Address: 1800024da   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__crt_atexit();
  return;
}

// ==========================================================================
// _o__execute_onexit_table
// Address: 1800024e6   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__execute_onexit_table();
  return;
}

// ==========================================================================
// _fpclass
// Address: 1800024f2   Size: 6 bytes   [thunk]
// ==========================================================================
void _fpclass(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__fpclass();
  return;
}

// ==========================================================================
// _o__initialize_narrow_environment
// Address: 1800024fe   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800024fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// _o__initialize_onexit_table
// Address: 18000250a   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000250a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_onexit_table();
  return;
}

// ==========================================================================
// _o__invalid_parameter_noinfo
// Address: 180002516   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002516. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// _o__purecall
// Address: 180002530   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__purecall();
  return;
}

// ==========================================================================
// _register_onexit_function
// Address: 18000253c   Size: 6 bytes   [thunk]
// ==========================================================================
void _register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000253c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__register_onexit_function();
  return;
}

// ==========================================================================
// _seh_filter_dll
// Address: 180002548   Size: 6 bytes   [thunk]
// ==========================================================================
void _seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_dll();
  return;
}

// ==========================================================================
// _o__strdup
// Address: 180002554   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__strdup(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__strdup();
  return;
}

// ==========================================================================
// _stricmp
// Address: 180002560   Size: 6 bytes   [thunk]
// ==========================================================================
void _stricmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__stricmp();
  return;
}

// ==========================================================================
// acos
// Address: 18000256c   Size: 6 bytes   [thunk]
// ==========================================================================
void acos(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000256c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_acos();
  return;
}

// ==========================================================================
// _o_acosf
// Address: 180002578   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_acosf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_acosf();
  return;
}

// ==========================================================================
// asin
// Address: 180002584   Size: 6 bytes   [thunk]
// ==========================================================================
void asin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_asin();
  return;
}

// ==========================================================================
// asinf
// Address: 180002590   Size: 6 bytes   [thunk]
// ==========================================================================
void asinf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_asinf();
  return;
}

// ==========================================================================
// _o_atan
// Address: 18000259c   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_atan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000259c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_atan();
  return;
}

// ==========================================================================
// atan2
// Address: 1800025a8   Size: 6 bytes   [thunk]
// ==========================================================================
void atan2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_atan2();
  return;
}

// ==========================================================================
// atan2f
// Address: 1800025b4   Size: 6 bytes   [thunk]
// ==========================================================================
void atan2f(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_atan2f();
  return;
}

// ==========================================================================
// _o_atof
// Address: 1800025c0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_atof(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_atof();
  return;
}

// ==========================================================================
// atoi
// Address: 1800025cc   Size: 6 bytes   [thunk]
// ==========================================================================
void atoi(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_atoi();
  return;
}

// ==========================================================================
// ceil
// Address: 1800025d8   Size: 6 bytes   [thunk]
// ==========================================================================
void ceil(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_ceil();
  return;
}

// ==========================================================================
// _o_cos
// Address: 1800025e4   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_cos(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_cos();
  return;
}

// ==========================================================================
// _o_cosf
// Address: 1800025f0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_cosf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_cosf();
  return;
}

// ==========================================================================
// _o_cosh
// Address: 1800025fc   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_cosh(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800025fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_cosh();
  return;
}

// ==========================================================================
// _o_exp
// Address: 180002608   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_exp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_exp();
  return;
}

// ==========================================================================
// expf
// Address: 180002614   Size: 6 bytes   [thunk]
// ==========================================================================
void expf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_expf();
  return;
}

// ==========================================================================
// _o_floor
// Address: 180002620   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floor(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floor();
  return;
}

// ==========================================================================
// _o_floorf
// Address: 18000262c   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floorf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000262c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floorf();
  return;
}

// ==========================================================================
// fmod
// Address: 180002638   Size: 6 bytes   [thunk]
// ==========================================================================
void fmod(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_fmod();
  return;
}

// ==========================================================================
// _o_free
// Address: 180002644   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free();
  return;
}

// ==========================================================================
// _o_isalnum
// Address: 180002650   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_isalnum(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_isalnum();
  return;
}

// ==========================================================================
// _o_isalpha
// Address: 18000265c   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_isalpha(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000265c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_isalpha();
  return;
}

// ==========================================================================
// _o_isdigit
// Address: 180002668   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_isdigit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_isdigit();
  return;
}

// ==========================================================================
// _o_isspace
// Address: 180002674   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_isspace(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_isspace();
  return;
}

// ==========================================================================
// isxdigit
// Address: 180002680   Size: 6 bytes   [thunk]
// ==========================================================================
void isxdigit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_isxdigit();
  return;
}

// ==========================================================================
// log
// Address: 18000268c   Size: 6 bytes   [thunk]
// ==========================================================================
void log(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000268c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_log();
  return;
}

// ==========================================================================
// logf
// Address: 180002698   Size: 6 bytes   [thunk]
// ==========================================================================
void logf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_logf();
  return;
}

// ==========================================================================
// _o_pow
// Address: 1800026a4   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_pow(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_pow();
  return;
}

// ==========================================================================
// _o_powf
// Address: 1800026b0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_powf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_powf();
  return;
}

// ==========================================================================
// _o_qsort
// Address: 1800026bc   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_qsort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_qsort();
  return;
}

// ==========================================================================
// setlocale
// Address: 1800026c8   Size: 6 bytes   [thunk]
// ==========================================================================
void setlocale(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_setlocale();
  return;
}

// ==========================================================================
// sin
// Address: 1800026d4   Size: 6 bytes   [thunk]
// ==========================================================================
void sin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sin();
  return;
}

// ==========================================================================
// sinf
// Address: 1800026e0   Size: 6 bytes   [thunk]
// ==========================================================================
void sinf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sinf();
  return;
}

// ==========================================================================
// sinh
// Address: 1800026ec   Size: 6 bytes   [thunk]
// ==========================================================================
void sinh(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sinh();
  return;
}

// ==========================================================================
// _o_sqrt
// Address: 1800026f8   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_sqrt(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800026f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sqrt();
  return;
}

// ==========================================================================
// sqrtf
// Address: 180002704   Size: 6 bytes   [thunk]
// ==========================================================================
void sqrtf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_sqrtf();
  return;
}

// ==========================================================================
// tan
// Address: 180002710   Size: 6 bytes   [thunk]
// ==========================================================================
void tan(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_tan();
  return;
}

// ==========================================================================
// tanh
// Address: 18000271c   Size: 6 bytes   [thunk]
// ==========================================================================
void tanh(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000271c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_tanh();
  return;
}

// ==========================================================================
// terminate
// Address: 180002728   Size: 6 bytes   [thunk]
// ==========================================================================
void terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// _o_tolower
// Address: 180002734   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_tolower(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_tolower();
  return;
}

// ==========================================================================
// toupper
// Address: 180002740   Size: 6 bytes   [thunk]
// ==========================================================================
void toupper(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_toupper();
  return;
}

// ==========================================================================
// wmemcpy_s
// Address: 18000274c   Size: 6 bytes   [thunk]
// ==========================================================================
void wmemcpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000274c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_wmemcpy_s();
  return;
}

// ==========================================================================
// __current_exception
// Address: 180002758   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// __current_exception_context
// Address: 180002764   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 180002770   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 180002790   Size: 207 bytes
// ==========================================================================
undefined8 __scrt_initialize_thread_safe_statics(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  undefined8 uVar3;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_1801d6708,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_180002855;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_1801d6700 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_1801d6700 == (HANDLE)0x0) goto LAB_180002855;
  }
  else {
    DAT_1801d6730 = pFVar1;
    DAT_1801d6738 = pFVar2;
  }
  uVar3 = __scrt_initialize_onexit_tables(0);
  if ((char)uVar3 != '\0') {
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
  }
LAB_180002855:
                    /* WARNING: Subroutine does not return */
  __scrt_fastfail(7);
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 180002870   Size: 40 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  if (DAT_1801d6700 != (HANDLE)0x0) {
    CloseHandle(DAT_1801d6700);
  }
  return;
}

// ==========================================================================
// _Init_thread_abort
// Address: 1800028a0   Size: 48 bytes
// ==========================================================================
void _Init_thread_abort(undefined4 *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  *param_1 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  _Init_thread_notify();
  return;
}

// ==========================================================================
// _Init_thread_footer
// Address: 1800028d8   Size: 96 bytes
// ==========================================================================
void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  uVar1 = (ulonglong)_tls_index;
  _Init_global_epoch = _Init_global_epoch + 1;
  *param_1 = _Init_global_epoch;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 4) = _Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  _Init_thread_notify();
  return;
}

// ==========================================================================
// _Init_thread_header
// Address: 180002940   Size: 98 bytes
// ==========================================================================
void _Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_18000298f:
                    /* WARNING: Could not recover jumptable at 0x00018000299b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) =
           _Init_global_epoch;
      goto LAB_18000298f;
    }
    _Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// _Init_thread_notify
// Address: 1800029a8   Size: 63 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_notify(void)

{
  if (DAT_1801d6738 == (code *)0x0) {
    SetEvent(DAT_1801d6700);
                    /* WARNING: Could not recover jumptable at 0x0001800029e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ResetEvent(DAT_1801d6700);
    return;
  }
  (*DAT_1801d6738)(&DAT_1801d66f8);
  return;
}

// ==========================================================================
// _Init_thread_wait_v2
// Address: 1800029f0   Size: 94 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_wait_v2(void)

{
  if (DAT_1801d6730 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
    WaitForSingleObjectEx(DAT_1801d6700,100,0);
                    /* WARNING: Could not recover jumptable at 0x000180002a47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1801d6708);
    return;
  }
  (*DAT_1801d6730)(&DAT_1801d66f8,&DAT_1801d6708,0xffffffff);
  return;
}

// ==========================================================================
// `eh_vector_constructor_iterator'
// Address: 180002a54   Size: 108 bytes
// Mangled: ??_L@YAXPEAX_K1P6AX0@Z2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}

// ==========================================================================
// _isnan
// Address: 180002ac6   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl _isnan(double _X)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _isnan(_X);
  return iVar1;
}

// ==========================================================================
// _finite
// Address: 180002ad2   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl _finite(double _X)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _finite(_X);
  return iVar1;
}

// ==========================================================================
// _clearfp
// Address: 180002ade   Size: 6 bytes   [thunk]
// ==========================================================================
uint __cdecl _clearfp(void)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002ade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = _clearfp();
  return uVar1;
}

// ==========================================================================
// vswprintf_s
// Address: 180002aec   Size: 94 bytes
// ==========================================================================
int __cdecl vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = _o___stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vscwprintf
// Address: 180002b50   Size: 71 bytes
// ==========================================================================
int __cdecl _vscwprintf(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf(*p_Var2 | 2,0,0,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// swprintf_s
// Address: 180002ba0   Size: 82 bytes
// ==========================================================================
int __cdecl swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  __uint64 *p_Var2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  p_Var2 = __local_stdio_printf_options();
  iVar1 = _o___stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vsnprintf
// Address: 180002bf8   Size: 98 bytes
// ==========================================================================
int __cdecl _vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vsprintf(*p_Var2 | 1,_Dest,_Count,_Format,0,_Args);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// __vcrt_thread_attach
// Address: 180002c60   Size: 3 bytes
// ==========================================================================
undefined1 __vcrt_thread_attach(void)

{
  return 1;
}

// ==========================================================================
// _is_c_termination_complete
// Address: 180002c6c   Size: 3 bytes
// ==========================================================================
undefined8 _is_c_termination_complete(void)

{
  return 0;
}

// ==========================================================================
// operator_delete[]
// Address: 180002c78   Size: 7 bytes
// Mangled: ??_V@YAXPEAX@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64) */

void __cdecl operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180002c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// `vector_constructor_iterator'
// Address: 180002c8c   Size: 78 bytes
// Mangled: ??_H@YAXPEAX_K1P6APEAX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned __int64,void
   * __ptr64 (__cdecl*)(void * __ptr64)) */

void __cdecl
_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_ptr_void_ptr *param_4)

{
  if (param_3 != 0) {
    do {
      (*param_4)(param_1);
      param_1 = (void *)((longlong)param_1 + param_2);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// DllCanUnloadNow
// Address: 180002e90   Size: 23 bytes
// ==========================================================================
HRESULT __stdcall DllCanUnloadNow(void)

{
                    /* 0x2e90  1  DllCanUnloadNow */
  return (HRESULT)(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0
                  );
}

// ==========================================================================
// DllGetClassObject
// Address: 180002ec0   Size: 184 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT __stdcall DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  longlong lVar2;
  EngineFactory *this;
  longlong *plVar3;
  
                    /* 0x2ec0  2  DllGetClassObject */
  lVar2 = *(longlong *)riid + -1;
  if (lVar2 == 0) {
    lVar2 = *(longlong *)riid->Data4 + -0x46000000000000c0;
  }
  if (lVar2 == 0) {
    this = BasePrivate::New(0x10,true);
    if (this == (EngineFactory *)0x0) {
      plVar3 = (longlong *)0x0;
    }
    else {
      plVar3 = (longlong *)EngineFactory::EngineFactory(this);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
    HVar1 = (**(code **)*plVar3)(plVar3,riid,ppv);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
  }
  else {
    *ppv = (LPVOID)0x0;
    HVar1 = -0x7ffbfeef;
  }
  return HVar1;
}

// ==========================================================================
// DllMain
// Address: 180002f88   Size: 318 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 DllMain(HMODULE param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_2 == 1) {
    _DAT_1801d6778 = 1;
    _DAT_1801d6770 = 0;
    _WPP_MAIN_CB = &DAT_1801d6788;
    WPP_REGISTRATION_GUIDS = &WPP_ThisDir_CTLGUID_COMPONENTNAMEDebugTraceProvider;
    _DAT_1801d67b8 = &WPP_ThisDir_CTLGUID_COMPONENTNAMEPerfTraceProvider;
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    DAT_1801d6798 = 0;
    _DAT_1801d6788 = 0;
    _DAT_1801d67a0 = 1;
    WppInitUm();
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_ENGINE_PERF_TRACE_GUID,1,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
                 '\0');
    }
    DisableThreadLibraryCalls(param_1);
    Base::Initialize();
  }
  else if (param_2 == 0) {
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_ENGINE_PERF_TRACE_GUID,2,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
                 '\0');
    }
    puVar1 = (undefined8 *)WPP_GLOBAL_Control;
    if ((undefined **)WPP_GLOBAL_Control != &WPP_GLOBAL_Control) {
      for (; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1) {
        if (puVar1[1] != 0) {
          UnregisterTraceGuids();
          puVar1[1] = 0;
        }
      }
      WPP_GLOBAL_Control = (undefined *)&WPP_GLOBAL_Control;
    }
  }
  return 1;
}

// ==========================================================================
// WppControlCallback
// Address: 1800030d0   Size: 145 bytes
// ==========================================================================
undefined8 WppControlCallback(int param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_3 = 0;
  if (param_1 == 4) {
    uVar3 = GetTraceLoggerHandle(param_4);
    uVar1 = GetTraceEnableLevel(uVar3);
    uVar2 = GetTraceEnableFlags(uVar3);
  }
  else {
    if (param_1 != 5) {
      return 0x57;
    }
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
  }
  if (((*(byte *)(param_2 + 0x1a) & 2) != 0) && (*(longlong *)(param_2 + 0x10) != 0)) {
    param_2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  return 0;
}

// ==========================================================================
// WppInitUm
// Address: 180003168   Size: 126 bytes
// ==========================================================================
void WppInitUm(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_18;
  undefined8 local_10;
  
  puVar2 = &WPP_REGISTRATION_GUIDS;
  for (puVar1 = (undefined8 *)WPP_GLOBAL_Control; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    local_18 = *puVar2;
    local_10 = 0;
    puVar2 = puVar2 + 1;
    puVar1[4] = local_18;
    RegisterTraceGuidsW(WppControlCallback,puVar1,local_18,1,&local_18,0,0,puVar1 + 1);
  }
  return;
}

// ==========================================================================
// memmove_s
// Address: 180008eec   Size: 95 bytes
// ==========================================================================
errno_t __cdecl memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t *peVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_180008f43:
    eVar2 = 0;
  }
  else {
    if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
      peVar1 = (errno_t *)_o__errno();
      eVar2 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        memmove(_Dst,_Src,_MaxCount);
        goto LAB_180008f43;
      }
      peVar1 = (errno_t *)_o__errno();
      eVar2 = 0x22;
    }
    *peVar1 = eVar2;
    _o__invalid_parameter_noinfo();
  }
  return eVar2;
}

// ==========================================================================
// Abs<double>
// Address: 180065b24   Size: 24 bytes
// Mangled: ??$Abs@N@@YANAEBN@Z
// ==========================================================================
/* double __cdecl Abs<double>(double const & __ptr64) */

double __cdecl Abs<double>(double *param_1)

{
  double dVar1;
  
  dVar1 = *param_1;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  return dVar1;
}

// ==========================================================================
// WICCreateCachedOrientedBitmapSource
// Address: 180069540   Size: 303 bytes
// Mangled: ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICCreateCachedOrientedBitmapSource(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapSource * __ptr64,struct IWICMetadataQueryReader * __ptr64,struct IWICBitmapSource *
   __ptr64 * __ptr64) */

long __cdecl
WICCreateCachedOrientedBitmapSource
          (IWICImagingFactory *param_1,IWICBitmapSource *param_2,IWICMetadataQueryReader *param_3,
          IWICBitmapSource **param_4)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  WICBitmapTransformOptions local_res20 [2];
  IWICBitmapSource *local_28;
  longlong *local_20;
  
  *param_4 = (IWICBitmapSource *)0x0;
  local_res20[0] = 0;
  lVar1 = WICGetTransformOptionFromMetadata(param_3,local_res20);
  if (lVar1 < 0) {
    return lVar1;
  }
  if (local_res20[0] == 0) {
    *param_4 = param_2;
    pcVar3 = *(code **)(*(longlong *)param_2 + 8);
    goto LAB_180069654;
  }
  local_28 = (IWICBitmapSource *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (((local_res20[0] & 0x11) == 0) && (local_res20[0] != 2)) {
    lVar1 = (**(code **)(*(longlong *)local_28 + 0x40))(local_28,param_2,local_res20[0]);
LAB_180069632:
    if (-1 < lVar1) {
      *param_4 = local_28;
      (**(code **)(*(longlong *)local_28 + 8))();
    }
  }
  else {
    local_20 = (longlong *)0x0;
    lVar1 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,param_2,2,&local_20);
    if (-1 < lVar1) {
      lVar1 = (**(code **)(*(longlong *)local_28 + 0x40))(local_28,local_20,local_res20[0]);
      (**(code **)(*local_20 + 0x10))();
      goto LAB_180069632;
    }
  }
  pcVar3 = *(code **)(*(longlong *)local_28 + 0x10);
  param_2 = local_28;
LAB_180069654:
  (*pcVar3)(param_2);
  return lVar1;
}

// ==========================================================================
// WICGetTransformOptionFromMetadata
// Address: 180069678   Size: 217 bytes
// Mangled: ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICGetTransformOptionFromMetadata(struct IWICMetadataQueryReader * __ptr64,enum
   WICBitmapTransformOptions * __ptr64) */

long __cdecl
WICGetTransformOptionFromMetadata
          (IWICMetadataQueryReader *param_1,WICBitmapTransformOptions *param_2)

{
  int iVar1;
  short local_28 [16];
  
  *param_2 = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,L"System.Photo.Orientation",local_28);
  if ((iVar1 == -0x7767d0c0) || (local_28[0] != 0x12)) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    if (local_28[4] != 1) {
      if (local_28[4] == 2) {
        *param_2 = 8;
        goto LAB_180069733;
      }
      if (local_28[4] == 3) {
        *param_2 = 2;
        goto LAB_180069733;
      }
      if (local_28[4] == 4) {
        *param_2 = 0x10;
        goto LAB_180069733;
      }
      if (local_28[4] == 5) {
        *param_2 = 0x11;
        goto LAB_180069733;
      }
      if (local_28[4] == 6) {
        *param_2 = 1;
        goto LAB_180069733;
      }
      if (local_28[4] == 7) {
        *param_2 = 0x13;
        goto LAB_180069733;
      }
      if (local_28[4] == 8) {
        *param_2 = 3;
        goto LAB_180069733;
      }
    }
    *param_2 = 0;
  }
LAB_180069733:
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

// ==========================================================================
// WICIsOrientationSupported
// Address: 180069758   Size: 240 bytes
// Mangled: ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl WICIsOrientationSupported(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl WICIsOrientationSupported(IWICBitmapDecoder *param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38 = 0xfec14e3f;
  uStack_34 = 0x4736427a;
  local_30 = 0xed27e6aa;
  uStack_2c = 0x2293f684;
  local_28 = 0;
  lStack_20 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,&local_28);
  bVar2 = false;
  if (-1 < iVar1) {
    lVar3 = local_28 + -0x4fc5566219e4a5aa;
    if (lVar3 == 0) {
      lVar3 = lStack_20 + -0x57108e025817c0a0;
    }
    if (lVar3 != 0) {
      lVar3 = local_28 + -0x41c438c0f3ff6d0d;
      if (lVar3 == 0) {
        lVar3 = lStack_20 + 0x7b840edbc7e0014f;
      }
      if (lVar3 != 0) {
        lVar3 = local_28 + -0x405b6787e1e62521;
        if (lVar3 == 0) {
          lVar3 = lStack_20 + -0x3f76b515075039a3;
        }
        if (lVar3 != 0) {
          lVar3 = local_28 + -0x433cf19cfe99ce60;
          if (lVar3 == 0) {
            lVar3 = lStack_20 + -0x21caa9efac00aea3;
          }
          if (lVar3 != 0) {
            local_28 = local_28 - CONCAT44(uStack_34,local_38);
            if (local_28 == 0) {
              local_28 = lStack_20 - CONCAT44(uStack_2c,local_30);
            }
            if (local_28 != 0) {
              return false;
            }
          }
        }
      }
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// `vector_destructor_iterator'
// Address: 18009aa68   Size: 85 bytes
// Mangled: ??_I@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned __int64,void
   (__cdecl*)(void * __ptr64)) */

void __cdecl
_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  if (param_3 != 0) {
    pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
    do {
      pvVar1 = (void *)((longlong)pvVar1 - param_2);
      (*param_4)(pvVar1);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// AtlW2AHelper
// Address: 18009aac4   Size: 85 bytes
// Mangled: ?AtlW2AHelper@@YAPEADPEADPEBGHI@Z
// ==========================================================================
/* char * __ptr64 __cdecl AtlW2AHelper(char * __ptr64,unsigned short const * __ptr64,int,unsigned
   int) */

char * __cdecl AtlW2AHelper(char *param_1,ushort *param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (param_2 != (ushort *)0x0)) {
    *param_1 = '\0';
    iVar1 = WideCharToMultiByte(param_4,0,(LPCWSTR)param_2,-1,param_1,param_3,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// IsolationAwareCreateWindowExW
// Address: 18009cfc0   Size: 318 bytes
// ==========================================================================
HWND IsolationAwareCreateWindowExW
               (DWORD param_1,LPCWSTR param_2,LPCWSTR param_3,DWORD param_4,int param_5,int param_6,
               int param_7,int param_8,ULONG_PTR param_9,HMENU param_10,HINSTANCE param_11)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HWND pHVar3;
  
  param_9 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&param_9);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_18009d00f;
  }
  bVar1 = true;
LAB_18009d00f:
  if (bVar1) {
    pHVar3 = CreateWindowExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (HWND)0x0,param_10,param_11,(LPVOID)0x0);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 == (HWND)0x0) {
        dwErrCode = GetLastError();
      }
      else {
        dwErrCode = 0;
      }
      DeactivateActCtx(0,param_9);
      if (pHVar3 == (HWND)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HWND)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW
// Address: 18009d108   Size: 203 bytes
// ==========================================================================
ulonglong IsolationAwareGetClassInfoExW(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSEXW param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  ULONG_PTR local_res20;
  
  local_res20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 != 0) {
    uVar1 = GetClassInfoExW(param_1,param_2,param_3);
    uVar2 = (ulonglong)uVar1;
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (uVar1 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res20);
      if (uVar1 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// IsolationAwarePrivatenPgViNgRzlnPgpgk
// Address: 18009d1dc   Size: 160 bytes
// ==========================================================================
undefined8 IsolationAwarePrivatenPgViNgRzlnPgpgk(ULONG_PTR *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  if (WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
  }
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (((WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ == 0 &&
       (uVar3 = WinbaseIsolationAwarePrivatetRgzlnPgpgk(), (int)uVar3 == 0)) ||
      (BVar1 = ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk,param_1), BVar1 == 0)))) {
    DVar2 = GetLastError();
    if ((((DVar2 != 0x78) && (DVar2 != 0x32)) && (DVar2 != 1)) && (1 < DVar2 - 0x7e)) {
      return 0;
    }
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
  }
  return 1;
}

// ==========================================================================
// IsolationAwareRegisterClassExW
// Address: 18009d284   Size: 224 bytes
// ==========================================================================
ATOM IsolationAwareRegisterClassExW(WNDCLASSEXW *param_1)

{
  bool bVar1;
  ATOM AVar2;
  DWORD dwErrCode;
  undefined8 uVar3;
  ULONG_PTR local_res10;
  
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar3 == 0) goto LAB_18009d2cf;
  }
  bVar1 = true;
LAB_18009d2cf:
  if (bVar1) {
    AVar2 = RegisterClassExW(param_1);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (AVar2 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res10);
      if (AVar2 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    AVar2 = 0;
  }
  return AVar2;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk
// Address: 18009d36c   Size: 559 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 WinbaseIsolationAwarePrivatetRgzlnPgpgk(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStackY_2f8 [32];
  HMODULE local_2b8;
  ULONG_PTR local_2b0;
  HANDLE local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [40];
  LPCWSTR local_270;
  HMODULE local_268;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_2f8;
  local_2a8 = (HANDLE)0x0;
  uStack_2a0 = 0;
  local_2b0 = 0;
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (WinbaseIsolationAwarePrivateT_UnPgpgk == (HANDLE)0xffffffffffffffff)) {
    BVar1 = QueryActCtxW(0x80000010,&WinbaseIsolationAwarePrivateT_UnPgpgk,(PVOID)0x0,1,&local_2a8,
                         0x10,(SIZE_T *)0x0);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_2a8 == (HANDLE)0x0) {
      local_298._16_8_ = 0;
      local_298._24_8_ = (LPCWSTR)0x0;
      local_270 = (LPCWSTR)0x0;
      local_2b8 = (HMODULE)0x0;
      BVar1 = GetModuleHandleExW(6,(LPCWSTR)&WinbaseIsolationAwarePrivateT_UnPgpgk,&local_2b8);
      if (BVar1 == 0) {
        return 0;
      }
      DVar2 = GetModuleFileNameW(local_2b8,local_228,0x105);
      if (DVar2 == 0) {
        return 0;
      }
      if (0x104 < DVar2) {
        SetLastError(0x6f);
        return 0;
      }
      local_298._0_4_ = 0x38;
      local_298._4_4_ = 0x88;
      local_298._8_8_ = local_228;
      local_298._32_8_ = (LPCWSTR)0x3;
      local_268 = local_2b8;
      local_2a8 = CreateActCtxW((PCACTCTXW)local_298);
      if (local_2a8 == (HANDLE)0xffffffffffffffff) {
        DVar2 = GetLastError();
        if ((1 < DVar2 - 2) && (3 < DVar2 - 0x714)) {
          return 0;
        }
        local_2a8 = (HANDLE)0x0;
      }
    }
    WinbaseIsolationAwarePrivateT_UnPgpgk = local_2a8;
    BVar1 = ActivateActCtx(local_2a8,&local_2b0);
    if (BVar1 != 0) {
      memset(local_298,0,0x70);
      local_298._0_4_ = 0x70;
      BVar1 = FindActCtxSectionStringW
                        (0,(GUID *)0x0,2,L"Comctl32.dll",(PACTCTX_SECTION_KEYED_DATA)local_298);
      if (BVar1 != 0) {
        LoadLibraryW(L"Comctl32.dll");
      }
      DeactivateActCtx(0,local_2b0);
    }
  }
  return 1;
}

// ==========================================================================
// GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
// Address: 1800b0f70   Size: 198 bytes
// ==========================================================================
undefined8
GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
          (void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1801d8b7c != '\0') {
LAB_1800b0f7f:
                    /* WARNING: Could not recover jumptable at 0x0001800b0f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1801d8d50);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1801d8d60);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1801d8d58);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1801d8d50);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1801d8d48);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1801d8b7c = '\x01';
            goto LAB_1800b0f7f;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>
// Address: 1800b1044   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1801d8b7c != '\0') {
LAB_1800b1053:
                    /* WARNING: Could not recover jumptable at 0x0001800b105f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1801d8d60);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1801d8d60);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1801d8d58);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1801d8d50);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1801d8d48);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1801d8b7c = '\x01';
            goto LAB_1800b1053;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>
// Address: 1800b1118   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1801d8b7c != '\0') {
LAB_1800b1127:
                    /* WARNING: Could not recover jumptable at 0x0001800b1133. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1801d8d48);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1801d8d60);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1801d8d58);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1801d8d50);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1801d8d48);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1801d8b7c = '\x01';
            goto LAB_1800b1127;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>
// Address: 1800b11ec   Size: 198 bytes
// ==========================================================================
undefined8 GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>(void)

{
  bool bVar1;
  undefined8 uVar2;
  HMODULE pHVar3;
  
  if (DAT_1801d8b7c != '\0') {
LAB_1800b11fb:
                    /* WARNING: Could not recover jumptable at 0x0001800b1207. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = DecodePointer(DAT_1801d8d58);
    return uVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1801d8d60);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1801d8d58);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1801d8d50);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1801d8d48);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1801d8b7c = '\x01';
            goto LAB_1800b11fb;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// GetProcAddressSingle
// Address: 1800b12c0   Size: 52 bytes
// ==========================================================================
bool GetProcAddressSingle(HMODULE param_1,LPCSTR param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  FARPROC Ptr;
  PVOID pvVar2;
  
  Ptr = GetProcAddress(param_1,param_2);
  uVar1 = (char)Ptr;
  if (Ptr != (FARPROC)0x0) {
    pvVar2 = EncodePointer(Ptr);
    *param_3 = pvVar2;
    uVar1 = true;
  }
  return (bool)uVar1;
}

// ==========================================================================
// __AllocStdCallThunk_cmn
// Address: 1800b12fc   Size: 222 bytes
// Mangled: ?__AllocStdCallThunk_cmn@@YAPEAXXZ
// ==========================================================================
/* void * __ptr64 __cdecl __AllocStdCallThunk_cmn(void) */

void * __cdecl __AllocStdCallThunk_cmn(void)

{
  undefined8 uVar1;
  PSLIST_ENTRY p_Var2;
  PSLIST_ENTRY p_Var3;
  
  if ((__AtlThunkPool != (_SLIST_HEADER *)0x0) || (uVar1 = __InitializeThunkPool(), (int)uVar1 != 0)
     ) {
    p_Var2 = InterlockedPopEntrySList(__AtlThunkPool);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var2->Next = (PSLIST_ENTRY)0x0;
      p_Var2[1].Next = (PSLIST_ENTRY)0x0;
      *(undefined4 *)&p_Var2[2].Next = 0;
      *(undefined2 *)((longlong)&p_Var2[2].Next + 4) = 0;
      return p_Var2;
    }
    p_Var2 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var3 = InterlockedPopEntrySList(__AtlThunkPool);
      if (p_Var3 != (PSLIST_ENTRY)0x0) {
        VirtualFree(p_Var2,0,0x8000);
        return p_Var3;
      }
      p_Var3 = p_Var2 + 0x1fc;
      do {
        InterlockedPushEntrySList(__AtlThunkPool,p_Var2);
        p_Var2 = p_Var2 + 4;
      } while (p_Var2 < p_Var3);
      return p_Var2;
    }
  }
  return (void *)0x0;
}

// ==========================================================================
// __FreeStdCallThunk_cmn
// Address: 1800b13e4   Size: 36 bytes
// Mangled: ?__FreeStdCallThunk_cmn@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl __FreeStdCallThunk_cmn(void * __ptr64) */

void __cdecl __FreeStdCallThunk_cmn(void *param_1)

{
  if (param_1 != (void *)0x0) {
    InterlockedPushEntrySList(__AtlThunkPool,param_1);
  }
  return;
}

// ==========================================================================
// __InitializeThunkPool
// Address: 1800b1410   Size: 141 bytes
// ==========================================================================
undefined8 __InitializeThunkPool(void)

{
  longlong *plVar1;
  void *pvVar2;
  HANDLE pvVar3;
  LPVOID lpMem;
  _SLIST_HEADER *p_Var4;
  bool bVar5;
  
  pvVar2 = ProcessEnvironmentBlock;
  p_Var4 = *(_SLIST_HEADER **)((longlong)ProcessEnvironmentBlock + 0x40);
  if (p_Var4 == (_SLIST_HEADER *)0x0) {
    pvVar3 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar3,8,0x10);
    if (lpMem == (LPVOID)0x0) {
      return 0;
    }
    plVar1 = (longlong *)((longlong)pvVar2 + 0x40);
    LOCK();
    bVar5 = *plVar1 == 0;
    if (bVar5) {
      *plVar1 = (longlong)lpMem;
    }
    UNLOCK();
    if (!bVar5) {
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,lpMem);
    }
    p_Var4 = *(_SLIST_HEADER **)((longlong)pvVar2 + 0x40);
  }
  __AtlThunkPool = p_Var4;
  return 1;
}

// ==========================================================================
// AtlThunk_AllocateData
// Address: 1800b14a4   Size: 138 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint * AtlThunk_AllocateData(void)

{
  HANDLE pvVar1;
  uint *lpMem;
  code *pcVar2;
  void *pvVar3;
  
  pvVar1 = GetProcessHeap();
  lpMem = HeapAlloc(pvVar1,8,0x10);
  if (lpMem != (uint *)0x0) {
    pcVar2 = (code *)GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>();
    *lpMem = (uint)(pcVar2 == (code *)0x0);
    if (pcVar2 == (code *)0x0) {
      pvVar3 = __AllocStdCallThunk_cmn();
    }
    else {
      pvVar3 = (void *)(*pcVar2)();
    }
    *(void **)(lpMem + 2) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      return lpMem;
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  return (uint *)0x0;
}

// ==========================================================================
// AtlThunk_DataToCode
// Address: 1800b1538   Size: 73 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

longlong AtlThunk_DataToCode(int *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1 == (int *)0x0) || (lVar2 = *(longlong *)(param_1 + 2), lVar2 == 0)) {
    lVar2 = 0;
  }
  else if (*param_1 == 0) {
    pcVar1 = (code *)GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
                               ();
    lVar2 = 0;
    if (pcVar1 != (code *)0x0) {
      lVar2 = (*pcVar1)(*(undefined8 *)(param_1 + 2));
    }
  }
  return lVar2;
}

// ==========================================================================
// AtlThunk_FreeData
// Address: 1800b1588   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_FreeData(int *param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  
  if (param_1 != (int *)0x0) {
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      if (*param_1 == 0) {
        pcVar1 = (code *)GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*)>();
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(*(undefined8 *)(param_1 + 2));
        }
      }
      else {
        __FreeStdCallThunk_cmn(*(void **)(param_1 + 2));
      }
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return;
}

// ==========================================================================
// AtlThunk_InitData
// Address: 1800b15ec   Size: 161 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_InitData(int *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 *lpBaseAddress;
  HANDLE hProcess;
  code *pcVar1;
  
  if ((param_1 != (int *)0x0) &&
     (lpBaseAddress = *(undefined2 **)(param_1 + 2), lpBaseAddress != (undefined2 *)0x0)) {
    if (*param_1 == 0) {
      pcVar1 = (code *)GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>
                                 ();
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined8 *)(param_1 + 2),param_2,param_3);
      }
    }
    else {
      *lpBaseAddress = 0xb948;
      *(undefined8 *)(lpBaseAddress + 1) = param_3;
      lpBaseAddress[5] = 0xb848;
      *(undefined8 *)(lpBaseAddress + 6) = param_2;
      lpBaseAddress[10] = 0xe0ff;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpBaseAddress,0x16);
    }
  }
  return;
}

// ==========================================================================
// D3DXFilterTexture
// Address: 1800b1694   Size: 1165 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int D3DXFilterTexture(longlong *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  IDirect3DVolume9 **ppIVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStackY_108 [32];
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  IDirect3DSurface9 *local_c0;
  IDirect3DSurface9 *local_b8;
  IDirect3DVolume9 *local_b0;
  IDirect3DVolume9 *local_a8;
  uint local_a0;
  longlong *local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  uint local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  iVar3 = 0;
  if (param_1 == (longlong *)0x0) {
    return -0x7789f794;
  }
  plVar6 = (longlong *)0x0;
  local_98 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  iVar1 = (**(code **)(*param_1 + 0x50))();
  if (iVar1 == 3) {
    plVar11 = param_1;
  }
  else {
    plVar11 = (longlong *)0x0;
    if (iVar1 == 4) {
      plVar12 = param_1;
    }
    else {
      if (iVar1 != 5) {
        return -0x7789f794;
      }
      plVar6 = param_1;
      local_98 = param_1;
    }
  }
  if (param_4 != 0xffffffff) goto LAB_1800b17c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_88 = 0;
  uStack_80 = 0;
  if (iVar1 == 3) {
    (**(code **)(*plVar11 + 0x88))(plVar11,0,&local_68);
    if (((uint)uStack_50 & (uint)uStack_50 - 1) == 0) {
      uVar2 = uStack_50._4_4_ & uStack_50._4_4_ - 1;
joined_r0x0001800b18bd:
      if (uVar2 == 0) {
        param_4 = 5;
        goto LAB_1800b17c0;
      }
    }
  }
  else if (iVar1 == 4) {
    (**(code **)(*plVar12 + 0x88))(plVar12,0,&local_88);
    if ((((uint)local_78 & (uint)local_78 - 1) == 0) && ((local_78._4_4_ & local_78._4_4_ - 1) == 0)
       ) {
      uVar2 = local_70;
LAB_1800b17a5:
      uVar2 = uVar2 & uVar2 - 1;
      goto joined_r0x0001800b18bd;
    }
  }
  else if (iVar1 == 5) {
    (**(code **)(*plVar6 + 0x88))(plVar6,0,&local_68);
    if (((uint)uStack_50 & (uint)uStack_50 - 1) == 0) {
      uVar2 = uStack_50._4_4_;
      goto LAB_1800b17a5;
    }
  }
  param_4 = 0x80004;
LAB_1800b17c0:
  uVar2 = param_4 | 0x70000;
  if (iVar1 != 5) {
    uVar2 = param_4;
  }
  uVar14 = uVar2 | 0x600000;
  if ((uVar2 >> 0x16 & 1) == 0) {
    uVar14 = uVar2 & 0xff9fffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x68))(param_1);
  uVar7 = 0;
  if (param_3 != 0xffffffff) {
    uVar7 = (ulonglong)param_3;
  }
  if (uVar2 <= (uint)uVar7) {
    return -0x7789f794;
  }
  local_c0 = (IDirect3DSurface9 *)0x0;
  local_b0 = (IDirect3DVolume9 *)0x0;
  local_a0 = 6;
  if (iVar1 != 5) {
    local_a0 = 1;
  }
  local_b8 = (IDirect3DSurface9 *)0x0;
  local_a8 = (IDirect3DVolume9 *)0x0;
  if (((uVar14 & 0xff) == 2) || (local_90 = 0, (uVar14 & 0xff) == 5)) {
    local_90 = 1;
  }
  for (uVar13 = 0; iVar4 = 0, uVar13 < local_a0; uVar13 = uVar13 + 1) {
    if (iVar1 == 3) {
      lVar5 = *plVar11;
      ppIVar10 = (IDirect3DVolume9 **)&local_c0;
      plVar6 = plVar11;
LAB_1800b18e6:
      iVar3 = (**(code **)(lVar5 + 0x90))(plVar6,uVar7,ppIVar10);
    }
    else {
      if (iVar1 == 4) {
        lVar5 = *plVar12;
        ppIVar10 = &local_b0;
        plVar6 = plVar12;
        goto LAB_1800b18e6;
      }
      if (iVar1 == 5) {
        iVar3 = (**(code **)(*local_98 + 0x90))(local_98,uVar13,uVar7,&local_c0);
      }
    }
    uVar8 = uVar7;
    uVar9 = (uint)uVar7;
    iVar4 = iVar3;
    if (iVar3 < 0) break;
LAB_1800b1906:
    uVar9 = uVar9 + 1;
    ppIVar10 = (IDirect3DVolume9 **)(ulonglong)uVar2;
    if (uVar9 < uVar2) {
      if (iVar1 == 3) {
        lVar5 = *plVar11;
        ppIVar10 = (IDirect3DVolume9 **)&local_b8;
        plVar6 = plVar11;
LAB_1800b1957:
        uVar8 = (ulonglong)uVar9;
        iVar4 = (**(code **)(lVar5 + 0x90))(plVar6);
      }
      else {
        if (iVar1 == 4) {
          lVar5 = *plVar12;
          ppIVar10 = &local_a8;
          plVar6 = plVar12;
          goto LAB_1800b1957;
        }
        iVar4 = iVar3;
        if (iVar1 == 5) {
          ppIVar10 = (IDirect3DVolume9 **)(ulonglong)uVar9;
          uVar8 = (ulonglong)uVar13;
          iVar4 = (**(code **)(*local_98 + 0x90))(local_98,uVar8,ppIVar10,&local_b8);
        }
      }
      if (-1 < iVar4) {
        if (iVar1 == 3) {
LAB_1800b1980:
          in_stack_ffffffffffffff20 = 0;
          iVar4 = D3DXLoadSurfaceFromSurface
                            (local_b8,uVar8,(tagRECT *)0x0,local_c0,in_stack_ffffffffffffff18,
                             (tagRECT *)0x0,uVar14);
LAB_1800b199b:
          iVar3 = iVar4;
          if (iVar4 < 0) break;
        }
        else {
          if (iVar1 == 4) {
            iVar4 = D3DXLoadVolumeFromVolume
                              (local_a8,uVar8,ppIVar10,local_b0,in_stack_ffffffffffffff18,
                               in_stack_ffffffffffffff20,uVar14);
            goto LAB_1800b199b;
          }
          iVar3 = iVar4;
          if (iVar1 == 5) goto LAB_1800b1980;
        }
        if (local_90 == 0) goto LAB_1800b1a06;
        if (local_c0 != (IDirect3DSurface9 *)0x0) {
          (**(code **)(*(longlong *)local_c0 + 0x10))();
          local_c0 = (IDirect3DSurface9 *)0x0;
        }
        if (local_b0 != (IDirect3DVolume9 *)0x0) {
          (**(code **)(*(longlong *)local_b0 + 0x10))();
        }
        local_c0 = local_b8;
        local_b8 = (IDirect3DSurface9 *)0x0;
        local_b0 = local_a8;
        goto LAB_1800b1a35;
      }
      break;
    }
    if (local_c0 != (IDirect3DSurface9 *)0x0) {
      (**(code **)(*(longlong *)local_c0 + 0x10))();
      local_c0 = (IDirect3DSurface9 *)0x0;
    }
    if (local_b0 != (IDirect3DVolume9 *)0x0) {
      (**(code **)(*(longlong *)local_b0 + 0x10))();
      local_b0 = (IDirect3DVolume9 *)0x0;
    }
  }
  if (local_c0 != (IDirect3DSurface9 *)0x0) {
    (**(code **)(*(longlong *)local_c0 + 0x10))();
    local_c0 = (IDirect3DSurface9 *)0x0;
  }
  if (local_b0 != (IDirect3DVolume9 *)0x0) {
    (**(code **)(*(longlong *)local_b0 + 0x10))();
    local_b0 = (IDirect3DVolume9 *)0x0;
  }
  if (local_b8 != (IDirect3DSurface9 *)0x0) {
    (**(code **)(*(longlong *)local_b8 + 0x10))();
    local_b8 = (IDirect3DSurface9 *)0x0;
  }
  if (local_a8 == (IDirect3DVolume9 *)0x0) {
    return iVar4;
  }
  (**(code **)(*(longlong *)local_a8 + 0x10))();
  return iVar4;
LAB_1800b1a06:
  if (local_b8 != (IDirect3DSurface9 *)0x0) {
    (**(code **)(*(longlong *)local_b8 + 0x10))();
    local_b8 = (IDirect3DSurface9 *)0x0;
  }
  if (local_a8 != (IDirect3DVolume9 *)0x0) {
    (**(code **)(*(longlong *)local_a8 + 0x10))();
LAB_1800b1a35:
    local_a8 = (IDirect3DVolume9 *)0x0;
  }
  goto LAB_1800b1906;
}

// ==========================================================================
// D3DXLoadSurfaceFromMemory
// Address: 1800b1b28   Size: 366 bytes
// ==========================================================================
long D3DXLoadSurfaceFromMemory
               (IDirect3DSurface9 *param_1,undefined8 param_2,tagRECT *param_3,longlong param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 *param_8,
               ulong param_9)

{
  long lVar1;
  ulong uVar2;
  longlong local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  CBlt local_a8;
  CLockSurface local_90;
  D3DX_BLT local_68 [76];
  undefined4 local_1c;
  
  local_a8.field_0x8 = 0;
  local_a8.pad_0x0 = (undefined1  [8])0x0;
  local_b4 = 0;
  local_f4 = 0;
  uStack_ec = 0;
  memset(local_68,0,0x60);
  local_90.pad_0x0._0_4_ = 0;
  local_90.field_0x8 = 0;
  local_90.field_0x10 = 0;
  local_90.field_0x18 = 0;
  local_90.field_0x20 = 0;
  if (((param_1 == (IDirect3DSurface9 *)0x0) || (param_4 == 0)) || (param_8 == (undefined8 *)0x0)) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = D3DXTex::CLockSurface::Lock
                      (&local_90,local_68,param_1,(tagPALETTEENTRY *)0x0,param_3,0,0);
    if (-1 < lVar1) {
      local_f4 = *param_8;
      uStack_ec = param_8[1];
      local_e4 = 0;
      local_f8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_100 = param_5;
      uVar2 = 0x80004;
      if (param_9 != 0xffffffff) {
        uVar2 = param_9;
      }
      uStack_e0 = 1;
      local_fc = param_6;
      local_cc = 0x100000000;
      local_bc = local_1c;
      local_108 = param_4;
      local_dc = local_f4;
      uStack_d4 = uStack_ec;
      lVar1 = D3DXTex::CBlt::Blt(&local_a8,local_68,(D3DX_BLT *)&local_108,uVar2);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  D3DXTex::CLockSurface::Unlock(&local_90);
  D3DXTex::CBlt::~CBlt(&local_a8);
  return lVar1;
}

// ==========================================================================
// D3DXLoadSurfaceFromSurface
// Address: 1800b1ca0   Size: 749 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

long D3DXLoadSurfaceFromSurface
               (IDirect3DSurface9 *param_1,undefined8 param_2,tagRECT *param_3,
               IDirect3DSurface9 *param_4,undefined8 param_5,tagRECT *param_6,ulong param_7)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  D3DX_BLT *pDVar6;
  long lVar7;
  int iVar8;
  undefined1 auStackY_198 [32];
  undefined4 in_stack_fffffffffffffe9c;
  longlong *local_148;
  longlong *local_140;
  CLockSurface local_138;
  longlong local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_dc [6];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_198;
  memset(&local_108,0,0x60);
  lVar7 = 0;
  local_138.pad_0x0._0_4_ = 0;
  local_138.field_0x8 = 0;
  local_138.field_0x10 = 0;
  local_138.field_0x18 = 0;
  local_138.field_0x20 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  if ((param_1 == (IDirect3DSurface9 *)0x0) || (param_4 == (IDirect3DSurface9 *)0x0)) {
    lVar7 = -0x7789f794;
  }
  else {
    (**(code **)(*(longlong *)param_1 + 0x60))(param_1,&local_68);
    (**(code **)(*(longlong *)param_4 + 0x60))(param_4,&local_88);
    if ((short)param_7 != 5) {
      local_a8 = 0;
      local_98 = 0;
      if (param_3 == (tagRECT *)0x0) {
        uStack_a0 = uStack_50;
        iVar2 = (int)uStack_50;
        iVar1 = uStack_50._4_4_;
      }
      else {
        local_a8._0_4_ = param_3->left;
        local_a8._4_4_ = param_3->top;
        uStack_a0._0_4_ = param_3->right;
        uStack_a0._4_4_ = param_3->bottom;
        iVar2 = param_3->right;
        iVar1 = param_3->bottom;
      }
      if (param_6 == (tagRECT *)0x0) {
        uStack_90 = uStack_70;
        iVar8 = (int)uStack_70;
        iVar5 = uStack_70._4_4_;
      }
      else {
        local_98._0_4_ = param_6->left;
        local_98._4_4_ = param_6->top;
        uStack_90._0_4_ = param_6->right;
        uStack_90._4_4_ = param_6->bottom;
        iVar8 = param_6->right;
        iVar5 = param_6->bottom;
      }
      if (iVar2 - (int)local_a8 == iVar8 - (int)local_98) {
        if (iVar1 - local_a8._4_4_ == iVar5 - local_98._4_4_) {
          local_148 = (longlong *)0x0;
          (**(code **)(*(longlong *)param_4 + 0x18))(param_4,&local_148);
          D3DXDebugMuteInt(1);
          iVar2 = -0x7fffbffb;
          if (uStack_60._4_4_ == 0) {
            if (uStack_80._4_4_ == 0) {
              iVar2 = (**(code **)(*local_148 + 0x110))(local_148,param_4,&local_98);
            }
            else if (uStack_80._4_4_ == 2) {
              iVar2 = (**(code **)(*local_148 + 0xf0))(local_148,param_4,&local_98);
            }
          }
          D3DXDebugMuteInt(0);
          (**(code **)(*local_148 + 0x10))();
          if (-1 < iVar2) goto LAB_1800b1f5a;
        }
      }
    }
    pDVar6 = (D3DX_BLT *)&local_108;
    uVar3 = 0x10001;
    if (param_1 != param_4) {
      uVar3 = 1;
    }
    lVar4 = D3DXTex::CLockSurface::Lock
                      (&local_138,pDVar6,param_4,(tagPALETTEENTRY *)0x0,param_6,0,uVar3);
    if ((lVar4 < 0) ||
       (lVar4 = D3DXLoadSurfaceFromMemory
                          (param_1,pDVar6,param_3,local_108,local_100,local_fc,
                           CONCAT44(in_stack_fffffffffffffe9c,uVar3),local_dc,param_7), lVar4 < 0))
    {
      lVar7 = lVar4;
    }
    else if ((uStack_80._4_4_ == 0) && (uStack_60._4_4_ != 0)) {
      local_140 = (longlong *)0x0;
      (**(code **)(*(longlong *)param_4 + 0x18))(param_4,&local_140);
      iVar2 = (**(code **)(*local_140 + 0x18))();
      (**(code **)(*local_140 + 0x10))();
      if (iVar2 != 0) {
        lVar7 = -0x7789f798;
      }
    }
  }
LAB_1800b1f5a:
  D3DXTex::CLockSurface::Unlock(&local_138);
  return lVar7;
}

// ==========================================================================
// D3DXLoadVolumeFromMemory
// Address: 1800b1f94   Size: 311 bytes
// ==========================================================================
long D3DXLoadVolumeFromMemory
               (IDirect3DVolume9 *param_1,undefined8 param_2,undefined8 param_3,
               tagPALETTEENTRY *param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,
               undefined8 param_8,undefined8 *param_9,ulong param_10)

{
  long lVar1;
  ulong uVar2;
  tagPALETTEENTRY *ptVar3;
  undefined8 local_res18;
  _D3DBOX *in_stack_fffffffffffffef8;
  ulong in_stack_ffffffffffffff00;
  CBlt local_e8;
  tagPALETTEENTRY *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_70;
  D3DX_BLT local_68 [76];
  undefined4 local_1c;
  
  local_e8.field_0x8 = 0;
  local_e8.pad_0x0 = (undefined1  [8])0x0;
  ptVar3 = param_4;
  local_res18 = param_3;
  memset(&local_c8,0,0x60);
  memset(local_68,0,0x60);
  local_res18 = 0;
  if (((param_1 == (IDirect3DVolume9 *)0x0) || (param_4 == (tagPALETTEENTRY *)0x0)) ||
     (param_9 == (undefined8 *)0x0)) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = D3DXTex::CLockVolume::Lock
                      ((CLockVolume *)&local_res18,local_68,param_1,ptVar3,in_stack_fffffffffffffef8
                       ,in_stack_ffffffffffffff00,0);
    if (-1 < lVar1) {
      local_b4 = *param_9;
      uStack_ac = param_9[1];
      local_78 = 0;
      local_a4 = param_9[2];
      local_70 = 0;
      local_c0 = param_5;
      uVar2 = 0x80004;
      if (param_10 != 0xffffffff) {
        uVar2 = param_10;
      }
      local_bc = param_6;
      local_b8 = param_7;
      local_7c = local_1c;
      local_c8 = param_4;
      local_9c = local_b4;
      uStack_94 = uStack_ac;
      local_8c = local_a4;
      lVar1 = D3DXTex::CBlt::Blt(&local_e8,local_68,(D3DX_BLT *)&local_c8,uVar2);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  D3DXTex::CLockVolume::Unlock((CLockVolume *)&local_res18);
  D3DXTex::CBlt::~CBlt(&local_e8);
  return lVar1;
}

// ==========================================================================
// D3DXLoadVolumeFromVolume
// Address: 1800b20d4   Size: 216 bytes
// ==========================================================================
long D3DXLoadVolumeFromVolume
               (IDirect3DVolume9 *param_1,undefined8 param_2,undefined8 param_3,
               IDirect3DVolume9 *param_4,undefined8 param_5,undefined8 param_6,ulong param_7)

{
  ulong uVar1;
  long lVar2;
  D3DX_BLT *pDVar3;
  IDirect3DVolume9 *pIVar4;
  undefined8 local_res18 [2];
  undefined4 in_stack_ffffffffffffff58;
  undefined4 in_stack_ffffffffffffff5c;
  ulong in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff70;
  tagPALETTEENTRY *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_3c [6];
  
  pIVar4 = param_4;
  local_res18[0] = param_3;
  memset(&local_68,0,0x60);
  local_res18[0] = 0;
  if ((param_1 == (IDirect3DVolume9 *)0x0) || (param_4 == (IDirect3DVolume9 *)0x0)) {
    lVar2 = -0x7789f794;
  }
  else {
    pDVar3 = (D3DX_BLT *)&local_68;
    uVar1 = 0x10001;
    if (param_1 != param_4) {
      uVar1 = 1;
    }
    lVar2 = D3DXTex::CLockVolume::Lock
                      ((CLockVolume *)local_res18,pDVar3,param_4,(tagPALETTEENTRY *)pIVar4,
                       (_D3DBOX *)CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                       in_stack_ffffffffffffff60,uVar1);
    if ((-1 < lVar2) &&
       (lVar2 = D3DXLoadVolumeFromMemory
                          (param_1,pDVar3,param_4,local_68,local_60,local_5c,local_58,
                           in_stack_ffffffffffffff70,local_3c,param_7), -1 < lVar2)) {
      lVar2 = 0;
    }
  }
  D3DXTex::CLockVolume::Unlock((CLockVolume *)local_res18);
  return lVar2;
}

// ==========================================================================
// operator_new
// Address: 1800b21b4   Size: 30 bytes
// Mangled: ??2@YAPEAX_KAEBVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* void * __ptr64 __cdecl operator new(unsigned __int64,class D3DX9MEMORY::CD3DXNEW const & __ptr64)
    */

void * __cdecl operator_new(__uint64 param_1,CD3DXNEW *param_2)

{
  void *pvVar1;
  
  pvVar1 = BasePrivate::New(param_1,true);
  return pvVar1;
}

// ==========================================================================
// StringCchCopyA
// Address: 1800b2210   Size: 90 bytes
// Mangled: ?StringCchCopyA@@YAJPEAD_KPEBD@Z
// ==========================================================================
/* long __cdecl StringCchCopyA(char * __ptr64,unsigned __int64,char const * __ptr64) */

long __cdecl StringCchCopyA(char *param_1,__uint64 param_2,char *param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (0x7ffffffe < param_2 - 1) {
    if (param_2 != 0) {
      *param_1 = '\0';
    }
    return -0x7ff8ffa9;
  }
  lVar3 = 0x7ffffffe - param_2;
  lVar2 = (longlong)param_3 - (longlong)param_1;
  do {
    if ((lVar3 + param_2 == 0) || (param_1[lVar2] == '\0')) break;
    *param_1 = param_1[lVar2];
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  pcVar1 = param_1 + -1;
  if (param_2 != 0) {
    pcVar1 = param_1;
  }
  *pcVar1 = '\0';
  return ~-(uint)(param_2 != 0) & 0x8007007a;
}

// ==========================================================================
// exceptionFilter
// Address: 1800b2274   Size: 199 bytes
// ==========================================================================
bool exceptionFilter(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 0xc000008f) {
    if (param_1 != 0xc000008e) {
      if (param_1 < 0xc000001e) {
        if (param_1 == 0xc000001d) {
          return false;
        }
        if (param_1 == 0x80000002) {
          return false;
        }
        if (param_1 == 0x80000003) {
          return false;
        }
        if (param_1 == 0x80000004) {
          return false;
        }
        if (param_1 == 0xc0000005) {
          return false;
        }
        bVar1 = param_1 == 0xc0000006;
      }
      else {
        if (param_1 == 0xc0000025) {
          return false;
        }
        if (param_1 == 0xc0000026) {
          return false;
        }
        if (param_1 == 0xc000008c) {
          return false;
        }
        bVar1 = param_1 == 0xc000008d;
      }
      if (!bVar1) {
        return true;
      }
    }
  }
  else if (((((param_1 != 0xc000008f) && (param_1 != 0xc0000090)) && (param_1 != 0xc0000091)) &&
           ((param_1 != 0xc0000092 && (param_1 != 0xc0000093)))) &&
          ((param_1 != 0xc0000094 && ((param_1 != 0xc0000095 && (param_1 != 0xc0000096)))))) {
    return param_1 != 0xc00000fd;
  }
  return false;
}

// ==========================================================================
// D3DXCreateRenderToSurface
// Address: 1800b2344   Size: 233 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8
D3DXCreateRenderToSurface
          (longlong *param_1,CD3DXNEW *param_2,undefined4 param_3,undefined4 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 *param_7)

{
  CRenderToSurface *this;
  undefined8 uVar1;
  uint uVar2;
  
  if ((param_1 == (longlong *)0x0) || (param_7 == (undefined8 *)0x0)) {
    uVar1 = 0x8876086c;
  }
  else {
    uVar2 = (uint)param_2;
    this = operator_new(0x80,param_2);
    if (this == (CRenderToSurface *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      this->field_0x10 = 0;
      this->field_0x30 = 0;
      this->field_0x38 = 0;
      this->field_0x40 = 0;
      this->field_0x48 = 0;
      this->field_0x50 = 0;
      this->field_0x60 = 0;
      this->vftable = (CRenderToSurface_vtbl *)&D3DXCore::CRenderToSurface::_vftable_;
      *(undefined4 *)&this->field_0x8 = 1;
      if (this->field_0x10 == 0) {
        this->field_0x10 = param_1;
        (**(code **)(*param_1 + 8))(param_1);
        *(undefined4 *)((longlong)&this->field_0x20 + 4) = 0;
        *(undefined4 *)&this->field_0x28 = 0;
        *(uint *)&this->field_0x18 = (uint)param_2;
        uVar1 = 0;
        *(undefined4 *)((longlong)&this->field_0x18 + 4) = param_3;
        *(undefined4 *)&this->field_0x20 = param_4;
        *param_7 = this;
      }
      else {
        D3DXCore::CRenderToSurface::_scalar_deleting_destructor_(this,uVar2);
        uVar1 = 0x80004005;
      }
    }
  }
  return uVar1;
}

// ==========================================================================
// D3DXCreateEffectEx
// Address: 1800b2434   Size: 681 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

int D3DXCreateEffectEx(IDirect3DDevice9 *param_1,CD3DXNEW *param_2,uint param_3,_D3DXMACRO *param_4,
                      undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8,
                      CNode *param_9)

{
  undefined8 *this;
  CNode *pCVar1;
  long lVar2;
  CEffect *this_00;
  CEffect *this_01;
  CEffectCompiler *pCVar3;
  void *_Dst;
  CD3DXNEW *pCVar4;
  CEffectCompiler *pCVar5;
  CBuffer *local_res20;
  ID3DXInclude *in_stack_ffffffffffffffa8;
  
  pCVar1 = param_9;
  lVar2 = 0;
  local_res20 = (CBuffer *)0x0;
  pCVar5 = (CEffectCompiler *)0x0;
  this_01 = (CEffect *)0x0;
  if (param_9 != (CNode *)0x0) {
    *(undefined8 *)param_9->pad_0x0 = 0;
  }
  if ((param_1 == (IDirect3DDevice9 *)0x0) || (param_2 == (CD3DXNEW *)0x0)) {
    lVar2 = -0x7789f794;
    goto LAB_1800b2695;
  }
  pCVar4 = param_2;
  this_00 = operator_new(0x230,param_2);
  if ((this_00 == (CEffect *)0x0) ||
     (this_01 = (CEffect *)D3DXEffects::CEffect::CEffect(this_00), this_01 == (CEffect *)0x0)) {
    lVar2 = -0x7ff8fff2;
    goto LAB_1800b2695;
  }
  if (param_3 < 4) {
    lVar2 = -0x7fffbffb;
    goto LAB_1800b2695;
  }
  if (*(int *)param_2 == -0x100f6ff) {
    if ((pCVar1 == (CNode *)0x0) ||
       (lVar2 = D3DXCore::CBuffer::Create(param_3,&local_res20), lVar2 < 0)) goto LAB_1800b2695;
    _Dst = (void *)(*local_res20->vftable->GetInputNode)();
    memcpy(_Dst,param_2,(ulonglong)param_3);
LAB_1800b2619:
    param_7 = 0;
    lVar2 = D3DXEffects::CEffect::LoadEffect
                      (this_01,param_1,(CEffectPool *)0x0,0,(ID3DXBuffer *)local_res20,&param_7,
                       (char *)0x0);
    if ((-1 < lVar2) && (lVar2 = D3DXEffects::CEffect::BuildDependencyInfo(this_01), -1 < lVar2)) {
      *(CEffect **)pCVar1->pad_0x0 = this_01;
      (*this_01->vftable->AddRef)(this_01);
    }
  }
  else {
    param_9 = (CNode *)0x0;
    pCVar5 = (CEffectCompiler *)0x0;
    pCVar3 = operator_new(0x610,pCVar4);
    if ((pCVar3 == (CEffectCompiler *)0x0) ||
       (pCVar3 = (CEffectCompiler *)D3DXEffects::Compiler::CEffectCompiler::CEffectCompiler(pCVar3),
       pCVar3 == (CEffectCompiler *)0x0)) {
      lVar2 = -0x7ff8fff2;
      goto LAB_1800b2695;
    }
    this = &pCVar3->field_0x18;
    lVar2 = D3DXShader::CPreProcessor::InitializeFromMemory
                      ((CPreProcessor *)this,param_2,param_3,param_4,in_stack_ffffffffffffffa8);
    if (-1 < lVar2) {
      lVar2 = D3DXShader::CParse::Parse
                        ((CParse *)(pCVar3->pad_0x40 + 0x4d8),(CPreProcessor *)this,0,&param_9);
      if (-1 < lVar2) {
        if (*(int *)(pCVar3->pad_0x40 + 4) == 0) {
          lVar2 = D3DXEffects::Compiler::CEffectCompiler::Initialize(pCVar3,param_9);
          if (-1 < lVar2) {
            if (*(int *)(pCVar3->pad_0x40 + 4) != 0) goto LAB_1800b2545;
            (*pCVar3->vftable->AddRef)(pCVar3);
            pCVar5 = pCVar3;
          }
        }
        else {
LAB_1800b2545:
          lVar2 = -0x7789f4a7;
        }
      }
    }
    D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this);
    (*pCVar3->vftable->Release)(pCVar3);
    if (((-1 < lVar2) && (lVar2 = (*pCVar5->vftable->CompileEffect)(pCVar5,0), -1 < lVar2)) &&
       (pCVar1 != (CNode *)0x0)) goto LAB_1800b2619;
  }
  if (pCVar5 != (CEffectCompiler *)0x0) {
    (*pCVar5->vftable->Release)(pCVar5);
  }
LAB_1800b2695:
  if (local_res20 != (CBuffer *)0x0) {
    (*local_res20->vftable->Release)();
    local_res20 = (CBuffer *)0x0;
  }
  if (this_01 != (CEffect *)0x0) {
    (*this_01->vftable->Release)(this_01);
  }
  return lVar2;
}

// ==========================================================================
// D3DXCheckNewDelete
// Address: 1800b26e4   Size: 235 bytes
// Mangled: ?D3DXCheckNewDelete@@YAXXZ
// ==========================================================================
/* void __cdecl D3DXCheckNewDelete(void) */

void __cdecl D3DXCheckNewDelete(void)

{
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  CD3DXNEW *in_RDX;
  
  if (DAT_1801d9008 != 0) {
    return;
  }
  DAT_1801d9008 = 1;
  pvVar3 = operator_new(0,in_RDX);
  pvVar4 = operator_new(0,in_RDX);
  if (((pvVar3 == (void *)0x0) || (pvVar4 == (void *)0x0)) || (bVar2 = false, pvVar3 == pvVar4)) {
    bVar1 = true;
    bVar2 = true;
    if (pvVar3 == (void *)0x0) goto LAB_1800b2748;
  }
  bVar1 = bVar2;
  BasePrivate::Delete(pvVar3);
LAB_1800b2748:
  if ((pvVar4 != (void *)0x0) && (pvVar4 != pvVar3)) {
    BasePrivate::Delete(pvVar4);
  }
  BasePrivate::Delete((void *)0x0);
  if (bVar1) {
    OutputDebugStringA(
                      "D3DX: (WARN) Overloaded ::new and ::delete operators do not conform to C++ standards:\r\n"
                      );
    OutputDebugStringA(
                      "D3DX: (WARN) An allocation of zero bytes should return a unique non-null pointer to at\r\n"
                      );
    OutputDebugStringA(
                      "D3DX: (WARN) least zero bytes. Deletion of a null pointer should quietly do nothing.\r\n"
                      );
    OutputDebugStringA("D3DX: (WARN) D3DX relies upon this behavior.\r\n");
  }
  return;
}

// ==========================================================================
// D3DXDebugMuteInt
// Address: 1800b27d8   Size: 310 bytes
// Mangled: ?D3DXDebugMuteInt@@YAHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* int __cdecl D3DXDebugMuteInt(int) */

int __cdecl D3DXDebugMuteInt(int param_1)

{
  int iVar1;
  int iVar2;
  HMODULE pHVar3;
  
  iVar1 = DAT_1801d8ed0;
  DAT_1801d8ed0 = param_1;
  if ((DAT_1801d8ec0 == (FARPROC)0x0) && (DAT_1801d8ec8 == (FARPROC)0x0)) {
    pHVar3 = GetModuleHandleA("d3d9.dll");
    if ((pHVar3 != (HMODULE)0x0) && (pHVar3 = LoadLibraryA("d3d9.dll"), pHVar3 != (HMODULE)0x0)) {
      DAT_1801d8ec0 = GetProcAddress(pHVar3,"DebugSetMute");
    }
    pHVar3 = GetModuleHandleA("d3d9d.dll");
    if ((pHVar3 != (HMODULE)0x0) && (pHVar3 = LoadLibraryA("d3d9d.dll"), pHVar3 != (HMODULE)0x0)) {
      DAT_1801d8ec8 = GetProcAddress(pHVar3,"DebugSetMute");
    }
  }
  if (DAT_1801d5d10 == -1) {
    iVar2 = GetD3DRegValue();
    if (iVar2 == 0) {
      DAT_1801d5d10 = 0;
    }
    if (DAT_1801d5d10 == 0) goto LAB_1800b28db;
    DAT_1801d5d10 = 1;
  }
  if (DAT_1801d5d10 != 0) {
    return iVar1;
  }
LAB_1800b28db:
  if (DAT_1801d8ec0 != (FARPROC)0x0) {
    (*DAT_1801d8ec0)((ulonglong)(uint)param_1);
  }
  if (DAT_1801d8ec8 != (FARPROC)0x0) {
    (*DAT_1801d8ec8)((ulonglong)(uint)param_1);
  }
  return iVar1;
}

// ==========================================================================
// GetD3DRegValue
// Address: 1800b2918   Size: 188 bytes
// ==========================================================================
undefined4 GetD3DRegValue(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  HKEY local_res18;
  DWORD local_res20 [2];
  DWORD local_18 [4];
  
  local_18[0] = 4;
  uVar2 = 0;
  local_res18 = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0xffffffff80000002,"Software\\Microsoft\\Direct3D",0,0x2000000,
                        &local_res18);
  if (LVar1 == 0) {
    local_res20[0] = 0;
    LVar1 = RegQueryValueExA(local_res18,"D3DXDoNotMute",(LPDWORD)0x0,local_res20,
                             (LPBYTE)&DAT_1801d5d10,local_18);
    RegCloseKey(local_res18);
    if ((LVar1 == 0) && (local_res20[0] == 4)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// StringCbPrintfA
// Address: 1800b2bc8   Size: 102 bytes
// Mangled: ?StringCbPrintfA@@YAJPEAD_KPEBDZZ
// ==========================================================================
/* long __cdecl StringCbPrintfA(char * __ptr64,unsigned __int64,char const * __ptr64,...) */

long __cdecl StringCbPrintfA(char *param_1,__uint64 param_2,char *param_3,...)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    local_res20 = in_R9;
    iVar1 = _vsnprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXPerlinNoise
// Address: 1800c5928   Size: 1012 bytes
// Mangled: ?D3DXPerlinNoise@@YAMPEBUD3DXVECTOR3@@@Z
// ==========================================================================
/* float __cdecl D3DXPerlinNoise(struct D3DXVECTOR3 const * __ptr64) */

float __cdecl D3DXPerlinNoise(D3DXVECTOR3 *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar1 = (uint)(*(float *)param_1 + 10000.0);
  uVar2 = (uint)(*(float *)(param_1 + 4) + 10000.0);
  uVar6 = (ulonglong)(uVar1 & 0xff);
  uVar7 = uVar2 & 0xff;
  fVar16 = (*(float *)param_1 + 10000.0) - (float)(int)uVar1;
  uVar8 = uVar7 + 1 & 0xff;
  uVar1 = (uint)(*(float *)(param_1 + 8) + 10000.0);
  fVar19 = (*(float *)(param_1 + 4) + 10000.0) - (float)(int)uVar2;
  uVar9 = uVar1 & 0xff;
  fVar17 = fVar16 - 1.0;
  uVar2 = uVar9 + 1 & 0xff;
  fVar18 = (*(float *)(param_1 + 8) + 10000.0) - (float)(int)uVar1;
  fVar20 = fVar19 - 1.0;
  fVar15 = fVar18 - 1.0;
  fVar14 = (3.0 - (fVar16 + fVar16)) * fVar16 * fVar16;
  fVar13 = (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19;
  lVar3 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + uVar6 * 4) + uVar7) * 4) + uVar9);
  lVar4 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + (uVar6 + 1 & 0xff) * 4) + uVar7) *
                        4) + uVar9);
  fVar10 = fVar19 * *(float *)(&DAT_1801aeb74 + lVar3 * 0xc) +
           fVar16 * *(float *)(&DAT_1801aeb70 + lVar3 * 0xc) +
           fVar18 * *(float *)(&DAT_1801aeb78 + lVar3 * 0xc);
  lVar3 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + uVar6 * 4) + uVar8) * 4) + uVar9);
  fVar10 = ((fVar19 * *(float *)(&DAT_1801aeb74 + lVar4 * 0xc) +
             fVar17 * *(float *)(&DAT_1801aeb70 + lVar4 * 0xc) +
            fVar18 * *(float *)(&DAT_1801aeb78 + lVar4 * 0xc)) - fVar10) * fVar14 + fVar10;
  lVar4 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + (uVar6 + 1 & 0xff) * 4) + uVar8) *
                        4) + uVar9);
  fVar11 = fVar20 * *(float *)(&DAT_1801aeb74 + lVar3 * 0xc) +
           fVar16 * *(float *)(&DAT_1801aeb70 + lVar3 * 0xc) +
           fVar18 * *(float *)(&DAT_1801aeb78 + lVar3 * 0xc);
  lVar3 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + uVar6 * 4) + uVar7) * 4) + uVar2);
  lVar5 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + (uVar6 + 1 & 0xff) * 4) + uVar7) *
                        4) + uVar2);
  fVar12 = fVar19 * *(float *)(&DAT_1801aeb74 + lVar3 * 0xc) +
           fVar16 * *(float *)(&DAT_1801aeb70 + lVar3 * 0xc) +
           fVar15 * *(float *)(&DAT_1801aeb78 + lVar3 * 0xc);
  lVar3 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + uVar6 * 4) + uVar8) * 4) + uVar2);
  fVar10 = ((((fVar20 * *(float *)(&DAT_1801aeb74 + lVar4 * 0xc) +
               fVar17 * *(float *)(&DAT_1801aeb70 + lVar4 * 0xc) +
              fVar18 * *(float *)(&DAT_1801aeb78 + lVar4 * 0xc)) - fVar11) * fVar14 + fVar11) -
           fVar10) * fVar13 + fVar10;
  fVar11 = fVar20 * *(float *)(&DAT_1801aeb74 + lVar3 * 0xc) +
           fVar16 * *(float *)(&DAT_1801aeb70 + lVar3 * 0xc) +
           fVar15 * *(float *)(&DAT_1801aeb78 + lVar3 * 0xc);
  fVar12 = ((fVar19 * *(float *)(&DAT_1801aeb74 + lVar5 * 0xc) +
             fVar17 * *(float *)(&DAT_1801aeb70 + lVar5 * 0xc) +
            fVar15 * *(float *)(&DAT_1801aeb78 + lVar5 * 0xc)) - fVar12) * fVar14 + fVar12;
  lVar3 = (longlong)
          (int)(*(int *)(&DAT_1801b0390 +
                        (longlong)(int)(*(int *)(&DAT_1801b0390 + (uVar6 + 1 & 0xff) * 4) + uVar8) *
                        4) + uVar2);
  return (((((((fVar20 * *(float *)(&DAT_1801aeb74 + lVar3 * 0xc) +
                fVar17 * *(float *)(&DAT_1801aeb70 + lVar3 * 0xc) +
               fVar15 * *(float *)(&DAT_1801aeb78 + lVar3 * 0xc)) - fVar11) * fVar14 + fVar11) -
            fVar12) * fVar13 + fVar12) - fVar10) * (3.0 - (fVar18 + fVar18)) * fVar18 * fVar18 +
         fVar10) * 1.5;
}

// ==========================================================================
// WithinEpsilon
// Address: 1800c5d24   Size: 35 bytes
// ==========================================================================
undefined8 WithinEpsilon(float param_1,float param_2)

{
  if ((-1.1920929e-07 <= param_1 - param_2) && (param_1 - param_2 <= 1.1920929e-07)) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// c_D3DXFloat16To32Array
// Address: 1800c5d50   Size: 174 bytes
// Mangled: ?c_D3DXFloat16To32Array@@YAPEAMPEAMPEBUD3DXFLOAT16@@I@Z
// ==========================================================================
/* float * __ptr64 __cdecl c_D3DXFloat16To32Array(float * __ptr64,struct D3DXFLOAT16 const *
   __ptr64,unsigned int) */

float * __cdecl c_D3DXFloat16To32Array(float *param_1,D3DXFLOAT16 *param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  ulonglong uVar9;
  float *pfVar10;
  
  if (param_3 != 0) {
    uVar9 = (ulonglong)param_3;
    pfVar10 = param_1;
    do {
      uVar1 = *(ushort *)param_2;
      uVar5 = (uint)uVar1;
      if ((uVar1 & 0x7c00) == 0) {
        if ((*(ushort *)param_2 & 0x3ff) != 0) {
          uVar7 = uVar1 & 0x3ff;
          iVar4 = -0xe;
          do {
            iVar6 = iVar4;
            uVar2 = uVar7 * 2;
            uVar3 = uVar7 & 0x7fffffff;
            uVar7 = uVar2;
            iVar4 = iVar6 + -1;
          } while ((uVar3 >> 9 & 1) == 0);
          uVar7 = ((uVar5 & 0xffff8080) << 3 | uVar2) & 0xfffffbff;
          uVar5 = (iVar6 + 0x7e) * 0x800000;
          goto LAB_1800c5dde;
        }
        fVar8 = (float)((uVar1 & 0xffff8000) << 0x10);
      }
      else {
        uVar7 = (uVar1 & 0xffff8000) << 3 | uVar5 & 0x3ff;
        uVar5 = (uVar5 & 0x7c00) * 0x2000 + 0x38000000;
LAB_1800c5dde:
        fVar8 = (float)(uVar7 << 0xd | uVar5);
      }
      *pfVar10 = fVar8;
      param_2 = param_2 + 2;
      pfVar10 = pfVar10 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXFloat32To16Array
// Address: 1800c5e10   Size: 199 bytes
// Mangled: ?c_D3DXFloat32To16Array@@YAPEAUD3DXFLOAT16@@PEAU1@PEBMI@Z
// ==========================================================================
/* struct D3DXFLOAT16 * __ptr64 __cdecl c_D3DXFloat32To16Array(struct D3DXFLOAT16 * __ptr64,float
   const * __ptr64,unsigned int) */

D3DXFLOAT16 * __cdecl c_D3DXFloat32To16Array(D3DXFLOAT16 *param_1,float *param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ushort uVar5;
  float fVar6;
  D3DXFLOAT16 *pDVar7;
  
  if (param_3 != 0) {
    uVar4 = (ulonglong)param_3;
    pDVar7 = param_1;
    do {
      fVar1 = *param_2;
      fVar6 = ABS(fVar1);
      uVar5 = (ushort)((uint)fVar1 >> 0x10) & 0x8000;
      if ((uint)fVar6 < 0x47fff000) {
        if ((uint)fVar6 < 0x38800000) {
          iVar3 = 0x71 - ((uint)fVar6 >> 0x17);
          uVar2 = 0;
          if (iVar3 < 0x20) {
            uVar2 = ((uint)fVar1 & 0x7fffff | 0x800000) >> ((byte)iVar3 & 0x1f);
          }
          uVar2 = uVar2 + (uVar2 >> 0xd & 1) + 0xfff;
        }
        else {
          uVar2 = ((uint)fVar6 >> 0xd & 1) + 0xc8000fff + (int)fVar6;
        }
        uVar5 = uVar5 | (ushort)(uVar2 >> 0xd);
      }
      else {
        uVar5 = uVar5 | 0x7fff;
      }
      *(ushort *)pDVar7 = uVar5;
      param_2 = param_2 + 1;
      pDVar7 = pDVar7 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixAffineTransformation2D
// Address: 1800c5ee0   Size: 274 bytes
// Mangled: ?c_D3DXMatrixAffineTransformation2D@@YAPEAUD3DXMATRIX@@PEAU1@MPEBUD3DXVECTOR2@@M1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixAffineTransformation2D(struct D3DXMATRIX *
   __ptr64,float,struct D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixAffineTransformation2D
          (D3DXMATRIX *param_1,float param_2,D3DXVECTOR2 *param_3,float param_4,D3DXVECTOR2 *param_5
          )

{
  undefined1 auStack_78 [32];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  *(float *)param_1 = param_2;
  *(float *)(param_1 + 0x14) = param_2;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  if (param_4 != 0.0) {
    (*(code *)PTR_init_D3DXMatrixRotationZ_1801d44a8)(local_58,param_4);
    if (param_3 == (D3DXVECTOR2 *)0x0) {
      D3DXMatrixMultiply();
    }
    else {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - *(float *)param_3;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(param_3 + 4);
      D3DXMatrixMultiply();
      *(float *)(param_1 + 0x30) = *(float *)param_3 + *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(param_3 + 4);
    }
  }
  if (param_5 != (D3DXVECTOR2 *)0x0) {
    *(float *)(param_1 + 0x30) = *(float *)param_5 + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x34) = *(float *)(param_5 + 4) + *(float *)(param_1 + 0x34);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixAffineTransformation
// Address: 1800c6000   Size: 319 bytes
// Mangled: ?c_D3DXMatrixAffineTransformation@@YAPEAUD3DXMATRIX@@PEAU1@MPEBUD3DXVECTOR3@@PEBUD3DXQUATERNION@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixAffineTransformation(struct D3DXMATRIX *
   __ptr64,float,struct D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXVECTOR3 const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixAffineTransformation
          (D3DXMATRIX *param_1,float param_2,D3DXVECTOR3 *param_3,D3DXQUATERNION *param_4,
          D3DXVECTOR3 *param_5)

{
  undefined1 auStack_78 [32];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  *(float *)param_1 = param_2;
  *(float *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x28) = param_2;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  if (param_4 != (D3DXQUATERNION *)0x0) {
    (*(code *)PTR_init_D3DXMatrixRotationQuaternion_1801d44d8)(local_58,param_4);
    if (param_3 == (D3DXVECTOR3 *)0x0) {
      D3DXMatrixMultiply();
    }
    else {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - *(float *)param_3;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(param_3 + 4);
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_3 + 8);
      D3DXMatrixMultiply();
      *(float *)(param_1 + 0x30) = *(float *)param_3 + *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(param_3 + 4);
      *(float *)(param_1 + 0x38) = *(float *)(param_3 + 8) + *(float *)(param_1 + 0x38);
    }
  }
  if (param_5 != (D3DXVECTOR3 *)0x0) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)param_5;
    *(float *)(param_1 + 0x34) = *(float *)(param_5 + 4) + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = *(float *)(param_5 + 8) + *(float *)(param_1 + 0x38);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixDecompose
// Address: 1800c6150   Size: 1114 bytes
// Mangled: ?c_D3DXMatrixDecompose@@YAJPEAUD3DXVECTOR3@@PEAUD3DXQUATERNION@@0PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl c_D3DXMatrixDecompose(struct D3DXVECTOR3 * __ptr64,struct D3DXQUATERNION *
   __ptr64,struct D3DXVECTOR3 * __ptr64,struct D3DXMATRIX const * __ptr64) */

long __cdecl
c_D3DXMatrixDecompose
          (D3DXVECTOR3 *param_1,D3DXQUATERNION *param_2,D3DXVECTOR3 *param_3,D3DXMATRIX *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  D3DXQUATERNION *pDVar5;
  longlong lVar6;
  long lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_148 [32];
  D3DXQUATERNION *local_128;
  undefined8 local_118;
  float local_110;
  undefined4 local_10c;
  undefined8 local_108;
  float local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 *local_d8 [3];
  float local_c0 [10];
  ulonglong local_98;
  
  local_98 = __security_cookie ^ (ulonglong)auStack_148;
  local_128 = param_2;
  _vector_constructor_iterator_(local_c0,0xc,3,ImagingEngine::PixelABGR16::PixelABGR16);
  local_e0 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_fc = 0;
  local_10c = 0;
  *(undefined4 *)param_3 = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 0x38);
  local_d8[0] = &local_118;
  fVar13 = *(float *)(param_4 + 0x18);
  local_c0[0] = 1.0;
  local_c0[1] = 0.0;
  local_c0[2] = 0.0;
  local_c0[3] = 0.0;
  local_d8[1] = &local_108;
  local_c0[4] = 1.0;
  local_c0[5] = 0.0;
  local_c0[6] = 0.0;
  local_c0[7] = 0.0;
  local_d8[2] = &local_f8;
  uVar1 = *(undefined8 *)param_4;
  local_108 = *(undefined8 *)(param_4 + 0x10);
  local_118._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  local_f8 = *(undefined8 *)(param_4 + 0x20);
  local_118._0_4_ = (float)uVar1;
  fVar12 = (float)local_118 * (float)local_118;
  local_110 = *(float *)(param_4 + 8);
  fVar14 = *(float *)(param_4 + 0x28);
  fVar15 = local_118._4_4_ * local_118._4_4_;
  local_c0[8] = 1.0;
  local_dc = 0x3f800000;
  local_118 = uVar1;
  local_100 = fVar13;
  local_f0 = fVar14;
  fVar12 = (float)sqrtf(fVar12 + fVar15 + local_110 * local_110);
  *(float *)param_1 = fVar12;
  fVar13 = (float)sqrtf(local_108._4_4_ * local_108._4_4_ + (float)local_108 * (float)local_108 +
                        fVar13 * fVar13);
  *(float *)(param_1 + 4) = fVar13;
  fVar14 = (float)sqrtf((float)local_f8 * (float)local_f8 + local_f8._4_4_ * local_f8._4_4_ +
                        fVar14 * fVar14);
  lVar8 = 0;
  *(float *)(param_1 + 8) = fVar14;
  lVar11 = lVar8;
  if (fVar13 <= fVar12) {
    if (fVar14 <= fVar12) {
      lVar10 = lVar8;
      if (fVar14 <= fVar13) {
        lVar9 = 2;
        goto LAB_1800c634c;
      }
      lVar11 = 2;
    }
    else {
      lVar10 = 2;
    }
    lVar9 = 1;
  }
  else {
    if (fVar14 <= fVar13) {
      lVar10 = 1;
      if (fVar14 <= fVar12) {
        lVar9 = 2;
      }
      else {
        lVar9 = lVar8;
        lVar11 = 2;
      }
      goto LAB_1800c6352;
    }
    lVar9 = 0;
    lVar10 = 2;
LAB_1800c634c:
    lVar11 = 1;
  }
LAB_1800c6352:
  if (*(float *)(param_1 + lVar10 * 4) <= 0.0001 && *(float *)(param_1 + lVar10 * 4) != 0.0001) {
    puVar2 = local_d8[lVar10];
    *puVar2 = *(undefined8 *)(local_c0 + lVar10 * 3);
    *(float *)(puVar2 + 1) = local_c0[lVar10 * 3 + 2];
  }
  pfVar3 = (float *)local_d8[lVar10];
  D3DXVec3Normalize();
  if (*(float *)(param_1 + lVar11 * 4) <= 0.0001 && *(float *)(param_1 + lVar11 * 4) != 0.0001) {
    fVar13 = *pfVar3;
    fVar14 = pfVar3[1];
    fVar12 = pfVar3[2];
    fVar17 = ABS(fVar13);
    fVar16 = ABS(fVar14);
    fVar15 = ABS(fVar12);
    if (fVar16 <= fVar17) {
      if (fVar15 <= fVar17) {
        lVar8 = (ulonglong)(fVar15 <= fVar16) + 1;
      }
      else {
        lVar8 = 1;
      }
    }
    else if (fVar15 <= fVar16) {
      lVar6 = 2;
      if (fVar17 < fVar15) {
        lVar6 = lVar8;
      }
      lVar8 = lVar6;
    }
    fVar15 = local_c0[lVar8 * 3 + 2];
    fVar16 = local_c0[lVar8 * 3 + 1];
    fVar17 = local_c0[lVar8 * 3];
    pfVar4 = (float *)local_d8[lVar11];
    *pfVar4 = fVar14 * fVar15 - fVar12 * fVar16;
    pfVar4[1] = fVar12 * fVar17 - fVar13 * fVar15;
    pfVar4[2] = fVar13 * fVar16 - fVar14 * fVar17;
  }
  pfVar4 = (float *)local_d8[lVar11];
  D3DXVec3Normalize();
  if (*(float *)(param_1 + lVar9 * 4) <= 0.0001 && *(float *)(param_1 + lVar9 * 4) != 0.0001) {
    fVar13 = pfVar4[2];
    fVar14 = pfVar4[1];
    fVar12 = pfVar3[1];
    fVar15 = pfVar3[2];
    fVar16 = *pfVar4;
    fVar17 = *pfVar3;
    pfVar4 = (float *)local_d8[lVar9];
    *pfVar4 = fVar13 * fVar12 - fVar14 * fVar15;
    pfVar4[1] = fVar16 * fVar15 - fVar17 * fVar13;
    pfVar4[2] = fVar17 * fVar14 - fVar16 * fVar12;
  }
  D3DXVec3Normalize();
  fVar13 = (float)(*(code *)PTR_init_D3DXMatrixDeterminant_1801d43f8)(&local_118);
  pDVar5 = local_128;
  if (fVar13 < 0.0) {
    fVar13 = -fVar13;
    *(uint *)(param_1 + lVar10 * 4) = *(uint *)(param_1 + lVar10 * 4) ^ 0x80000000;
    *pfVar3 = -*pfVar3;
    pfVar3[1] = -pfVar3[1];
    pfVar3[2] = -pfVar3[2];
  }
  if ((fVar13 + -1.0) * (fVar13 + -1.0) <= 0.0001) {
    (*(code *)PTR_init_D3DXQuaternionRotationMatrix_1801d4468)(local_128,&local_118);
    lVar7 = 0;
    *(uint *)(pDVar5 + 0xc) = *(uint *)(pDVar5 + 0xc) ^ 0x80000000;
  }
  else {
    lVar7 = -0x7789f794;
  }
  return lVar7;
}

// ==========================================================================
// c_D3DXMatrixDeterminant
// Address: 1800c65c0   Size: 327 bytes
// Mangled: ?c_D3DXMatrixDeterminant@@YAMPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* float __cdecl c_D3DXMatrixDeterminant(struct D3DXMATRIX const * __ptr64) */

float __cdecl c_D3DXMatrixDeterminant(D3DXMATRIX *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x3c) -
          *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x3c) -
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x2c);
  fVar7 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x38) -
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x28);
  fVar2 = fVar4 * *(float *)(param_1 + 0x3c) - fVar1 * *(float *)(param_1 + 0x2c);
  fVar3 = fVar4 * *(float *)(param_1 + 0x38) - fVar1 * *(float *)(param_1 + 0x28);
  fVar4 = fVar4 * *(float *)(param_1 + 0x34) - fVar1 * *(float *)(param_1 + 0x24);
  return ((((fVar5 * *(float *)(param_1 + 0x14) - fVar6 * *(float *)(param_1 + 0x18)) +
           fVar7 * *(float *)(param_1 + 0x1c)) * *(float *)param_1 -
          ((fVar5 * *(float *)(param_1 + 0x10) - fVar2 * *(float *)(param_1 + 0x18)) +
          fVar3 * *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 4)) +
         ((fVar6 * *(float *)(param_1 + 0x10) - fVar2 * *(float *)(param_1 + 0x14)) +
         fVar4 * *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 8)) -
         ((fVar7 * *(float *)(param_1 + 0x10) - fVar3 * *(float *)(param_1 + 0x14)) +
         fVar4 * *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0xc);
}

// ==========================================================================
// c_D3DXMatrixInverse
// Address: 1800c6710   Size: 1523 bytes
// Mangled: ?c_D3DXMatrixInverse@@YAPEAUD3DXMATRIX@@PEAU1@PEAMPEBU1@@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixInverse(struct D3DXMATRIX * __ptr64,float *
   __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl c_D3DXMatrixInverse(D3DXMATRIX *param_1,float *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar1 = *(float *)(param_3 + 8);
  fVar2 = *(float *)(param_3 + 0xc);
  fVar21 = *(float *)(param_3 + 0x14) * *(float *)param_3 -
           *(float *)(param_3 + 0x10) * *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_3 + 0x18);
  fVar4 = *(float *)(param_3 + 0x1c);
  fVar5 = *(float *)(param_3 + 0x28);
  fVar6 = *(float *)(param_3 + 0x24);
  fVar7 = *(float *)(param_3 + 0x34);
  fVar24 = fVar6 * *(float *)param_3 - *(float *)(param_3 + 0x20) * *(float *)(param_3 + 4);
  fVar16 = fVar7 * *(float *)param_3 - *(float *)(param_3 + 0x30) * *(float *)(param_3 + 4);
  fVar8 = *(float *)(param_3 + 0x38);
  fVar9 = *(float *)(param_3 + 0x2c);
  fVar10 = *(float *)(param_3 + 0x3c);
  fVar26 = fVar6 * *(float *)(param_3 + 0x10) -
           *(float *)(param_3 + 0x20) * *(float *)(param_3 + 0x14);
  fVar18 = fVar7 * *(float *)(param_3 + 0x10) -
           *(float *)(param_3 + 0x30) * *(float *)(param_3 + 0x14);
  fVar17 = fVar7 * *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x30) * fVar6;
  fVar22 = fVar4 * fVar1 - fVar3 * fVar2;
  fVar25 = fVar9 * fVar1 - fVar5 * fVar2;
  fVar19 = fVar10 * fVar1 - fVar8 * fVar2;
  fVar23 = fVar9 * fVar3 - fVar5 * fVar4;
  fVar27 = fVar10 * fVar3 - fVar8 * fVar4;
  fVar32 = fVar10 * fVar5 - fVar8 * fVar9;
  fVar11 = *(float *)(param_3 + 0x10);
  fVar12 = *(float *)(param_3 + 0x20);
  fVar28 = (fVar25 * *(float *)(param_3 + 0x14) - fVar22 * fVar6) - fVar23 * *(float *)(param_3 + 4)
  ;
  fVar29 = (fVar27 * *(float *)(param_3 + 4) - fVar19 * *(float *)(param_3 + 0x14)) + fVar22 * fVar7
  ;
  fVar13 = *(float *)param_3;
  fVar30 = (fVar19 * fVar6 - fVar25 * fVar7) - fVar32 * *(float *)(param_3 + 4);
  fVar31 = (fVar32 * *(float *)(param_3 + 0x14) - fVar27 * fVar6) + fVar23 * fVar7;
  fVar6 = *(float *)param_3;
  fVar7 = *(float *)(param_3 + 0x30);
  fVar14 = *(float *)param_3;
  fVar20 = fVar28 * fVar7 + fVar29 * fVar12 + fVar30 * fVar11 + fVar31 * *(float *)param_3;
  if (param_2 != (float *)0x0) {
    *param_2 = fVar20;
  }
  if (fVar20 != 0.0) {
    fVar20 = 1.0 / fVar20;
    iVar15 = _finite((double)fVar20);
    if (iVar15 != 0) {
      *(float *)param_1 = fVar20 * fVar31;
      *(float *)(param_1 + 4) = fVar20 * fVar30;
      *(float *)(param_1 + 8) = fVar20 * fVar29;
      *(float *)(param_1 + 0xc) = fVar20 * fVar28;
      *(float *)(param_1 + 0x10) = fVar20 * ((fVar27 * fVar12 - fVar23 * fVar7) - fVar32 * fVar11);
      *(float *)(param_1 + 0x14) = fVar20 * ((fVar32 * fVar14 - fVar19 * fVar12) + fVar25 * fVar7);
      *(float *)(param_1 + 0x18) = fVar20 * ((fVar19 * fVar11 - fVar22 * fVar7) - fVar27 * fVar6);
      *(float *)(param_1 + 0x1c) = fVar20 * ((fVar23 * fVar13 - fVar25 * fVar11) + fVar22 * fVar12);
      *(float *)(param_1 + 0x20) = ((fVar17 * fVar4 - fVar18 * fVar9) + fVar26 * fVar10) * fVar20;
      *(float *)(param_1 + 0x24) = ((fVar16 * fVar9 - fVar24 * fVar10) - fVar17 * fVar2) * fVar20;
      *(float *)(param_1 + 0x28) = ((fVar18 * fVar2 - fVar16 * fVar4) + fVar21 * fVar10) * fVar20;
      *(float *)(param_1 + 0x2c) = ((fVar24 * fVar4 - fVar21 * fVar9) - fVar26 * fVar2) * fVar20;
      *(float *)(param_1 + 0x30) = ((fVar18 * fVar5 - fVar26 * fVar8) - fVar17 * fVar3) * fVar20;
      *(float *)(param_1 + 0x34) = ((fVar17 * fVar1 - fVar16 * fVar5) + fVar24 * fVar8) * fVar20;
      *(float *)(param_1 + 0x38) = ((fVar16 * fVar3 - fVar21 * fVar8) - fVar18 * fVar1) * fVar20;
      *(float *)(param_1 + 0x3c) = ((fVar26 * fVar1 - fVar24 * fVar3) + fVar21 * fVar5) * fVar20;
      return param_1;
    }
  }
  return (D3DXMATRIX *)0x0;
}

// ==========================================================================
// c_D3DXMatrixMultiply
// Address: 1800c6d10   Size: 1059 bytes
// Mangled: ?c_D3DXMatrixMultiply@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixMultiply(struct D3DXMATRIX * __ptr64,struct
   D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixMultiply(D3DXMATRIX *param_1,D3DXMATRIX *param_2,D3DXMATRIX *param_3)

{
  undefined8 uVar1;
  D3DXMATRIX *pDVar2;
  D3DXMATRIX local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)local_58;
  if ((param_1 == param_2) || (pDVar2 = param_1, param_1 == param_3)) {
    pDVar2 = local_58;
  }
  *(float *)pDVar2 =
       *(float *)param_2 * *(float *)param_3 + *(float *)(param_3 + 0x10) * *(float *)(param_2 + 4)
       + *(float *)(param_3 + 0x20) * *(float *)(param_2 + 8) +
       *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 4) =
       *(float *)param_2 * *(float *)(param_3 + 4) +
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 4) +
       *(float *)(param_2 + 8) * *(float *)(param_3 + 0x24) +
       *(float *)(param_3 + 0x34) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 8) =
       *(float *)param_2 * *(float *)(param_3 + 8) +
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 4) +
       *(float *)(param_2 + 8) * *(float *)(param_3 + 0x28) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 0xc) =
       *(float *)(param_3 + 0x1c) * *(float *)(param_2 + 4) +
       *(float *)(param_3 + 0xc) * *(float *)param_2 +
       *(float *)(param_3 + 0x2c) * *(float *)(param_2 + 8) +
       *(float *)(param_2 + 0xc) * *(float *)(param_3 + 0x3c);
  *(float *)(pDVar2 + 0x10) =
       *(float *)(param_2 + 0x14) * *(float *)(param_3 + 0x10) +
       *(float *)(param_2 + 0x10) * *(float *)param_3 +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x20) +
       *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0x1c);
  *(float *)(pDVar2 + 0x14) =
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x14) +
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x10) +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x24) +
       *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x18) =
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 0x14) +
       *(float *)(param_2 + 0x10) * *(float *)(param_3 + 8) +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x28) +
       *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x38);
  *(float *)(pDVar2 + 0x1c) =
       *(float *)(param_2 + 0x10) * *(float *)(param_3 + 0xc) +
       *(float *)(param_3 + 0x1c) * *(float *)(param_2 + 0x14) +
       *(float *)(param_3 + 0x2c) * *(float *)(param_2 + 0x18) +
       *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x3c);
  *(float *)(pDVar2 + 0x20) =
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x10) +
       *(float *)(param_2 + 0x20) * *(float *)param_3 +
       *(float *)(param_2 + 0x28) * *(float *)(param_3 + 0x20) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x30);
  *(float *)(pDVar2 + 0x24) =
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x20) +
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x24) +
       *(float *)(param_3 + 0x24) * *(float *)(param_2 + 0x28) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x28) =
       *(float *)(param_3 + 8) * *(float *)(param_2 + 0x20) +
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 0x24) +
       *(float *)(param_2 + 0x28) * *(float *)(param_3 + 0x28) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x38);
  *(float *)(pDVar2 + 0x2c) =
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x1c) +
       *(float *)(param_3 + 0xc) * *(float *)(param_2 + 0x20) +
       *(float *)(param_3 + 0x2c) * *(float *)(param_2 + 0x28) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x3c);
  *(float *)(pDVar2 + 0x30) =
       *(float *)(param_2 + 0x34) * *(float *)(param_3 + 0x10) +
       *(float *)(param_2 + 0x30) * *(float *)param_3 +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x20) +
       *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x30);
  *(float *)(pDVar2 + 0x34) =
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x34) +
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x30) +
       *(float *)(param_3 + 0x24) * *(float *)(param_2 + 0x38) +
       *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x38) =
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 0x34) +
       *(float *)(param_2 + 0x30) * *(float *)(param_3 + 8) +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x28) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0x3c);
  *(float *)(pDVar2 + 0x3c) =
       *(float *)(param_2 + 0x30) * *(float *)(param_3 + 0xc) +
       *(float *)(param_2 + 0x34) * *(float *)(param_3 + 0x1c) +
       *(float *)(param_3 + 0x2c) * *(float *)(param_2 + 0x38) +
       *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x3c);
  if (pDVar2 != param_1) {
    uVar1 = *(undefined8 *)(pDVar2 + 8);
    *(undefined8 *)param_1 = *(undefined8 *)pDVar2;
    *(undefined8 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pDVar2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pDVar2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(pDVar2 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = uVar1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixMultiplyTranspose
// Address: 1800c7140   Size: 1059 bytes
// Mangled: ?c_D3DXMatrixMultiplyTranspose@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixMultiplyTranspose(struct D3DXMATRIX *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixMultiplyTranspose(D3DXMATRIX *param_1,D3DXMATRIX *param_2,D3DXMATRIX *param_3)

{
  undefined8 uVar1;
  D3DXMATRIX *pDVar2;
  D3DXMATRIX local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)local_58;
  if ((param_1 == param_2) || (pDVar2 = param_1, param_1 == param_3)) {
    pDVar2 = local_58;
  }
  *(float *)pDVar2 =
       *(float *)param_2 * *(float *)param_3 + *(float *)(param_3 + 0x10) * *(float *)(param_2 + 4)
       + *(float *)(param_3 + 0x20) * *(float *)(param_2 + 8) +
       *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 4) =
       *(float *)param_3 * *(float *)(param_2 + 0x10) +
       *(float *)(param_2 + 0x14) * *(float *)(param_3 + 0x10) +
       *(float *)(param_3 + 0x20) * *(float *)(param_2 + 0x18) +
       *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0x1c);
  *(float *)(pDVar2 + 8) =
       *(float *)(param_2 + 0x20) * *(float *)param_3 +
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x10) +
       *(float *)(param_3 + 0x20) * *(float *)(param_2 + 0x28) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x30);
  *(float *)(pDVar2 + 0xc) =
       *(float *)(param_2 + 0x34) * *(float *)(param_3 + 0x10) +
       *(float *)(param_2 + 0x30) * *(float *)param_3 +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x20) +
       *(float *)(param_3 + 0x30) * *(float *)(param_2 + 0x3c);
  *(float *)(pDVar2 + 0x10) =
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 4) +
       *(float *)(param_3 + 4) * *(float *)param_2 +
       *(float *)(param_3 + 0x24) * *(float *)(param_2 + 8) +
       *(float *)(param_3 + 0x34) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 0x14) =
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x14) +
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x10) +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x24) +
       *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x18) =
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x20) +
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x14) +
       *(float *)(param_3 + 0x24) * *(float *)(param_2 + 0x28) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x1c) =
       *(float *)(param_3 + 4) * *(float *)(param_2 + 0x30) +
       *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x34) +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x24) +
       *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x34);
  *(float *)(pDVar2 + 0x20) =
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 4) +
       *(float *)(param_3 + 8) * *(float *)param_2 +
       *(float *)(param_3 + 0x28) * *(float *)(param_2 + 8) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 0x24) =
       *(float *)(param_2 + 0x10) * *(float *)(param_3 + 8) +
       *(float *)(param_3 + 0x18) * *(float *)(param_2 + 0x14) +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x28) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0x1c);
  *(float *)(pDVar2 + 0x28) =
       *(float *)(param_2 + 0x20) * *(float *)(param_3 + 8) +
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x18) +
       *(float *)(param_2 + 0x28) * *(float *)(param_3 + 0x28) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0x2c);
  *(float *)(pDVar2 + 0x2c) =
       *(float *)(param_2 + 0x34) * *(float *)(param_3 + 0x18) +
       *(float *)(param_2 + 0x30) * *(float *)(param_3 + 8) +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x28) +
       *(float *)(param_3 + 0x38) * *(float *)(param_2 + 0x3c);
  *(float *)(pDVar2 + 0x30) =
       *(float *)(param_3 + 0x1c) * *(float *)(param_2 + 4) +
       *(float *)(param_3 + 0xc) * *(float *)param_2 +
       *(float *)(param_3 + 0x2c) * *(float *)(param_2 + 8) +
       *(float *)(param_3 + 0x3c) * *(float *)(param_2 + 0xc);
  *(float *)(pDVar2 + 0x34) =
       *(float *)(param_2 + 0x10) * *(float *)(param_3 + 0xc) +
       *(float *)(param_3 + 0x1c) * *(float *)(param_2 + 0x14) +
       *(float *)(param_2 + 0x18) * *(float *)(param_3 + 0x2c) +
       *(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x3c);
  *(float *)(pDVar2 + 0x38) =
       *(float *)(param_2 + 0x24) * *(float *)(param_3 + 0x1c) +
       *(float *)(param_2 + 0x20) * *(float *)(param_3 + 0xc) +
       *(float *)(param_2 + 0x28) * *(float *)(param_3 + 0x2c) +
       *(float *)(param_2 + 0x2c) * *(float *)(param_3 + 0x3c);
  *(float *)(pDVar2 + 0x3c) =
       *(float *)(param_2 + 0x30) * *(float *)(param_3 + 0xc) +
       *(float *)(param_3 + 0x1c) * *(float *)(param_2 + 0x34) +
       *(float *)(param_2 + 0x38) * *(float *)(param_3 + 0x2c) +
       *(float *)(param_2 + 0x3c) * *(float *)(param_3 + 0x3c);
  if (pDVar2 != param_1) {
    uVar1 = *(undefined8 *)(pDVar2 + 8);
    *(undefined8 *)param_1 = *(undefined8 *)pDVar2;
    *(undefined8 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pDVar2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pDVar2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined8 *)(pDVar2 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(pDVar2 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = uVar1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixReflect
// Address: 1800c7570   Size: 299 bytes
// Mangled: ?c_D3DXMatrixReflect@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXPLANE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixReflect(struct D3DXMATRIX * __ptr64,struct
   D3DXPLANE const * __ptr64) */

D3DXMATRIX * __cdecl c_D3DXMatrixReflect(D3DXMATRIX *param_1,D3DXPLANE *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  (*(code *)PTR_init_D3DXPlaneNormalize_1801d4450)(&local_48);
  fVar1 = local_40 * -2.0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  fVar2 = local_44 * -2.0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  fVar3 = local_48 * -2.0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(float *)(param_1 + 8) = fVar1 * local_48;
  *(float *)param_1 = local_48 * fVar3 + 1.0;
  *(float *)(param_1 + 0x14) = local_44 * fVar2 + 1.0;
  *(float *)(param_1 + 4) = fVar2 * local_48;
  *(float *)(param_1 + 0x10) = local_44 * fVar3;
  *(float *)(param_1 + 0x20) = local_40 * fVar3;
  *(float *)(param_1 + 0x18) = fVar1 * local_44;
  *(float *)(param_1 + 0x24) = local_40 * fVar2;
  *(float *)(param_1 + 0x30) = local_3c * fVar3;
  *(float *)(param_1 + 0x28) = local_40 * fVar1 + 1.0;
  *(float *)(param_1 + 0x34) = local_3c * fVar2;
  *(float *)(param_1 + 0x38) = local_3c * fVar1;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationAxis
// Address: 1800c76b0   Size: 426 bytes
// Mangled: ?c_D3DXMatrixRotationAxis@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR3@@M@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationAxis(struct D3DXMATRIX * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,float) */

D3DXMATRIX * __cdecl
c_D3DXMatrixRotationAxis(D3DXMATRIX *param_1,D3DXVECTOR3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  float local_80;
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStack_a8;
  fVar1 = (float)sinf(param_3);
  fVar2 = (float)_o_cosf(param_3);
  local_88 = *(undefined8 *)param_2;
  local_80 = *(float *)(param_2 + 8);
  fVar6 = 1.0 - fVar2;
  D3DXVec3Normalize();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  fVar3 = local_88._4_4_ * (float)local_88 * fVar6;
  fVar4 = local_80 * (float)local_88 * fVar6;
  *(float *)param_1 = (float)local_88 * (float)local_88 * fVar6 + fVar2;
  *(float *)(param_1 + 4) = local_80 * fVar1 + fVar3;
  fVar5 = local_80 * local_88._4_4_ * fVar6;
  *(float *)(param_1 + 8) = fVar4 - local_88._4_4_ * fVar1;
  *(float *)(param_1 + 0x10) = fVar3 - local_80 * fVar1;
  *(float *)(param_1 + 0x20) = local_88._4_4_ * fVar1 + fVar4;
  *(float *)(param_1 + 0x18) = (float)local_88 * fVar1 + fVar5;
  *(float *)(param_1 + 0x24) = fVar5 - (float)local_88 * fVar1;
  *(float *)(param_1 + 0x14) = local_88._4_4_ * local_88._4_4_ * fVar6 + fVar2;
  *(float *)(param_1 + 0x28) = local_80 * local_80 * fVar6 + fVar2;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationQuaternion
// Address: 1800c7870   Size: 336 bytes
// Mangled: ?c_D3DXMatrixRotationQuaternion@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXQUATERNION@@@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationQuaternion(struct D3DXMATRIX *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXMATRIX * __cdecl c_D3DXMatrixRotationQuaternion(D3DXMATRIX *param_1,D3DXQUATERNION *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 8);
  fVar6 = fVar2 + fVar2;
  fVar3 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  fVar5 = fVar4 + fVar4;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  fVar8 = fVar1 * (fVar3 + fVar3);
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  fVar7 = 1.0 - fVar3 * (fVar3 + fVar3);
  *(float *)param_1 = (1.0 - fVar4 * fVar5) - fVar2 * fVar6;
  *(float *)(param_1 + 8) = fVar3 * fVar6 - fVar1 * fVar5;
  *(float *)(param_1 + 0x20) = fVar3 * fVar6 + fVar1 * fVar5;
  *(float *)(param_1 + 4) = fVar3 * fVar5 + fVar1 * fVar6;
  *(float *)(param_1 + 0x10) = fVar3 * fVar5 - fVar1 * fVar6;
  *(float *)(param_1 + 0x24) = fVar4 * fVar6 - fVar8;
  *(float *)(param_1 + 0x14) = fVar7 - fVar2 * fVar6;
  *(float *)(param_1 + 0x18) = fVar4 * fVar6 + fVar8;
  *(float *)(param_1 + 0x28) = fVar7 - fVar4 * fVar5;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationX
// Address: 1800c79d0   Size: 119 bytes
// Mangled: ?c_D3DXMatrixRotationX@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationX(struct D3DXMATRIX * __ptr64,float) */

D3DXMATRIX * __cdecl c_D3DXMatrixRotationX(D3DXMATRIX *param_1,float param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = sinf(param_2);
  uVar2 = _o_cosf(param_2);
  *(uint *)(param_1 + 0x18) = uVar1;
  *(uint *)(param_1 + 0x24) = uVar1 ^ 0x80000000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined8 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationY
// Address: 1800c7a50   Size: 124 bytes
// Mangled: ?c_D3DXMatrixRotationY@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationY(struct D3DXMATRIX * __ptr64,float) */

D3DXMATRIX * __cdecl c_D3DXMatrixRotationY(D3DXMATRIX *param_1,float param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = sinf(param_2);
  uVar2 = _o_cosf(param_2);
  *(uint *)(param_1 + 0x20) = uVar1;
  *(undefined8 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(uint *)(param_1 + 8) = uVar1 ^ 0x80000000;
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationYawPitchRoll
// Address: 1800c7ae0   Size: 55 bytes
// Mangled: ?c_D3DXMatrixRotationYawPitchRoll@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationYawPitchRoll(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
c_D3DXMatrixRotationYawPitchRoll(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  undefined1 local_18 [16];
  
  (*(code *)PTR_init_D3DXQuaternionRotationYawPitchRoll_1801d4470)(local_18);
  (*(code *)PTR_init_D3DXMatrixRotationQuaternion_1801d44d8)(param_1,local_18);
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixRotationZ
// Address: 1800c7b20   Size: 119 bytes
// Mangled: ?c_D3DXMatrixRotationZ@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixRotationZ(struct D3DXMATRIX * __ptr64,float) */

D3DXMATRIX * __cdecl c_D3DXMatrixRotationZ(D3DXMATRIX *param_1,float param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = sinf(param_2);
  uVar2 = _o_cosf(param_2);
  *(uint *)(param_1 + 4) = uVar1;
  *(uint *)(param_1 + 0x10) = uVar1 ^ 0x80000000;
  *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixScaling
// Address: 1800c7ba0   Size: 51 bytes
// Mangled: ?c_D3DXMatrixScaling@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixScaling(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
c_D3DXMatrixScaling(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  *(float *)param_1 = param_2;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(float *)(param_1 + 0x14) = param_3;
  *(float *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixShadow
// Address: 1800c7be0   Size: 355 bytes
// Mangled: ?c_D3DXMatrixShadow@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR4@@PEBUD3DXPLANE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixShadow(struct D3DXMATRIX * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXPLANE const * __ptr64) */

D3DXMATRIX * __cdecl c_D3DXMatrixShadow(D3DXMATRIX *param_1,D3DXVECTOR4 *param_2,D3DXPLANE *param_3)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  (*(code *)PTR_init_D3DXPlaneNormalize_1801d4450)(&local_28,param_3);
  fVar1 = *(float *)param_2 * local_28 + local_24 * *(float *)(param_2 + 4) +
          local_20 * *(float *)(param_2 + 8) + local_1c * *(float *)(param_2 + 0xc);
  local_1c = -local_1c;
  local_28 = -local_28;
  local_24 = -local_24;
  local_20 = -local_20;
  *(float *)param_1 = local_28 * *(float *)param_2 + fVar1;
  *(float *)(param_1 + 0x10) = local_24 * *(float *)param_2;
  *(float *)(param_1 + 0x20) = local_20 * *(float *)param_2;
  *(float *)(param_1 + 0x30) = local_1c * *(float *)param_2;
  *(float *)(param_1 + 4) = local_28 * *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x14) = local_24 * *(float *)(param_2 + 4) + fVar1;
  *(float *)(param_1 + 0x24) = local_20 * *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x34) = local_1c * *(float *)(param_2 + 4);
  *(float *)(param_1 + 8) = local_28 * *(float *)(param_2 + 8);
  *(float *)(param_1 + 0x18) = local_24 * *(float *)(param_2 + 8);
  *(float *)(param_1 + 0x28) = local_20 * *(float *)(param_2 + 8) + fVar1;
  *(float *)(param_1 + 0x38) = local_1c * *(float *)(param_2 + 8);
  *(float *)(param_1 + 0xc) = local_28 * *(float *)(param_2 + 0xc);
  *(float *)(param_1 + 0x1c) = local_24 * *(float *)(param_2 + 0xc);
  *(float *)(param_1 + 0x2c) = local_20 * *(float *)(param_2 + 0xc);
  *(float *)(param_1 + 0x3c) = local_1c * *(float *)(param_2 + 0xc) + fVar1;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixTransformation2D
// Address: 1800c7d50   Size: 807 bytes
// Mangled: ?c_D3DXMatrixTransformation2D@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR2@@M11M1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixTransformation2D(struct D3DXMATRIX *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixTransformation2D
          (D3DXMATRIX *param_1,D3DXVECTOR2 *param_2,float param_3,D3DXVECTOR2 *param_4,
          D3DXVECTOR2 *param_5,float param_6,D3DXVECTOR2 *param_7)

{
  D3DXMATRIX *pDVar1;
  D3DXMATRIX *pDVar2;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_128;
  if (param_4 == (D3DXVECTOR2 *)0x0) {
    *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)param_1 = 0x3f800000;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
LAB_1800c7faf:
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    if (param_3 != 0.0) {
      local_108 = *(undefined4 *)param_4;
      local_f4 = *(undefined4 *)(param_4 + 4);
      local_d0 = 0;
      local_d4 = 0;
      local_d8 = 0;
      local_dc = 0;
      local_e4 = 0;
      local_e8 = 0;
      local_ec = 0;
      local_f0 = 0;
      local_f8 = 0;
      local_fc = 0;
      local_100 = 0;
      local_104 = 0;
      local_e0 = 0x3f800000;
      local_cc = 0x3f800000;
      (*(code *)PTR_init_D3DXMatrixRotationZ_1801d44a8)(local_c8);
      if (param_2 == (D3DXVECTOR2 *)0x0) {
        D3DXMatrixTranspose();
        D3DXMatrixMultiply();
        D3DXMatrixMultiply();
      }
      else {
        D3DXMatrixTranspose();
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
        pDVar1 = param_1 + 0x34;
        *(float *)pDVar1 = 0.0;
        pDVar2 = param_1 + 0x30;
        *(float *)pDVar2 = 0.0;
        *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
        *(undefined4 *)param_1 = 0x3f800000;
        *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        *(undefined8 *)(param_1 + 0xc) = 0;
        *(undefined8 *)(param_1 + 4) = 0;
        *(float *)pDVar2 = 0.0 - *(float *)param_2;
        *(float *)pDVar1 = 0.0 - *(float *)(param_2 + 4);
        D3DXMatrixMultiply();
        D3DXMatrixMultiply();
        D3DXMatrixMultiply();
        *(float *)pDVar2 = *(float *)param_2 + *(float *)pDVar2;
        *(float *)pDVar1 = *(float *)(param_2 + 4) + *(float *)pDVar1;
      }
      goto LAB_1800c7fb6;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    if (param_2 != (D3DXVECTOR2 *)0x0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
      *(float *)(param_1 + 0x30) = (1.0 - *(float *)param_4) * *(float *)param_2;
      *(float *)(param_1 + 0x34) = (1.0 - *(float *)(param_4 + 4)) * *(float *)(param_2 + 4);
      goto LAB_1800c7faf;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)param_1 = *(undefined4 *)param_4;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
LAB_1800c7fb6:
  pDVar2 = param_1 + 0x30;
  pDVar1 = param_1 + 0x34;
  if (param_6 != 0.0) {
    (*(code *)PTR_init_D3DXMatrixRotationZ_1801d44a8)(local_c8,param_6);
    if (param_5 == (D3DXVECTOR2 *)0x0) {
      D3DXMatrixMultiply();
    }
    else {
      *(float *)pDVar2 = *(float *)pDVar2 - *(float *)param_5;
      *(float *)pDVar1 = *(float *)pDVar1 - *(float *)(param_5 + 4);
      D3DXMatrixMultiply();
      *(float *)pDVar2 = *(float *)param_5 + *(float *)pDVar2;
      *(float *)pDVar1 = *(float *)(param_5 + 4) + *(float *)pDVar1;
    }
  }
  if (param_7 != (D3DXVECTOR2 *)0x0) {
    *(float *)pDVar2 = *(float *)pDVar2 + *(float *)param_7;
    *(float *)pDVar1 = *(float *)(param_7 + 4) + *(float *)pDVar1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixTransformation
// Address: 1800c8080   Size: 879 bytes
// Mangled: ?c_D3DXMatrixTransformation@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR3@@PEBUD3DXQUATERNION@@1121@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixTransformation(struct D3DXMATRIX * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXVECTOR3 const * __ptr64) */

D3DXMATRIX * __cdecl
c_D3DXMatrixTransformation
          (D3DXMATRIX *param_1,D3DXVECTOR3 *param_2,D3DXQUATERNION *param_3,D3DXVECTOR3 *param_4,
          D3DXVECTOR3 *param_5,D3DXQUATERNION *param_6,D3DXVECTOR3 *param_7)

{
  D3DXMATRIX *pDVar1;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_128;
  if (param_4 == (D3DXVECTOR3 *)0x0) {
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)param_1 = 0x3f800000;
    *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  else if (param_3 == (D3DXQUATERNION *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    if (param_2 == (D3DXVECTOR3 *)0x0) {
      *(undefined8 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_4 + 8);
    }
    else {
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_4 + 8);
      *(float *)(param_1 + 0x30) = (1.0 - *(float *)param_4) * *(float *)param_2;
      *(float *)(param_1 + 0x34) = (1.0 - *(float *)(param_4 + 4)) * *(float *)(param_2 + 4);
      *(float *)(param_1 + 0x38) = (1.0 - *(float *)(param_4 + 8)) * *(float *)(param_2 + 8);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  }
  else {
    local_108 = *(undefined4 *)param_4;
    local_f4 = *(undefined4 *)(param_4 + 4);
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_dc = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_f8 = 0;
    local_fc = 0;
    local_100 = 0;
    local_104 = 0;
    local_e0 = *(undefined4 *)(param_4 + 8);
    local_cc = 0x3f800000;
    (*(code *)PTR_init_D3DXMatrixRotationQuaternion_1801d44d8)(local_c8,param_3);
    if (param_2 == (D3DXVECTOR3 *)0x0) {
      D3DXMatrixTranspose();
      D3DXMatrixMultiply();
      D3DXMatrixMultiply();
    }
    else {
      D3DXMatrixTranspose();
      *(undefined8 *)(param_1 + 0x34) = 0;
      pDVar1 = param_1 + 0x30;
      *(float *)pDVar1 = 0.0;
      *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
      *(undefined4 *)param_1 = 0x3f800000;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      *(float *)pDVar1 = 0.0 - *(float *)param_2;
      *(float *)(param_1 + 0x34) = 0.0 - *(float *)(param_2 + 4);
      *(float *)(param_1 + 0x38) = 0.0 - *(float *)(param_2 + 8);
      D3DXMatrixMultiply();
      D3DXMatrixMultiply();
      D3DXMatrixMultiply();
      *(float *)pDVar1 = *(float *)param_2 + *(float *)pDVar1;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(param_2 + 4);
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_2 + 8);
    }
  }
  pDVar1 = param_1 + 0x30;
  if (param_6 != (D3DXQUATERNION *)0x0) {
    (*(code *)PTR_init_D3DXMatrixRotationQuaternion_1801d44d8)(local_c8,param_6);
    if (param_5 == (D3DXVECTOR3 *)0x0) {
      D3DXMatrixMultiply();
    }
    else {
      *(float *)pDVar1 = *(float *)pDVar1 - *(float *)param_5;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(param_5 + 4);
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_5 + 8);
      D3DXMatrixMultiply();
      *(float *)pDVar1 = *(float *)param_5 + *(float *)pDVar1;
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(param_5 + 4);
      *(float *)(param_1 + 0x38) = *(float *)(param_5 + 8) + *(float *)(param_1 + 0x38);
    }
  }
  if (param_7 != (D3DXVECTOR3 *)0x0) {
    *(float *)pDVar1 = *(float *)pDVar1 + *(float *)param_7;
    *(float *)(param_1 + 0x34) = *(float *)(param_7 + 4) + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = *(float *)(param_7 + 8) + *(float *)(param_1 + 0x38);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixTranslation
// Address: 1800c8400   Size: 58 bytes
// Mangled: ?c_D3DXMatrixTranslation@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixTranslation(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
c_D3DXMatrixTranslation(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  *(float *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)param_1 = 0x3f800000;
  *(float *)(param_1 + 0x34) = param_3;
  *(float *)(param_1 + 0x38) = param_4;
  *(undefined8 *)(param_1 + 0x28) = 0x3f800000;
  return param_1;
}

// ==========================================================================
// c_D3DXMatrixTranspose
// Address: 1800c8450   Size: 127 bytes
// Mangled: ?c_D3DXMatrixTranspose@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXMATRIX * __ptr64 __cdecl c_D3DXMatrixTranspose(struct D3DXMATRIX * __ptr64,struct
   D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl c_D3DXMatrixTranspose(D3DXMATRIX *param_1,D3DXMATRIX *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  if (param_1 != param_2) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXPlaneFromPointNormal
// Address: 1800c84e0   Size: 74 bytes
// Mangled: ?c_D3DXPlaneFromPointNormal@@YAPEAUD3DXPLANE@@PEAU1@PEBUD3DXVECTOR3@@1@Z
// ==========================================================================
/* struct D3DXPLANE * __ptr64 __cdecl c_D3DXPlaneFromPointNormal(struct D3DXPLANE * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64) */

D3DXPLANE * __cdecl
c_D3DXPlaneFromPointNormal(D3DXPLANE *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3)

{
  *(undefined4 *)param_1 = *(undefined4 *)param_3;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  *(float *)(param_1 + 0xc) =
       -(*(float *)(param_2 + 4) * *(float *)(param_3 + 4) + *(float *)param_2 * *(float *)param_3 +
        *(float *)(param_2 + 8) * *(float *)(param_3 + 8));
  return param_1;
}

// ==========================================================================
// c_D3DXPlaneFromPoints
// Address: 1800c8540   Size: 222 bytes
// Mangled: ?c_D3DXPlaneFromPoints@@YAPEAUD3DXPLANE@@PEAU1@PEBUD3DXVECTOR3@@11@Z
// ==========================================================================
/* struct D3DXPLANE * __ptr64 __cdecl c_D3DXPlaneFromPoints(struct D3DXPLANE * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64) */

D3DXPLANE * __cdecl
c_D3DXPlaneFromPoints
          (D3DXPLANE *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)(param_2 + 8) - *(float *)(param_4 + 8);
  fVar1 = *(float *)(param_2 + 8) - *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_2 + 4) - *(float *)(param_4 + 4);
  fVar3 = *(float *)(param_2 + 4) - *(float *)(param_3 + 4);
  fVar6 = *(float *)param_2 - *(float *)param_4;
  fVar4 = *(float *)param_2 - *(float *)param_3;
  *(float *)param_1 = fVar2 * fVar3 - fVar5 * fVar1;
  *(float *)(param_1 + 4) = fVar6 * fVar1 - fVar2 * fVar4;
  *(float *)(param_1 + 8) = fVar5 * fVar4 - fVar6 * fVar3;
  D3DXVec3Normalize();
  *(float *)(param_1 + 0xc) =
       -(*(float *)(param_1 + 4) * *(float *)(param_2 + 4) + *(float *)param_1 * *(float *)param_2 +
        *(float *)(param_1 + 8) * *(float *)(param_2 + 8));
  return param_1;
}

// ==========================================================================
// c_D3DXPlaneIntersectLine
// Address: 1800c8630   Size: 237 bytes
// Mangled: ?c_D3DXPlaneIntersectLine@@YAPEAUD3DXVECTOR3@@PEAU1@PEBUD3DXPLANE@@PEBU1@2@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXPlaneIntersectLine(struct D3DXVECTOR3 * __ptr64,struct
   D3DXPLANE const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64)
    */

D3DXVECTOR3 * __cdecl
c_D3DXPlaneIntersectLine
          (D3DXVECTOR3 *param_1,D3DXPLANE *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)param_2 * *(float *)param_3 + *(float *)(param_2 + 4) * *(float *)(param_3 + 4)
          + *(float *)(param_2 + 8) * *(float *)(param_3 + 8);
  fVar2 = fVar3 - (*(float *)(param_2 + 4) * *(float *)(param_4 + 4) +
                   *(float *)param_2 * *(float *)param_4 +
                  *(float *)(param_2 + 8) * *(float *)(param_4 + 8));
  if (fVar2 != 0.0) {
    fVar2 = (fVar3 + *(float *)(param_2 + 0xc)) / fVar2;
    iVar1 = _finite((double)fVar2);
    if (iVar1 != 0) {
      *(float *)param_1 = (*(float *)param_4 - *(float *)param_3) * fVar2 + *(float *)param_3;
      *(float *)(param_1 + 4) =
           (*(float *)(param_4 + 4) - *(float *)(param_3 + 4)) * fVar2 + *(float *)(param_3 + 4);
      *(float *)(param_1 + 8) =
           (*(float *)(param_4 + 8) - *(float *)(param_3 + 8)) * fVar2 + *(float *)(param_3 + 8);
      return param_1;
    }
  }
  return (D3DXVECTOR3 *)0x0;
}

// ==========================================================================
// c_D3DXPlaneNormalize
// Address: 1800c8730   Size: 176 bytes
// Mangled: ?c_D3DXPlaneNormalize@@YAPEAUD3DXPLANE@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXPLANE * __ptr64 __cdecl c_D3DXPlaneNormalize(struct D3DXPLANE * __ptr64,struct
   D3DXPLANE const * __ptr64) */

D3DXPLANE * __cdecl c_D3DXPlaneNormalize(D3DXPLANE *param_1,D3DXPLANE *param_2)

{
  undefined8 uVar1;
  D3DXPLANE *pDVar2;
  longlong lVar3;
  float fVar4;
  
  fVar4 = *(float *)param_2 * *(float *)param_2 + *(float *)(param_2 + 4) * *(float *)(param_2 + 4)
          + *(float *)(param_2 + 8) * *(float *)(param_2 + 8);
  pDVar2 = param_2;
  uVar1 = WithinEpsilon(fVar4,1.0);
  if ((int)uVar1 == 0) {
    if (fVar4 <= 1.1754944e-38) {
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    else {
      fVar4 = (float)sqrtf(fVar4);
      lVar3 = 4;
      pDVar2 = param_1;
      do {
        *(float *)pDVar2 =
             (1.0 / fVar4) * *(float *)(pDVar2 + ((longlong)param_2 - (longlong)param_1));
        pDVar2 = pDVar2 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  else if (param_1 != pDVar2) {
    uVar1 = *(undefined8 *)(pDVar2 + 8);
    *(undefined8 *)param_1 = *(undefined8 *)pDVar2;
    *(undefined8 *)(param_1 + 8) = uVar1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXPlaneTransform
// Address: 1800c87f0   Size: 466 bytes
// Mangled: ?c_D3DXPlaneTransform@@YAPEAUD3DXPLANE@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXPLANE * __ptr64 __cdecl c_D3DXPlaneTransform(struct D3DXPLANE * __ptr64,struct
   D3DXPLANE const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXPLANE * __cdecl c_D3DXPlaneTransform(D3DXPLANE *param_1,D3DXPLANE *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 0x14);
  fVar7 = *(float *)(param_3 + 0x24);
  fVar8 = *(float *)(param_3 + 0x34);
  fVar9 = *(float *)(param_3 + 8);
  fVar10 = *(float *)(param_3 + 0x18);
  fVar11 = *(float *)(param_3 + 0x28);
  fVar12 = *(float *)(param_3 + 0x38);
  fVar13 = *(float *)(param_3 + 0x1c);
  fVar14 = *(float *)(param_3 + 0xc);
  fVar15 = *(float *)(param_3 + 0x2c);
  fVar16 = *(float *)(param_3 + 0x3c);
  *(float *)param_1 =
       fVar1 * *(float *)(param_3 + 0x10) + fVar2 * *(float *)param_3 +
       fVar3 * *(float *)(param_3 + 0x20) + fVar4 * *(float *)(param_3 + 0x30);
  *(float *)(param_1 + 4) = fVar2 * fVar5 + fVar1 * fVar6 + fVar3 * fVar7 + fVar4 * fVar8;
  *(float *)(param_1 + 8) = fVar2 * fVar9 + fVar1 * fVar10 + fVar3 * fVar11 + fVar4 * fVar12;
  *(float *)(param_1 + 0xc) = fVar2 * fVar14 + fVar1 * fVar13 + fVar3 * fVar15 + fVar4 * fVar16;
  return param_1;
}

// ==========================================================================
// c_D3DXVec4TransformArray
// Address: 1800c89d0   Size: 495 bytes
// Mangled: ?c_D3DXVec4TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR4 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
c_D3DXVec4TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR4 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  D3DXVECTOR4 *pDVar17;
  ulonglong uVar18;
  
  if (param_6 != 0) {
    uVar18 = (ulonglong)param_6;
    pDVar17 = param_1;
    do {
      fVar1 = *(float *)(param_3 + 4);
      fVar2 = *(float *)param_3;
      fVar3 = *(float *)(param_3 + 8);
      fVar4 = *(float *)(param_3 + 0xc);
      param_3 = param_3 + param_4;
      fVar5 = *(float *)(param_5 + 0x14);
      fVar6 = *(float *)(param_5 + 0x24);
      fVar7 = *(float *)(param_5 + 0x34);
      fVar8 = *(float *)(param_5 + 4);
      fVar9 = *(float *)(param_5 + 0x18);
      fVar10 = *(float *)(param_5 + 8);
      fVar11 = *(float *)(param_5 + 0x28);
      fVar12 = *(float *)(param_5 + 0x38);
      fVar13 = *(float *)(param_5 + 0x1c);
      fVar14 = *(float *)(param_5 + 0xc);
      fVar15 = *(float *)(param_5 + 0x2c);
      fVar16 = *(float *)(param_5 + 0x3c);
      *(float *)pDVar17 =
           fVar2 * *(float *)param_5 + fVar1 * *(float *)(param_5 + 0x10) +
           fVar3 * *(float *)(param_5 + 0x20) + fVar4 * *(float *)(param_5 + 0x30);
      *(float *)(pDVar17 + 4) = fVar8 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7 * fVar4;
      *(float *)(pDVar17 + 8) = fVar2 * fVar10 + fVar9 * fVar1 + fVar3 * fVar11 + fVar4 * fVar12;
      *(float *)(pDVar17 + 0xc) = fVar2 * fVar14 + fVar1 * fVar13 + fVar3 * fVar15 + fVar4 * fVar16;
      pDVar17 = pDVar17 + param_2;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionBaryCentric
// Address: 1800c8bd0   Size: 170 bytes
// Mangled: ?c_D3DXQuaternionBaryCentric@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionBaryCentric(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,float,float) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionBaryCentric
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,float param_5,float param_6)

{
  undefined8 uVar1;
  D3DXQUATERNION *pDVar2;
  
  pDVar2 = param_1;
  uVar1 = WithinEpsilon(param_5 + param_6,0.0);
  if ((int)uVar1 == 0) {
    D3DXQuaternionSlerp();
    D3DXQuaternionSlerp();
    D3DXQuaternionSlerp();
  }
  else if (pDVar2 != param_2) {
    uVar1 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)pDVar2 = *(undefined8 *)param_2;
    *(undefined8 *)(pDVar2 + 8) = uVar1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionExp
// Address: 1800c8c90   Size: 189 bytes
// Mangled: ?c_D3DXQuaternionExp@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionExp(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl c_D3DXQuaternionExp(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar2 = (float)sqrtf(*(float *)param_2 * *(float *)param_2 +
                       *(float *)(param_2 + 4) * *(float *)(param_2 + 4) +
                       *(float *)(param_2 + 8) * *(float *)(param_2 + 8));
  fVar3 = (float)sinf();
  uVar4 = _o_cosf(fVar2);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar1 = WithinEpsilon(fVar3,0.0);
  if ((int)uVar1 == 0) {
    fVar3 = fVar3 / fVar2;
    *(float *)param_1 = fVar3 * *(float *)param_2;
    *(float *)(param_1 + 4) = fVar3 * *(float *)(param_2 + 4);
    *(float *)(param_1 + 8) = fVar3 * *(float *)(param_2 + 8);
  }
  else if (param_1 != param_2) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionInverse
// Address: 1800c8d60   Size: 178 bytes
// Mangled: ?c_D3DXQuaternionInverse@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionInverse(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl c_D3DXQuaternionInverse(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)param_2;
  fVar3 = fVar2 * fVar2 + *(float *)(param_2 + 4) * *(float *)(param_2 + 4) +
          *(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
          *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc);
  if (fVar3 <= 1.0842022e-19) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(float *)param_1 = -fVar2;
    *(uint *)(param_1 + 4) = *(uint *)(param_2 + 4) ^ 0x80000000;
    fVar2 = 1.0;
    *(uint *)(param_1 + 8) = *(uint *)(param_2 + 8) ^ 0x80000000;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    uVar1 = WithinEpsilon(fVar3,1.0);
    if ((int)uVar1 == 0) {
      fVar2 = fVar2 / fVar3;
      *(float *)param_1 = fVar2 * *(float *)param_1;
      *(float *)(param_1 + 4) = fVar2 * *(float *)(param_1 + 4);
      *(float *)(param_1 + 8) = fVar2 * *(float *)(param_1 + 8);
      *(float *)(param_1 + 0xc) = fVar2 * *(float *)(param_1 + 0xc);
    }
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionLn
// Address: 1800c8e20   Size: 181 bytes
// Mangled: ?c_D3DXQuaternionLn@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionLn(struct D3DXQUATERNION * __ptr64,struct
   D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl c_D3DXQuaternionLn(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  fVar1 = *(float *)param_2;
  if (1.0 < *(float *)(param_2 + 0xc) || *(float *)(param_2 + 0xc) == 1.0) {
    *(float *)param_1 = fVar1;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    fVar3 = *(float *)(param_2 + 8);
  }
  else {
    fVar3 = (float)_o_acosf(*(undefined4 *)(param_2 + 0xc));
    fVar4 = (float)sinf();
    uVar5 = 0;
    uVar2 = WithinEpsilon(fVar4,0.0);
    if ((int)uVar2 == 0) {
      fVar3 = fVar3 / fVar4;
      *(float *)param_1 = fVar1 * fVar3;
      *(float *)(param_1 + 4) = fVar3 * *(float *)(param_2 + 4);
      fVar3 = fVar3 * *(float *)(param_2 + 8);
    }
    else {
      *(float *)param_1 = fVar1;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      fVar3 = *(float *)(param_2 + 8);
    }
  }
  *(float *)(param_1 + 8) = fVar3;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionMultiply
// Address: 1800c8ee0   Size: 306 bytes
// Mangled: ?c_D3DXQuaternionMultiply@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionMultiply(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionMultiply(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_3 + 0xc);
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)param_3;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  *(float *)param_1 = (fVar4 * fVar8 + fVar1 * fVar2 + fVar3 * fVar7) - fVar6 * fVar5;
  *(float *)(param_1 + 4) = (fVar5 * fVar2 - fVar7 * fVar4) + fVar3 * fVar8 + fVar6 * fVar1;
  *(float *)(param_1 + 8) = ((fVar5 * fVar4 + fVar7 * fVar2) - fVar3 * fVar1) + fVar6 * fVar8;
  *(float *)(param_1 + 0xc) = ((fVar8 * fVar2 - fVar4 * fVar1) - fVar5 * fVar3) - fVar6 * fVar7;
  return param_1;
}

// ==========================================================================
// c_D3DXVec4Normalize
// Address: 1800c9020   Size: 249 bytes
// Mangled: ?c_D3DXVec4Normalize@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4Normalize(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64) */

D3DXVECTOR4 * __cdecl c_D3DXVec4Normalize(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
  uVar5 = WithinEpsilon(fVar6,1.0);
  if ((int)uVar5 == 0) {
    if (fVar6 <= 1.1754944e-38) {
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    else {
      fVar6 = (float)sqrtf(fVar6);
      fVar6 = 1.0 / fVar6;
      *(float *)param_1 = fVar1 * fVar6;
      *(float *)(param_1 + 4) = fVar2 * fVar6;
      *(float *)(param_1 + 8) = fVar3 * fVar6;
      *(float *)(param_1 + 0xc) = fVar4 * fVar6;
    }
  }
  else if (param_1 != param_2) {
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 8) = uVar5;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionRotationAxis
// Address: 1800c9120   Size: 155 bytes
// Mangled: ?c_D3DXQuaternionRotationAxis@@YAPEAUD3DXQUATERNION@@PEAU1@PEBUD3DXVECTOR3@@M@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionRotationAxis(struct D3DXQUATERNION *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionRotationAxis(D3DXQUATERNION *param_1,D3DXVECTOR3 *param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [32];
  float local_48;
  float local_44;
  float local_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  D3DXVec3Normalize();
  fVar1 = (float)sinf(param_3 * 0.5);
  uVar2 = _o_cosf(param_3 * 0.5);
  *(float *)param_1 = local_48 * fVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(float *)(param_1 + 4) = local_44 * fVar1;
  *(float *)(param_1 + 8) = local_40 * fVar1;
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionRotationMatrix
// Address: 1800c91d0   Size: 447 bytes
// Mangled: ?c_D3DXQuaternionRotationMatrix@@YAPEAUD3DXQUATERNION@@PEAU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionRotationMatrix(struct D3DXQUATERNION *
   __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXQUATERNION * __cdecl c_D3DXQuaternionRotationMatrix(D3DXQUATERNION *param_1,D3DXMATRIX *param_2)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_58 [32];
  float local_38 [4];
  uint local_28 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  fVar6 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 0x14);
  local_38[2] = *(float *)(param_2 + 0x28);
  fVar5 = fVar6 + fVar1 + local_38[2];
  if (fVar5 <= 0.0) {
    local_28[0] = 1;
    local_28[1] = 2;
    local_28[2] = 0;
    local_38[1] = (fVar1 - fVar6) - local_38[2];
    local_38[0] = (fVar6 - fVar1) - local_38[2];
    local_38[2] = (-fVar6 - fVar1) + local_38[2];
    uVar2 = (ulonglong)(local_38[0] < local_38[1]);
    if (local_38[local_38[0] < local_38[1]] < local_38[2]) {
      uVar2 = 2;
    }
    uVar3 = (ulonglong)local_28[uVar2];
    fVar6 = (float)sqrtf(local_38[uVar2] + 1.0);
    uVar4 = (ulonglong)local_28[uVar3];
    *(float *)(param_1 + uVar2 * 4) = fVar6 * 0.5;
    fVar6 = 0.25 / (fVar6 * 0.5);
    *(float *)(param_1 + uVar3 * 4) =
         (*(float *)(param_2 + (uVar2 + uVar3 * 4) * 4) +
         *(float *)(param_2 + (uVar3 + uVar2 * 4) * 4)) * fVar6;
    *(float *)(param_1 + uVar4 * 4) =
         (*(float *)(param_2 + (uVar2 + uVar4 * 4) * 4) +
         *(float *)(param_2 + (uVar4 + uVar2 * 4) * 4)) * fVar6;
    *(float *)(param_1 + 0xc) =
         (*(float *)(param_2 + (uVar4 + uVar3 * 4) * 4) -
         *(float *)(param_2 + (uVar3 + uVar4 * 4) * 4)) * fVar6;
  }
  else {
    fVar6 = (float)sqrtf(fVar5 + 1.0);
    *(float *)(param_1 + 0xc) = fVar6 * 0.5;
    fVar6 = 0.25 / (fVar6 * 0.5);
    *(float *)param_1 = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x24)) * fVar6;
    *(float *)(param_1 + 4) = (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 8)) * fVar6;
    *(float *)(param_1 + 8) = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * fVar6;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionRotationYawPitchRoll
// Address: 1800c93a0   Size: 315 bytes
// Mangled: ?c_D3DXQuaternionRotationYawPitchRoll@@YAPEAUD3DXQUATERNION@@PEAU1@MMM@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionRotationYawPitchRoll(struct
   D3DXQUATERNION * __ptr64,float,float,float) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionRotationYawPitchRoll
          (D3DXQUATERNION *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (float)sinf(param_4 * 0.5);
  fVar2 = (float)_o_cosf(param_4 * 0.5);
  fVar3 = (float)sinf(param_3 * 0.5);
  fVar4 = (float)_o_cosf(param_3 * 0.5);
  fVar5 = (float)sinf(param_2 * 0.5);
  fVar6 = (float)_o_cosf(param_2 * 0.5);
  *(float *)param_1 = fVar5 * fVar4 * fVar1 + fVar6 * fVar3 * fVar2;
  *(float *)(param_1 + 4) = fVar5 * fVar4 * fVar2 - fVar6 * fVar3 * fVar1;
  *(float *)(param_1 + 0xc) = fVar5 * fVar3 * fVar1 + fVar6 * fVar4 * fVar2;
  *(float *)(param_1 + 8) = fVar6 * fVar4 * fVar1 - fVar5 * fVar3 * fVar2;
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionSlerp
// Address: 1800c94f0   Size: 367 bytes
// Mangled: ?c_D3DXQuaternionSlerp@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@1M@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionSlerp(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,float) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionSlerp
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,float param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = 1.0 - param_4;
  fVar5 = *(float *)(param_2 + 4) * *(float *)(param_3 + 4) + *(float *)param_2 * *(float *)param_3
          + *(float *)(param_2 + 8) * *(float *)(param_3 + 8) +
          *(float *)(param_2 + 0xc) * *(float *)(param_3 + 0xc);
  if (fVar5 < 0.0) {
    fVar6 = -1.0;
  }
  else {
    fVar6 = 1.0;
  }
  fVar5 = fVar5 * fVar6;
  if (1.1920929e-07 < 1.0 - fVar5) {
    fVar4 = (float)sqrtf(1.0 - fVar5 * fVar5);
    fVar5 = (float)atan2f(fVar4,fVar5);
    fVar7 = (float)sinf(fVar5 * fVar7);
    fVar7 = fVar7 * (1.0 / fVar4);
    fVar5 = (float)sinf(fVar5 * param_4);
    param_4 = fVar5 * (1.0 / fVar4);
  }
  lVar3 = (longlong)param_2 - (longlong)param_3;
  lVar2 = 4;
  lVar1 = (longlong)param_1 - (longlong)param_3;
  do {
    *(float *)(param_3 + lVar1) =
         fVar7 * *(float *)(param_3 + lVar3) + param_4 * fVar6 * *(float *)param_3;
    param_3 = param_3 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionSquad
// Address: 1800c9670   Size: 132 bytes
// Mangled: ?c_D3DXQuaternionSquad@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXQUATERNION * __ptr64 __cdecl c_D3DXQuaternionSquad(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,float) */

D3DXQUATERNION * __cdecl
c_D3DXQuaternionSquad
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,D3DXQUATERNION *param_5,float param_6)

{
  D3DXQuaternionSlerp();
  D3DXQuaternionSlerp();
  D3DXQuaternionSlerp();
  return param_1;
}

// ==========================================================================
// c_D3DXQuaternionSquadSetup
// Address: 1800c9700   Size: 1356 bytes
// Mangled: ?c_D3DXQuaternionSquadSetup@@YAXPEAUD3DXQUATERNION@@00PEBU1@111@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl c_D3DXQuaternionSquadSetup(struct D3DXQUATERNION * __ptr64,struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const
   * __ptr64) */

void __cdecl
c_D3DXQuaternionSquadSetup
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,D3DXQUATERNION *param_5,D3DXQUATERNION *param_6,
          D3DXQUATERNION *param_7)

{
  longlong lVar1;
  longlong lVar2;
  float local_148 [4];
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128 [4];
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 local_e8 [16];
  float local_d8 [4];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8 [44];
  
  local_108 = *(float *)param_4;
  fStack_104 = *(float *)(param_4 + 4);
  fStack_100 = *(float *)(param_4 + 8);
  fStack_fc = *(float *)(param_4 + 0xc);
  local_c8 = *(float *)param_5;
  fStack_c4 = *(float *)(param_5 + 4);
  local_d8[0] = *(float *)(param_5 + 8);
  local_118 = *(float *)(param_5 + 0xc);
  local_138 = *(float *)param_6;
  fStack_134 = *(float *)(param_6 + 4);
  fStack_130 = *(float *)(param_6 + 8);
  fStack_12c = *(float *)(param_6 + 0xc);
  local_f8 = *(float *)param_7;
  fStack_f4 = *(float *)(param_7 + 4);
  fStack_f0 = *(float *)(param_7 + 8);
  fStack_ec = *(float *)(param_7 + 0xc);
  if ((fStack_104 + fStack_c4) * (fStack_104 + fStack_c4) +
      (local_108 + local_c8) * (local_108 + local_c8) +
      (fStack_100 + local_d8[0]) * (fStack_100 + local_d8[0]) +
      (local_118 + fStack_fc) * (local_118 + fStack_fc) <
      (fStack_104 - fStack_c4) * (fStack_104 - fStack_c4) +
      (local_108 - local_c8) * (local_108 - local_c8) +
      (fStack_100 - local_d8[0]) * (fStack_100 - local_d8[0]) +
      (fStack_fc - local_118) * (fStack_fc - local_118)) {
    local_108 = -local_108;
    fStack_104 = -fStack_104;
    fStack_100 = -fStack_100;
    fStack_fc = -fStack_fc;
  }
  if ((fStack_134 + fStack_c4) * (fStack_134 + fStack_c4) +
      (local_138 + local_c8) * (local_138 + local_c8) +
      (fStack_130 + local_d8[0]) * (fStack_130 + local_d8[0]) +
      (fStack_12c + local_118) * (fStack_12c + local_118) <
      (fStack_c4 - fStack_134) * (fStack_c4 - fStack_134) +
      (local_c8 - local_138) * (local_c8 - local_138) +
      (local_d8[0] - fStack_130) * (local_d8[0] - fStack_130) +
      (local_118 - fStack_12c) * (local_118 - fStack_12c)) {
    local_138 = -local_138;
    fStack_134 = -fStack_134;
    fStack_130 = -fStack_130;
    fStack_12c = -fStack_12c;
  }
  if ((fStack_f4 + fStack_134) * (fStack_f4 + fStack_134) +
      (local_f8 + local_138) * (local_f8 + local_138) +
      (fStack_f0 + fStack_130) * (fStack_f0 + fStack_130) +
      (fStack_ec + fStack_12c) * (fStack_ec + fStack_12c) <
      (fStack_134 - fStack_f4) * (fStack_134 - fStack_f4) +
      (local_138 - local_f8) * (local_138 - local_f8) +
      (fStack_130 - fStack_f0) * (fStack_130 - fStack_f0) +
      (fStack_12c - fStack_ec) * (fStack_12c - fStack_ec)) {
    local_f8 = -local_f8;
    fStack_f4 = -fStack_f4;
    fStack_f0 = -fStack_f0;
    fStack_ec = -fStack_ec;
  }
  fStack_114 = local_118;
  fStack_110 = local_118;
  fStack_10c = local_118;
  local_d8[1] = local_d8[0];
  local_d8[2] = local_d8[0];
  local_d8[3] = local_d8[0];
  fStack_c0 = local_d8[0];
  fStack_bc = local_118;
  (*(code *)PTR_init_D3DXQuaternionInverse_1801d4508)(local_e8,&local_c8);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_128,local_e8,&local_108);
  (*(code *)PTR_init_D3DXQuaternionLn_1801d4560)(local_d8,local_128);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_128,local_e8,&local_138);
  (*(code *)PTR_init_D3DXQuaternionLn_1801d4560)(local_b8,local_128);
  lVar2 = 0;
  lVar1 = 0;
  do {
    *(float *)((longlong)local_128 + lVar1) =
         *(float *)((longlong)local_b8 + lVar1) + *(float *)((longlong)local_d8 + lVar1);
    lVar1 = lVar1 + 4;
  } while (lVar1 < 0x10);
  lVar1 = 0;
  do {
    *(float *)((longlong)local_148 + lVar1) = *(float *)((longlong)local_128 + lVar1) * -0.25;
    lVar1 = lVar1 + 4;
  } while (lVar1 < 0x10);
  (*(code *)PTR_init_D3DXQuaternionExp_1801d4568)(&local_118,local_148);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_148,&local_c8,&local_118);
  *(float *)param_1 = local_148[0];
  *(float *)(param_1 + 4) = local_148[1];
  *(float *)(param_1 + 8) = local_148[2];
  *(float *)(param_1 + 0xc) = local_148[3];
  (*(code *)PTR_init_D3DXQuaternionInverse_1801d4508)(local_e8,&local_138);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_148,local_e8,&local_c8);
  (*(code *)PTR_init_D3DXQuaternionLn_1801d4560)(local_d8,local_148);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_148,local_e8,&local_f8);
  (*(code *)PTR_init_D3DXQuaternionLn_1801d4560)(local_b8,local_148);
  lVar1 = 0;
  do {
    *(float *)((longlong)local_148 + lVar1) =
         *(float *)((longlong)local_b8 + lVar1) + *(float *)((longlong)local_d8 + lVar1);
    lVar1 = lVar1 + 4;
  } while (lVar1 < 0x10);
  do {
    *(float *)((longlong)local_128 + lVar2) = *(float *)((longlong)local_148 + lVar2) * -0.25;
    lVar2 = lVar2 + 4;
  } while (lVar2 < 0x10);
  (*(code *)PTR_init_D3DXQuaternionExp_1801d4568)(&local_118,local_128);
  (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(local_148,&local_138,&local_118);
  *(ulonglong *)param_2 = CONCAT44(local_148[1],local_148[0]);
  *(ulonglong *)(param_2 + 8) = CONCAT44(local_148[3],local_148[2]);
  *(ulonglong *)param_3 = CONCAT44(fStack_134,local_138);
  *(ulonglong *)(param_3 + 8) = CONCAT44(fStack_12c,fStack_130);
  return;
}

// ==========================================================================
// c_D3DXQuaternionToAxisAngle
// Address: 1800c9c60   Size: 59 bytes
// Mangled: ?c_D3DXQuaternionToAxisAngle@@YAXPEBUD3DXQUATERNION@@PEAUD3DXVECTOR3@@PEAM@Z
// ==========================================================================
/* void __cdecl c_D3DXQuaternionToAxisAngle(struct D3DXQUATERNION const * __ptr64,struct D3DXVECTOR3
   * __ptr64,float * __ptr64) */

void __cdecl
c_D3DXQuaternionToAxisAngle(D3DXQUATERNION *param_1,D3DXVECTOR3 *param_2,float *param_3)

{
  float fVar1;
  
  if (param_2 != (D3DXVECTOR3 *)0x0) {
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  if (param_3 != (float *)0x0) {
    fVar1 = (float)_o_acosf(*(undefined4 *)(param_1 + 0xc));
    *param_3 = fVar1 + fVar1;
  }
  return;
}

// ==========================================================================
// c_D3DXVec2BaryCentric
// Address: 1800c9cb0   Size: 94 bytes
// Mangled: ?c_D3DXVec2BaryCentric@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2BaryCentric(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,float,float) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2BaryCentric
          (D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,D3DXVECTOR2 *param_4,
          float param_5,float param_6)

{
  *(float *)param_1 =
       (*(float *)param_3 - *(float *)param_2) * param_5 + *(float *)param_2 +
       (*(float *)param_4 - *(float *)param_2) * param_6;
  *(float *)(param_1 + 4) =
       (*(float *)(param_3 + 4) - *(float *)(param_2 + 4)) * param_5 + *(float *)(param_2 + 4) +
       (*(float *)(param_4 + 4) - *(float *)(param_2 + 4)) * param_6;
  return param_1;
}

// ==========================================================================
// c_D3DXVec2CatmullRom
// Address: 1800c9d20   Size: 231 bytes
// Mangled: ?c_D3DXVec2CatmullRom@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2CatmullRom(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2CatmullRom
          (D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,D3DXVECTOR2 *param_4,
          D3DXVECTOR2 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_6 * param_6;
  fVar5 = fVar1 * param_6;
  fVar4 = ((fVar1 - fVar5) + fVar1) - param_6;
  fVar2 = (fVar1 * 4.0 - fVar5 * 3.0) + param_6;
  fVar3 = (fVar5 * 3.0 - fVar1 * 5.0) + 2.0;
  *(float *)param_1 =
       (fVar4 * *(float *)param_2 + fVar3 * *(float *)param_3 + fVar2 * *(float *)param_4 +
       (fVar5 - fVar1) * *(float *)param_5) * 0.5;
  *(float *)(param_1 + 4) =
       (fVar3 * *(float *)(param_3 + 4) + fVar4 * *(float *)(param_2 + 4) +
        fVar2 * *(float *)(param_4 + 4) + (fVar5 - fVar1) * *(float *)(param_5 + 4)) * 0.5;
  return param_1;
}

// ==========================================================================
// c_D3DXVec2Hermite
// Address: 1800c9e10   Size: 199 bytes
// Mangled: ?c_D3DXVec2Hermite@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2Hermite(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2Hermite(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,
                 D3DXVECTOR2 *param_4,D3DXVECTOR2 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_6 * param_6;
  fVar5 = fVar1 * param_6;
  fVar3 = (fVar5 - (fVar1 + fVar1)) + param_6;
  fVar4 = fVar1 * 3.0 - (fVar5 + fVar5);
  fVar2 = ((fVar5 + fVar5) - fVar1 * 3.0) + 1.0;
  *(float *)param_1 =
       fVar2 * *(float *)param_2 + fVar3 * *(float *)param_3 + fVar4 * *(float *)param_4 +
       (fVar5 - fVar1) * *(float *)param_5;
  *(float *)(param_1 + 4) =
       fVar3 * *(float *)(param_3 + 4) + fVar2 * *(float *)(param_2 + 4) +
       fVar4 * *(float *)(param_4 + 4) + (fVar5 - fVar1) * *(float *)(param_5 + 4);
  return param_1;
}

// ==========================================================================
// c_D3DXVec2Normalize
// Address: 1800c9ee0   Size: 165 bytes
// Mangled: ?c_D3DXVec2Normalize@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2Normalize(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64) */

D3DXVECTOR2 * __cdecl c_D3DXVec2Normalize(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  D3DXVECTOR2 *pDVar4;
  float fVar5;
  undefined4 uVar6;
  
  fVar1 = *(float *)param_2;
  uVar6 = 0;
  fVar2 = *(float *)(param_2 + 4);
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2;
  pDVar4 = param_1;
  uVar3 = WithinEpsilon(fVar5,1.0);
  if ((int)uVar3 == 0) {
    if (fVar5 <= 1.1754944e-38) {
      *(undefined4 *)pDVar4 = 0;
      *(undefined4 *)(pDVar4 + 4) = 0;
    }
    else {
      fVar5 = (float)sqrtf(CONCAT44(uVar6,fVar5));
      *(ulonglong *)param_1 = CONCAT44(fVar2 * (1.0 / fVar5),fVar1 * (1.0 / fVar5));
    }
  }
  else if (pDVar4 != param_2) {
    *(undefined8 *)pDVar4 = *(undefined8 *)param_2;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec2Transform
// Address: 1800c9f90   Size: 283 bytes
// Mangled: ?c_D3DXVec2Transform@@YAPEAUD3DXVECTOR4@@PEAU1@PEBUD3DXVECTOR2@@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec2Transform(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR4 * __cdecl
c_D3DXVec2Transform(D3DXVECTOR4 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *(float *)(param_3 + 0x14);
  fVar2 = *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_3 + 0x34);
  fVar4 = *(float *)(param_3 + 0x18);
  fVar5 = *(float *)(param_3 + 8);
  fVar6 = *(float *)(param_3 + 0x38);
  fVar7 = *(float *)(param_3 + 0xc);
  fVar8 = *(float *)(param_3 + 0x1c);
  fVar9 = *(float *)(param_3 + 0x3c);
  fVar10 = *(float *)(param_2 + 4);
  fVar11 = *(float *)param_2;
  *(float *)param_1 =
       fVar10 * *(float *)(param_3 + 0x10) + fVar11 * *(float *)param_3 + *(float *)(param_3 + 0x30)
  ;
  *(float *)(param_1 + 4) = fVar11 * fVar2 + fVar10 * fVar1 + fVar3;
  *(float *)(param_1 + 8) = fVar10 * fVar4 + fVar11 * fVar5 + fVar6;
  *(float *)(param_1 + 0xc) = fVar11 * fVar7 + fVar10 * fVar8 + fVar9;
  return param_1;
}

// ==========================================================================
// c_D3DXVec2TransformArray
// Address: 1800ca0c0   Size: 314 bytes
// Mangled: ?c_D3DXVec2TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBUD3DXVECTOR2@@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec2TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
c_D3DXVec2TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  D3DXVECTOR4 *pDVar12;
  ulonglong uVar13;
  
  if (param_6 != 0) {
    uVar13 = (ulonglong)param_6;
    pDVar12 = param_1;
    do {
      fVar1 = *(float *)(param_3 + 4);
      fVar2 = *(float *)param_3;
      param_3 = param_3 + param_4;
      fVar3 = *(float *)(param_5 + 0x14);
      fVar4 = *(float *)(param_5 + 4);
      fVar5 = *(float *)(param_5 + 0x34);
      fVar6 = *(float *)(param_5 + 0x18);
      fVar7 = *(float *)(param_5 + 8);
      fVar8 = *(float *)(param_5 + 0x38);
      fVar9 = *(float *)(param_5 + 0x1c);
      fVar10 = *(float *)(param_5 + 0xc);
      fVar11 = *(float *)(param_5 + 0x3c);
      *(float *)pDVar12 =
           fVar1 * *(float *)(param_5 + 0x10) + fVar2 * *(float *)param_5 +
           *(float *)(param_5 + 0x30);
      *(float *)(pDVar12 + 4) = fVar4 * fVar2 + fVar3 * fVar1 + fVar5;
      *(float *)(pDVar12 + 8) = fVar1 * fVar6 + fVar2 * fVar7 + fVar8;
      *(float *)(pDVar12 + 0xc) = fVar1 * fVar9 + fVar2 * fVar10 + fVar11;
      pDVar12 = pDVar12 + param_2;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec2TransformCoord
// Address: 1800ca210   Size: 153 bytes
// Mangled: ?c_D3DXVec2TransformCoord@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2TransformCoord(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2TransformCoord(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)param_2;
  fVar4 = 1.0;
  fVar5 = fVar2 * *(float *)(param_3 + 0xc) + fVar1 * *(float *)(param_3 + 0x1c) +
          *(float *)(param_3 + 0x3c);
  *(ulonglong *)param_1 =
       CONCAT44(fVar2 * *(float *)(param_3 + 4) + fVar1 * *(float *)(param_3 + 0x14) +
                *(float *)(param_3 + 0x34),
                fVar1 * *(float *)(param_3 + 0x10) + fVar2 * *(float *)param_3 +
                *(float *)(param_3 + 0x30));
  uVar3 = WithinEpsilon(fVar5,1.0);
  if ((int)uVar3 == 0) {
    *(float *)(param_1 + 4) = (fVar4 / fVar5) * *(float *)(param_1 + 4);
    *(float *)param_1 = (fVar4 / fVar5) * *(float *)param_1;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec2TransformCoordArray
// Address: 1800ca2b0   Size: 204 bytes
// Mangled: ?c_D3DXVec2TransformCoordArray@@YAPEAUD3DXVECTOR2@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2TransformCoordArray(struct D3DXVECTOR2 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2TransformCoordArray
          (D3DXVECTOR2 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  D3DXVECTOR2 *pDVar6;
  float fVar7;
  float fVar8;
  
  pDVar6 = param_1;
  if (param_6 != 0) {
    fVar8 = 1.0;
    uVar4 = (ulonglong)param_6;
    uVar5 = (ulonglong)param_4;
    do {
      fVar1 = *(float *)param_3;
      fVar2 = *(float *)(param_3 + 4);
      fVar7 = fVar1 * *(float *)(param_5 + 0xc) + fVar2 * *(float *)(param_5 + 0x1c) +
              *(float *)(param_5 + 0x3c);
      *(ulonglong *)param_1 =
           CONCAT44(fVar1 * *(float *)(param_5 + 4) + fVar2 * *(float *)(param_5 + 0x14) +
                    *(float *)(param_5 + 0x34),
                    fVar2 * *(float *)(param_5 + 0x10) + fVar1 * *(float *)param_5 +
                    *(float *)(param_5 + 0x30));
      uVar3 = WithinEpsilon(fVar7,fVar8);
      if ((int)uVar3 == 0) {
        *(float *)(param_1 + 4) = (fVar8 / fVar7) * *(float *)(param_1 + 4);
        *(float *)param_1 = (fVar8 / fVar7) * *(float *)param_1;
      }
      param_3 = param_3 + uVar5;
      param_1 = param_1 + param_2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return pDVar6;
}

// ==========================================================================
// c_D3DXVec2TransformNormal
// Address: 1800ca390   Size: 57 bytes
// Mangled: ?c_D3DXVec2TransformNormal@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2TransformNormal(struct D3DXVECTOR2 *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2TransformNormal(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  *(ulonglong *)param_1 =
       CONCAT44(*(float *)param_2 * *(float *)(param_3 + 4) +
                *(float *)(param_2 + 4) * *(float *)(param_3 + 0x14),
                *(float *)(param_2 + 4) * *(float *)(param_3 + 0x10) +
                *(float *)param_2 * *(float *)param_3);
  return param_1;
}

// ==========================================================================
// c_D3DXVec2TransformNormalArray
// Address: 1800ca3d0   Size: 104 bytes
// Mangled: ?c_D3DXVec2TransformNormalArray@@YAPEAUD3DXVECTOR2@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR2 * __ptr64 __cdecl c_D3DXVec2TransformNormalArray(struct D3DXVECTOR2 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR2 * __cdecl
c_D3DXVec2TransformNormalArray
          (D3DXVECTOR2 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR2 *pDVar1;
  float fVar2;
  D3DXVECTOR2 *pDVar3;
  ulonglong uVar4;
  
  if (param_6 != 0) {
    uVar4 = (ulonglong)param_6;
    pDVar3 = param_1;
    do {
      pDVar1 = param_3 + 4;
      fVar2 = *(float *)param_3;
      param_3 = param_3 + param_4;
      *(ulonglong *)pDVar3 =
           CONCAT44(fVar2 * *(float *)(param_5 + 4) + *(float *)pDVar1 * *(float *)(param_5 + 0x14),
                    *(float *)pDVar1 * *(float *)(param_5 + 0x10) + fVar2 * *(float *)param_5);
      pDVar3 = pDVar3 + param_2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3BaryCentric
// Address: 1800ca440   Size: 142 bytes
// Mangled: ?c_D3DXVec3BaryCentric@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3BaryCentric(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,float,float) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3BaryCentric
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4,
          float param_5,float param_6)

{
  *(float *)param_1 =
       (*(float *)param_3 - *(float *)param_2) * param_5 + *(float *)param_2 +
       (*(float *)param_4 - *(float *)param_2) * param_6;
  *(float *)(param_1 + 4) =
       (*(float *)(param_3 + 4) - *(float *)(param_2 + 4)) * param_5 + *(float *)(param_2 + 4) +
       (*(float *)(param_4 + 4) - *(float *)(param_2 + 4)) * param_6;
  *(float *)(param_1 + 8) =
       (*(float *)(param_3 + 8) - *(float *)(param_2 + 8)) * param_5 + *(float *)(param_2 + 8) +
       (*(float *)(param_4 + 8) - *(float *)(param_2 + 8)) * param_6;
  return param_1;
}

// ==========================================================================
// c_D3DXVec3CatmullRom
// Address: 1800ca4e0   Size: 286 bytes
// Mangled: ?c_D3DXVec3CatmullRom@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3CatmullRom(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3CatmullRom
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4,
          D3DXVECTOR3 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_6 * param_6;
  fVar4 = fVar1 * param_6;
  fVar5 = fVar4 - fVar1;
  fVar3 = ((fVar1 - fVar4) + fVar1) - param_6;
  fVar2 = (fVar1 * 4.0 - fVar4 * 3.0) + param_6;
  fVar1 = (fVar4 * 3.0 - fVar1 * 5.0) + 2.0;
  *(float *)param_1 =
       (fVar3 * *(float *)param_2 + fVar1 * *(float *)param_3 + fVar2 * *(float *)param_4 +
       fVar5 * *(float *)param_5) * 0.5;
  *(float *)(param_1 + 4) =
       (fVar1 * *(float *)(param_3 + 4) + fVar3 * *(float *)(param_2 + 4) +
        fVar2 * *(float *)(param_4 + 4) + fVar5 * *(float *)(param_5 + 4)) * 0.5;
  *(float *)(param_1 + 8) =
       (fVar1 * *(float *)(param_3 + 8) + fVar3 * *(float *)(param_2 + 8) +
        fVar2 * *(float *)(param_4 + 8) + fVar5 * *(float *)(param_5 + 8)) * 0.5;
  return param_1;
}

// ==========================================================================
// c_D3DXVec3Hermite
// Address: 1800ca610   Size: 250 bytes
// Mangled: ?c_D3DXVec3Hermite@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3Hermite(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3Hermite(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,
                 D3DXVECTOR3 *param_4,D3DXVECTOR3 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_6 * param_6;
  fVar4 = fVar1 * param_6;
  fVar5 = fVar4 - fVar1;
  fVar2 = (fVar4 - (fVar1 + fVar1)) + param_6;
  fVar3 = fVar1 * 3.0 - (fVar4 + fVar4);
  fVar1 = ((fVar4 + fVar4) - fVar1 * 3.0) + 1.0;
  *(float *)param_1 =
       fVar1 * *(float *)param_2 + fVar2 * *(float *)param_3 + fVar3 * *(float *)param_4 +
       fVar5 * *(float *)param_5;
  *(float *)(param_1 + 4) =
       fVar2 * *(float *)(param_3 + 4) + fVar1 * *(float *)(param_2 + 4) +
       fVar3 * *(float *)(param_4 + 4) + fVar5 * *(float *)(param_5 + 4);
  *(float *)(param_1 + 8) =
       fVar2 * *(float *)(param_3 + 8) + fVar1 * *(float *)(param_2 + 8) +
       fVar3 * *(float *)(param_4 + 8) + fVar5 * *(float *)(param_5 + 8);
  return param_1;
}

// ==========================================================================
// c_D3DXVec3Normalize
// Address: 1800ca720   Size: 214 bytes
// Mangled: ?c_D3DXVec3Normalize@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3Normalize(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64) */

D3DXVECTOR3 * __cdecl c_D3DXVec3Normalize(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  fVar1 = *(float *)param_2;
  uVar6 = 0;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  uVar4 = WithinEpsilon(fVar5,1.0);
  if ((int)uVar4 == 0) {
    if (fVar5 <= 1.1754944e-38) {
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      fVar5 = (float)sqrtf(CONCAT44(uVar6,fVar5));
      fVar5 = 1.0 / fVar5;
      *(float *)param_1 = fVar1 * fVar5;
      *(float *)(param_1 + 4) = fVar2 * fVar5;
      *(float *)(param_1 + 8) = fVar3 * fVar5;
    }
  }
  else if (param_1 != param_2) {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3Project
// Address: 1800ca800   Size: 484 bytes
// Mangled: ?c_D3DXVec3Project@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3Project(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct _D3DVIEWPORT9 const * __ptr64,struct D3DXMATRIX const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3Project(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,_D3DVIEWPORT9 *param_3,
                 D3DXMATRIX *param_4,D3DXMATRIX *param_5,D3DXMATRIX *param_6)

{
  byte bVar1;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_a8;
  bVar1 = param_4 != (D3DXMATRIX *)0x0 | -(param_5 != (D3DXMATRIX *)0x0) & 2U |
          -(param_6 != (D3DXMATRIX *)0x0) & 4U;
  if (bVar1 == 0) {
    local_50 = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_64 = 0;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_84 = 0;
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    local_74 = 0x3f800000;
    local_88 = 0x3f800000;
  }
  else if ((bVar1 != 1) && (bVar1 != 2)) {
    if (bVar1 != 3) {
      if (bVar1 == 4) goto LAB_1800ca921;
      if ((bVar1 != 5) && (bVar1 != 6)) {
        if (bVar1 != 7) goto LAB_1800ca921;
        D3DXMatrixMultiply();
      }
    }
    D3DXMatrixMultiply();
  }
LAB_1800ca921:
  D3DXVec3TransformCoord();
  if (param_3 != (_D3DVIEWPORT9 *)0x0) {
    *(float *)param_1 =
         (*(float *)param_1 + 1.0) * 0.5 * (float)*(uint *)(param_3 + 8) + (float)*(uint *)param_3;
    *(float *)(param_1 + 4) =
         (float)*(uint *)(param_3 + 0xc) * (1.0 - *(float *)(param_1 + 4)) * 0.5 +
         (float)*(uint *)(param_3 + 4);
    *(float *)(param_1 + 8) =
         (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x10)) * *(float *)(param_1 + 8) +
         *(float *)(param_3 + 0x10);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3ProjectArray
// Address: 1800ca9f0   Size: 549 bytes
// Mangled: ?c_D3DXVec3ProjectArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3ProjectArray(struct D3DXVECTOR3 * __ptr64,unsigned
   int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct _D3DVIEWPORT9 const * __ptr64,struct
   D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3ProjectArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,
          _D3DVIEWPORT9 *param_5,D3DXMATRIX *param_6,D3DXMATRIX *param_7,D3DXMATRIX *param_8,
          uint param_9)

{
  D3DXVECTOR3 *pDVar1;
  byte bVar2;
  D3DXMATRIX *pDVar3;
  undefined1 auStack_118 [32];
  D3DXMATRIX *local_f8;
  uint local_f0;
  uint local_e8;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined8 local_94;
  undefined8 uStack_8c;
  float local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStack_118;
  pDVar3 = (D3DXMATRIX *)&local_d8;
  local_e8 = param_9;
  bVar2 = -(param_7 != (D3DXMATRIX *)0x0) & 2U | -(param_8 != (D3DXMATRIX *)0x0) & 4U |
          param_6 != (D3DXMATRIX *)0x0;
  if (bVar2 == 0) {
    local_a0 = 0;
    local_a4 = 0;
    local_a8 = 0;
    local_ac = 0;
    local_b4 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_9c = 0x3f800000;
    local_b0 = 0x3f800000;
    local_c4 = 0x3f800000;
    local_d8 = 0x3f800000;
  }
  else if (bVar2 == 1) {
    pDVar3 = param_6;
  }
  else if (bVar2 == 2) {
    pDVar3 = param_7;
  }
  else {
    if (bVar2 != 3) {
      if (bVar2 == 4) {
        pDVar3 = param_8;
        goto LAB_1800cab25;
      }
      if ((bVar2 != 5) && (bVar2 != 6)) {
        if (bVar2 != 7) goto LAB_1800cab25;
        D3DXMatrixMultiply();
      }
    }
    D3DXMatrixMultiply();
  }
LAB_1800cab25:
  if (param_5 != (_D3DVIEWPORT9 *)0x0) {
    local_60 = *(float *)(param_5 + 0x10);
    local_6c = 0;
    local_70 = *(float *)(param_5 + 0x14) - local_60;
    local_94 = 0;
    uStack_8c = 0;
    local_5c = 0x3f800000;
    local_98 = (float)*(uint *)(param_5 + 8) * 0.5;
    local_84 = (float)*(uint *)(param_5 + 0xc) * -0.5;
    local_80 = 0;
    uStack_78 = 0;
    local_68 = (float)*(uint *)param_5 + local_98;
    local_64 = (float)*(uint *)(param_5 + 4) + (float)*(uint *)(param_5 + 0xc) * 0.5;
    D3DXMatrixMultiply();
    pDVar3 = (D3DXMATRIX *)&local_d8;
  }
  local_f0 = local_e8;
  local_f8 = pDVar3;
  pDVar1 = (D3DXVECTOR3 *)D3DXVec3TransformCoordArray();
  return pDVar1;
}

// ==========================================================================
// c_D3DXVec3Transform
// Address: 1800cac20   Size: 412 bytes
// Mangled: ?c_D3DXVec3Transform@@YAPEAUD3DXVECTOR4@@PEAU1@PEBUD3DXVECTOR3@@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec3Transform(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR4 * __cdecl
c_D3DXVec3Transform(D3DXVECTOR4 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_3 + 4);
  fVar5 = *(float *)(param_3 + 0x14);
  fVar6 = *(float *)(param_3 + 0x24);
  fVar7 = *(float *)(param_3 + 0x34);
  fVar8 = *(float *)(param_3 + 8);
  fVar9 = *(float *)(param_3 + 0x18);
  fVar10 = *(float *)(param_3 + 0x28);
  fVar11 = *(float *)(param_3 + 0x38);
  fVar12 = *(float *)(param_3 + 0x1c);
  fVar13 = *(float *)(param_3 + 0xc);
  fVar14 = *(float *)(param_3 + 0x2c);
  fVar15 = *(float *)(param_3 + 0x3c);
  *(float *)param_1 =
       fVar2 * *(float *)(param_3 + 0x10) + fVar1 * *(float *)param_3 +
       fVar3 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x30);
  *(float *)(param_1 + 4) = fVar1 * fVar4 + fVar2 * fVar5 + fVar3 * fVar6 + fVar7;
  *(float *)(param_1 + 8) = fVar1 * fVar8 + fVar2 * fVar9 + fVar3 * fVar10 + fVar11;
  *(float *)(param_1 + 0xc) = fVar1 * fVar13 + fVar2 * fVar12 + fVar3 * fVar14 + fVar15;
  return param_1;
}

// ==========================================================================
// c_D3DXVec3TransformArray
// Address: 1800cadd0   Size: 462 bytes
// Mangled: ?c_D3DXVec3TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBUD3DXVECTOR3@@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec3TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
c_D3DXVec3TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  D3DXVECTOR4 *pDVar16;
  ulonglong uVar17;
  
  if (param_6 != 0) {
    uVar17 = (ulonglong)param_6;
    pDVar16 = param_1;
    do {
      fVar1 = *(float *)param_3;
      fVar2 = *(float *)(param_3 + 4);
      fVar3 = *(float *)(param_3 + 8);
      param_3 = param_3 + param_4;
      fVar4 = *(float *)(param_5 + 4);
      fVar5 = *(float *)(param_5 + 0x14);
      fVar6 = *(float *)(param_5 + 0x24);
      fVar7 = *(float *)(param_5 + 0x34);
      fVar8 = *(float *)(param_5 + 0x18);
      fVar9 = *(float *)(param_5 + 8);
      fVar10 = *(float *)(param_5 + 0x28);
      fVar11 = *(float *)(param_5 + 0x38);
      fVar12 = *(float *)(param_5 + 0x1c);
      fVar13 = *(float *)(param_5 + 0xc);
      fVar14 = *(float *)(param_5 + 0x2c);
      fVar15 = *(float *)(param_5 + 0x3c);
      *(float *)pDVar16 =
           fVar1 * *(float *)param_5 + fVar2 * *(float *)(param_5 + 0x10) +
           fVar3 * *(float *)(param_5 + 0x20) + *(float *)(param_5 + 0x30);
      *(float *)(pDVar16 + 4) = fVar1 * fVar4 + fVar2 * fVar5 + fVar3 * fVar6 + fVar7;
      *(float *)(pDVar16 + 8) = fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar10 + fVar11;
      *(float *)(pDVar16 + 0xc) = fVar1 * fVar13 + fVar2 * fVar12 + fVar3 * fVar14 + fVar15;
      pDVar16 = pDVar16 + param_2;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3TransformCoord
// Address: 1800cafb0   Size: 267 bytes
// Mangled: ?c_D3DXVec3TransformCoord@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3TransformCoord(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3TransformCoord(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_2 + 8);
  fVar1 = *(float *)param_2;
  fVar4 = fVar3 * *(float *)(param_3 + 0x10) + fVar1 * *(float *)param_3 +
          fVar7 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x30);
  fVar5 = fVar1 * *(float *)(param_3 + 4) + fVar3 * *(float *)(param_3 + 0x14) +
          fVar7 * *(float *)(param_3 + 0x24) + *(float *)(param_3 + 0x34);
  fVar6 = fVar1 * *(float *)(param_3 + 8) + fVar3 * *(float *)(param_3 + 0x18) +
          fVar7 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar7 = fVar1 * *(float *)(param_3 + 0xc) + fVar3 * *(float *)(param_3 + 0x1c) +
          fVar7 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  *(float *)param_1 = fVar4;
  *(float *)(param_1 + 4) = fVar5;
  *(float *)(param_1 + 8) = fVar6;
  fVar3 = 1.0;
  uVar2 = WithinEpsilon(fVar7,1.0);
  if ((int)uVar2 == 0) {
    fVar3 = fVar3 / fVar7;
    *(float *)param_1 = fVar4 * fVar3;
    *(float *)(param_1 + 4) = fVar5 * fVar3;
    *(float *)(param_1 + 8) = fVar6 * fVar3;
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3TransformCoordArray
// Address: 1800cb0d0   Size: 340 bytes
// Mangled: ?c_D3DXVec3TransformCoordArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3TransformCoordArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3TransformCoordArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  D3DXVECTOR3 *pDVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pDVar6 = param_1;
  if (param_6 != 0) {
    uVar4 = (ulonglong)param_6;
    uVar5 = (ulonglong)param_4;
    do {
      fVar10 = *(float *)param_3;
      fVar1 = *(float *)(param_3 + 4);
      fVar2 = *(float *)(param_3 + 8);
      fVar7 = fVar1 * *(float *)(param_5 + 0x10) + fVar10 * *(float *)param_5 +
              fVar2 * *(float *)(param_5 + 0x20) + *(float *)(param_5 + 0x30);
      fVar8 = fVar10 * *(float *)(param_5 + 4) + fVar1 * *(float *)(param_5 + 0x14) +
              fVar2 * *(float *)(param_5 + 0x24) + *(float *)(param_5 + 0x34);
      fVar9 = fVar10 * *(float *)(param_5 + 8) + fVar1 * *(float *)(param_5 + 0x18) +
              fVar2 * *(float *)(param_5 + 0x28) + *(float *)(param_5 + 0x38);
      fVar10 = fVar10 * *(float *)(param_5 + 0xc) + fVar1 * *(float *)(param_5 + 0x1c) +
               fVar2 * *(float *)(param_5 + 0x2c) + *(float *)(param_5 + 0x3c);
      *(float *)param_1 = fVar7;
      *(float *)(param_1 + 4) = fVar8;
      *(float *)(param_1 + 8) = fVar9;
      uVar3 = WithinEpsilon(fVar10,1.0);
      if ((int)uVar3 == 0) {
        fVar10 = 1.0 / fVar10;
        *(float *)param_1 = fVar7 * fVar10;
        *(float *)(param_1 + 4) = fVar8 * fVar10;
        *(float *)(param_1 + 8) = fVar9 * fVar10;
      }
      param_3 = param_3 + uVar5;
      param_1 = param_1 + param_2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return pDVar6;
}

// ==========================================================================
// c_D3DXVec3TransformNormal
// Address: 1800cb230   Size: 249 bytes
// Mangled: ?c_D3DXVec3TransformNormal@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3TransformNormal(struct D3DXVECTOR3 *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3TransformNormal(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_3 + 0x14);
  fVar2 = *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_3 + 0x24);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0x18);
  fVar6 = *(float *)(param_3 + 0x28);
  fVar7 = *(float *)(param_2 + 4);
  fVar8 = *(float *)(param_2 + 8);
  fVar9 = *(float *)param_2;
  *(float *)param_1 =
       fVar7 * *(float *)(param_3 + 0x10) + fVar9 * *(float *)param_3 +
       fVar8 * *(float *)(param_3 + 0x20);
  *(float *)(param_1 + 4) = fVar9 * fVar2 + fVar7 * fVar1 + fVar8 * fVar3;
  *(float *)(param_1 + 8) = fVar9 * fVar4 + fVar7 * fVar5 + fVar8 * fVar6;
  return param_1;
}

// ==========================================================================
// c_D3DXVec3TransformNormalArray
// Address: 1800cb330   Size: 300 bytes
// Mangled: ?c_D3DXVec3TransformNormalArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3TransformNormalArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3TransformNormalArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  D3DXVECTOR3 *pDVar10;
  ulonglong uVar11;
  
  if (param_6 != 0) {
    uVar11 = (ulonglong)param_6;
    pDVar10 = param_1;
    do {
      fVar1 = *(float *)(param_3 + 4);
      fVar2 = *(float *)param_3;
      fVar3 = *(float *)(param_3 + 8);
      param_3 = param_3 + param_4;
      fVar4 = *(float *)(param_5 + 0x14);
      fVar5 = *(float *)(param_5 + 4);
      fVar6 = *(float *)(param_5 + 0x18);
      fVar7 = *(float *)(param_5 + 8);
      fVar8 = *(float *)(param_5 + 0x24);
      fVar9 = *(float *)(param_5 + 0x28);
      *(float *)pDVar10 =
           fVar2 * *(float *)param_5 + fVar1 * *(float *)(param_5 + 0x10) +
           fVar3 * *(float *)(param_5 + 0x20);
      *(float *)(pDVar10 + 4) = fVar2 * fVar5 + fVar1 * fVar4 + fVar3 * fVar8;
      *(float *)(pDVar10 + 8) = fVar2 * fVar7 + fVar1 * fVar6 + fVar3 * fVar9;
      pDVar10 = pDVar10 + param_2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return param_1;
}

// ==========================================================================
// c_D3DXVec3Unproject
// Address: 1800cb470   Size: 464 bytes
// Mangled: ?c_D3DXVec3Unproject@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3Unproject(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct _D3DVIEWPORT9 const * __ptr64,struct D3DXMATRIX const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3Unproject(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,_D3DVIEWPORT9 *param_3,
                   D3DXMATRIX *param_4,D3DXMATRIX *param_5,D3DXMATRIX *param_6)

{
  byte bVar1;
  float fVar2;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_98;
  bVar1 = param_4 != (D3DXMATRIX *)0x0 | -(param_5 != (D3DXMATRIX *)0x0) & 2U |
          -(param_6 != (D3DXMATRIX *)0x0) & 4U;
  if (bVar1 == 0) {
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    local_74 = 0;
    local_3c = 0x3f800000;
    local_50 = 0x3f800000;
    local_64 = 0x3f800000;
    local_78 = 0x3f800000;
    goto LAB_1800cb57f;
  }
  if ((bVar1 != 1) && (bVar1 != 2)) {
    if (bVar1 != 3) {
      if (bVar1 == 4) goto LAB_1800cb528;
      if ((bVar1 != 5) && (bVar1 != 6)) {
        if (bVar1 != 7) goto LAB_1800cb57f;
        D3DXMatrixMultiply();
      }
    }
    D3DXMatrixMultiply();
  }
LAB_1800cb528:
  D3DXMatrixInverse(&local_78);
LAB_1800cb57f:
  if (param_3 != (_D3DVIEWPORT9 *)0x0) {
    fVar2 = (*(float *)param_2 - (float)*(uint *)param_3) / (float)*(uint *)(param_3 + 8);
    *(float *)param_1 = (fVar2 + fVar2) - 1.0;
    fVar2 = (*(float *)(param_2 + 4) - (float)*(uint *)(param_3 + 4)) /
            (float)*(uint *)(param_3 + 0xc);
    *(float *)(param_1 + 4) = -((fVar2 + fVar2) - 1.0);
    *(float *)(param_1 + 8) =
         (*(float *)(param_2 + 8) - *(float *)(param_3 + 0x10)) /
         (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x10));
  }
  D3DXVec3TransformCoord();
  return param_1;
}

// ==========================================================================
// c_D3DXVec3UnprojectArray
// Address: 1800cb650   Size: 613 bytes
// Mangled: ?c_D3DXVec3UnprojectArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct D3DXVECTOR3 * __ptr64 __cdecl c_D3DXVec3UnprojectArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct _D3DVIEWPORT9 const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX
   const * __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
c_D3DXVec3UnprojectArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,
          _D3DVIEWPORT9 *param_5,D3DXMATRIX *param_6,D3DXMATRIX *param_7,D3DXMATRIX *param_8,
          uint param_9)

{
  D3DXVECTOR3 *pDVar1;
  byte bVar2;
  undefined1 auStack_118 [32];
  undefined4 *local_f8;
  uint local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined8 local_a4;
  undefined8 uStack_9c;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStack_118;
  bVar2 = -(param_7 != (D3DXMATRIX *)0x0) & 2U | -(param_8 != (D3DXMATRIX *)0x0) & 4U |
          param_6 != (D3DXMATRIX *)0x0;
  if (bVar2 == 0) {
    local_b0 = 0;
    local_b4 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d8 = 0;
    local_dc = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_ac = 0x3f800000;
    local_c0 = 0x3f800000;
    local_d4 = 0x3f800000;
    local_e8 = 0x3f800000;
    goto LAB_1800cb795;
  }
  if ((bVar2 != 1) && (bVar2 != 2)) {
    if (bVar2 != 3) {
      if (bVar2 == 4) goto LAB_1800cb734;
      if ((bVar2 != 5) && (bVar2 != 6)) {
        if (bVar2 != 7) goto LAB_1800cb795;
        D3DXMatrixMultiply();
      }
    }
    D3DXMatrixMultiply();
  }
LAB_1800cb734:
  D3DXMatrixInverse(&local_e8);
LAB_1800cb795:
  if (param_5 != (_D3DVIEWPORT9 *)0x0) {
    local_7c = 0;
    local_6c = 0x3f800000;
    local_a8 = 2.0 / (float)*(uint *)(param_5 + 8);
    local_94 = -(2.0 / (float)*(uint *)(param_5 + 0xc));
    local_80 = 1.0 / (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x10));
    local_a4 = 0;
    uStack_9c = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_70 = -*(float *)(param_5 + 0x10) * local_80;
    local_78 = -(float)*(uint *)param_5 * local_a8 - 1.0;
    local_74 = (float)*(uint *)(param_5 + 4) * (2.0 / (float)*(uint *)(param_5 + 0xc)) + 1.0;
    D3DXMatrixMultiply();
  }
  local_f8 = &local_e8;
  local_f0 = param_9;
  pDVar1 = (D3DXVECTOR3 *)D3DXVec3TransformCoordArray();
  return pDVar1;
}

// ==========================================================================
// c_D3DXVec4BaryCentric
// Address: 1800cb8c0   Size: 77 bytes
// Mangled: ?c_D3DXVec4BaryCentric@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4BaryCentric(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,float,float) */

D3DXVECTOR4 * __cdecl
c_D3DXVec4BaryCentric
          (D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4,
          float param_5,float param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = (longlong)param_3 - (longlong)param_2;
  lVar3 = (longlong)param_4 - (longlong)param_2;
  lVar4 = 4;
  lVar1 = (longlong)param_1 - (longlong)param_2;
  do {
    *(float *)(param_2 + lVar1) =
         (*(float *)(param_2 + lVar2) - *(float *)param_2) * param_5 + *(float *)param_2 +
         (*(float *)(param_2 + lVar3) - *(float *)param_2) * param_6;
    param_2 = param_2 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return param_1;
}

// ==========================================================================
// c_D3DXVec4CatmullRom
// Address: 1800cb920   Size: 220 bytes
// Mangled: ?c_D3DXVec4CatmullRom@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4CatmullRom(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64,float) */

D3DXVECTOR4 * __cdecl
c_D3DXVec4CatmullRom
          (D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4,
          D3DXVECTOR4 *param_5,float param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = (longlong)param_3 - (longlong)param_2;
  fVar6 = param_6 * param_6;
  lVar3 = (longlong)param_4 - (longlong)param_2;
  lVar4 = (longlong)param_5 - (longlong)param_2;
  lVar5 = (longlong)param_1 - (longlong)param_2;
  lVar1 = 4;
  fVar7 = fVar6 * param_6;
  do {
    *(float *)(param_2 + lVar5) =
         (((fVar7 * 3.0 - fVar6 * 5.0) + 2.0) * *(float *)(param_2 + lVar2) +
          (((fVar6 - fVar7) + fVar6) - param_6) * *(float *)param_2 +
          ((fVar6 * 4.0 - fVar7 * 3.0) + param_6) * *(float *)(param_2 + lVar3) +
         (fVar7 - fVar6) * *(float *)(param_2 + lVar4)) * 0.5;
    param_2 = param_2 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return param_1;
}

// ==========================================================================
// c_D3DXVec4Cross
// Address: 1800cba10   Size: 480 bytes
// Mangled: ?c_D3DXVec4Cross@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@11@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4Cross(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64) */

D3DXVECTOR4 * __cdecl
c_D3DXVec4Cross(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_4 + 0xc);
  fVar3 = *(float *)(param_3 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)param_3;
  fVar7 = *(float *)(param_4 + 0xc);
  fVar8 = *(float *)(param_4 + 8);
  fVar9 = *(float *)(param_3 + 0xc);
  fVar10 = *(float *)param_4;
  fVar11 = *(float *)(param_2 + 8);
  fVar12 = *(float *)(param_3 + 4);
  fVar13 = *(float *)(param_3 + 0xc);
  fVar20 = *(float *)(param_3 + 4) * *(float *)(param_4 + 0xc) -
           *(float *)(param_4 + 4) * *(float *)(param_3 + 0xc);
  fVar14 = *(float *)(param_3 + 4);
  fVar15 = *(float *)(param_4 + 8);
  fVar16 = *(float *)(param_4 + 4);
  fVar19 = fVar10 * *(float *)(param_3 + 8) - fVar6 * *(float *)(param_4 + 8);
  fVar17 = *(float *)(param_4 + 4);
  fVar18 = *(float *)(param_3 + 8);
  *(float *)param_1 =
       ((fVar2 * fVar3 - fVar8 * fVar9) * fVar1 - fVar20 * fVar11) +
       (fVar14 * fVar15 - fVar17 * fVar18) * fVar4;
  *(float *)(param_1 + 4) =
       ((fVar8 * fVar9 - fVar2 * fVar3) * fVar5 - (fVar10 * fVar13 - fVar6 * fVar7) * fVar11) +
       fVar19 * fVar4;
  *(float *)(param_1 + 8) =
       (fVar20 * fVar5 - (fVar6 * fVar7 - fVar10 * fVar13) * fVar1) +
       (fVar6 * fVar16 - fVar10 * fVar12) * fVar4;
  *(float *)(param_1 + 0xc) =
       ((fVar17 * fVar18 - fVar14 * fVar15) * fVar5 - fVar19 * fVar1) +
       (fVar10 * fVar12 - fVar6 * fVar16) * fVar11;
  return param_1;
}

// ==========================================================================
// c_D3DXVec4Hermite
// Address: 1800cbc00   Size: 196 bytes
// Mangled: ?c_D3DXVec4Hermite@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* struct D3DXVECTOR4 * __ptr64 __cdecl c_D3DXVec4Hermite(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64,float) */

D3DXVECTOR4 * __cdecl
c_D3DXVec4Hermite(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,
                 D3DXVECTOR4 *param_4,D3DXVECTOR4 *param_5,float param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = (longlong)param_3 - (longlong)param_2;
  fVar6 = param_6 * param_6;
  lVar3 = (longlong)param_4 - (longlong)param_2;
  lVar4 = (longlong)param_5 - (longlong)param_2;
  lVar5 = (longlong)param_1 - (longlong)param_2;
  lVar1 = 4;
  fVar7 = fVar6 * param_6;
  do {
    *(float *)(param_2 + lVar5) =
         ((fVar7 - (fVar6 + fVar6)) + param_6) * *(float *)(param_2 + lVar2) +
         (((fVar7 + fVar7) - fVar6 * 3.0) + 1.0) * *(float *)param_2 +
         (fVar6 * 3.0 - (fVar7 + fVar7)) * *(float *)(param_2 + lVar3) +
         (fVar7 - fVar6) * *(float *)(param_2 + lVar4);
    param_2 = param_2 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return param_1;
}

// ==========================================================================
// init_D3DXFloat16To32Array
// Address: 1800cbcd0   Size: 65 bytes
// Mangled: ?init_D3DXFloat16To32Array@@YAPEAMPEAMPEBUD3DXFLOAT16@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* float * __ptr64 __cdecl init_D3DXFloat16To32Array(float * __ptr64,struct D3DXFLOAT16 const *
   __ptr64,unsigned int) */

float * __cdecl init_D3DXFloat16To32Array(float *param_1,D3DXFLOAT16 *param_2,uint param_3)

{
  float *pfVar1;
  
  D3DXCpuOptimizations();
  pfVar1 = (float *)(*(code *)PTR_init_D3DXFloat16To32Array_1801d4578)(param_1,param_2,param_3);
  return pfVar1;
}

// ==========================================================================
// init_D3DXFloat32To16Array
// Address: 1800cbd20   Size: 65 bytes
// Mangled: ?init_D3DXFloat32To16Array@@YAPEAUD3DXFLOAT16@@PEAU1@PEBMI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXFLOAT16 * __ptr64 __cdecl init_D3DXFloat32To16Array(struct D3DXFLOAT16 * __ptr64,float
   const * __ptr64,unsigned int) */

D3DXFLOAT16 * __cdecl init_D3DXFloat32To16Array(D3DXFLOAT16 *param_1,float *param_2,uint param_3)

{
  D3DXFLOAT16 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXFLOAT16 *)
           (*(code *)PTR_init_D3DXFloat32To16Array_1801d4570)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixAffineTransformation2D
// Address: 1800cbd70   Size: 95 bytes
// Mangled: ?init_D3DXMatrixAffineTransformation2D@@YAPEAUD3DXMATRIX@@PEAU1@MPEBUD3DXVECTOR2@@M1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixAffineTransformation2D(struct D3DXMATRIX *
   __ptr64,float,struct D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixAffineTransformation2D
          (D3DXMATRIX *param_1,float param_2,D3DXVECTOR2 *param_3,float param_4,D3DXVECTOR2 *param_5
          )

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixAffineTransformation2D_1801d45e8)
                     (param_1,param_2,param_3,param_4,param_5);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixAffineTransformation
// Address: 1800cbde0   Size: 92 bytes
// Mangled: ?init_D3DXMatrixAffineTransformation@@YAPEAUD3DXMATRIX@@PEAU1@MPEBUD3DXVECTOR3@@PEBUD3DXQUATERNION@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixAffineTransformation(struct D3DXMATRIX *
   __ptr64,float,struct D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXVECTOR3 const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixAffineTransformation
          (D3DXMATRIX *param_1,float param_2,D3DXVECTOR3 *param_3,D3DXQUATERNION *param_4,
          D3DXVECTOR3 *param_5)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixAffineTransformation_1801d44f0)
                     (param_1,param_2,param_3,param_4,param_5);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixDecompose
// Address: 1800cbe50   Size: 82 bytes
// Mangled: ?init_D3DXMatrixDecompose@@YAJPEAUD3DXVECTOR3@@PEAUD3DXQUATERNION@@0PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl init_D3DXMatrixDecompose(struct D3DXVECTOR3 * __ptr64,struct D3DXQUATERNION *
   __ptr64,struct D3DXVECTOR3 * __ptr64,struct D3DXMATRIX const * __ptr64) */

long __cdecl
init_D3DXMatrixDecompose
          (D3DXVECTOR3 *param_1,D3DXQUATERNION *param_2,D3DXVECTOR3 *param_3,D3DXMATRIX *param_4)

{
  long lVar1;
  
  D3DXCpuOptimizations();
  lVar1 = (*(code *)PTR_init_D3DXMatrixDecompose_1801d4400)(param_1,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// init_D3DXMatrixDeterminant
// Address: 1800cbeb0   Size: 34 bytes
// Mangled: ?init_D3DXMatrixDeterminant@@YAMPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* float __cdecl init_D3DXMatrixDeterminant(struct D3DXMATRIX const * __ptr64) */

float __cdecl init_D3DXMatrixDeterminant(D3DXMATRIX *param_1)

{
  float fVar1;
  
  D3DXCpuOptimizations();
  fVar1 = (float)(*(code *)PTR_init_D3DXMatrixDeterminant_1801d43f8)(param_1);
  return fVar1;
}

// ==========================================================================
// init_D3DXMatrixInverse
// Address: 1800cbee0   Size: 65 bytes
// Mangled: ?init_D3DXMatrixInverse@@YAPEAUD3DXMATRIX@@PEAU1@PEAMPEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixInverse(struct D3DXMATRIX * __ptr64,float *
   __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl init_D3DXMatrixInverse(D3DXMATRIX *param_1,float *param_2,D3DXMATRIX *param_3)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixInverse_1801d4438)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixMultiply
// Address: 1800cbf30   Size: 65 bytes
// Mangled: ?init_D3DXMatrixMultiply@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixMultiply(struct D3DXMATRIX * __ptr64,struct
   D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixMultiply(D3DXMATRIX *param_1,D3DXMATRIX *param_2,D3DXMATRIX *param_3)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixMultiply_1801d43b8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixMultiplyTranspose
// Address: 1800cbf80   Size: 65 bytes
// Mangled: ?init_D3DXMatrixMultiplyTranspose@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixMultiplyTranspose(struct D3DXMATRIX *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixMultiplyTranspose(D3DXMATRIX *param_1,D3DXMATRIX *param_2,D3DXMATRIX *param_3)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixMultiplyTranspose_1801d43c0)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixReflect
// Address: 1800cbfd0   Size: 49 bytes
// Mangled: ?init_D3DXMatrixReflect@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXPLANE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixReflect(struct D3DXMATRIX * __ptr64,struct
   D3DXPLANE const * __ptr64) */

D3DXMATRIX * __cdecl init_D3DXMatrixReflect(D3DXMATRIX *param_1,D3DXPLANE *param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixReflect_1801d4488)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationAxis
// Address: 1800cc010   Size: 65 bytes
// Mangled: ?init_D3DXMatrixRotationAxis@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR3@@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationAxis(struct D3DXMATRIX *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXMATRIX * __cdecl
init_D3DXMatrixRotationAxis(D3DXMATRIX *param_1,D3DXVECTOR3 *param_2,float param_3)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixRotationAxis_1801d44f8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationQuaternion
// Address: 1800cc060   Size: 49 bytes
// Mangled: ?init_D3DXMatrixRotationQuaternion@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXQUATERNION@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationQuaternion(struct D3DXMATRIX *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXMATRIX * __cdecl init_D3DXMatrixRotationQuaternion(D3DXMATRIX *param_1,D3DXQUATERNION *param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixRotationQuaternion_1801d44d8)(param_1,param_2)
  ;
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationX
// Address: 1800cc0a0   Size: 50 bytes
// Mangled: ?init_D3DXMatrixRotationX@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationX(struct D3DXMATRIX * __ptr64,float)
    */

D3DXMATRIX * __cdecl init_D3DXMatrixRotationX(D3DXMATRIX *param_1,float param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixRotationX_1801d4498)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationY
// Address: 1800cc0e0   Size: 50 bytes
// Mangled: ?init_D3DXMatrixRotationY@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationY(struct D3DXMATRIX * __ptr64,float)
    */

D3DXMATRIX * __cdecl init_D3DXMatrixRotationY(D3DXMATRIX *param_1,float param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixRotationY_1801d44a0)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationYawPitchRoll
// Address: 1800cc120   Size: 87 bytes
// Mangled: ?init_D3DXMatrixRotationYawPitchRoll@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationYawPitchRoll(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
init_D3DXMatrixRotationYawPitchRoll(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixRotationYawPitchRoll_1801d44e8)
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixRotationZ
// Address: 1800cc180   Size: 50 bytes
// Mangled: ?init_D3DXMatrixRotationZ@@YAPEAUD3DXMATRIX@@PEAU1@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixRotationZ(struct D3DXMATRIX * __ptr64,float)
    */

D3DXMATRIX * __cdecl init_D3DXMatrixRotationZ(D3DXMATRIX *param_1,float param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixRotationZ_1801d44a8)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixScaling
// Address: 1800cc1c0   Size: 87 bytes
// Mangled: ?init_D3DXMatrixScaling@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixScaling(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
init_D3DXMatrixScaling(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixScaling_1801d44b0)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixShadow
// Address: 1800cc220   Size: 65 bytes
// Mangled: ?init_D3DXMatrixShadow@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR4@@PEBUD3DXPLANE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixShadow(struct D3DXMATRIX * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXPLANE const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixShadow(D3DXMATRIX *param_1,D3DXVECTOR4 *param_2,D3DXPLANE *param_3)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixShadow_1801d4480)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixTransformation2D
// Address: 1800cc270   Size: 123 bytes
// Mangled: ?init_D3DXMatrixTransformation2D@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR2@@M11M1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixTransformation2D(struct D3DXMATRIX *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,float,struct D3DXVECTOR2 const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixTransformation2D
          (D3DXMATRIX *param_1,D3DXVECTOR2 *param_2,float param_3,D3DXVECTOR2 *param_4,
          D3DXVECTOR2 *param_5,float param_6,D3DXVECTOR2 *param_7)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixTransformation2D_1801d45e0)
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixTransformation
// Address: 1800cc300   Size: 115 bytes
// Mangled: ?init_D3DXMatrixTransformation@@YAPEAUD3DXMATRIX@@PEAU1@PEBUD3DXVECTOR3@@PEBUD3DXQUATERNION@@1121@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixTransformation(struct D3DXMATRIX *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXQUATERNION const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64) */

D3DXMATRIX * __cdecl
init_D3DXMatrixTransformation
          (D3DXMATRIX *param_1,D3DXVECTOR3 *param_2,D3DXQUATERNION *param_3,D3DXVECTOR3 *param_4,
          D3DXVECTOR3 *param_5,D3DXQUATERNION *param_6,D3DXVECTOR3 *param_7)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixTransformation_1801d44e0)
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixTranslation
// Address: 1800cc380   Size: 87 bytes
// Mangled: ?init_D3DXMatrixTranslation@@YAPEAUD3DXMATRIX@@PEAU1@MMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixTranslation(struct D3DXMATRIX *
   __ptr64,float,float,float) */

D3DXMATRIX * __cdecl
init_D3DXMatrixTranslation(D3DXMATRIX *param_1,float param_2,float param_3,float param_4)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)
           (*(code *)PTR_init_D3DXMatrixTranslation_1801d4478)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXMatrixTranspose
// Address: 1800cc3e0   Size: 49 bytes
// Mangled: ?init_D3DXMatrixTranspose@@YAPEAUD3DXMATRIX@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXMATRIX * __ptr64 __cdecl init_D3DXMatrixTranspose(struct D3DXMATRIX * __ptr64,struct
   D3DXMATRIX const * __ptr64) */

D3DXMATRIX * __cdecl init_D3DXMatrixTranspose(D3DXMATRIX *param_1,D3DXMATRIX *param_2)

{
  D3DXMATRIX *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXMATRIX *)(*(code *)PTR_init_D3DXMatrixTranspose_1801d44d0)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPSGPTessellateNPatch
// Address: 1800cc420   Size: 134 bytes
// Mangled: ?init_D3DXPSGPTessellateNPatch@@YAXPEAUD3DXVECTOR3@@PEAUD3DXVECTOR2@@KPEAM222K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl init_D3DXPSGPTessellateNPatch(struct D3DXVECTOR3 * __ptr64,struct D3DXVECTOR2 *
   __ptr64,unsigned long,float * __ptr64,float * __ptr64,float * __ptr64,float * __ptr64,unsigned
   long) */

void __cdecl
init_D3DXPSGPTessellateNPatch
          (D3DXVECTOR3 *param_1,D3DXVECTOR2 *param_2,ulong param_3,float *param_4,float *param_5,
          float *param_6,float *param_7,ulong param_8)

{
  D3DXCpuOptimizations();
  (*(code *)PTR_init_D3DXPSGPTessellateNPatch_1801d45d8)
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

// ==========================================================================
// init_D3DXPSGPUpdateSkinnedMesh
// Address: 1800cc4b0   Size: 168 bytes
// Mangled: ?init_D3DXPSGPUpdateSkinnedMesh@@YAXPEBUD3DXMATRIX@@0PEAE1KKPEAPEAE21KPEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl init_D3DXPSGPUpdateSkinnedMesh(struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX
   const * __ptr64,unsigned char * __ptr64,unsigned char * __ptr64,unsigned long,unsigned
   long,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char *
   __ptr64,unsigned long,float * __ptr64) */

void __cdecl
init_D3DXPSGPUpdateSkinnedMesh
          (D3DXMATRIX *param_1,D3DXMATRIX *param_2,uchar *param_3,uchar *param_4,ulong param_5,
          ulong param_6,uchar **param_7,uchar **param_8,uchar *param_9,ulong param_10,
          float *param_11)

{
  D3DXCpuOptimizations();
  (*(code *)PTR_init_D3DXPSGPUpdateSkinnedMesh_1801d45d0)
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11);
  return;
}

// ==========================================================================
// init_D3DXPlaneFromPointNormal
// Address: 1800cc560   Size: 65 bytes
// Mangled: ?init_D3DXPlaneFromPointNormal@@YAPEAUD3DXPLANE@@PEAU1@PEBUD3DXVECTOR3@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXPLANE * __ptr64 __cdecl init_D3DXPlaneFromPointNormal(struct D3DXPLANE *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64) */

D3DXPLANE * __cdecl
init_D3DXPlaneFromPointNormal(D3DXPLANE *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3)

{
  D3DXPLANE *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXPLANE *)
           (*(code *)PTR_init_D3DXPlaneFromPointNormal_1801d4408)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPlaneFromPoints
// Address: 1800cc5b0   Size: 82 bytes
// Mangled: ?init_D3DXPlaneFromPoints@@YAPEAUD3DXPLANE@@PEAU1@PEBUD3DXVECTOR3@@11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXPLANE * __ptr64 __cdecl init_D3DXPlaneFromPoints(struct D3DXPLANE * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64) */

D3DXPLANE * __cdecl
init_D3DXPlaneFromPoints
          (D3DXPLANE *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4)

{
  D3DXPLANE *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXPLANE *)
           (*(code *)PTR_init_D3DXPlaneFromPoints_1801d4410)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPlaneIntersectLine
// Address: 1800cc610   Size: 82 bytes
// Mangled: ?init_D3DXPlaneIntersectLine@@YAPEAUD3DXVECTOR3@@PEAU1@PEBUD3DXPLANE@@PEBU1@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXPlaneIntersectLine(struct D3DXVECTOR3 *
   __ptr64,struct D3DXPLANE const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3
   const * __ptr64) */

D3DXVECTOR3 * __cdecl
init_D3DXPlaneIntersectLine
          (D3DXVECTOR3 *param_1,D3DXPLANE *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXPlaneIntersectLine_1801d4458)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPlaneNormalize
// Address: 1800cc670   Size: 49 bytes
// Mangled: ?init_D3DXPlaneNormalize@@YAPEAUD3DXPLANE@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXPLANE * __ptr64 __cdecl init_D3DXPlaneNormalize(struct D3DXPLANE * __ptr64,struct
   D3DXPLANE const * __ptr64) */

D3DXPLANE * __cdecl init_D3DXPlaneNormalize(D3DXPLANE *param_1,D3DXPLANE *param_2)

{
  D3DXPLANE *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXPLANE *)(*(code *)PTR_init_D3DXPlaneNormalize_1801d4450)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPlaneTransform
// Address: 1800cc6b0   Size: 65 bytes
// Mangled: ?init_D3DXPlaneTransform@@YAPEAUD3DXPLANE@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXPLANE * __ptr64 __cdecl init_D3DXPlaneTransform(struct D3DXPLANE * __ptr64,struct
   D3DXPLANE const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXPLANE * __cdecl
init_D3DXPlaneTransform(D3DXPLANE *param_1,D3DXPLANE *param_2,D3DXMATRIX *param_3)

{
  D3DXPLANE *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXPLANE *)(*(code *)PTR_init_D3DXPlaneTransform_1801d44b8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXPlaneTransformArray
// Address: 1800cc700   Size: 100 bytes
// Mangled: ?init_D3DXPlaneTransformArray@@YAPEAUD3DXPLANE@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXPLANE * __ptr64 __cdecl init_D3DXPlaneTransformArray(struct D3DXPLANE *
   __ptr64,unsigned int,struct D3DXPLANE const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXPLANE * __cdecl
init_D3DXPlaneTransformArray
          (D3DXPLANE *param_1,uint param_2,D3DXPLANE *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXPLANE *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXPLANE *)
           (*(code *)PTR_init_D3DXPlaneTransformArray_1801d45c8)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionBaryCentric
// Address: 1800cc770   Size: 106 bytes
// Mangled: ?init_D3DXQuaternionBaryCentric@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionBaryCentric(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,float,float) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionBaryCentric
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,float param_5,float param_6)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionBaryCentric_1801d44c8)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionExp
// Address: 1800cc7f0   Size: 49 bytes
// Mangled: ?init_D3DXQuaternionExp@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionExp(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl init_D3DXQuaternionExp(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)(*(code *)PTR_init_D3DXQuaternionExp_1801d4568)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionInverse
// Address: 1800cc830   Size: 49 bytes
// Mangled: ?init_D3DXQuaternionInverse@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionInverse(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl init_D3DXQuaternionInverse(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)(*(code *)PTR_init_D3DXQuaternionInverse_1801d4508)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionLn
// Address: 1800cc870   Size: 49 bytes
// Mangled: ?init_D3DXQuaternionLn@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionLn(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl init_D3DXQuaternionLn(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)(*(code *)PTR_init_D3DXQuaternionLn_1801d4560)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionMultiply
// Address: 1800cc8b0   Size: 65 bytes
// Mangled: ?init_D3DXQuaternionMultiply@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionMultiply(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionMultiply(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionMultiply_1801d4440)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionNormalize
// Address: 1800cc900   Size: 49 bytes
// Mangled: ?init_D3DXQuaternionNormalize@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionNormalize(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionNormalize(D3DXQUATERNION *param_1,D3DXQUATERNION *param_2)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)(*(code *)PTR_init_D3DXQuaternionNormalize_1801d4448)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionRotationAxis
// Address: 1800cc940   Size: 65 bytes
// Mangled: ?init_D3DXQuaternionRotationAxis@@YAPEAUD3DXQUATERNION@@PEAU1@PEBUD3DXVECTOR3@@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionRotationAxis(struct D3DXQUATERNION *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionRotationAxis(D3DXQUATERNION *param_1,D3DXVECTOR3 *param_2,float param_3)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionRotationAxis_1801d4490)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionRotationMatrix
// Address: 1800cc990   Size: 49 bytes
// Mangled: ?init_D3DXQuaternionRotationMatrix@@YAPEAUD3DXQUATERNION@@PEAU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionRotationMatrix(struct D3DXQUATERNION *
   __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionRotationMatrix(D3DXQUATERNION *param_1,D3DXMATRIX *param_2)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionRotationMatrix_1801d4468)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionRotationYawPitchRoll
// Address: 1800cc9d0   Size: 87 bytes
// Mangled: ?init_D3DXQuaternionRotationYawPitchRoll@@YAPEAUD3DXQUATERNION@@PEAU1@MMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionRotationYawPitchRoll(struct
   D3DXQUATERNION * __ptr64,float,float,float) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionRotationYawPitchRoll
          (D3DXQUATERNION *param_1,float param_2,float param_3,float param_4)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionRotationYawPitchRoll_1801d4470)
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionSlerp
// Address: 1800cca30   Size: 82 bytes
// Mangled: ?init_D3DXQuaternionSlerp@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@1M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionSlerp(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,float) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionSlerp
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,float param_4)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionSlerp_1801d44c0)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionSquad
// Address: 1800cca90   Size: 104 bytes
// Mangled: ?init_D3DXQuaternionSquad@@YAPEAUD3DXQUATERNION@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXQUATERNION * __ptr64 __cdecl init_D3DXQuaternionSquad(struct D3DXQUATERNION *
   __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,float) */

D3DXQUATERNION * __cdecl
init_D3DXQuaternionSquad
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,D3DXQUATERNION *param_5,float param_6)

{
  D3DXQUATERNION *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXQUATERNION *)
           (*(code *)PTR_init_D3DXQuaternionSquad_1801d4500)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXQuaternionSquadSetup
// Address: 1800ccb00   Size: 115 bytes
// Mangled: ?init_D3DXQuaternionSquadSetup@@YAXPEAUD3DXQUATERNION@@00PEBU1@111@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl init_D3DXQuaternionSquadSetup(struct D3DXQUATERNION * __ptr64,struct D3DXQUATERNION
   * __ptr64,struct D3DXQUATERNION * __ptr64,struct D3DXQUATERNION const * __ptr64,struct
   D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const * __ptr64,struct D3DXQUATERNION const
   * __ptr64) */

void __cdecl
init_D3DXQuaternionSquadSetup
          (D3DXQUATERNION *param_1,D3DXQUATERNION *param_2,D3DXQUATERNION *param_3,
          D3DXQUATERNION *param_4,D3DXQUATERNION *param_5,D3DXQUATERNION *param_6,
          D3DXQUATERNION *param_7)

{
  D3DXCpuOptimizations();
  (*(code *)PTR_init_D3DXQuaternionSquadSetup_1801d4510)
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ==========================================================================
// init_D3DXQuaternionToAxisAngle
// Address: 1800ccb80   Size: 65 bytes
// Mangled: ?init_D3DXQuaternionToAxisAngle@@YAXPEBUD3DXQUATERNION@@PEAUD3DXVECTOR3@@PEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl init_D3DXQuaternionToAxisAngle(struct D3DXQUATERNION const * __ptr64,struct
   D3DXVECTOR3 * __ptr64,float * __ptr64) */

void __cdecl
init_D3DXQuaternionToAxisAngle(D3DXQUATERNION *param_1,D3DXVECTOR3 *param_2,float *param_3)

{
  D3DXCpuOptimizations();
  (*(code *)PTR_init_D3DXQuaternionToAxisAngle_1801d4460)(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// init_D3DXVec2BaryCentric
// Address: 1800ccbd0   Size: 106 bytes
// Mangled: ?init_D3DXVec2BaryCentric@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2BaryCentric(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,float,float) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2BaryCentric
          (D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,D3DXVECTOR2 *param_4,
          float param_5,float param_6)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2BaryCentric_1801d4528)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2CatmullRom
// Address: 1800ccc50   Size: 104 bytes
// Mangled: ?init_D3DXVec2CatmullRom@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2CatmullRom(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2CatmullRom
          (D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,D3DXVECTOR2 *param_4,
          D3DXVECTOR2 *param_5,float param_6)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2CatmullRom_1801d4520)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2Hermite
// Address: 1800cccc0   Size: 104 bytes
// Mangled: ?init_D3DXVec2Hermite@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2Hermite(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXVECTOR2 const *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,float) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2Hermite
          (D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXVECTOR2 *param_3,D3DXVECTOR2 *param_4,
          D3DXVECTOR2 *param_5,float param_6)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2Hermite_1801d4430)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2Normalize
// Address: 1800ccd30   Size: 49 bytes
// Mangled: ?init_D3DXVec2Normalize@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2Normalize(struct D3DXVECTOR2 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64) */

D3DXVECTOR2 * __cdecl init_D3DXVec2Normalize(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)(*(code *)PTR_init_D3DXVec2Normalize_1801d4518)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2Transform
// Address: 1800ccd70   Size: 65 bytes
// Mangled: ?init_D3DXVec2Transform@@YAPEAUD3DXVECTOR4@@PEAU1@PEBUD3DXVECTOR2@@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec2Transform(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR4 * __cdecl
init_D3DXVec2Transform(D3DXVECTOR4 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)(*(code *)g_D3DXFastTable)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2TransformArray
// Address: 1800ccdc0   Size: 100 bytes
// Mangled: ?init_D3DXVec2TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBUD3DXVECTOR2@@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec2TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
init_D3DXVec2TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec2TransformArray_1801d4580)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2TransformCoord
// Address: 1800cce30   Size: 65 bytes
// Mangled: ?init_D3DXVec2TransformCoord@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2TransformCoord(struct D3DXVECTOR2 *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2TransformCoord(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2TransformCoord_1801d43e8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2TransformCoordArray
// Address: 1800cce80   Size: 100 bytes
// Mangled: ?init_D3DXVec2TransformCoordArray@@YAPEAUD3DXVECTOR2@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2TransformCoordArray(struct D3DXVECTOR2 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2TransformCoordArray
          (D3DXVECTOR2 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2TransformCoordArray_1801d4588)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2TransformNormal
// Address: 1800ccef0   Size: 65 bytes
// Mangled: ?init_D3DXVec2TransformNormal@@YAPEAUD3DXVECTOR2@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2TransformNormal(struct D3DXVECTOR2 *
   __ptr64,struct D3DXVECTOR2 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2TransformNormal(D3DXVECTOR2 *param_1,D3DXVECTOR2 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2TransformNormal_1801d43c8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec2TransformNormalArray
// Address: 1800ccf40   Size: 100 bytes
// Mangled: ?init_D3DXVec2TransformNormalArray@@YAPEAUD3DXVECTOR2@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR2 * __ptr64 __cdecl init_D3DXVec2TransformNormalArray(struct D3DXVECTOR2 *
   __ptr64,unsigned int,struct D3DXVECTOR2 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR2 * __cdecl
init_D3DXVec2TransformNormalArray
          (D3DXVECTOR2 *param_1,uint param_2,D3DXVECTOR2 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR2 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR2 *)
           (*(code *)PTR_init_D3DXVec2TransformNormalArray_1801d4590)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3BaryCentric
// Address: 1800ccfb0   Size: 106 bytes
// Mangled: ?init_D3DXVec3BaryCentric@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3BaryCentric(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,float,float) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3BaryCentric
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4,
          float param_5,float param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3BaryCentric_1801d4540)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3CatmullRom
// Address: 1800cd030   Size: 104 bytes
// Mangled: ?init_D3DXVec3CatmullRom@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3CatmullRom(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3CatmullRom
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4,
          D3DXVECTOR3 *param_5,float param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3CatmullRom_1801d4538)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3Hermite
// Address: 1800cd0a0   Size: 104 bytes
// Mangled: ?init_D3DXVec3Hermite@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3Hermite(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXVECTOR3 const *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,float) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3Hermite
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,D3DXVECTOR3 *param_4,
          D3DXVECTOR3 *param_5,float param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3Hermite_1801d4530)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3Normalize
// Address: 1800cd110   Size: 49 bytes
// Mangled: ?init_D3DXVec3Normalize@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3Normalize(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64) */

D3DXVECTOR3 * __cdecl init_D3DXVec3Normalize(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)(*(code *)PTR_init_D3DXVec3Normalize_1801d43d8)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3Project
// Address: 1800cd150   Size: 102 bytes
// Mangled: ?init_D3DXVec3Project@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3Project(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct _D3DVIEWPORT9 const * __ptr64,struct D3DXMATRIX const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3Project
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,_D3DVIEWPORT9 *param_3,D3DXMATRIX *param_4,
          D3DXMATRIX *param_5,D3DXMATRIX *param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3Project_1801d4418)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3ProjectArray
// Address: 1800cd1c0   Size: 145 bytes
// Mangled: ?init_D3DXVec3ProjectArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3ProjectArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct _D3DVIEWPORT9 const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX
   const * __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3ProjectArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,
          _D3DVIEWPORT9 *param_5,D3DXMATRIX *param_6,D3DXMATRIX *param_7,D3DXMATRIX *param_8,
          uint param_9)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3ProjectArray_1801d45b8)
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3Transform
// Address: 1800cd260   Size: 65 bytes
// Mangled: ?init_D3DXVec3Transform@@YAPEAUD3DXVECTOR4@@PEAU1@PEBUD3DXVECTOR3@@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec3Transform(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR4 * __cdecl
init_D3DXVec3Transform(D3DXVECTOR4 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)(*(code *)PTR_init_D3DXVec3Transform_1801d43a8)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3TransformArray
// Address: 1800cd2b0   Size: 100 bytes
// Mangled: ?init_D3DXVec3TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBUD3DXVECTOR3@@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec3TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
init_D3DXVec3TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec3TransformArray_1801d4598)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3TransformCoord
// Address: 1800cd320   Size: 65 bytes
// Mangled: ?init_D3DXVec3TransformCoord@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3TransformCoord(struct D3DXVECTOR3 *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3TransformCoord(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3TransformCoord_1801d43f0)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3TransformCoordArray
// Address: 1800cd370   Size: 100 bytes
// Mangled: ?init_D3DXVec3TransformCoordArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3TransformCoordArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3TransformCoordArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3TransformCoordArray_1801d45a0)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3TransformNormal
// Address: 1800cd3e0   Size: 65 bytes
// Mangled: ?init_D3DXVec3TransformNormal@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3TransformNormal(struct D3DXVECTOR3 *
   __ptr64,struct D3DXVECTOR3 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3TransformNormal(D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3TransformNormal_1801d43d0)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3TransformNormalArray
// Address: 1800cd430   Size: 100 bytes
// Mangled: ?init_D3DXVec3TransformNormalArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3TransformNormalArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3TransformNormalArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3TransformNormalArray_1801d45a8)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3Unproject
// Address: 1800cd4a0   Size: 102 bytes
// Mangled: ?init_D3DXVec3Unproject@@YAPEAUD3DXVECTOR3@@PEAU1@PEBU1@PEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3Unproject(struct D3DXVECTOR3 * __ptr64,struct
   D3DXVECTOR3 const * __ptr64,struct _D3DVIEWPORT9 const * __ptr64,struct D3DXMATRIX const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3Unproject
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,_D3DVIEWPORT9 *param_3,D3DXMATRIX *param_4,
          D3DXMATRIX *param_5,D3DXMATRIX *param_6)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3Unproject_1801d4420)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec3UnprojectArray
// Address: 1800cd510   Size: 145 bytes
// Mangled: ?init_D3DXVec3UnprojectArray@@YAPEAUD3DXVECTOR3@@PEAU1@IPEBU1@IPEBU_D3DVIEWPORT9@@PEBUD3DXMATRIX@@33I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR3 * __ptr64 __cdecl init_D3DXVec3UnprojectArray(struct D3DXVECTOR3 *
   __ptr64,unsigned int,struct D3DXVECTOR3 const * __ptr64,unsigned int,struct _D3DVIEWPORT9 const *
   __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX
   const * __ptr64,unsigned int) */

D3DXVECTOR3 * __cdecl
init_D3DXVec3UnprojectArray
          (D3DXVECTOR3 *param_1,uint param_2,D3DXVECTOR3 *param_3,uint param_4,
          _D3DVIEWPORT9 *param_5,D3DXMATRIX *param_6,D3DXMATRIX *param_7,D3DXMATRIX *param_8,
          uint param_9)

{
  D3DXVECTOR3 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR3 *)
           (*(code *)PTR_init_D3DXVec3UnprojectArray_1801d45c0)
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4BaryCentric
// Address: 1800cd5b0   Size: 106 bytes
// Mangled: ?init_D3DXVec4BaryCentric@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@11MM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4BaryCentric(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,float,float) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4BaryCentric
          (D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4,
          float param_5,float param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec4BaryCentric_1801d4558)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4CatmullRom
// Address: 1800cd630   Size: 104 bytes
// Mangled: ?init_D3DXVec4CatmullRom@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4CatmullRom(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64,float) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4CatmullRom
          (D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4,
          D3DXVECTOR4 *param_5,float param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec4CatmullRom_1801d4550)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4Cross
// Address: 1800cd6a0   Size: 82 bytes
// Mangled: ?init_D3DXVec4Cross@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4Cross(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4Cross(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,
                  D3DXVECTOR4 *param_4)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec4Cross_1801d4428)(param_1,param_2,param_3,param_4);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4Hermite
// Address: 1800cd700   Size: 104 bytes
// Mangled: ?init_D3DXVec4Hermite@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@111M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4Hermite(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const * __ptr64,struct D3DXVECTOR4 const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64,float) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4Hermite
          (D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXVECTOR4 *param_3,D3DXVECTOR4 *param_4,
          D3DXVECTOR4 *param_5,float param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec4Hermite_1801d4548)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4Normalize
// Address: 1800cd770   Size: 49 bytes
// Mangled: ?init_D3DXVec4Normalize@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4Normalize(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64) */

D3DXVECTOR4 * __cdecl init_D3DXVec4Normalize(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)(*(code *)PTR_init_D3DXVec4Normalize_1801d43e0)(param_1,param_2);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4Transform
// Address: 1800cd7b0   Size: 65 bytes
// Mangled: ?init_D3DXVec4Transform@@YAPEAUD3DXVECTOR4@@PEAU1@PEBU1@PEBUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4Transform(struct D3DXVECTOR4 * __ptr64,struct
   D3DXVECTOR4 const * __ptr64,struct D3DXMATRIX const * __ptr64) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4Transform(D3DXVECTOR4 *param_1,D3DXVECTOR4 *param_2,D3DXMATRIX *param_3)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)(*(code *)PTR_init_D3DXVec4Transform_1801d43b0)(param_1,param_2,param_3);
  return pDVar1;
}

// ==========================================================================
// init_D3DXVec4TransformArray
// Address: 1800cd800   Size: 100 bytes
// Mangled: ?init_D3DXVec4TransformArray@@YAPEAUD3DXVECTOR4@@PEAU1@IPEBU1@IPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct D3DXVECTOR4 * __ptr64 __cdecl init_D3DXVec4TransformArray(struct D3DXVECTOR4 *
   __ptr64,unsigned int,struct D3DXVECTOR4 const * __ptr64,unsigned int,struct D3DXMATRIX const *
   __ptr64,unsigned int) */

D3DXVECTOR4 * __cdecl
init_D3DXVec4TransformArray
          (D3DXVECTOR4 *param_1,uint param_2,D3DXVECTOR4 *param_3,uint param_4,D3DXMATRIX *param_5,
          uint param_6)

{
  D3DXVECTOR4 *pDVar1;
  
  D3DXCpuOptimizations();
  pDVar1 = (D3DXVECTOR4 *)
           (*(code *)PTR_init_D3DXVec4TransformArray_1801d45b0)
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pDVar1;
}

// ==========================================================================
// D3DXMatrixInverse
// Address: 1800cd86c   Size: 14 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXMatrixInverse(undefined8 param_1)

{
  (*(code *)PTR_init_D3DXMatrixInverse_1801d4438)(param_1,0);
  return;
}

// ==========================================================================
// D3DXMatrixMultiply
// Address: 1800cd880   Size: 12 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXMatrixMultiply(void)

{
  (*(code *)PTR_init_D3DXMatrixMultiply_1801d43b8)();
  return;
}

// ==========================================================================
// D3DXMatrixTranspose
// Address: 1800cd894   Size: 12 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXMatrixTranspose(void)

{
  (*(code *)PTR_init_D3DXMatrixTranspose_1801d44d0)();
  return;
}

// ==========================================================================
// D3DXQuaternionSlerp
// Address: 1800cd8a8   Size: 21 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXQuaternionSlerp(void)

{
  (*(code *)PTR_init_D3DXQuaternionSlerp_1801d44c0)();
  return;
}

// ==========================================================================
// D3DXVec3Normalize
// Address: 1800cd8c4   Size: 12 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXVec3Normalize(void)

{
  (*(code *)PTR_init_D3DXVec3Normalize_1801d43d8)();
  return;
}

// ==========================================================================
// D3DXVec3TransformCoord
// Address: 1800cd8d8   Size: 12 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXVec3TransformCoord(void)

{
  (*(code *)PTR_init_D3DXVec3TransformCoord_1801d43f0)();
  return;
}

// ==========================================================================
// D3DXVec3TransformCoordArray
// Address: 1800cd8ec   Size: 41 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void D3DXVec3TransformCoordArray(void)

{
  (*(code *)PTR_init_D3DXVec3TransformCoordArray_1801d45a0)();
  return;
}

// ==========================================================================
// StringCbVPrintfA
// Address: 1800dcb10   Size: 103 bytes
// Mangled: ?StringCbVPrintfA@@YAJPEAD_KPEBD0@Z
// ==========================================================================
/* long __cdecl StringCbVPrintfA(char * __ptr64,unsigned __int64,char const * __ptr64,char *
   __ptr64) */

long __cdecl StringCbVPrintfA(char *param_1,__uint64 param_2,char *param_3,char *param_4)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    iVar1 = _vsnprintf(param_1,_Count,param_3,param_4);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXFindShaderComment
// Address: 1800f9a38   Size: 234 bytes
// ==========================================================================
undefined8 D3DXFindShaderComment(uint *param_1,uint param_2,longlong *param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  if (param_3 != (longlong *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == (uint *)0x0) {
    uVar3 = 0x8876086c;
  }
  else {
    uVar2 = *param_1 & 0xffff0000;
    puVar5 = param_1;
    if (((((uVar2 == 0x46580000) || (uVar2 == 0x54580000)) || (uVar2 == 0x7ffe0000)) ||
        ((uVar2 == 0x7fff0000 || (uVar2 == 0xfffe0000)))) || (uVar2 == 0xffff0000)) {
      do {
        while( true ) {
          do {
            puVar1 = puVar5;
            puVar5 = puVar1 + 1;
            uVar2 = *puVar5;
          } while ((int)uVar2 < 0);
          if ((uVar2 & 0xffff) == 0xffff) {
            return 1;
          }
          if ((uVar2 & 0xffff) != 0xfffe) break;
          uVar2 = uVar2 >> 0x10 & 0x7fff;
          uVar4 = (ulonglong)uVar2;
          if ((1 < uVar2) && (param_2 == puVar1[2])) {
            if (param_3 != (longlong *)0x0) {
              *param_3 = (longlong)(puVar1 + 3);
            }
            if (param_4 != (int *)0x0) {
              *param_4 = uVar2 * 4 + -4;
            }
            return 0;
          }
LAB_1800f9ad1:
          puVar5 = puVar5 + uVar4;
        }
        if (0x1ff < (ushort)*param_1) {
          uVar4 = (ulonglong)(uVar2 >> 0x18 & 0xf);
          goto LAB_1800f9ad1;
        }
        if ((uVar2 & 0xffff) == 0x51) {
          puVar5 = puVar1 + 6;
        }
      } while( true );
    }
    uVar3 = 0x88760b59;
  }
  return uVar3;
}

// ==========================================================================
// D3DXGetShaderConstantTable
// Address: 1800f9b2c   Size: 161 bytes
// ==========================================================================
long D3DXGetShaderConstantTable(ulong *param_1,CD3DXNEW *param_2,ID3DXBuffer **param_3)

{
  long lVar1;
  CConstantTable *pCVar2;
  
  if (param_2 != (CD3DXNEW *)0x0) {
    *(undefined8 *)param_2 = 0;
  }
  if ((param_1 == (ulong *)0x0) || (param_2 == (CD3DXNEW *)0x0)) {
    return -0x7789f794;
  }
  if (((*param_1 & 0xffff0000) == 0xfffe0000) || ((*param_1 & 0xffff0000) == 0xffff0000)) {
    pCVar2 = operator_new(0x40,param_2);
    if ((pCVar2 == (CConstantTable *)0x0) ||
       (pCVar2 = (CConstantTable *)D3DXShader::CConstantTable::CConstantTable(pCVar2),
       pCVar2 == (CConstantTable *)0x0)) {
      return -0x7ff8fff2;
    }
    lVar1 = D3DXShader::CConstantTable::Initialize(pCVar2,param_1,param_3);
    if (lVar1 < 0) {
      D3DXShader::CConstantTable::_scalar_deleting_destructor_(pCVar2,(uint)param_1);
      return lVar1;
    }
    *(CConstantTable **)param_2 = pCVar2;
  }
  else {
    *(undefined8 *)param_2 = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXGetShaderInputSemantics
// Address: 1800f9bd4   Size: 1037 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 D3DXGetShaderInputSemantics(uint *param_1,longlong param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  char *pcVar12;
  undefined1 local_48 [8];
  char local_40 [8];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)local_48;
  if (param_1 == (uint *)0x0) {
    return 0x8876086c;
  }
  uVar9 = 0;
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  uVar6 = *param_1 & 0xffff0000;
  if (uVar6 != 0x46580000) {
    if (uVar6 == 0xfffe0000) {
      bVar2 = *(byte *)((longlong)param_1 + 1);
      while( true ) {
        do {
          puVar11 = param_1;
          param_1 = puVar11 + 1;
        } while ((int)*param_1 < 0);
        uVar6 = *param_1;
        if (((short)uVar6 == 0x1f) && ((puVar11[3] >> 0x14 & 0x700 | puVar11[3] & 0x1800) == 0x100))
        {
          if (param_2 != 0) {
            *(uint *)(param_2 + (ulonglong)uVar9 * 8) = (uint)(ushort)puVar11[2];
            *(uint *)(param_2 + 4 + (ulonglong)uVar9 * 8) =
                 *(ushort *)((longlong)puVar11 + 10) & 0x7fff;
            uVar6 = *param_1;
          }
          uVar9 = uVar9 + 1;
        }
        uVar8 = uVar6 & 0xffff;
        if (uVar8 == 0xffff) break;
        if (uVar8 == 0xfffe) {
          uVar6 = uVar6 >> 0x10 & 0x7fff;
LAB_1800f9fb9:
          param_1 = param_1 + uVar6;
        }
        else {
          if (1 < bVar2) {
            uVar6 = uVar6 >> 0x18 & 0xf;
            goto LAB_1800f9fb9;
          }
          if (uVar8 == 0x51) {
            param_1 = puVar11 + 6;
          }
        }
      }
    }
    else {
      if (uVar6 != 0xffff0000) {
        return 0x88760b59;
      }
      cVar1 = *(char *)((longlong)param_1 + 1);
      if (cVar1 == '\x03') {
        while( true ) {
          puVar11 = param_1 + 1;
          uVar6 = *puVar11;
          if (((short)uVar6 == 0x1f) &&
             ((param_1[3] >> 0x14 & 0x700 | param_1[3] & 0x1800) == 0x100)) {
            if (param_2 != 0) {
              *(uint *)(param_2 + (ulonglong)uVar9 * 8) = (uint)(ushort)param_1[2];
              *(uint *)(param_2 + 4 + (ulonglong)uVar9 * 8) =
                   *(ushort *)((longlong)param_1 + 10) & 0x7fff;
              uVar6 = *puVar11;
            }
            uVar9 = uVar9 + 1;
          }
          if ((uVar6 & 0xffff) == 0xffff) break;
          if ((uVar6 & 0xffff) == 0xfffe) {
            uVar6 = uVar6 >> 0x10 & 0x7fff;
          }
          else {
            uVar6 = uVar6 >> 0x18 & 0xf;
          }
          param_1 = puVar11 + uVar6;
        }
      }
      else {
        if (cVar1 == '\x02') {
          do {
            puVar11 = param_1 + 1;
            if ((short)*puVar11 == 0x1f) {
              uVar8 = param_1[3] & 0x7ff;
              uVar6 = param_1[3] & 0xf0001800;
              if (param_2 == 0) {
                if (uVar6 == 0xa0000800) goto LAB_1800f9d50;
              }
              else if (uVar6 == 0xb0000000) {
                *(undefined4 *)(param_2 + (ulonglong)uVar9 * 8) = 5;
                *(uint *)(param_2 + 4 + (ulonglong)uVar9 * 8) = uVar8;
              }
              else {
                if (uVar6 != 0x90000000) {
                  if (uVar6 != 0xa0000800) {
                    return 0x80004005;
                  }
                  goto LAB_1800f9d50;
                }
                if (1 < uVar8) {
                  return 0x80004005;
                }
                *(undefined8 *)(param_2 + (ulonglong)uVar9 * 8) = 10;
              }
              uVar9 = uVar9 + 1;
            }
LAB_1800f9d50:
            if ((short)*puVar11 == -1) goto LAB_1800f9f12;
            if ((short)*puVar11 == -2) {
              uVar6 = *puVar11 >> 0x10 & 0x7fff;
            }
            else {
              uVar6 = *puVar11 >> 0x18 & 0xf;
            }
            param_1 = puVar11 + uVar6;
          } while( true );
        }
        if (cVar1 != '\x01') {
          return 0x80004005;
        }
        uVar6 = *param_1;
        bVar4 = false;
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        bVar5 = false;
        local_40[4] = '\0';
        local_40[5] = '\0';
        puVar11 = param_1;
        while( true ) {
          while( true ) {
            puVar3 = puVar11;
            puVar11 = puVar3 + 1;
            uVar8 = *puVar11;
            if (-1 < (int)uVar8) break;
            if ((uVar8 & 0xf0001800) == 0x90000000) {
              if ((uVar8 & 0x7ff) == 0) {
                bVar4 = true;
              }
              else if ((uVar8 & 0x7ff) == 1) {
                bVar5 = true;
              }
            }
            if (((char)uVar6 == '\x04') && ((uVar8 & 0xf0001800) == 0xb0000000)) {
              local_40[uVar8 & 0x7ff] = '\x01';
            }
          }
          uVar10 = uVar8 & 0xffff;
          if (uVar10 == 0xffff) break;
          if (uVar10 == 0xfffe) {
            uVar8 = uVar8 >> 0x10 & 0x7fff;
LAB_1800f9e16:
            puVar11 = puVar11 + uVar8;
          }
          else {
            if ((char)uVar6 != '\x04') {
              if (uVar10 < 0x4a) {
                if (((uVar10 != 0x49) && (uVar10 != 0x40)) && ((uVar10 != 0x41 && (uVar10 != 0x42)))
                   ) {
                  iVar7 = uVar10 - 0x43;
LAB_1800f9e40:
                  if (((iVar7 != 0) && (iVar7 != 1)) &&
                     ((iVar7 != 2 && (((iVar7 != 3 && (iVar7 != 4)) && (iVar7 != 5))))))
                  goto LAB_1800f9e77;
                }
              }
              else if (((uVar10 != 0x4a) && (uVar10 != 0x4c)) && (uVar10 != 0x4d)) {
                iVar7 = uVar10 - 0x52;
                goto LAB_1800f9e40;
              }
              if ((puVar3[2] & 0xf0001800) == 0xb0000000) {
                local_40[puVar3[2] & 0x7ff] = '\x01';
              }
            }
LAB_1800f9e77:
            if (0x1ff < (ushort)*param_1) {
              uVar8 = uVar8 >> 0x18 & 0xf;
              goto LAB_1800f9e16;
            }
            if (uVar10 == 0x51) {
              puVar11 = puVar3 + 6;
            }
          }
        }
        pcVar12 = local_40;
        uVar6 = 0;
        do {
          if (*pcVar12 != '\0') {
            if (param_2 != 0) {
              *(undefined4 *)(param_2 + (ulonglong)uVar9 * 8) = 5;
              *(uint *)(param_2 + 4 + (ulonglong)uVar9 * 8) = uVar6;
            }
            uVar9 = uVar9 + 1;
          }
          uVar6 = uVar6 + 1;
          pcVar12 = pcVar12 + 1;
        } while (uVar6 < 6);
        if (bVar4) {
          if (param_2 != 0) {
            *(undefined8 *)(param_2 + (ulonglong)uVar9 * 8) = 10;
          }
          uVar9 = uVar9 + 1;
        }
        if (bVar5) {
          if (param_2 != 0) {
            *(undefined4 *)(param_2 + (ulonglong)uVar9 * 8) = 10;
            *(undefined4 *)(param_2 + 4 + (ulonglong)uVar9 * 8) = 1;
          }
          uVar9 = uVar9 + 1;
        }
      }
    }
LAB_1800f9f12:
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar9;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXGetTargetDescByName
// Address: 1800f9fe8   Size: 183 bytes
// ==========================================================================
undefined8 D3DXGetTargetDescByName(longlong param_1,uint param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  
  if (param_1 == 0) {
    uVar3 = 0x8876086c;
  }
  else {
    uVar10 = 0;
    uVar6 = 0x2c;
    while (uVar10 < uVar6) {
      uVar8 = uVar6 + uVar10 >> 1;
      uVar9 = (ulonglong)uVar8;
      pbVar4 = (&PTR_s_ps_1801956b0)[uVar9 * 2];
      lVar7 = param_1 - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        if (bVar1 != pbVar4[lVar7]) {
          uVar5 = -(uint)(bVar1 < pbVar4[lVar7]) | 1;
          goto LAB_1800fa051;
        }
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_1800fa051:
      if (uVar5 == 0) {
        if ((*(uint *)(&UNK_1801956bc + uVar9 * 0x10) & param_2) == param_2) {
          if (param_3 != (undefined8 *)0x0) {
            uVar3 = *(undefined8 *)(&UNK_1801956b8 + uVar9 * 0x10);
            *param_3 = (&PTR_s_ps_1801956b0)[uVar9 * 2];
            param_3[1] = uVar3;
          }
          return 0;
        }
        break;
      }
      uVar2 = uVar8 + 1;
      if (-1 < (int)uVar5) {
        uVar2 = uVar10;
        uVar6 = uVar8;
      }
      uVar10 = uVar2;
    }
    uVar3 = 0x80004005;
  }
  return uVar3;
}

// ==========================================================================
// D3DXGetTargetDescByVersion
// Address: 1800fa0a8   Size: 56 bytes
// ==========================================================================
undefined8 D3DXGetTargetDescByVersion(int param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar3 = 0x2c;
  do {
    if (uVar3 == 0) {
      return 0x80004005;
    }
    uVar2 = (ulonglong)(uVar3 - 1);
    uVar3 = uVar3 - 1;
  } while (*(int *)(&UNK_1801956b8 + uVar2 * 0x10) != param_1);
  if (param_3 != (undefined8 *)0x0) {
    uVar1 = *(undefined8 *)(&UNK_1801956b8 + uVar2 * 0x10);
    *param_3 = (&PTR_s_ps_1801956b0)[uVar2 * 2];
    param_3[1] = uVar1;
  }
  return 0;
}

// ==========================================================================
// GetD3DRegValue
// Address: 1800fa0e8   Size: 188 bytes
// ==========================================================================
undefined4 GetD3DRegValue(undefined8 param_1,LPCSTR param_2,LPBYTE param_3,DWORD param_4)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  DWORD local_res20 [2];
  DWORD local_18 [2];
  HKEY local_10;
  
  local_18[0] = 4;
  uVar2 = 0;
  local_10 = (HKEY)0x0;
  local_res20[0] = param_4;
  LVar1 = RegOpenKeyExA((HKEY)0xffffffff80000002,"Software\\Microsoft\\Direct3D",0,0x2000000,
                        &local_10);
  if (LVar1 == 0) {
    local_res20[0] = 0;
    LVar1 = RegQueryValueExA(local_10,param_2,(LPDWORD)0x0,local_res20,param_3,local_18);
    RegCloseKey(local_10);
    if ((LVar1 == 0) && (local_res20[0] == 4)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// D3DXCpuOptimizations
// Address: 1800fa1ac   Size: 379 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800fa2cf) */

_D3DX_CPU_OPTIMIZATION D3DXCpuOptimizations(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int iVar6;
  BOOL BVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  longlong lVar11;
  longlong lVar12;
  DWORD in_R9D;
  undefined1 auStack_48 [32];
  int local_28;
  int local_24;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  D3DXCheckNewDelete();
  if (g_CpuOptimization == 0xffff) {
    lVar12 = 0;
    g_CpuOptimization = 0;
    lVar11 = 4;
    ppuVar5 = &g_D3DXFastTable;
    ppuVar10 = &g_D3DXFastTableC;
    do {
      ppuVar9 = ppuVar10;
      ppuVar8 = ppuVar5;
      puVar1 = ppuVar9[1];
      puVar2 = ppuVar9[2];
      puVar3 = ppuVar9[3];
      *ppuVar8 = *ppuVar9;
      ppuVar8[1] = puVar1;
      puVar1 = ppuVar9[4];
      puVar4 = ppuVar9[5];
      ppuVar8[2] = puVar2;
      ppuVar8[3] = puVar3;
      puVar2 = ppuVar9[6];
      puVar3 = ppuVar9[7];
      ppuVar8[4] = puVar1;
      ppuVar8[5] = puVar4;
      puVar1 = ppuVar9[8];
      puVar4 = ppuVar9[9];
      ppuVar8[6] = puVar2;
      ppuVar8[7] = puVar3;
      puVar2 = ppuVar9[10];
      puVar3 = ppuVar9[0xb];
      ppuVar8[8] = puVar1;
      ppuVar8[9] = puVar4;
      puVar1 = ppuVar9[0xc];
      puVar4 = ppuVar9[0xd];
      ppuVar8[10] = puVar2;
      ppuVar8[0xb] = puVar3;
      puVar2 = ppuVar9[0xe];
      puVar3 = ppuVar9[0xf];
      ppuVar10 = ppuVar9 + 0x10;
      ppuVar8[0xc] = puVar1;
      ppuVar8[0xd] = puVar4;
      ppuVar8[0xe] = puVar2;
      ppuVar8[0xf] = puVar3;
      lVar11 = lVar11 + -1;
      ppuVar5 = ppuVar8 + 0x10;
    } while (lVar11 != 0);
    puVar1 = ppuVar9[0x11];
    local_28 = 0;
    puVar2 = ppuVar9[0x12];
    puVar3 = ppuVar9[0x13];
    local_24 = 0;
    ppuVar8[0x10] = *ppuVar10;
    ppuVar8[0x11] = puVar1;
    puVar1 = ppuVar9[0x14];
    puVar4 = ppuVar9[0x15];
    ppuVar8[0x12] = puVar2;
    ppuVar8[0x13] = puVar3;
    puVar2 = ppuVar9[0x16];
    puVar3 = ppuVar9[0x17];
    ppuVar8[0x14] = puVar1;
    ppuVar8[0x15] = puVar4;
    puVar1 = ppuVar9[0x18];
    puVar4 = ppuVar9[0x19];
    ppuVar8[0x16] = puVar2;
    ppuVar8[0x17] = puVar3;
    ppuVar8[0x18] = puVar1;
    ppuVar8[0x19] = puVar4;
    iVar6 = GetD3DRegValue(ppuVar10,"DisablePSGP",(LPBYTE)&local_28,in_R9D);
    if (iVar6 == 0) {
      local_28 = 0;
    }
    iVar6 = GetD3DRegValue(ppuVar10,"DisableD3DXPSGP",(LPBYTE)&local_24,in_R9D);
    if (iVar6 != 0) {
      local_28 = local_24;
    }
    if ((local_28 != 1) && (BVar7 = IsProcessorFeaturePresent(6), BVar7 != 0)) {
      lVar11 = cpuid_basic_info(0);
      local_20 = *(undefined8 *)(lVar11 + 4);
      uStack_18 = (ulonglong)*(uint *)(lVar11 + 0xc);
      for (; lVar12 < 0xc; lVar12 = lVar12 + 1) {
        if (*(char *)((longlong)&local_20 + lVar12) != "GenuineIntel"[lVar12]) {
          g_CpuOptimization = 2;
          return 2;
        }
      }
    }
  }
  return g_CpuOptimization;
}

// ==========================================================================
// CalculateEdgeControlPoint
// Address: 1800fa330   Size: 261 bytes
// Mangled: ?CalculateEdgeControlPoint@@YAXPEAUD3DXVECTOR3@@00M0@Z
// ==========================================================================
/* void __cdecl CalculateEdgeControlPoint(struct D3DXVECTOR3 * __ptr64,struct D3DXVECTOR3 *
   __ptr64,struct D3DXVECTOR3 * __ptr64,float,struct D3DXVECTOR3 * __ptr64) */

void __cdecl
CalculateEdgeControlPoint
          (D3DXVECTOR3 *param_1,D3DXVECTOR3 *param_2,D3DXVECTOR3 *param_3,float param_4,
          D3DXVECTOR3 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined8 *)param_5 = *(undefined8 *)param_1;
  *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_1 + 8);
  fVar5 = *(float *)param_5 - *(float *)param_2;
  *(float *)param_5 = fVar5;
  fVar4 = *(float *)(param_5 + 4) - *(float *)(param_2 + 4);
  *(float *)(param_5 + 4) = fVar4;
  fVar2 = *(float *)(param_5 + 8) - *(float *)(param_2 + 8);
  *(float *)(param_5 + 8) = fVar2;
  fVar3 = *(float *)(param_3 + 8);
  fVar1 = *(float *)(param_3 + 4) * fVar4 + *(float *)param_3 * fVar5 + fVar3 * fVar2;
  fVar5 = (fVar5 - *(float *)param_3 * fVar1) * param_4;
  fVar4 = (fVar4 - *(float *)(param_3 + 4) * fVar1) * param_4;
  *(float *)param_5 = fVar5;
  fVar3 = (fVar2 - fVar3 * fVar1) * param_4;
  *(float *)(param_5 + 4) = fVar4;
  *(float *)(param_5 + 8) = fVar3;
  *(float *)param_5 = fVar5 + *(float *)param_2;
  *(float *)(param_5 + 4) = fVar4 + *(float *)(param_2 + 4);
  *(float *)(param_5 + 8) = fVar3 + *(float *)(param_2 + 8);
  return;
}

// ==========================================================================
// c_D3DXPSGPTessellateNPatch
// Address: 1800fa440   Size: 1099 bytes
// Mangled: ?c_D3DXPSGPTessellateNPatch@@YAXPEAUD3DXVECTOR3@@PEAUD3DXVECTOR2@@KPEAM222K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl c_D3DXPSGPTessellateNPatch(struct D3DXVECTOR3 * __ptr64,struct D3DXVECTOR2 *
   __ptr64,unsigned long,float * __ptr64,float * __ptr64,float * __ptr64,float * __ptr64,unsigned
   long) */

void __cdecl
c_D3DXPSGPTessellateNPatch
          (D3DXVECTOR3 *param_1,D3DXVECTOR2 *param_2,ulong param_3,float *param_4,float *param_5,
          float *param_6,float *param_7,ulong param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  D3DXVECTOR3 *pDVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  undefined1 auStackY_248 [32];
  undefined8 local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined8 local_1ac;
  float local_1a4;
  float local_198 [4];
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_168 [68];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_248;
  uVar10 = (ulonglong)param_3;
  _vector_constructor_iterator_(&local_218,0xc,10,ImagingEngine::PixelABGR16::PixelABGR16);
  if (param_8 < 0x44) {
    local_210 = param_5[2];
    local_218 = *(undefined8 *)param_5;
    local_1c8 = param_6[2];
    local_1d0 = *(undefined8 *)param_6;
    local_1ac = *(undefined8 *)param_7;
    local_1a4 = param_7[2];
    pDVar8 = param_1;
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_1d0,(D3DXVECTOR3 *)&local_218,param_1,0.33333334,
               (D3DXVECTOR3 *)&local_20c);
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_1ac,(D3DXVECTOR3 *)&local_218,pDVar8,0.33333334,
               (D3DXVECTOR3 *)&local_200);
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_218,(D3DXVECTOR3 *)&local_1d0,param_1 + 0xc,0.33333334,
               (D3DXVECTOR3 *)&local_1f4);
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_218,(D3DXVECTOR3 *)&local_1ac,param_1 + 0x18,0.33333334,
               (D3DXVECTOR3 *)&local_1dc);
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_1ac,(D3DXVECTOR3 *)&local_1d0,param_1 + 0xc,0.33333334,
               (D3DXVECTOR3 *)&local_1c4);
    CalculateEdgeControlPoint
              ((D3DXVECTOR3 *)&local_1d0,(D3DXVECTOR3 *)&local_1ac,param_1 + 0x18,0.33333334,
               (D3DXVECTOR3 *)&local_1b8);
    local_1e8 = (local_20c + local_200 + local_1f4 + local_1dc + local_1c4 + local_1b8) * 0.25 -
                ((float)local_1d0 + (float)local_218 + (float)local_1ac) * 0.166666;
    local_1e4 = (local_208 + local_1fc + local_1f0 + local_1d8 + local_1c0 + local_1b4) * 0.25 -
                (local_218._4_4_ + local_1d0._4_4_ + local_1ac._4_4_) * 0.166666;
    local_1e0 = (local_204 + local_1f8 + local_1ec + local_1d4 + local_1bc + local_1b0) * 0.25 -
                (local_210 + local_1c8 + local_1a4) * 0.166666;
    if (param_3 != 0) {
      do {
        fVar3 = *(float *)(param_2 + 4);
        pfVar5 = (float *)((longlong)&local_218 + 4);
        pfVar6 = local_198;
        lVar7 = 10;
        fVar11 = fVar3 * 3.0;
        local_168[0] = 0.0;
        fVar12 = (1.0 - *(float *)param_2) - fVar3;
        local_168[1] = 0.0;
        local_168[2] = 0.0;
        local_198[0] = fVar3 * fVar3 * fVar3;
        local_198[2] = *(float *)param_2 * 3.0 * fVar3 * fVar3;
        local_198[1] = fVar3 * fVar11 * fVar12;
        local_188 = *(float *)param_2 * 6.0 * fVar12 * fVar3;
        local_198[3] = fVar12 * fVar11 * fVar12;
        local_184 = *(float *)param_2 * fVar11 * *(float *)param_2;
        local_180 = fVar12 * fVar12 * fVar12;
        local_178 = fVar12 * 3.0 * *(float *)param_2 * *(float *)param_2;
        local_17c = fVar12 * 3.0 * fVar12 * *(float *)param_2;
        local_174 = *(float *)param_2 * *(float *)param_2 * *(float *)param_2;
        do {
          fVar11 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar1 = pfVar5 + -1;
          fVar4 = *pfVar5;
          pfVar2 = pfVar5 + 1;
          pfVar5 = pfVar5 + 3;
          local_168[0] = local_168[0] + fVar11 * *pfVar1;
          local_168[1] = local_168[1] + fVar11 * fVar4;
          local_168[2] = local_168[2] + fVar11 * *pfVar2;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        if (3 < param_8) {
          pfVar6 = param_5 + 3;
          uVar9 = (ulonglong)(param_8 - 3);
          do {
            *(float *)(((longlong)local_168 - (longlong)param_5) + (longlong)pfVar6) =
                 fVar12 * *(float *)(((longlong)param_6 - (longlong)param_5) + (longlong)pfVar6) +
                 fVar3 * *pfVar6 +
                 *(float *)param_2 *
                 *(float *)(((longlong)param_7 - (longlong)param_5) + (longlong)pfVar6);
            pfVar6 = pfVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        memcpy(param_4,local_168,(ulonglong)param_8 * 4);
        param_4 = param_4 + param_8;
        param_2 = param_2 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  return;
}

// ==========================================================================
// c_D3DXPSGPUpdateSkinnedMesh
// Address: 1800fa8a0   Size: 1298 bytes
// Mangled: ?c_D3DXPSGPUpdateSkinnedMesh@@YAXPEBUD3DXMATRIX@@0PEAE1KKPEAPEAE21KPEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl c_D3DXPSGPUpdateSkinnedMesh(struct D3DXMATRIX const * __ptr64,struct D3DXMATRIX
   const * __ptr64,unsigned char * __ptr64,unsigned char * __ptr64,unsigned long,unsigned
   long,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char *
   __ptr64,unsigned long,float * __ptr64) */

void __cdecl
c_D3DXPSGPUpdateSkinnedMesh
          (D3DXMATRIX *param_1,D3DXMATRIX *param_2,uchar *param_3,uchar *param_4,ulong param_5,
          ulong param_6,uchar **param_7,uchar **param_8,uchar *param_9,ulong param_10,
          float *param_11)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  uchar uVar5;
  uchar *puVar6;
  uchar **ppuVar7;
  ulonglong uVar8;
  uint uVar9;
  size_t _Size;
  float *pfVar10;
  uchar **ppuVar11;
  ulonglong uVar12;
  longlong lVar13;
  float fVar14;
  undefined1 auStack_418 [32];
  ulonglong local_3f8;
  uchar *local_3f0;
  uchar **local_3e8;
  undefined8 local_3e0;
  uchar *local_3d8;
  D3DXMATRIX *local_3d0;
  size_t local_3c8;
  D3DXMATRIX *local_3c0;
  undefined8 local_3b0;
  float local_3a8;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_390;
  float local_38c;
  float local_388;
  float local_378 [196];
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStack_418;
  _Size = (size_t)param_6;
  local_3c8 = (ulonglong)param_10 * 0xc;
  local_3e8 = param_8;
  local_3f0 = param_3;
  local_3d8 = param_4;
  local_3d0 = param_1;
  local_3b0 = _Size;
  _vector_constructor_iterator_(local_378,0xc,0x41,ImagingEngine::PixelABGR16::PixelABGR16);
  local_3c0 = local_3d0;
  if (param_2 != (D3DXMATRIX *)0x0) {
    local_3c0 = param_2;
  }
  if (param_10 == 2) {
    if ((*param_9 == '\0') && (param_9[1] == '\x03')) {
      puVar6 = *param_7;
      pfVar10 = (float *)*param_8;
      ppuVar7 = local_3e8 + 1;
      ppuVar11 = param_7 + 1;
    }
    else {
      if ((param_9[1] != '\0') || (*param_9 != '\x03')) goto LAB_1800faba0;
      puVar6 = param_7[1];
      pfVar10 = (float *)param_8[1];
      ppuVar7 = local_3e8;
      ppuVar11 = param_7;
    }
    if (puVar6 != (uchar *)0x0) {
      local_3e8 = (uchar **)(ulonglong)param_5;
      if (param_5 == 0) {
        return;
      }
      local_3f8 = (longlong)*ppuVar11 - (longlong)pfVar10;
      local_3d8 = (uchar *)((longlong)local_3d8 - (longlong)param_3);
      lVar13 = (longlong)*ppuVar7 - (longlong)pfVar10;
      local_3e0 = (longlong)puVar6 - (longlong)pfVar10;
      do {
        ppuVar7 = local_3e8;
        if (local_3c8 != _Size) {
          memcpy(param_3 + (longlong)local_3d8,param_3,_Size);
          param_3 = param_3 + _Size;
          local_3f0 = param_3;
        }
        pfVar10[0] = 0.0;
        pfVar10[1] = 0.0;
        pfVar10[2] = 0.0;
        *(undefined8 *)((longlong)pfVar10 + lVar13) = 0;
        *(undefined4 *)((longlong)pfVar10 + lVar13 + 8) = 0;
        fVar14 = *param_11;
        if (0.0 <= fVar14) {
          lVar1 = local_3f8 + (longlong)pfVar10;
          do {
            uVar8 = (ulonglong)(longlong)fVar14 >> 1 & 0x7fffffff;
            fVar14 = fVar14 - (float)(uint)((int)uVar8 * 2);
            D3DXVec3TransformCoord();
            (*(code *)PTR_init_D3DXVec3TransformNormal_1801d43d0)
                      (&local_390,lVar1,local_3c0 + uVar8 * 0x40);
            param_11 = param_11 + 1;
            local_3a0 = local_3a0 * fVar14;
            local_39c = local_39c * fVar14;
            local_398 = local_398 * fVar14;
            local_390 = local_390 * fVar14;
            local_38c = local_38c * fVar14;
            local_388 = local_388 * fVar14;
            *pfVar10 = local_3a0 + *pfVar10;
            pfVar10[1] = local_39c + pfVar10[1];
            pfVar10[2] = local_398 + pfVar10[2];
            *(float *)((longlong)pfVar10 + lVar13) =
                 local_390 + *(float *)((longlong)pfVar10 + lVar13);
            *(float *)((longlong)pfVar10 + lVar13 + 4) =
                 local_38c + *(float *)((longlong)pfVar10 + lVar13 + 4);
            *(float *)((longlong)pfVar10 + lVar13 + 8) =
                 local_388 + *(float *)((longlong)pfVar10 + lVar13 + 8);
            fVar14 = *param_11;
          } while (0.0 <= fVar14);
          _Size = local_3b0;
          param_3 = local_3f0;
          ppuVar7 = local_3e8;
        }
        pfVar10 = (float *)((longlong)pfVar10 + _Size);
        param_11 = param_11 + 1;
        local_3e8 = (uchar **)((longlong)ppuVar7 - 1);
      } while (local_3e8 != (uchar **)0x0);
      return;
    }
  }
LAB_1800faba0:
  local_3f8 = (ulonglong)param_10;
  uVar8 = local_3f8;
  local_3e0 = (ulonglong)local_3e0._4_4_ << 0x20;
  if (param_5 != 0) {
    do {
      memset(local_378,0,local_3c8);
      while( true ) {
        puVar6 = local_3d8;
        fVar14 = *param_11;
        if (fVar14 < 0.0) break;
        puVar6 = (uchar *)((ulonglong)(longlong)fVar14 >> 1 & 0x7fffffff);
        uVar12 = 0;
        fVar14 = fVar14 - (float)(uint)((int)puVar6 * 2);
        local_3f0 = puVar6;
        while( true ) {
          local_3f8 = CONCAT44(local_3f8._4_4_,(uint)uVar12);
          if (param_10 <= (uint)uVar12) break;
          uVar5 = param_9[uVar12];
          if (uVar5 == '\0') {
            D3DXVec3TransformCoord();
          }
          else if (uVar5 == '\x03') {
            (*(code *)PTR_init_D3DXVec3TransformNormal_1801d43d0)
                      (&local_3b0,param_7[uVar12],local_3c0 + (longlong)puVar6 * 0x40);
          }
          else {
            if ((uVar5 != '\x06') && (uVar5 != '\a')) {
              return;
            }
            (*(code *)PTR_init_D3DXVec3TransformNormal_1801d43d0)
                      (&local_3b0,param_7[uVar12],local_3d0 + (longlong)local_3f0 * 0x40);
            puVar6 = local_3f0;
          }
          local_3b0._0_4_ = (float)local_3b0 * fVar14;
          local_3b0._4_4_ = local_3b0._4_4_ * fVar14;
          local_3a8 = local_3a8 * fVar14;
          fVar3 = local_378[uVar12 * 3 + 1];
          fVar4 = local_378[uVar12 * 3 + 2];
          local_378[uVar12 * 3] = (float)local_3b0 + local_378[uVar12 * 3];
          local_378[uVar12 * 3 + 1] = local_3b0._4_4_ + fVar3;
          local_378[uVar12 * 3 + 2] = local_3a8 + fVar4;
          uVar12 = (ulonglong)((int)local_3f8 + 1);
        }
        param_11 = param_11 + 1;
      }
      if (local_3c8 != _Size) {
        memcpy(local_3d8,param_3,_Size);
        local_3d8 = puVar6 + _Size;
        param_3 = param_3 + _Size;
      }
      if (param_10 != 0) {
        ppuVar7 = local_3e8;
        pfVar10 = local_378;
        uVar12 = uVar8;
        do {
          puVar6 = *ppuVar7;
          *(undefined8 *)puVar6 = *(undefined8 *)pfVar10;
          *(float *)(puVar6 + 8) = pfVar10[2];
          *ppuVar7 = *ppuVar7 + _Size;
          plVar2 = (longlong *)(((longlong)param_7 - (longlong)local_3e8) + (longlong)ppuVar7);
          *plVar2 = *plVar2 + _Size;
          ppuVar7 = ppuVar7 + 1;
          uVar12 = uVar12 - 1;
          pfVar10 = pfVar10 + 3;
        } while (uVar12 != 0);
      }
      param_11 = param_11 + 1;
      uVar9 = (int)local_3e0 + 1;
      local_3e0 = CONCAT44(local_3e0._4_4_,uVar9);
    } while (uVar9 < param_5);
  }
  return;
}

// ==========================================================================
// StringCbCatA
// Address: 1801201d0   Size: 188 bytes
// Mangled: ?StringCbCatA@@YAJPEAD_KPEBD@Z
// ==========================================================================
/* long __cdecl StringCbCatA(char * __ptr64,unsigned __int64,char const * __ptr64) */

long __cdecl StringCbCatA(char *param_1,__uint64 param_2,char *param_3)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  __uint64 _Var7;
  longlong lVar8;
  
  if (param_2 - 1 < 0x7fffffff) {
    pcVar1 = param_1;
    _Var7 = param_2;
    do {
      if (*pcVar1 == '\0') break;
      pcVar1 = pcVar1 + 1;
      _Var7 = _Var7 - 1;
    } while (_Var7 != 0);
    uVar5 = ~-(uint)(_Var7 != 0) & 0x80070057;
    uVar6 = -(ulonglong)(_Var7 != 0) & param_2 - _Var7;
    if (_Var7 != 0) {
      pcVar1 = param_1 + uVar6;
      lVar4 = param_2 - uVar6;
      if (lVar4 != 0) {
        lVar2 = (uVar6 - param_2) + 0x7ffffffe + lVar4;
        lVar8 = (longlong)param_3 - (longlong)pcVar1;
        do {
          if ((lVar2 == 0) || (pcVar1[lVar8] == '\0')) break;
          *pcVar1 = pcVar1[lVar8];
          lVar2 = lVar2 + -1;
          pcVar1 = pcVar1 + 1;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      pcVar3 = pcVar1 + -1;
      if (lVar4 != 0) {
        pcVar3 = pcVar1;
      }
      uVar5 = ~-(uint)(lVar4 != 0) & 0x8007007a;
      *pcVar3 = '\0';
    }
  }
  else {
    uVar5 = 0x80070057;
  }
  return uVar5;
}

// ==========================================================================
// __GSHandlerCheck
// Address: 180178ffc   Size: 29 bytes
// ==========================================================================
undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}

// ==========================================================================
// __GSHandlerCheckCommon
// Address: 180179020   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}

// ==========================================================================
// __GSHandlerCheck_EH4
// Address: 180179084   Size: 127 bytes
// ==========================================================================
void __GSHandlerCheck_EH4(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    __CxxFrameHandler4(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __GSHandlerCheck_SEH
// Address: 18017910c   Size: 133 bytes
// ==========================================================================
void __GSHandlerCheck_SEH
               (_EXCEPTION_RECORD *param_1,void *param_2,_CONTEXT *param_3,
               _DISPATCHER_CONTEXT *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((param_1->ExceptionFlags & 0x66) != 0) + 1) != 0) {
    __C_specific_handler(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __chkstk
// Address: 1801791b0   Size: 78 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}

// ==========================================================================
// strcmp
// Address: 180179204   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl strcmp(char *_Str1,char *_Str2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180179204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = strcmp(_Str1,_Str2);
  return iVar1;
}

// ==========================================================================
// _CxxThrowException
// Address: 180179210   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x000180179210. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcmp
// Address: 18017921c   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018017921c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}

// ==========================================================================
// memcpy
// Address: 180179228   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180179228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// memmove
// Address: 180179234   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180179234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 180179260   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 180179280   Size: 2 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000180179280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// _guard_xfg_dispatch_icall_nop
// Address: 1801792a0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_xfg_dispatch_icall_nop(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image$filt$0
// Address: 1801793cf   Size: 23 bytes
// ==========================================================================
bool __scrt_is_nonwritable_in_current_image_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ==========================================================================
// DllCanUnloadNow$catch$1
// Address: 18017945e   Size: 81 bytes
// ==========================================================================
undefined8 DllCanUnloadNow_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// DllGetClassObject$dtor$1
// Address: 1801794b6   Size: 12 bytes
// ==========================================================================
void DllGetClassObject_dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
            ((PtrRef<ImagingEngine::IViewCallbackNative> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// DllGetClassObject$catch$5
// Address: 1801794c8   Size: 65 bytes
// ==========================================================================
undefined8 DllGetClassObject_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// IsolationAwareCreateWindowExW$fin$0
// Address: 18017cdbd   Size: 108 bytes
// ==========================================================================
void IsolationAwareCreateWindowExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x60) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0xc0));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW$fin$0
// Address: 18017ce30   Size: 104 bytes
// ==========================================================================
void IsolationAwareGetClassInfoExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x58));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareRegisterClassExW$fin$0
// Address: 18017ce9f   Size: 105 bytes
// ==========================================================================
void IsolationAwareRegisterClassExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(short *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk$fin$0
// Address: 18017cf0f   Size: 34 bytes
// ==========================================================================
void WinbaseIsolationAwarePrivatetRgzlnPgpgk_fin_0(undefined8 param_1,longlong param_2)

{
  DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// _guard_dispatch_icall$thunk$10345483385596137414
// Address: 18017f010   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall_thunk_10345483385596137414(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

