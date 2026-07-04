// operator new(unsigned long)
// source: libswordigo_v1.4.12.so.c:631631-634312 (impl)
void * operator_new(ulong param_1)

{
  void *pvVar1;
  code *pcVar2;
  undefined8 *puVar3;
  
                    // try { // try from 0061e530 to 0071e543 has its CatchHandler @ 0061eab8
  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar1 = malloc(param_1);
  while( true ) {
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
                    // try { // try from 0061e544 to 0071e553 has its CatchHandler @ 0061ea5c
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
    pvVar1 = malloc(param_1);
  }
  puVar3 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar3 = &PTR__bad_alloc_007dbab0;
                    // try { // try from 0061e588 to 0071e5bb has its CatchHandler @ 0061ebd0
                    // WARNING: Subroutine does not return
  __cxa_throw(puVar3,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
}



// operator new[](unsigned long)

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



// __cxxabiv1::__pointer_type_info::__is_pointer_p() const

undefined8 __cxxabiv1::__pointer_type_info::__is_pointer_p(void)

{
  return 1;
}



// __cxxabiv1::__pointer_type_info::~__pointer_type_info()

void __thiscall __cxxabiv1::__pointer_type_info::~__pointer_type_info(__pointer_type_info *this)

{
                    // try { // try from 0061e5bc to 0071e5c7 has its CatchHandler @ 0061ea54
                    // try { // try from 0061e5c8 to 0071e5db has its CatchHandler @ 0061e9fc
  *(undefined ***)this = &PTR____pointer_type_info_007d9970;
  __pbase_type_info::~__pbase_type_info((__pbase_type_info *)this);
  return;
}



// __cxxabiv1::__pointer_type_info::~__pointer_type_info()

void __thiscall __cxxabiv1::__pointer_type_info::~__pointer_type_info(__pointer_type_info *this)

{
  ~__pointer_type_info(this);
                    // try { // try from 0061e5f0 to 0071e623 has its CatchHandler @ 0061eac8
  operator_delete(this);
  return;
}



// __cxxabiv1::__pointer_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
// unsigned int) const

byte __thiscall
__cxxabiv1::__pointer_type_info::__pointer_catch
          (__pointer_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  char *__s1;
  
  if (param_3 < 2) {
    plVar3 = *(long **)(this + 0x18);
                    // try { // try from 0061e63c to 0071e64b has its CatchHandler @ 0061e914
    __s1 = (char *)plVar3[1];
    if ((__s1 == "v") || ((*__s1 != '*' && (iVar2 = strcmp(__s1,"v"), iVar2 == 0)))) {
      bVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x18))(*(long **)(param_1 + 0x18));
                    // try { // try from 0061e694 to 0071e6a7 has its CatchHandler @ 0061e910
      return bVar1 ^ 1;
    }
  }
  else {
    plVar3 = *(long **)(this + 0x18);
  }
  bVar1 = (**(code **)(*plVar3 + 0x20))(plVar3,*(undefined8 *)(param_1 + 0x18),param_2,param_3 + 2);
                    // try { // try from 0061e624 to 0071e62f has its CatchHandler @ 0061e9a8
                    // try { // try from 0061e630 to 0071e63b has its CatchHandler @ 0061e94c
  return bVar1;
}



void __cxa_pure_virtual(void)

{
                    // try { // try from 0061e6b8 to 0071ec37 has its CatchHandler @ 0061e2f8
  write(2,"pure virtual method called\n",0x1b);
                    // WARNING: Subroutine does not return
  std::terminate();
}



void __cxa_deleted_virtual(void)

{
  write(2,"deleted virtual method called\n",0x1e);
                    // WARNING: Subroutine does not return
  std::terminate();
}



// __cxxabiv1::__si_class_type_info::~__si_class_type_info()

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_007d99e0;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return;
}



// __cxxabiv1::__si_class_type_info::~__si_class_type_info()

void __thiscall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  ~__si_class_type_info(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__si_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
// __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
// const*, __cxxabiv1::__class_type_info::__dyncast_result&) const

undefined1 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,long param_1,undefined8 param_3,long param_4,long param_5,
          long param_6,long param_7,long *param_8)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if (__s1 == *(char **)(param_4 + 8)) {
LAB_0061e7c8:
    *param_8 = param_5;
    *(int *)(param_8 + 1) = (int)param_3;
    if (-1 < param_1) {
      uVar4 = 6;
      if (param_7 != param_5 + param_1) {
        uVar4 = 1;
      }
      *(undefined4 *)(param_8 + 2) = uVar4;
      return 0;
    }
    uVar2 = 0;
    if (param_1 == -2) {
      *(undefined4 *)(param_8 + 2) = 1;
    }
  }
  else {
    cVar1 = *__s1;
    if (cVar1 != '*') {
      iVar3 = strcmp(__s1,*(char **)(param_4 + 8));
      if (iVar3 == 0) goto LAB_0061e7c8;
    }
    if (param_5 == param_7) {
      if (__s1 == *(char **)(param_6 + 8)) {
LAB_0061e864:
        *(int *)((long)param_8 + 0xc) = (int)param_3;
        return 0;
      }
      if (cVar1 != '*') {
        iVar3 = strcmp(__s1,*(char **)(param_6 + 8));
        if (iVar3 == 0) goto LAB_0061e864;
      }
    }
    uVar2 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                      (*(long **)(this + 0x10),param_1,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar2;
}



// __cxxabiv1::__si_class_type_info::__do_find_public_src(long, void const*,
// __cxxabiv1::__class_type_info const*, void const*) const

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_find_public_src
          (__si_class_type_info *this,long param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *__s1;
  
  if (param_4 == param_2) {
    __s1 = *(char **)(this + 8);
    if (__s1 == *(char **)(param_3 + 8)) {
      return 6;
    }
                    // catch() { ... } // from try @ 0061e6a8 with catch @ 0061e8d8
    if ((*__s1 != '*') && (iVar2 = strcmp(__s1,*(char **)(param_3 + 8)), iVar2 == 0)) {
      return 6;
    }
  }
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))
                    (*(long **)(this + 0x10),param_1,param_2,param_3,param_4);
  return uVar1;
}



// __cxxabiv1::__si_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
// __cxxabiv1::__class_type_info::__upcast_result&) const

char __thiscall
__cxxabiv1::__si_class_type_info::__do_upcast
          (__si_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  char cVar1;
  
                    // catch() { ... } // from try @ 0061e694 with catch @ 0061e910
                    // catch() { ... } // from try @ 0061e63c with catch @ 0061e914
  cVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (cVar1 == '\0') {
                    // catch() { ... } // from try @ 0061e630 with catch @ 0061e94c
    cVar1 = (**(code **)(**(long **)(this + 0x10) + 0x30))
                      (*(long **)(this + 0x10),param_1,param_2,param_3);
  }
  return cVar1;
}



void FUN_0061e970(void)

{
  return;
}



undefined8 FUN_0061e974(void)

{
  return 0;
}



undefined8 FUN_0061e97c(void)

{
  return 0;
}



undefined8 FUN_0061e984(void)

{
  return 0;
}



void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



bool FUN_0061e990(long param_1,long param_2)

{
  int iVar1;
  char *__s1;
  
  __s1 = *(char **)(param_1 + 8);
  if (__s1 == *(char **)(param_2 + 8)) {
    return true;
  }
                    // catch() { ... } // from try @ 0061e624 with catch @ 0061e9a8
  if (*__s1 != '*') {
    iVar1 = strcmp(__s1,*(char **)(param_2 + 8));
    return iVar1 == 0;
  }
  return false;
}



// __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info()

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_007d9a70;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return;
}



// __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info()

void __thiscall
__cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
                    // catch() { ... } // from try @ 0061e5c8 with catch @ 0061e9fc
  ~__vmi_class_type_info(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__vmi_class_type_info::__do_find_public_src(long, void const*,
// __cxxabiv1::__class_type_info const*, void const*) const

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,long param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char *__s1;
  long lVar5;
  __vmi_class_type_info *p_Var6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_2 == param_4) {
    __s1 = *(char **)(this + 8);
    if (__s1 == *(char **)(param_3 + 8)) {
      return 6;
    }
    if ((*__s1 != '*') && (iVar3 = strcmp(__s1,*(char **)(param_3 + 8)), iVar3 == 0)) {
      return 6;
    }
  }
  uVar8 = (ulong)*(uint *)(this + 0x14);
                    // catch() { ... } // from try @ 0061e5bc with catch @ 0061ea54
  uVar7 = 1;
                    // catch() { ... } // from try @ 0061e544 with catch @ 0061ea5c
  p_Var6 = this + uVar8 * 0x10;
  if (uVar8 != 0) {
    do {
      uVar4 = *(ulong *)(p_Var6 + 0x10);
      lVar5 = (long)uVar4 >> 8;
      if ((((uint)uVar4 >> 1 & 1) != 0) && (((uVar4 & 1) == 0 || (param_1 != -3)))) {
        if ((uVar4 & 1) != 0) {
          lVar5 = *(long *)(*(long *)param_2 + lVar5);
        }
        uVar2 = (**(code **)(**(long **)(p_Var6 + 8) + 0x40))
                          (*(long **)(p_Var6 + 8),param_1,(long)param_2 + lVar5,param_3,param_4);
        if (3 < (int)uVar2) {
          return uVar2 | (uint)(uVar4 & 1);
        }
      }
                    // catch() { ... } // from try @ 0061e530 with catch @ 0061eab8
      bVar1 = uVar7 != uVar8;
      p_Var6 = p_Var6 + -0x10;
      uVar7 = uVar7 + 1;
    } while (bVar1);
  }
                    // catch() { ... } // from try @ 0061e5f0 with catch @ 0061eac8
  return 1;
}



// __cxxabiv1::__vmi_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
// __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
// const*, __cxxabiv1::__class_type_info::__dyncast_result&) const

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,long param_1,uint param_3,long *param_4,long *param_5,
          long param_6,long *param_7,long *param_8)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *__s2;
  long lVar11;
  ulong uVar12;
  char *__s1;
  ulong uVar13;
  char cVar14;
  ulong uVar15;
  __vmi_class_type_info *p_Var16;
  long local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((long)param_8 + 0x14) >> 4 & 1) != 0) {
    *(undefined4 *)((long)param_8 + 0x14) = *(undefined4 *)(this + 0x10);
  }
  __s1 = *(char **)(this + 8);
  if (param_5 == param_7) {
    if (__s1 == *(char **)(param_6 + 8)) {
LAB_0061ee5c:
      *(uint *)((long)param_8 + 0xc) = param_3;
      return '\0';
    }
    if (*__s1 == '*') {
      if (__s1 != (char *)param_4[1]) goto LAB_0061ebb0;
      goto LAB_0061eee4;
    }
    iVar5 = strcmp(__s1,*(char **)(param_6 + 8));
    if (iVar5 == 0) goto LAB_0061ee5c;
    __s2 = (char *)param_4[1];
    if (__s1 == __s2) goto LAB_0061eee4;
  }
  else {
    __s2 = (char *)param_4[1];
    if (__s2 == __s1) goto LAB_0061eee4;
    if (*__s1 == '*') goto LAB_0061ebb0;
  }
  iVar5 = strcmp(__s1,__s2);
  if (iVar5 != 0) {
LAB_0061ebb0:
    cVar14 = '\0';
    bVar3 = 0;
    uVar12 = (long)param_7 - param_1;
    if (param_1 < 0) {
      uVar12 = 0;
    }
                    // catch() { ... } // from try @ 0061e588 with catch @ 0061ebd0
    bVar2 = true;
    do {
      uVar15 = 0;
      uVar13 = (ulong)*(uint *)(this + 0x14);
      p_Var16 = this + uVar13 * 0x10;
      if (uVar13 != 0) {
        do {
          local_4 = *(uint *)((long)param_8 + 0x14);
          uVar8 = *(ulong *)(p_Var16 + 0x10);
          local_18 = 0;
          local_10 = 0;
          lVar11 = (long)uVar8 >> 8;
          local_c = 0;
          local_8 = 0;
          uVar9 = param_3;
          if ((uVar8 & 1) != 0) {
            lVar11 = *(long *)(*param_5 + lVar11);
            uVar9 = param_3 | 1;
          }
                    // try { // try from 0061ec38 to 0071ec5f has its CatchHandler @ 0061ec7c
          if ((uVar12 == 0) || (uVar12 < (ulong)((long)param_5 + lVar11) != bVar2)) {
            if (((uint)uVar8 >> 1 & 1) == 0) {
              if ((param_1 == -2) && ((local_4 & 3) == 0)) goto LAB_0061eccc;
              uVar9 = uVar9 & 0xfffffffd;
            }
                    // try { // try from 0061ec60 to 0071ed6b has its CatchHandler @ 0061e2f8
            cVar4 = (**(code **)(**(long **)(p_Var16 + 8) + 0x38))
                              (*(long **)(p_Var16 + 8),param_1,uVar9,param_4,(long)param_5 + lVar11,
                               param_6,param_7,&local_18);
            uVar7 = local_8;
                    // catch() { ... } // from try @ 0061ec38 with catch @ 0061ec7c
                    // catch() { ... } // from try @ 0061e3f4 with catch @ 0061ec80
            uVar9 = local_c | *(uint *)((long)param_8 + 0xc);
            *(uint *)((long)param_8 + 0xc) = uVar9;
            if ((local_8 & 0xfffffffb) == 2) {
              *param_8 = local_18;
              *(uint *)(param_8 + 1) = local_10;
              *(uint *)(param_8 + 2) = local_8;
              return cVar4;
            }
            lVar11 = *param_8;
            if (cVar14 == '\0') {
              if (lVar11 == 0) {
                *param_8 = local_18;
                *(uint *)(param_8 + 1) = local_10;
                cVar14 = cVar4;
                if (((uVar9 != 0) && (local_18 != 0)) && ((*(uint *)(this + 0x10) & 1) == 0)) {
                  return cVar4;
                }
              }
              else {
LAB_0061ecb0:
                    // catch() { ... } // from try @ 0061e3d8 with catch @ 0061ecb8
                if (lVar11 == local_18) {
                  *(uint *)(param_8 + 1) = *(uint *)(param_8 + 1) | local_10;
                }
                else {
                    // catch() { ... } // from try @ 0061e3a8 with catch @ 0061ecbc
                  if ((cVar4 != '\0') || (local_18 != 0)) goto LAB_0061ed24;
                }
              }
            }
            else {
              if (lVar11 != 0) goto LAB_0061ecb0;
              if (local_18 == 0) goto LAB_0061ecc4;
LAB_0061ed24:
              uVar6 = *(uint *)(param_8 + 2);
              if (((int)uVar9 < 4) ||
                 (((uVar9 & 1) != 0 && ((*(uint *)((long)param_8 + 0x14) >> 1 & 1) != 0)))) {
                if (0 < (int)uVar6) {
LAB_0061ed4c:
                  if (0 < (int)uVar7) {
LAB_0061ed54:
                    uVar9 = uVar6 ^ uVar7;
                    local_8 = uVar7;
                    goto joined_r0x0061ede0;
                  }
                  if ((3 < (int)uVar6) &&
                     (((uVar6 & 1) == 0 || ((*(uint *)(this + 0x10) >> 1 & 1) == 0)))) {
                    if (3 < (int)(uVar6 ^ 1)) {
                      uVar9 = uVar6 & 2;
                      goto LAB_0061ed6c;
                    }
                    goto LAB_0061edf0;
                  }
                  if (param_1 < 0) {
                    if (param_1 == -2) goto LAB_0061ee14;
                    uVar7 = (**(code **)(*param_4 + 0x40))(param_4,param_1,local_18,param_6,param_7)
                    ;
                    goto LAB_0061ed54;
                  }
                  if (param_7 != (long *)(local_18 + param_1)) {
                    uVar7 = uVar6 ^ 1;
                    goto LAB_0061ee18;
                  }
                  local_8 = uVar6 & 6;
                  if (3 < (int)(uVar6 ^ 6)) goto LAB_0061f094;
LAB_0061ede8:
                  if (3 < (int)local_8) {
                    *param_8 = 0;
                    *(undefined4 *)(param_8 + 2) = 2;
                    return '\x01';
                  }
                  goto LAB_0061edf0;
                }
                if (((int)local_8 < 4) ||
                   (((local_8 & 1) != 0 && ((*(uint *)(this + 0x10) >> 1 & 1) != 0)))) {
                  if (param_1 < 0) {
                    if (param_1 != -2) {
                      uVar6 = (**(code **)(*param_4 + 0x40))(param_4,param_1,lVar11,param_6,param_7)
                      ;
                      goto LAB_0061ed4c;
                    }
                    if ((int)local_8 < 1) goto LAB_0061edf4;
LAB_0061ef7c:
                    uVar6 = 1;
                    goto LAB_0061ed54;
                  }
                  if (param_7 == (long *)(lVar11 + param_1)) {
                    uVar6 = 6;
                    if (0 < (int)local_8) goto LAB_0061ed54;
                    goto LAB_0061ed68;
                  }
                  if (0 < (int)local_8) goto LAB_0061ef7c;
                  if (param_7 != (long *)(local_18 + param_1)) {
                    uVar6 = 1;
                    uVar7 = 0;
                    goto LAB_0061ee18;
                  }
LAB_0061f094:
                  local_8 = 0;
                  uVar9 = 2;
                }
                else {
                  uVar6 = 1;
                  if ((int)(local_8 ^ 1) < 4) goto LAB_0061ede4;
LAB_0061eda0:
                  uVar9 = local_8 & 2;
                }
                *param_8 = local_18;
                cVar14 = '\0';
                *(uint *)(param_8 + 1) = local_10;
                uVar6 = local_8;
LAB_0061ed6c:
                *(uint *)(param_8 + 2) = uVar6;
                if (uVar9 != 0) {
                  return '\0';
                }
                if ((uVar6 & 1) == 0) {
                  return '\0';
                }
                uVar9 = *(uint *)((long)param_8 + 0xc);
              }
              else {
                if (uVar6 == 0) {
                  if (local_8 != 0) {
                    uVar6 = 1;
LAB_0061edd0:
                    uVar9 = uVar6 ^ local_8;
joined_r0x0061ede0:
                    if (3 < (int)uVar9) {
                      if (3 < (int)local_8) goto LAB_0061eda0;
LAB_0061ed68:
                    // catch() { ... } // from try @ 0061e348 with catch @ 0061ed68
                      uVar9 = uVar6 & 2;
                      goto LAB_0061ed6c;
                    }
LAB_0061ede4:
                    local_8 = uVar6 & local_8;
                    goto LAB_0061ede8;
                  }
                }
                else {
                  if (local_8 != 0) goto LAB_0061edd0;
LAB_0061ee14:
                  uVar7 = uVar6 ^ 1;
LAB_0061ee18:
                  uVar9 = uVar6 & 2;
                  if (3 < (int)uVar7) goto LAB_0061ed6c;
LAB_0061edf0:
                  uVar9 = *(uint *)((long)param_8 + 0xc);
                }
LAB_0061edf4:
                *param_8 = 0;
                *(undefined4 *)(param_8 + 2) = 1;
                cVar14 = '\x01';
              }
            }
LAB_0061ecc4:
            if (uVar9 == 4) {
              return cVar14;
            }
          }
          else {
            bVar3 = 1;
          }
LAB_0061eccc:
          uVar15 = uVar15 + 1;
          p_Var16 = p_Var16 + -0x10;
        } while (uVar13 != uVar15);
      }
      bVar1 = bVar3 & bVar2;
      bVar3 = 1;
                    // catch() { ... } // from try @ 0061e35c with catch @ 0061ecf4
      bVar2 = false;
      if (bVar1 == 0) {
        return cVar14;
      }
    } while( true );
  }
LAB_0061eee4:
  *param_8 = (long)param_5;
  *(uint *)(param_8 + 1) = param_3;
  if (-1 < param_1) {
    uVar10 = 6;
    if (param_7 != (long *)((long)param_5 + param_1)) {
      uVar10 = 1;
    }
    *(undefined4 *)(param_8 + 2) = uVar10;
    return '\0';
  }
  if (param_1 == -2) {
    *(undefined4 *)(param_8 + 2) = 1;
  }
  return '\0';
}



// __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
// __cxxabiv1::__class_type_info::__upcast_result&) const

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *__s1;
  ulong uVar4;
  long lVar5;
  __vmi_class_type_info *p_Var6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long local_18;
  uint local_10;
  uint local_c;
  long local_8;
  
                    // try { // try from 0061f0fc to 0071f133 has its CatchHandler @ 0061f0fc
                    // catch() { ... } // from try @ 0061f0fc with catch @ 0061f0fc
                    // catch() { ... } // from try @ 0061f13c with catch @ 0061f0fc
                    // catch() { ... } // from try @ 0061f438 with catch @ 0061f0fc
                    // catch() { ... } // from try @ 0061f5e8 with catch @ 0061f0fc
                    // catch() { ... } // from try @ 0061f6f4 with catch @ 0061f0fc
  cVar2 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (cVar2 == '\0') {
    uVar7 = *(uint *)(param_3 + 0xc);
    if ((uVar7 >> 4 & 1) != 0) {
                    // try { // try from 0061f2e8 to 0071f2f3 has its CatchHandler @ 0061f604
      uVar7 = *(uint *)(this + 0x10);
    }
    uVar9 = 0;
    uVar8 = (ulong)*(uint *)(this + 0x14);
                    // try { // try from 0061f134 to 0071f13b has its CatchHandler @ 0061f680
    p_Var6 = this + uVar8 * 0x10;
                    // try { // try from 0061f13c to 0071f157 has its CatchHandler @ 0061f0fc
    if (uVar8 != 0) {
      do {
        uVar4 = *(ulong *)(p_Var6 + 0x10);
        local_18 = 0;
        local_10 = 0;
                    // try { // try from 0061f158 to 0071f15f has its CatchHandler @ 0061f67c
        local_8 = 0;
                    // try { // try from 0061f164 to 0071f16b has its CatchHandler @ 0061f6a8
        if (((uVar4 >> 1 & 1) != 0) || ((uVar7 & 1) != 0)) {
          if (param_2 == (void *)0x0) {
                    // try { // try from 0061f23c to 0071f2cf has its CatchHandler @ 0061f6a8
            lVar5 = 0;
          }
          else {
                    // try { // try from 0061f16c to 0071f177 has its CatchHandler @ 0061f698
            lVar5 = (long)uVar4 >> 8;
            if ((uVar4 & 1) != 0) {
              lVar5 = *(long *)(*(long *)param_2 + lVar5);
            }
            lVar5 = (long)param_2 + lVar5;
          }
          local_c = uVar7;
          cVar2 = (**(code **)(**(long **)(p_Var6 + 8) + 0x30))
                            (*(long **)(p_Var6 + 8),param_1,lVar5,&local_18);
          if (cVar2 != '\0') {
            if (((uVar4 & 1) != 0) && (local_8 == 0x10)) {
              local_8 = *(long *)(p_Var6 + 8);
            }
                    // try { // try from 0061f1c0 to 0071f1ef has its CatchHandler @ 0061f4f4
            if (((uVar4 >> 1 & 1) == 0) && (3 < (int)local_10)) {
              local_10 = local_10 & 0xfffffffd;
            }
            lVar5 = *(long *)(param_3 + 0x10);
            if (lVar5 == 0) {
              *(long *)param_3 = local_18;
              *(ulong *)(param_3 + 8) = CONCAT44(local_c,local_10);
              uVar1 = *(uint *)(param_3 + 8);
              *(long *)(param_3 + 0x10) = local_8;
              if ((int)uVar1 < 4) {
                return cVar2;
              }
              if ((uVar1 >> 1 & 1) == 0) {
                if ((uVar1 & 1) == 0) {
                  return cVar2;
                }
                    // try { // try from 0061f2d4 to 0071f2e7 has its CatchHandler @ 0061f678
                uVar1 = *(uint *)(this + 0x10) >> 1;
              }
              else {
                uVar1 = *(uint *)(this + 0x10);
              }
              if ((uVar1 & 1) == 0) {
                return cVar2;
              }
            }
            else {
              if (*(long *)param_3 != local_18) {
                *(undefined8 *)param_3 = 0;
                *(undefined4 *)(param_3 + 8) = 2;
                    // try { // try from 0061f30c to 0071f317 has its CatchHandler @ 0061f694
                    // try { // try from 0061f318 to 0071f31f has its CatchHandler @ 0061f5ec
                return cVar2;
              }
              if (*(long *)param_3 == 0) {
                if ((local_8 == 0x10) || (lVar5 == 0x10)) {
LAB_0061f2bc:
                  *(undefined4 *)(param_3 + 8) = 2;
                  return cVar2;
                }
                __s1 = *(char **)(local_8 + 8);
                if ((__s1 != *(char **)(lVar5 + 8)) &&
                   ((*__s1 == '*' || (iVar3 = strcmp(__s1,*(char **)(lVar5 + 8)), iVar3 != 0))))
                goto LAB_0061f2bc;
              }
              *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) | local_10;
            }
          }
        }
        uVar9 = uVar9 + 1;
        p_Var6 = p_Var6 + -0x10;
      } while (uVar8 != uVar9);
    }
                    // try { // try from 0061f210 to 0071f237 has its CatchHandler @ 0061f698
    cVar2 = *(int *)(param_3 + 8) != 0;
  }
  return cVar2;
}



char * FUN_0061f31c(uint param_1)

{
                    // try { // try from 0061f320 to 0071f32b has its CatchHandler @ 0061f694
                    // try { // try from 0061f338 to 0071f33b has its CatchHandler @ 0061f59c
  switch(param_1 & 0x3d) {
  case 1:
  case 0x11:
                    // try { // try from 0061f388 to 0071f3af has its CatchHandler @ 0061f4f0
    return "a";
  default:
    return (char *)0x0;
  case 5:
  case 0x15:
    return "ab";
  case 8:
                    // try { // try from 0061f3dc to 0071f3ef has its CatchHandler @ 0061f544
    return "r";
  case 9:
  case 0x19:
                    // try { // try from 0061f360 to 0071f367 has its CatchHandler @ 0061f54c
    return "a+";
  case 0xc:
    return "rb";
  case 0xd:
  case 0x1d:
    return "a+b";
  case 0x10:
  case 0x30:
    return "w";
  case 0x14:
  case 0x34:
    return "wb";
  case 0x18:
    return "r+";
  case 0x1c:
    return "r+b";
  case 0x38:
                    // try { // try from 0061f3cc to 0071f3db has its CatchHandler @ 0061f548
    return "w+";
  case 0x3c:
    return "w+b";
  }
}



size_t FUN_0061f3e0(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __n;
  
  __n = param_3;
  do {
                    // try { // try from 0061f410 to 0071f437 has its CatchHandler @ 0061f694
    while (sVar1 = write(param_1,param_2,__n), sVar1 == -1) {
                    // try { // try from 0061f438 to 0071f517 has its CatchHandler @ 0061f0fc
      piVar2 = (int *)__errno();
      if (*piVar2 != 4) {
        return param_3 - __n;
      }
    }
    __n = __n - sVar1;
    param_2 = (void *)((long)param_2 + sVar1);
  } while (__n != 0);
  return param_3;
}



void FUN_0061f45c(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}



void FUN_0061f468(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  FILE *__stream;
  
  __stream = (FILE *)*param_1;
  if ((__stream != (FILE *)0x0) && (*(char *)(param_1 + 1) != '\0')) {
    piVar2 = (int *)__errno();
    *piVar2 = 0;
    iVar1 = fclose(__stream);
    while ((iVar1 != 0 && (*piVar2 == 4))) {
      iVar1 = fclose((FILE *)*param_1);
    }
  }
  return;
}



long * FUN_0061f4d0(long *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  FILE *__stream;
  
  if ((param_2 != 0) && (*param_1 == 0)) {
                    // catch() { ... } // from try @ 0061f388 with catch @ 0061f4f0
                    // catch() { ... } // from try @ 0061f1c0 with catch @ 0061f4f4
    piVar2 = (int *)__errno();
    __stream = (FILE *)0x0;
    *piVar2 = 0;
    while( true ) {
      iVar1 = fflush(__stream);
      if (iVar1 == 0) {
        *param_1 = param_2;
        *(undefined1 *)(param_1 + 1) = 0;
                    // try { // try from 0061f518 to 0071f5e7 has its CatchHandler @ 0061f6fc
        return param_1;
      }
      if (*piVar2 != 4) break;
                    // catch() { ... } // from try @ 0061f3cc with catch @ 0061f548
      __stream = (FILE *)*param_1;
                    // catch() { ... } // from try @ 0061f360 with catch @ 0061f54c
    }
  }
                    // catch() { ... } // from try @ 0061f3dc with catch @ 0061f544
  return (long *)0x0;
}



long * FUN_0061f550(long *param_1,int param_2,undefined4 param_3)

{
  char *__modes;
  FILE *__stream;
  
  __modes = (char *)FUN_0061f31c(param_3);
  if ((__modes != (char *)0x0) && (*param_1 == 0)) {
    __stream = fdopen(param_2,__modes);
    *param_1 = (long)__stream;
    if (__stream != (FILE *)0x0) {
                    // catch() { ... } // from try @ 0061f338 with catch @ 0061f59c
      *(undefined1 *)(param_1 + 1) = 1;
      if (param_2 != 0) {
        return param_1;
      }
      setvbuf(__stream,(char *)0x0,2,0);
      return param_1;
    }
  }
  return (long *)0x0;
}



long * FUN_0061f5e8(long *param_1,char *param_2,undefined4 param_3)

{
  char *__modes;
  FILE *pFVar1;
  
                    // try { // try from 0061f5e8 to 0071f6cb has its CatchHandler @ 0061f0fc
                    // catch() { ... } // from try @ 0061f318 with catch @ 0061f5ec
  __modes = (char *)FUN_0061f31c(param_3);
                    // catch() { ... } // from try @ 0061f2e8 with catch @ 0061f604
  if ((__modes != (char *)0x0) && (*param_1 == 0)) {
    pFVar1 = fopen(param_2,__modes);
    *param_1 = (long)pFVar1;
    if (pFVar1 != (FILE *)0x0) {
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  return (long *)0x0;
}



bool FUN_0061f654(long *param_1)

{
  return *param_1 != 0;
}



int FUN_0061f664(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = fileno((FILE *)*param_1);
                    // catch() { ... } // from try @ 0061f2d4 with catch @ 0061f678
  return iVar1;
}



undefined8 FUN_0061f68c(undefined8 *param_1)

{
  return *param_1;
}



long * FUN_0061f694(long *param_1)

{
  int iVar1;
  int *piVar2;
  FILE *__stream;
  
                    // catch() { ... } // from try @ 0061f30c with catch @ 0061f694
                    // catch() { ... } // from try @ 0061f320 with catch @ 0061f694
                    // catch() { ... } // from try @ 0061f410 with catch @ 0061f694
                    // catch() { ... } // from try @ 0061f16c with catch @ 0061f698
                    // catch() { ... } // from try @ 0061f210 with catch @ 0061f698
  __stream = (FILE *)*param_1;
                    // catch() { ... } // from try @ 0061f164 with catch @ 0061f6a8
                    // catch() { ... } // from try @ 0061f23c with catch @ 0061f6a8
  if (__stream == (FILE *)0x0) {
    return (long *)0x0;
  }
  if ((char)param_1[1] != '\0') {
    piVar2 = (int *)__errno();
    *piVar2 = 0;
                    // try { // try from 0061f6cc to 0071f6f3 has its CatchHandler @ 0061f6fc
    while (iVar1 = fclose(__stream), iVar1 != 0) {
      if (*piVar2 != 4) {
        *param_1 = 0;
        return (long *)0x0;
      }
      __stream = (FILE *)*param_1;
    }
  }
                    // try { // try from 0061f6f4 to 0071f6ff has its CatchHandler @ 0061f0fc
  *param_1 = 0;
                    // catch() { ... } // from try @ 0061f518 with catch @ 0061f6fc
                    // catch() { ... } // from try @ 0061f6cc with catch @ 0061f6fc
  return param_1;
}



ssize_t FUN_0061f714(undefined8 *param_1,void *param_2,size_t param_3)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  
  do {
    __fd = fileno((FILE *)*param_1);
    sVar1 = read(__fd,param_2,param_3);
    if (sVar1 != -1) {
      return sVar1;
    }
    piVar2 = (int *)__errno();
  } while (*piVar2 == 4);
  return -1;
}



void FUN_0061f798(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = fileno((FILE *)*param_1);
  FUN_0061f3e0(iVar1,param_2,param_3);
  return;
}



long FUN_0061f7d8(undefined8 param_1,void *param_2,size_t param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  int __fd;
  ssize_t sVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  iovec local_20;
  long local_10;
  long local_8;
  
  lVar1 = param_3 + param_5;
  __fd = FUN_0061f664();
  lVar6 = lVar1;
  local_10 = param_4;
  local_8 = param_5;
  do {
    while( true ) {
      local_20.iov_base = param_2;
      local_20.iov_len = param_3;
      sVar3 = writev(__fd,&local_20,2);
      lVar4 = (long)(int)sVar3;
      if (lVar4 == -1) break;
      lVar6 = lVar6 - lVar4;
      param_2 = (void *)((long)param_2 + lVar4);
      if (lVar6 == 0) goto LAB_0061f898;
      lVar2 = lVar4 - param_3;
      param_3 = param_3 - lVar4;
      if (-1 < lVar2) {
        lVar4 = FUN_0061f3e0(__fd,param_4 + lVar2,param_5 - lVar2);
        return lVar1 - (lVar6 - lVar4);
      }
    }
    piVar5 = (int *)__errno();
  } while (*piVar5 == 4);
LAB_0061f898:
  return lVar1 - lVar6;
}



void FUN_0061f8b4(undefined8 *param_1,__off_t param_2,int param_3)

{
  int __fd;
  
                    // try { // try from 0061f8c4 to 0071f913 has its CatchHandler @ 0061f8c4
                    // catch() { ... } // from try @ 0061f8c4 with catch @ 0061f8c4
                    // catch() { ... } // from try @ 0061f950 with catch @ 0061f8c4
  __fd = fileno((FILE *)*param_1);
  lseek(__fd,param_2,param_3);
  return;
}



int FUN_0061f8fc(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = fflush((FILE *)*param_1);
  return iVar1;
}



long FUN_0061f904(undefined8 *param_1)

{
  int iVar1;
  __off_t _Var2;
  int local_8c;
  pollfd local_88;
  uint local_70;
  long local_50;
  
                    // try { // try from 0061f914 to 0071f91b has its CatchHandler @ 0061fa34
  local_8c = 0;
                    // try { // try from 0061f91c to 0071f92f has its CatchHandler @ 0061fa28
  iVar1 = fileno((FILE *)*param_1);
  iVar1 = ioctl(iVar1,0x541b,&local_8c);
                    // try { // try from 0061f934 to 0071f94f has its CatchHandler @ 0061fa3c
  if ((iVar1 == 0) && (-1 < local_8c)) {
    return (long)local_8c;
  }
  local_88.fd = FUN_0061f664(param_1);
                    // try { // try from 0061f950 to 0071fb13 has its CatchHandler @ 0061f8c4
  local_88.events = 1;
  iVar1 = poll(&local_88,1,0);
  if (0 < iVar1) {
    iVar1 = FUN_0061f664(param_1);
    iVar1 = fstat(iVar1,(stat *)&stack0xffffffffffffff80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x8000)) {
      iVar1 = FUN_0061f664(param_1);
      _Var2 = lseek(iVar1,0,1);
      return local_50 - _Var2;
    }
  }
  return 0;
}



undefined4 FUN_0061f9dc(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}



undefined4 FUN_0061f9e4(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}



void FUN_0061f9ec(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9b50;
  FUN_00670744(param_1 + 2);
  if ((*(char *)(param_1 + 3) != '\0') && ((void *)param_1[6] != (void *)0x0)) {
    operator_delete__((void *)param_1[6]);
  }
                    // catch() { ... } // from try @ 0061f91c with catch @ 0061fa28
  FUN_0063b7bc(param_1);
  return;
}



void FUN_0061fa44(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9bb0;
  FUN_00670744(param_1 + 2);
  *param_1 = &DAT_007db060;
  FUN_0063b7bc(param_1);
  return;
}



long FUN_0061faa8(undefined8 param_1,void *param_2,long param_3,undefined8 param_4,void *param_5)

{
  memcpy(param_5,param_2,param_3 - (long)param_2);
  return param_3;
}



long FUN_0061fad4(undefined8 param_1,void *param_2,long param_3,void *param_4)

{
  memcpy(param_4,param_2,param_3 - (long)param_2);
  return param_3;
}



void FUN_0061fb00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9bb0;
  FUN_00670744(param_1 + 2);
                    // catch() { ... } // from try @ 0061fd2c with catch @ 0061fb28
                    // catch() { ... } // from try @ 00620028 with catch @ 0061fb28
  *param_1 = &DAT_007db060;
  FUN_0063b7bc(param_1);
  return;
}



void FUN_0061fb64(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9b50;
  FUN_00670744(param_1 + 2);
                    // try { // try from 0061fb84 to 0071fbab has its CatchHandler @ 0061fe44
  if ((*(char *)(param_1 + 3) != '\0') && ((void *)param_1[6] != (void *)0x0)) {
    operator_delete__((void *)param_1[6]);
  }
  FUN_0063b7bc(param_1);
  operator_delete(param_1);
  return;
}



void FUN_0061fbc4(undefined8 *param_1)

{
                    // try { // try from 0061fbcc to 0071fbf3 has its CatchHandler @ 0061fe34
  *param_1 = &PTR_FUN_007d9bb0;
  FUN_00670744(param_1 + 2);
  *param_1 = &DAT_007db060;
  FUN_0063b7bc(param_1);
  operator_delete(param_1);
  return;
}



void FUN_0061fc30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9bb0;
  FUN_00670744(param_1 + 2);
                    // try { // try from 0061fc5c to 0071fc83 has its CatchHandler @ 0061fe14
  *param_1 = &DAT_007db060;
  FUN_0063b7bc(param_1);
  operator_delete(param_1);
  return;
}



void FUN_0061fca0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  char cVar5;
  char local_101;
  undefined8 uStack_100;
  undefined8 auStack_f8 [31];
  
                    // try { // try from 0061fcbc to 0071fcbf has its CatchHandler @ 0061fdd8
                    // try { // try from 0061fce0 to 0071fce3 has its CatchHandler @ 0061fdc8
                    // try { // try from 0061fd04 to 0071fd2b has its CatchHandler @ 0061fe0c
  puVar2 = &uStack_100;
  cVar4 = '\0';
  cVar5 = '\x01';
  do {
                    // try { // try from 0061fd2c to 0071fdfb has its CatchHandler @ 0061fb28
    puVar3 = puVar2 + 2;
    puVar2[1] = CONCAT17(cVar5 + '\x0e',
                         CONCAT16(cVar4 + '\x0e',
                                  CONCAT15(cVar5 + '\f',
                                           CONCAT14(cVar4 + '\f',
                                                    CONCAT13(cVar5 + '\n',
                                                             CONCAT12(cVar4 + '\n',
                                                                      CONCAT11(cVar5 + '\b',
                                                                               cVar4 + '\b')))))));
    *puVar2 = CONCAT17(cVar5 + '\x06',
                       CONCAT16(cVar4 + '\x06',
                                CONCAT15(cVar5 + '\x04',
                                         CONCAT14(cVar4 + '\x04',
                                                  CONCAT13(cVar5 + '\x02',
                                                           CONCAT12(cVar4 + '\x02',
                                                                    CONCAT11(cVar5,cVar4)))))));
    puVar2 = puVar3;
    cVar4 = cVar4 + '\x10';
    cVar5 = cVar5 + '\x10';
  } while (puVar3 != (undefined8 *)&stack0x00000000);
  (**(code **)(*param_1 + 0x48))
            (param_1,&uStack_100,&stack0x00000000,0,(void *)((long)param_1 + 0x139));
  *(undefined1 *)((long)param_1 + 0x239) = 1;
  iVar1 = memcmp(&uStack_100,(void *)((long)param_1 + 0x139),0x100);
                    // catch() { ... } // from try @ 0061fce0 with catch @ 0061fdc8
                    // catch() { ... } // from try @ 0061fcbc with catch @ 0061fdd8
  if ((iVar1 == 0) &&
     ((**(code **)(*param_1 + 0x48))(param_1,&uStack_100,(long)&uStack_100 + 1,1,&local_101),
     local_101 != '\x01')) {
                    // try { // try from 0061fdfc to 0071fe03 has its CatchHandler @ 0061fe08
    return;
  }
  *(undefined1 *)((long)param_1 + 0x239) = 2;
  return;
}



void FUN_0061fea0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  char cVar5;
  undefined8 auStack_100 [32];
  
  puVar2 = auStack_100;
  cVar4 = '\0';
  cVar5 = '\x01';
  do {
                    // try { // try from 0061ff58 to 0071ff5b has its CatchHandler @ 00620048
    puVar3 = puVar2 + 2;
    puVar2[1] = CONCAT17(cVar5 + '\x0e',
                         CONCAT16(cVar4 + '\x0e',
                                  CONCAT15(cVar5 + '\f',
                                           CONCAT14(cVar4 + '\f',
                                                    CONCAT13(cVar5 + '\n',
                                                             CONCAT12(cVar4 + '\n',
                                                                      CONCAT11(cVar5 + '\b',
                                                                               cVar4 + '\b')))))));
    *puVar2 = CONCAT17(cVar5 + '\x06',
                       CONCAT16(cVar4 + '\x06',
                                CONCAT15(cVar5 + '\x04',
                                         CONCAT14(cVar4 + '\x04',
                                                  CONCAT13(cVar5 + '\x02',
                                                           CONCAT12(cVar4 + '\x02',
                                                                    CONCAT11(cVar5,cVar4)))))));
    puVar2 = puVar3;
    cVar4 = cVar4 + '\x10';
    cVar5 = cVar5 + '\x10';
  } while (puVar3 != (undefined8 *)&stack0x00000000);
                    // try { // try from 0061ff7c to 00720027 has its CatchHandler @ 0062007c
  (**(code **)(*param_1 + 0x38))
            (param_1,auStack_100,&stack0x00000000,(void *)((long)param_1 + 0x39));
  *(undefined1 *)(param_1 + 7) = 1;
  iVar1 = memcmp(auStack_100,(void *)((long)param_1 + 0x39),0x100);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 7) = 2;
  }
  return;
}



void FUN_00620050(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  *(uint *)(param_1 + 1) = (uint)(param_2 != 0);
                    // try { // try from 0062006c to 00720073 has its CatchHandler @ 00620078
  *param_1 = &PTR_FUN_007d9bb0;
                    // catch() { ... } // from try @ 0062006c with catch @ 00620078
  uVar1 = FUN_0063be10();
                    // catch() { ... } // from try @ 0061fe68 with catch @ 0062007c
                    // catch() { ... } // from try @ 0061ff7c with catch @ 0062007c
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 3) = 0;
                    // catch() { ... } // from try @ 0062009c with catch @ 00620088
  FUN_00620aac(param_1);
  return;
}



void FUN_006200b8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 local_8;
  
                    // catch() { ... } // from try @ 00620170 with catch @ 006200c0
                    // try { // try from 006200d8 to 007200df has its CatchHandler @ 0062017c
  *(uint *)(param_1 + 1) = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_007d9bb0;
  local_8 = param_2;
  uVar1 = FUN_0067074c(&local_8);
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = uVar1;
  FUN_00620aac(param_1);
  return;
}



void FUN_0062010c(undefined8 *param_1,char *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  
                    // try { // try from 0062010c to 00720117 has its CatchHandler @ 00620124
                    // catch() { ... } // from try @ 0062010c with catch @ 00620124
  *(uint *)(param_1 + 1) = (uint)(param_3 != 0);
  *param_1 = &PTR_FUN_007d9bb0;
  uVar2 = FUN_0063be10();
  param_1[2] = uVar2;
                    // try { // try from 00620148 to 0072016f has its CatchHandler @ 00620178
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_00620aac(param_1);
  *param_1 = &PTR_FUN_007d9c30;
  iVar1 = strcmp(param_2,"C");
                    // try { // try from 00620170 to 0072018b has its CatchHandler @ 006200c0
                    // catch() { ... } // from try @ 00620148 with catch @ 00620178
                    // catch() { ... } // from try @ 006200d8 with catch @ 0062017c
  if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"POSIX"), iVar1 != 0)) {
                    // catch() { ... } // from try @ 0062018c with catch @ 00620198
                    // try { // try from 0062019c to 0072019f has its CatchHandler @ 006201a4
    FUN_00670744(param_1 + 2);
                    // catch() { ... } // from try @ 0062019c with catch @ 006201a4
    FUN_00670710(param_1 + 2,param_2,0);
    FUN_00620aac(param_1);
    return;
  }
                    // try { // try from 0062018c to 00720197 has its CatchHandler @ 00620198
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

long FUN_006201fc(void)

{
  return __ctype_ + 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00620210(undefined8 *param_1,undefined8 param_2,long param_3,byte param_4,long param_5)

{
  *(uint *)(param_1 + 1) = (uint)(param_5 != 0);
                    // try { // try from 00620238 to 0072023b has its CatchHandler @ 00620298
                    // try { // try from 0062023c to 007202b7 has its CatchHandler @ 006201cc
  param_1[4] = 0;
  *(byte *)(param_1 + 3) = param_4 & param_3 != 0;
  *param_1 = &PTR_FUN_007d9b50;
  param_1[5] = 0;
  if (param_3 == 0) {
                    // catch() { ... } // from try @ 00620238 with catch @ 00620298
    param_3 = __ctype_ + 1;
  }
  param_1[6] = param_3;
  memset((void *)((long)param_1 + 0x39),0,0x100);
  *(undefined1 *)(param_1 + 7) = 0;
  memset((void *)((long)param_1 + 0x139),0,0x100);
  *(undefined1 *)((long)param_1 + 0x239) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_006202a8(undefined8 *param_1,long param_2,byte param_3,long param_4)

{
                    // try { // try from 006202b8 to 007202df has its CatchHandler @ 006202e8
  *(uint *)(param_1 + 1) = (uint)(param_4 != 0);
  param_1[4] = 0;
                    // try { // try from 006202e0 to 007202eb has its CatchHandler @ 006201cc
  *(byte *)(param_1 + 3) = param_3 & param_2 != 0;
                    // catch() { ... } // from try @ 006202b8 with catch @ 006202e8
  *param_1 = &PTR_FUN_007d9b50;
                    // try { // try from 006202ec to 0072033b has its CatchHandler @ 006202ec
                    // catch() { ... } // from try @ 006202ec with catch @ 006202ec
                    // catch() { ... } // from try @ 00620494 with catch @ 006202ec
                    // catch() { ... } // from try @ 00620608 with catch @ 006202ec
  param_1[5] = 0;
  if (param_2 == 0) {
    param_2 = __ctype_ + 1;
                    // try { // try from 0062033c to 00720347 has its CatchHandler @ 0062057c
  }
  param_1[6] = param_2;
  memset((void *)((long)param_1 + 0x39),0,0x100);
  *(undefined1 *)(param_1 + 7) = 0;
  memset((void *)((long)param_1 + 0x139),0,0x100);
  *(undefined1 *)((long)param_1 + 0x239) = 0;
  return;
}



byte FUN_00620340(long param_1,byte param_2)

{
                    // try { // try from 00620348 to 0072034f has its CatchHandler @ 00620580
                    // try { // try from 00620350 to 00720363 has its CatchHandler @ 00620578
  if ((*(byte *)(*(long *)(param_1 + 0x30) + (ulong)param_2) >> 1 & 1) != 0) {
    param_2 = param_2 - 0x20;
  }
  return param_2;
}



undefined1 * FUN_00620364(long *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
                    // try { // try from 00620364 to 00720377 has its CatchHandler @ 00620504
  if (param_2 < param_3) {
    do {
                    // try { // try from 00620390 to 0072044f has its CatchHandler @ 00620590
      uVar1 = (**(code **)(*param_1 + 0x10))(param_1,*param_2);
      puVar2 = param_2 + 1;
      *param_2 = uVar1;
      param_2 = puVar2;
    } while (puVar2 != param_3);
  }
  return param_3;
}



byte FUN_006203bc(long param_1,byte param_2)

{
  if ((*(byte *)(*(long *)(param_1 + 0x30) + (ulong)param_2) & 1) != 0) {
    param_2 = param_2 + 0x20;
  }
  return param_2;
}



undefined1 * FUN_006203e0(long *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_2 < param_3) {
    do {
      uVar1 = (**(code **)(*param_1 + 0x20))(param_1,*param_2);
      puVar2 = param_2 + 1;
      *param_2 = uVar1;
      param_2 = puVar2;
    } while (puVar2 != param_3);
  }
  return param_3;
}



void FUN_00620438(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9cd0;
  FUN_0061f9ec();
  return;
}



void FUN_00620448(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007d9cd0;
  FUN_0061f9ec();
                    // try { // try from 00620468 to 0072046f has its CatchHandler @ 00620500
  operator_delete(param_1);
  return;
}



void FUN_00620478(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  
                    // try { // try from 00620490 to 00720493 has its CatchHandler @ 00620580
                    // try { // try from 00620494 to 007205b3 has its CatchHandler @ 006202ec
  FUN_006202a8(param_1,0,0,param_3);
  *param_1 = &PTR_FUN_007d9cd0;
  iVar1 = strcmp(param_2,"C");
  if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"POSIX"), iVar1 != 0)) {
    FUN_00670744(param_1 + 2);
    FUN_00670710(param_1 + 2,param_2,0);
                    // catch() { ... } // from try @ 00620468 with catch @ 00620500
                    // catch() { ... } // from try @ 00620364 with catch @ 00620504
    return;
  }
  return;
}



wctype_t FUN_00620524(undefined8 param_1,byte param_2)

{
  wctype_t wVar1;
  
  if (param_2 == 8) {
    wVar1 = wctype("space");
    return wVar1;
  }
  if (param_2 < 9) {
    if (param_2 == 3) {
      wVar1 = wctype("alpha");
      return wVar1;
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        wVar1 = wctype("upper");
        return wVar1;
      }
                    // catch() { ... } // from try @ 00620390 with catch @ 00620590
      if (param_2 == 2) {
        wVar1 = wctype("lower");
        return wVar1;
      }
    }
    else {
      if (param_2 == 4) {
        wVar1 = wctype("digit");
        return wVar1;
      }
      if (param_2 == 7) {
        wVar1 = wctype("alnum");
        return wVar1;
      }
    }
  }
  else {
    if (param_2 == 0x20) {
                    // try { // try from 00620608 to 00720613 has its CatchHandler @ 006202ec
      wVar1 = wctype("cntrl");
      return wVar1;
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x10) {
                    // catch() { ... } // from try @ 006205b4 with catch @ 00620610
        wVar1 = wctype("punct");
        return wVar1;
      }
      if (param_2 == 0x17) {
                    // try { // try from 006205b4 to 00720607 has its CatchHandler @ 00620610
        wVar1 = wctype("graph");
        return wVar1;
      }
    }
    else {
      if (param_2 == 0x44) {
        wVar1 = wctype("xdigit");
        return wVar1;
      }
      if (param_2 == 0x97) {
                    // catch() { ... } // from try @ 00620350 with catch @ 00620578
                    // catch() { ... } // from try @ 0062033c with catch @ 0062057c
                    // catch() { ... } // from try @ 00620348 with catch @ 00620580
                    // catch() { ... } // from try @ 00620490 with catch @ 00620580
        wVar1 = wctype("print");
        return wVar1;
      }
    }
  }
  return 0;
}



wint_t FUN_00620618(undefined8 param_1,wint_t param_2)

{
  wint_t wVar1;
  
  wVar1 = towupper(param_2);
  return wVar1;
}



wint_t * FUN_00620620(undefined8 param_1,wint_t *param_2,wint_t *param_3)

{
  wint_t *pwVar1;
  wint_t wVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  
  if (param_2 < param_3) {
    pwVar1 = param_2 + 1;
    pwVar4 = param_2;
    do {
      pwVar3 = pwVar1;
      wVar2 = towupper(*pwVar4);
      *pwVar4 = wVar2;
      pwVar1 = pwVar3 + 1;
      pwVar4 = pwVar3;
    } while (pwVar3 != (wint_t *)
                       ((long)param_2 +
                       ((long)param_3 + (3 - (long)(param_2 + 1)) & 0xfffffffffffffffcU) + 4));
  }
  return param_3;
}



wint_t FUN_00620688(undefined8 param_1,wint_t param_2)

{
  wint_t wVar1;
  
  wVar1 = towlower(param_2);
  return wVar1;
}



wint_t * FUN_00620690(undefined8 param_1,wint_t *param_2,wint_t *param_3)

{
  wint_t *pwVar1;
  wint_t wVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  
  if (param_2 < param_3) {
    pwVar1 = param_2 + 1;
    pwVar4 = param_2;
    do {
      pwVar3 = pwVar1;
      wVar2 = towlower(*pwVar4);
      *pwVar4 = wVar2;
                    // catch() { ... } // from try @ 0062073c with catch @ 006206d4
                    // catch() { ... } // from try @ 00620758 with catch @ 006206d4
      pwVar1 = pwVar3 + 1;
      pwVar4 = pwVar3;
    } while (pwVar3 != (wint_t *)
                       ((long)param_2 +
                       ((long)param_3 + (3 - (long)(param_2 + 1)) & 0xfffffffffffffffcU) + 4));
  }
  return param_3;
}



undefined8 FUN_006206f8(long param_1,byte param_2,wint_t param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  wctype_t *pwVar4;
  
                    // try { // try from 00620714 to 0072073b has its CatchHandler @ 0062074c
  pbVar3 = (byte *)(param_1 + 0x49c);
  pwVar4 = (wctype_t *)(param_1 + 0x4b0);
                    // try { // try from 0062073c to 0072074f has its CatchHandler @ 006206d4
                    // catch() { ... } // from try @ 00620714 with catch @ 0062074c
  while ((bVar1 = *pbVar3, pbVar3 = pbVar3 + 1, (param_2 & bVar1) == 0 ||
         (iVar2 = iswctype(param_3,*pwVar4), iVar2 == 0))) {
    pwVar4 = pwVar4 + 1;
    if (pbVar3 == (byte *)(param_1 + 0x4ac)) {
      return 0;
    }
  }
                    // try { // try from 00620750 to 00720757 has its CatchHandler @ 00620760
                    // try { // try from 00620758 to 00720763 has its CatchHandler @ 006206d4
                    // catch() { ... } // from try @ 00620750 with catch @ 00620760
                    // catch() { ... } // from try @ 006207f0 with catch @ 00620764
  return 1;
}



ulong FUN_00620780(long param_1,ulong param_2,ulong param_3,long param_4)

{
  int iVar1;
  wctype_t __desc;
  wctype_t *pwVar2;
  long lVar3;
  byte bVar4;
  byte *pbVar5;
  
                    // try { // try from 006207a4 to 007207cb has its CatchHandler @ 006207e4
  if (param_2 < param_3) {
    lVar3 = 0;
                    // try { // try from 006207cc to 007207d3 has its CatchHandler @ 006207f8
    do {
      bVar4 = 0;
      pwVar2 = (wctype_t *)(param_1 + 0x4b0);
      pbVar5 = (byte *)(param_1 + 0x49c);
      do {
        __desc = *pwVar2;
                    // catch() { ... } // from try @ 006207a4 with catch @ 006207e4
        pwVar2 = pwVar2 + 1;
                    // try { // try from 006207e8 to 007207ef has its CatchHandler @ 006207f4
        iVar1 = iswctype(*(wint_t *)(param_2 + lVar3 * 4),__desc);
                    // try { // try from 006207f0 to 0072080b has its CatchHandler @ 00620764
                    // catch() { ... } // from try @ 006207e8 with catch @ 006207f4
        if (iVar1 != 0) {
                    // catch() { ... } // from try @ 006207cc with catch @ 006207f8
          bVar4 = *pbVar5 | bVar4;
        }
        pbVar5 = pbVar5 + 1;
      } while (pwVar2 != (wctype_t *)(param_1 + 0x530));
      *(byte *)(param_4 + lVar3) = bVar4;
                    // try { // try from 0062080c to 0072095b has its CatchHandler @ 0062080c
                    // catch() { ... } // from try @ 0062080c with catch @ 0062080c
                    // catch() { ... } // from try @ 006218f8 with catch @ 0062080c
                    // catch() { ... } // from try @ 00622f7c with catch @ 0062080c
      lVar3 = lVar3 + 1;
    } while (lVar3 != (~param_2 + param_3 >> 2) + 1);
  }
  return param_3;
}



undefined4 * FUN_00620838(long *param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  
  if (param_3 < param_4) {
    while (cVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,*param_3), cVar1 == '\0') {
      param_3 = param_3 + 1;
      if (param_4 <= param_3) {
        return param_3;
      }
    }
  }
  return param_3;
}



undefined4 * FUN_006208b4(long *param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  
  if (param_3 < param_4) {
    while (cVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,*param_3), cVar1 != '\0') {
      param_3 = param_3 + 1;
      if (param_4 <= param_3) {
        return param_3;
      }
    }
  }
  return param_3;
}



undefined4 FUN_00620930(long param_1,byte param_2)

{
  return *(undefined4 *)(param_1 + (ulong)param_2 * 4 + 0x9c);
}



ulong FUN_0062093c(long param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 < param_3) {
    do {
      *(undefined4 *)(param_4 + lVar1 * 4) =
           *(undefined4 *)(param_1 + (ulong)*(byte *)(param_2 + lVar1) * 4 + 0x9c);
                    // try { // try from 0062095c to 00720967 has its CatchHandler @ 00622404
      lVar1 = lVar1 + 1;
    } while (lVar1 != param_3 - param_2);
  }
                    // try { // try from 00620968 to 0072097b has its CatchHandler @ 00622400
  return param_3;
}



uint FUN_00620970(long param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
                    // try { // try from 0062097c to 007209df has its CatchHandler @ 0062283c
  if ((param_2 < 0x80) && (*(char *)(param_1 + 0x18) != '\0')) {
    return (uint)*(byte *)(param_1 + (ulong)param_2 + 0x19);
  }
  uVar1 = wctob(param_2);
  uVar2 = uVar1 & 0xff;
  if (uVar1 == 0xffffffff) {
    uVar2 = (uint)param_3;
  }
  return uVar2;
}



ulong FUN_006209c4(long param_1,ulong param_2,ulong param_3,undefined1 param_4,long param_5)

{
  undefined1 uVar1;
  uint __c;
  int iVar2;
  long lVar3;
  
                    // try { // try from 006209ec to 007209f3 has its CatchHandler @ 006221dc
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (param_2 < param_3) {
      lVar3 = 0;
      do {
                    // try { // try from 00620a14 to 00720a1b has its CatchHandler @ 006223fc
        iVar2 = wctob(*(wint_t *)(param_2 + lVar3 * 4));
                    // try { // try from 00620a1c to 00720a2f has its CatchHandler @ 006223f8
        uVar1 = (char)iVar2;
        if (iVar2 == -1) {
          uVar1 = param_4;
        }
        *(undefined1 *)(param_5 + lVar3) = uVar1;
        lVar3 = lVar3 + 1;
                    // try { // try from 00620a30 to 00720a93 has its CatchHandler @ 00622804
      } while (lVar3 != (~param_2 + param_3 >> 2) + 1);
    }
  }
  else if (param_2 < param_3) {
    lVar3 = 0;
    do {
      __c = *(uint *)(param_2 + lVar3 * 4);
      if (__c < 0x80) {
        *(undefined1 *)(param_5 + lVar3) = *(undefined1 *)(param_1 + (ulong)__c + 0x19);
      }
      else {
        iVar2 = wctob(__c);
        uVar1 = (char)iVar2;
                    // try { // try from 00620aa0 to 00720aa7 has its CatchHandler @ 006221ac
        if (iVar2 == -1) {
          uVar1 = param_4;
        }
        *(undefined1 *)(param_5 + lVar3) = uVar1;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != (~param_2 + param_3 >> 2) + 1);
  }
  return param_3;
}



void FUN_00620aac(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  wint_t wVar4;
  undefined8 uVar5;
  long lVar6;
  wint_t *pwVar7;
  
  lVar6 = 0;
                    // try { // try from 00620ac0 to 00720ac7 has its CatchHandler @ 006223f4
  do {
    iVar3 = wctob((wint_t)lVar6);
                    // try { // try from 00620adc to 00720b3f has its CatchHandler @ 006227cc
    lVar1 = param_1 + lVar6;
    lVar6 = lVar6 + 1;
    if (iVar3 == -1) {
      *(undefined1 *)(param_1 + 0x18) = 0;
      goto LAB_00620af0;
    }
                    // try { // try from 00620ac8 to 00720adb has its CatchHandler @ 006223f0
    *(char *)(lVar1 + 0x19) = (char)iVar3;
  } while (lVar6 != 0x80);
  *(undefined1 *)(param_1 + 0x18) = 1;
LAB_00620af0:
  lVar6 = 0;
  pwVar7 = (wint_t *)(param_1 + 0x9c);
  do {
    iVar3 = (int)lVar6;
    lVar6 = lVar6 + 1;
    wVar4 = btowc(iVar3);
    *pwVar7 = wVar4;
    pwVar7 = pwVar7 + 1;
  } while (lVar6 != 0x100);
  lVar6 = 0;
  do {
    uVar2 = (undefined1)(1 << (ulong)((uint)lVar6 & 0x1f));
    *(undefined1 *)(param_1 + lVar6 + 0x49c) = uVar2;
    uVar5 = FUN_00620524(param_1,uVar2);
    lVar1 = lVar6 * 8;
    lVar6 = lVar6 + 1;
    *(undefined8 *)(param_1 + lVar1 + 0x4b0) = uVar5;
  } while (lVar6 != 0x10);
                    // try { // try from 00620b4c to 00720b53 has its CatchHandler @ 0062217c
  return;
}



void FUN_00620b64(undefined8 *param_1)

{
                    // try { // try from 00620b6c to 00720b73 has its CatchHandler @ 006223ec
  *param_1 = &PTR_FUN_007b6b30;
  FUN_006221dc();
  return;
}



void FUN_00620b74(undefined8 *param_1)

{
                    // try { // try from 00620b74 to 00720b87 has its CatchHandler @ 006223e8
  *param_1 = &PTR_FUN_007b6b50;
  FUN_006221dc();
  return;
}



void FUN_00620b84(undefined8 *param_1)

{
                    // try { // try from 00620b88 to 00720beb has its CatchHandler @ 00622794
  *param_1 = &PTR_FUN_007b6b30;
  FUN_006221dc();
  operator_delete(param_1);
  return;
}



void FUN_00620bb4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_007b6b50;
  FUN_006221dc();
  operator_delete(param_1);
  return;
}



long FUN_00620be4(long param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 5) != 0) {
    param_1 = 0;
  }
  return param_1;
}



bool FUN_00620bf8(long param_1)

{
                    // try { // try from 00620bf8 to 00720bff has its CatchHandler @ 0062214c
  return (*(uint *)(param_1 + 0x20) & 5) != 0;
}



undefined4 FUN_00620c0c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



void FUN_00620c14(long param_1,uint param_2)

{
  uint uVar1;
  
                    // try { // try from 00620c18 to 00720c1f has its CatchHandler @ 006223e4
                    // try { // try from 00620c20 to 00720c33 has its CatchHandler @ 006223e0
  uVar1 = param_2 | 1;
  if (*(long *)(param_1 + 0xe8) != 0) {
    uVar1 = param_2;
  }
  *(uint *)(param_1 + 0x20) = uVar1;
                    // try { // try from 00620c34 to 00720c97 has its CatchHandler @ 0062275c
  if ((uVar1 & *(uint *)(param_1 + 0x1c)) == 0) {
    return;
  }
                    // WARNING: Subroutine does not return
  FUN_00665ad8("basic_ios::clear");
}



void FUN_00620c50(long param_1,uint param_2)

{
  uint uVar1;
  
  param_2 = param_2 | *(uint *)(param_1 + 0x20);
  uVar1 = param_2 | 1;
  if (*(long *)(param_1 + 0xe8) != 0) {
    uVar1 = param_2;
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  if ((uVar1 & *(uint *)(param_1 + 0x1c)) == 0) {
    return;
  }
                    // WARNING: Subroutine does not return
  FUN_00665ad8("basic_ios::clear");
}



ulong FUN_00620c94(ulong param_1,uint param_2)

{
  long lVar1;
  
                    // try { // try from 00620ca4 to 00720cab has its CatchHandler @ 0062211c
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | param_2;
  if ((param_2 & *(uint *)(param_1 + 0x1c)) == 0) {
    return param_1;
  }
  lVar1 = __cxa_rethrow();
  return (ulong)(*(int *)(lVar1 + 0x20) == 0);
}



bool FUN_00620cc0(long param_1)

{
                    // try { // try from 00620cc4 to 00720ccb has its CatchHandler @ 006223dc
                    // try { // try from 00620ccc to 00720cdf has its CatchHandler @ 006223d8
  return *(int *)(param_1 + 0x20) == 0;
}



uint FUN_00620cd0(long param_1)

{
  return *(uint *)(param_1 + 0x20) >> 1 & 1;
}



bool FUN_00620cdc(long param_1)

{
                    // try { // try from 00620ce0 to 00720d43 has its CatchHandler @ 00622724
  return (*(uint *)(param_1 + 0x20) & 5) != 0;
}



uint FUN_00620cf0(long param_1)

{
  return *(uint *)(param_1 + 0x20) & 1;
}



undefined4 FUN_00620cfc(long param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



void FUN_00620d04(long param_1,uint param_2)

{
  uint uVar1;
  
  *(uint *)(param_1 + 0x1c) = param_2;
  uVar1 = *(uint *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0xe8) == 0) {
    uVar1 = uVar1 | 1;
    *(uint *)(param_1 + 0x20) = uVar1;
  }
  if ((uVar1 & param_2) == 0) {
    return;
  }
                    // WARNING: Subroutine does not return
  FUN_00665ad8("basic_ios::clear");
}



void FUN_00620d44(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  
                    // try { // try from 00620d50 to 00720d57 has its CatchHandler @ 006220ec
  FUN_00621e3c();
  param_1[0x1b] = 0;
                    // try { // try from 00620d70 to 00720d77 has its CatchHandler @ 006223d4
  *param_1 = &PTR_FUN_007b6b30;
  puVar1 = param_1 + 0x1a;
                    // try { // try from 00620d78 to 00720d8b has its CatchHandler @ 006223d0
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0xe1) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
                    // try { // try from 00620d8c to 00720def has its CatchHandler @ 006226ec
  param_1[0x20] = 0;
  FUN_00622c5c(param_1);
  cVar2 = FUN_0062f0c0(puVar1);
  if (cVar2 == '\0') {
    param_1[0x1e] = 0;
                    // try { // try from 00620e1c to 00720e23 has its CatchHandler @ 006223cc
    cVar2 = FUN_0062f270(puVar1);
                    // try { // try from 00620e24 to 00720e37 has its CatchHandler @ 006223c8
  }
  else {
    uVar3 = FUN_0062d354(puVar1);
    param_1[0x1e] = uVar3;
    cVar2 = FUN_0062f270(puVar1);
  }
  if (cVar2 == '\0') {
    param_1[0x1f] = 0;
    cVar2 = FUN_0062f2dc(puVar1);
                    // try { // try from 00620e38 to 00720e9b has its CatchHandler @ 006226b4
  }
  else {
    uVar3 = FUN_0062e184(puVar1);
    param_1[0x1f] = uVar3;
    cVar2 = FUN_0062f2dc(puVar1);
  }
  if (cVar2 == '\0') {
    param_1[0x20] = 0;
  }
  else {
    uVar3 = FUN_0062e1ec(puVar1);
    param_1[0x20] = uVar3;
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = param_2;
  *(undefined1 *)((long)param_1 + 0xe1) = 0;
                    // try { // try from 00620dfc to 00720e03 has its CatchHandler @ 006220bc
  param_1[0x1b] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 4) = (uint)(param_2 == 0);
  return;
}



undefined8 FUN_00620e5c(long param_1)

{
  return *(undefined8 *)(param_1 + 0xd8);
}



undefined8 FUN_00620e64(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xd8) = param_2;
  return uVar1;
}



undefined8 FUN_00620e74(long param_1)

{
  return *(undefined8 *)(param_1 + 0xe8);
}



undefined8 FUN_00620e7c(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0xe8);
  *(uint *)(param_1 + 0x20) = (uint)(param_2 == 0);
  *(long *)(param_1 + 0xe8) = param_2;
  if (((uint)(param_2 == 0) & *(uint *)(param_1 + 0x1c)) == 0) {
                    // try { // try from 00620ea8 to 00720eaf has its CatchHandler @ 0062208c
    return uVar1;
  }
                    // WARNING: Subroutine does not return
  FUN_00665ad8("basic_ios::clear");
}



undefined1 FUN_00620ebc(long param_1)

{
  undefined1 uVar1;
  long *plVar2;
  
                    // try { // try from 00620ec8 to 00720ecf has its CatchHandler @ 006223c4
  if (*(char *)(param_1 + 0xe1) != '\0') {
    return *(undefined1 *)(param_1 + 0xe0);
  }
                    // try { // try from 00620ed0 to 00720ee3 has its CatchHandler @ 006223c0
  plVar2 = *(long **)(param_1 + 0xf0);
  if (plVar2 != (long *)0x0) {
    if ((char)plVar2[7] == '\0') {
      FUN_0061fea0(plVar2);
      uVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,0x20);
    }
    else {
                    // try { // try from 00620ee4 to 00720f47 has its CatchHandler @ 0062267c
      uVar1 = *(undefined1 *)((long)plVar2 + 0x59);
    }
    *(undefined1 *)(param_1 + 0xe0) = uVar1;
    *(undefined1 *)(param_1 + 0xe1) = 1;
    return uVar1;
  }
                    // WARNING: Subroutine does not return
  FUN_006652c8();
}



undefined1 FUN_00620f38(long param_1,undefined1 param_2)

{
  undefined1 uVar1;
  long *plVar2;
  
                    // try { // try from 00620f54 to 00720f5b has its CatchHandler @ 0062205c
  if (*(char *)(param_1 + 0xe1) != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0xe0);
    *(undefined1 *)(param_1 + 0xe0) = param_2;
                    // try { // try from 00620f90 to 00720ff3 has its CatchHandler @ 00622644
    return uVar1;
  }
  plVar2 = *(long **)(param_1 + 0xf0);
  if (plVar2 != (long *)0x0) {
    if ((char)plVar2[7] == '\0') {
      FUN_0061fea0(plVar2);
      uVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,0x20);
    }
    else {
      uVar1 = *(undefined1 *)((long)plVar2 + 0x59);
    }
    *(undefined1 *)(param_1 + 0xe0) = param_2;
                    // try { // try from 00620f74 to 00720f7b has its CatchHandler @ 006223bc
    *(undefined1 *)(param_1 + 0xe1) = 1;
                    // try { // try from 00620f7c to 00720f8f has its CatchHandler @ 006223b8
    return uVar1;
  }
                    // WARNING: Subroutine does not return
  FUN_006652c8();
}



char FUN_00620fc8(long param_1,byte param_2,char param_3)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0xf0);
  if (plVar3 == (long *)0x0) {
                    // WARNING: Subroutine does not return
    FUN_006652c8();
  }
  cVar1 = *(char *)((long)plVar3 + (long)(int)(uint)param_2 + 0x139);
  if (cVar1 == '\0') {
                    // try { // try from 00621000 to 00721007 has its CatchHandler @ 0062202c
    cVar2 = (**(code **)(*plVar3 + 0x40))(plVar3,param_2,param_3);
    cVar1 = param_3;
    if (param_3 != cVar2) {
      *(char *)((long)plVar3 + (long)(int)(uint)param_2 + 0x139) = cVar2;
                    // try { // try from 00621020 to 00721027 has its CatchHandler @ 006223b4
                    // try { // try from 00621028 to 0072103b has its CatchHandler @ 006223b0
      return cVar2;
    }
  }
  return cVar1;
}



undefined1 FUN_0062103c(long param_1,byte param_2)

{
  undefined1 uVar1;
  long *plVar2;
  
                    // try { // try from 0062103c to 0072109f has its CatchHandler @ 0062260c
  plVar2 = *(long **)(param_1 + 0xf0);
  if (plVar2 == (long *)0x0) {
                    // WARNING: Subroutine does not return
    FUN_006652c8();
  }
  if ((char)plVar2[7] != '\0') {
    return *(undefined1 *)((long)plVar2 + (long)(int)(uint)param_2 + 0x39);
  }
  FUN_0061fea0(plVar2);
  uVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
  return uVar1;
}



void FUN_006210a0(undefined8 *param_1)

{
                    // try { // try from 006210ac to 007210b3 has its CatchHandler @ 00621ffc
  FUN_00621e3c();
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *param_1 = &PTR_FUN_007b6b30;
  *(undefined1 *)((long)param_1 + 0xe1) = 0;
                    // try { // try from 006210cc to 007210d3 has its CatchHandler @ 006223ac
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
                    // try { // try from 006210d4 to 007210e7 has its CatchHandler @ 006223a8
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return;
}



void FUN_006210e8(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  
                    // try { // try from 006210e8 to 0072114b has its CatchHandler @ 006225d4
  lVar1 = param_1 + 0xd0;
  FUN_00622c5c();
  cVar2 = FUN_0062f0c0(lVar1);
  if (cVar2 == '\0') {
    *(undefined8 *)(param_1 + 0xf0) = 0;
                    // try { // try from 00621194 to 007211f7 has its CatchHandler @ 0062259c
    cVar2 = FUN_0062f270(lVar1);
  }
  else {
    uVar3 = FUN_0062d354(lVar1);
    *(undefined8 *)(param_1 + 0xf0) = uVar3;
    cVar2 = FUN_0062f270(lVar1);
  }
  if (cVar2 == '\0') {
    *(undefined8 *)(param_1 + 0xf8) = 0;
    cVar2 = FUN_0062f2dc(lVar1);
  }
  else {
    uVar3 = FUN_0062e184(lVar1);
    *(undefined8 *)(param_1 + 0xf8) = uVar3;
    cVar2 = FUN_0062f2dc(lVar1);
  }
  if (cVar2 == '\0') {
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  else {
    uVar3 = FUN_0062e1ec(lVar1);
                    // try { // try from 00621158 to 0072115f has its CatchHandler @ 00621fcc
    *(undefined8 *)(param_1 + 0x100) = uVar3;
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(long *)(param_1 + 0xe8) = param_2;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    // try { // try from 00621178 to 0072117f has its CatchHandler @ 006223a4
  *(uint *)(param_1 + 0x20) = (uint)(param_2 == 0);
                    // try { // try from 00621180 to 00721193 has its CatchHandler @ 006223a0
  return;
}



void FUN_006211bc(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_0062f0c0(param_2);
  if (cVar1 == '\0') {
    *(undefined8 *)(param_1 + 0xf0) = 0;
    cVar1 = FUN_0062f270(param_2);
  }
  else {
    uVar2 = FUN_0062d354(param_2);
    *(undefined8 *)(param_1 + 0xf0) = uVar2;
    cVar1 = FUN_0062f270(param_2);
  }
                    // try { // try from 00621240 to 007212a3 has its CatchHandler @ 00622564
  if (cVar1 == '\0') {
    *(undefined8 *)(param_1 + 0xf8) = 0;
    cVar1 = FUN_0062f2dc(param_2);
  }
  else {
    uVar2 = FUN_0062e184(param_2);
                    // try { // try from 00621204 to 0072120b has its CatchHandler @ 00621f9c
    *(undefined8 *)(param_1 + 0xf8) = uVar2;
    cVar1 = FUN_0062f2dc(param_2);
  }
  if (cVar1 != '\0') {
    uVar2 = FUN_0062e1ec(param_2);
    *(undefined8 *)(param_1 + 0x100) = uVar2;
                    // try { // try from 00621224 to 0072122b has its CatchHandler @ 0062239c
                    // try { // try from 0062122c to 0072123f has its CatchHandler @ 00622398
    return;
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}



undefined8 FUN_00621268(undefined8 param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined1 auStack_8 [8];
  
  FUN_0063b7dc(param_1,param_2 + 0xd0);
  FUN_00622cac(auStack_8,param_2,param_3);
  FUN_0063c0c8(auStack_8);
                    // try { // try from 006212b0 to 007212b7 has its CatchHandler @ 00621f6c
  FUN_006211bc(param_2,param_3);
  plVar1 = *(long **)(param_2 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    // try { // try from 006212d0 to 007212d7 has its CatchHandler @ 00622394
    FUN_0063b7dc(auStack_8,plVar1 + 7);
                    // try { // try from 006212d8 to 007212eb has its CatchHandler @ 00622390
    (**(code **)(*plVar1 + 0x10))(plVar1,param_3);
                    // try { // try from 006212ec to 0072134f has its CatchHandler @ 0062252c
    FUN_0063c028(plVar1 + 7,param_3);
    FUN_0063c0c8(auStack_8);
  }
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x00621520)



