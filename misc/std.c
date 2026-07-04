// std::string*>(std::string*, std::string*, std::string*)
// source: libswordigo_v1.4.12.so.c:94343-94361 (impl)
string * std::__uninitialized_copy<false>::__uninit_copy<>
                   (string *param_1,string *param_2,string *param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0066a528(param_3,param_1);
    param_3 = param_3 + 8;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return param_3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// std::allocator<std::pair<std::string const, std::string > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:322208-322282 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_0046373c;
      }
LAB_00463760:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_00463770;
    }
    if (-1 < iVar4) goto LAB_00463760;
LAB_0046373c:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_00463770:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
    return p_Var7;
  }
  return p_Var1;
}


// std::allocator<std::string > >::_M_erase(std::_Rb_tree_node<std::string >*)
// source: libswordigo_v1.4.12.so.c:338467-338513 (impl)
void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  _Rb_tree_node *p_Var8;
  
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 0047e3e4 with catch @ 0047f074
  lVar6 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 0047e388 with catch @ 0047f078
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var8 = *(_Rb_tree_node **)(param_1 + 0x10);
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(*(long *)(param_1 + 0x20) + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar5);
                    // catch() { ... } // from try @ 0047e358 with catch @ 0047f0d4
      }
    }
    operator_delete(param_1);
    param_1 = p_Var8;
  }
                    // catch() { ... } // from try @ 0047e334 with catch @ 0047f10c
                    // catch() { ... } // from try @ 0047e2d8 with catch @ 0047f110
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// std::allocator<std::string > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:339594-339668 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_004803f8;
      }
LAB_0048041c:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_0048042c;
    }
    if (-1 < iVar4) goto LAB_0048041c;
LAB_004803f8:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_0048042c:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
    return p_Var7;
  }
  return p_Var1;
}


// std::allocator<std::string > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:339675-339761 (impl)
undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_0048055c:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004805cc;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_00480514;
        }
LAB_0048053c:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0048054c;
      }
      if (-1 < iVar3) goto LAB_0048053c;
LAB_00480514:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0048054c:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0048055c;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004805cc;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_004805cc:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}


// std::allocator<std::string > >::_M_create_node(std::string const&)
// source: libswordigo_v1.4.12.so.c:339768-339776 (impl)
void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,string *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x28);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  return pvVar1;
}


// std::allocator<boost::shared_ptr<Caver::MapNode> > >::_M_initialize_map(unsigned long)
// source: libswordigo_v1.4.12.so.c:378305-378340 (impl)
void __thiscall std::_Deque_base<>::_M_initialize_map(_Deque_base<> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  shared_ptr **ppsVar3;
  shared_ptr **ppsVar4;
  void *pvVar5;
  shared_ptr *psVar6;
  
  uVar1 = (param_1 >> 5) + 3;
  if (uVar1 < 9) {
    uVar1 = 8;
  }
  *(ulong *)(this + 8) = uVar1;
  lVar2 = (param_1 >> 5) + 1;
  pvVar5 = operator_new(uVar1 << 3);
  *(void **)this = pvVar5;
  ppsVar3 = (shared_ptr **)
            ((long)pvVar5 + ((*(long *)(this + 8) - lVar2) * 4 & 0xfffffffffffffff8U));
  ppsVar4 = ppsVar3 + lVar2;
  _M_create_nodes(this,ppsVar3,ppsVar4);
  psVar6 = *ppsVar3;
  *(shared_ptr ***)(this + 0x48) = ppsVar4 + -1;
                    // catch() { ... } // from try @ 004be5ac with catch @ 004be4b0
                    // catch() { ... } // from try @ 004be67c with catch @ 004be4b0
  *(shared_ptr **)(this + 0x10) = psVar6;
  *(shared_ptr **)(this + 0x18) = psVar6;
  *(shared_ptr **)(this + 0x20) = psVar6 + 0x200;
  *(shared_ptr ***)(this + 0x28) = ppsVar3;
  psVar6 = ppsVar4[-1];
  *(shared_ptr **)(this + 0x30) = psVar6 + (param_1 & 0x1f) * 0x10;
  *(shared_ptr **)(this + 0x38) = psVar6;
  *(shared_ptr **)(this + 0x40) = psVar6 + 0x200;
  return;
}


// std::allocator<std::pair<std::string const, int> > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:381665-381745 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
                    // try { // try from 004c37a4 to 005c3c47 has its CatchHandler @ 004c3464
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_004c37f4;
      }
LAB_004c3818:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_004c3828;
    }
    if (-1 < iVar4) goto LAB_004c3818;
LAB_004c37f4:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_004c3828:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
    return p_Var7;
  }
  return p_Var1;
}



// Caver::Quest::Quest()



// std::allocator<std::pair<std::string const, unsigned long> > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:397738-398368 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
                    // catch() { ... } // from try @ 004defe8 with catch @ 004deffc
  p_Var1 = this + 8;
                    // try { // try from 004df024 to 005df027 has its CatchHandler @ 004df064
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
                    // try { // try from 004df050 to 005df057 has its CatchHandler @ 004df060
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
                    // try { // try from 004df058 to 005df067 has its CatchHandler @ 004defac
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_004df060;
      }
LAB_004df084:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_004df094;
    }
    if (-1 < iVar4) goto LAB_004df084;
LAB_004df060:
                    // catch() { ... } // from try @ 004df050 with catch @ 004df060
    p_Var2 = p_Var9 + 0x18;
                    // catch() { ... } // from try @ 004df024 with catch @ 004df064
                    // try { // try from 004df068 to 005df0af has its CatchHandler @ 004df068
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df068 with catch @ 004df068
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df0cc with catch @ 004df068
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df114 with catch @ 004df068
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_004df094:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
                    // try { // try from 004df0b0 to 005df0cb has its CatchHandler @ 004df108
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df0b0 with catch @ 004df108
                    // try { // try from 004df10c to 005df113 has its CatchHandler @ 004df11c
                    // try { // try from 004df114 to 005df11f has its CatchHandler @ 004df068
    return p_Var7;
  }
  return p_Var1;
}



// std::vector<Caver::ItemOverlay::ItemInfo, std::allocator<Caver::ItemOverlay::ItemInfo>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::ItemOverlay::ItemInfo*,
// std::vector<Caver::ItemOverlay::ItemInfo, std::allocator<Caver::ItemOverlay::ItemInfo> > >,
// Caver::ItemOverlay::ItemInfo const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df10c with catch @ 004df11c
                    // catch() { ... } // from try @ 004df16c with catch @ 004df120
                    // catch() { ... } // from try @ 004df1b0 with catch @ 004df120
  puVar7 = *(undefined8 **)(this + 8);
  if (puVar7 == *(undefined8 **)(this + 0x10)) {
    lVar11 = *(long *)this;
    lVar10 = (long)puVar7 - lVar11;
    uVar9 = (lVar10 >> 3) * -0x5555555555555555;
    uVar2 = uVar9;
    if (lVar10 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0xaaaaaaaaaaaaaaa;
    if (!CARRY8(uVar2,uVar9) && uVar2 + uVar9 < 0xaaaaaaaaaaaaaab) {
      uVar1 = uVar2 + uVar9;
    }
    if (uVar1 == 0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      puVar7 = operator_new(uVar1 * 0x18);
    }
    lVar10 = (long)param_2 - lVar11 >> 3;
    puVar7[lVar10] = *param_3;
    lVar11 = param_3[1];
    (puVar7 + lVar10)[1] = lVar11;
    if (lVar11 != 0) {
      *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
    }
    *(undefined4 *)(puVar7 + lVar10 + 2) = *(undefined4 *)(param_3 + 2);
    puVar14 = *(undefined8 **)this;
    puVar6 = puVar7;
    for (puVar15 = puVar14; puVar15 != param_2; puVar15 = puVar15 + 3) {
      *puVar6 = *puVar15;
      lVar10 = puVar15[1];
      puVar6[1] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar15 + 2);
      puVar6 = puVar6 + 3;
    }
    puVar15 = *(undefined8 **)(this + 8);
    for (; puVar5 = puVar6 + 3, puVar15 != param_2; param_2 = param_2 + 3) {
      *puVar5 = *param_2;
      lVar10 = param_2[1];
      puVar6[4] = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
      }
      *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(param_2 + 2);
      puVar6 = puVar5;
    }
    if (puVar14 != puVar15) {
      do {
        plVar12 = (long *)puVar14[1];
        if ((plVar12 != (long *)0x0) &&
           (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          lVar10 = plVar12[2];
          plVar12[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
        puVar14 = puVar14 + 3;
      } while (puVar15 != puVar14);
      puVar14 = *(undefined8 **)this;
    }
    if (puVar14 != (undefined8 *)0x0) {
      operator_delete(puVar14);
    }
    *(undefined8 **)this = puVar7;
    *(undefined8 **)(this + 8) = puVar5;
    *(undefined8 **)(this + 0x10) = puVar7 + uVar1 * 3;
  }
  else {
    puVar15 = puVar7 + -3;
    lVar10 = puVar7[-2];
    *puVar7 = *puVar15;
    puVar7[1] = lVar10;
    if (lVar10 != 0) {
                    // try { // try from 004df164 to 005df16b has its CatchHandler @ 004df1a4
      *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
    }
                    // try { // try from 004df16c to 005df1a7 has its CatchHandler @ 004df120
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar7 + -1);
    *(undefined8 **)(this + 8) = puVar7 + 3;
    uVar3 = *param_3;
    plVar12 = (long *)param_3[1];
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    uVar4 = *(undefined4 *)(param_3 + 2);
    if (0 < (long)puVar15 - (long)param_2) {
                    // catch() { ... } // from try @ 004df164 with catch @ 004df1a4
                    // try { // try from 004df1a8 to 005df1af has its CatchHandler @ 004df1b8
      lVar10 = (ulong)((long)puVar15 - (long)param_2) / 0x18 + 1;
                    // try { // try from 004df1b0 to 005df1bb has its CatchHandler @ 004df120
      do {
        uVar8 = puVar15[-3];
                    // catch() { ... } // from try @ 004df1a8 with catch @ 004df1b8
        lVar11 = puVar15[-2];
        if (lVar11 != 0) {
                    // catch() { ... } // from try @ 004df1d4 with catch @ 004df1c0
          *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
        }
        plVar13 = (long *)puVar15[1];
                    // try { // try from 004df1d0 to 005df1d3 has its CatchHandler @ 004df1e4
        *puVar15 = uVar8;
        puVar15[1] = lVar11;
                    // try { // try from 004df1d4 to 005df1f7 has its CatchHandler @ 004df1c0
                    // catch() { ... } // from try @ 004df1d0 with catch @ 004df1e4
        if ((plVar13 != (long *)0x0) &&
           (lVar11 = plVar13[1], plVar13[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar11 = plVar13[2];
          plVar13[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        lVar10 = lVar10 + -1;
        *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar15 + -1);
        puVar15 = puVar15 + -3;
      } while (1 < lVar10);
    }
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    plVar13 = (long *)param_2[1];
    *param_2 = uVar3;
    param_2[1] = plVar12;
    if ((plVar13 != (long *)0x0) &&
       (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar10 = plVar13[2];
      plVar13[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    *(undefined4 *)(param_2 + 2) = uVar4;
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004df2e4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar12 + 0x18))(plVar12);
        return;
      }
    }
  }
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const, unsigned long>,
// std::_Select1st<std::pair<std::string const, unsigned long> >, std::less<std::string >,
// std::allocator<std::pair<std::string const, unsigned long> >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
// unsigned long> >, std::string const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_hint_unique_pos(_Rb_tree<> *this,_Rb_tree<> *param_2,string *param_3)

{
  long lVar1;
  int iVar2;
  _Rb_tree<> *p_Var3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  void *__s1;
  void *__s2;
  _Rb_tree<> *p_Var6;
  size_t __n;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if (this + 8 == param_2) {
    if (*(long *)(this + 0x28) != 0) {
      p_Var3 = *(_Rb_tree<> **)(this + 0x20);
      sVar5 = *(ulong *)((long)*(void **)param_3 + -0x18);
      uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
      lVar1 = uVar7 - sVar5;
      if (uVar7 < sVar5 || lVar1 == 0) {
        sVar5 = uVar7;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x20),*(void **)param_3,sVar5);
      if (iVar2 != 0) {
        if (-1 < iVar2) goto LAB_004df70c;
LAB_004df6dc:
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_004df720;
      }
                    // catch() { ... } // from try @ 004df6ec with catch @ 004df6bc
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
                    // try { // try from 004df6d8 to 005df6eb has its CatchHandler @ 004df710
        if (iVar2 < 0) goto LAB_004df6dc;
      }
    }
LAB_004df70c:
                    // catch() { ... } // from try @ 004df6d8 with catch @ 004df710
    auVar8 = _M_get_insert_unique_pos(this,param_3);
    p_Var6 = auVar8._0_8_;
    p_Var3 = auVar8._8_8_;
  }
  else {
    __s1 = *(void **)param_3;
    __s2 = *(void **)(param_2 + 0x20);
    __n = *(ulong *)((long)__s1 + -0x18);
    uVar7 = *(ulong *)((long)__s2 + -0x18);
    lVar1 = __n - uVar7;
    sVar5 = uVar7;
    if (__n < uVar7 || lVar1 == 0) {
      sVar5 = __n;
    }
    iVar2 = memcmp(__s1,__s2,sVar5);
    if (iVar2 == 0) {
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x004df608;
      }
    }
    else {
joined_r0x004df608:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_004df720;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
                    // try { // try from 004df6ec to 005df713 has its CatchHandler @ 004df6bc
          if (0x7fffffff < lVar1) goto LAB_004df70c;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          if (*(long *)(p_Var3 + 0x18) != 0) {
            p_Var6 = param_2;
            p_Var3 = param_2;
          }
          goto LAB_004df720;
        }
        goto LAB_004df70c;
      }
    }
    lVar1 = uVar7 - __n;
    sVar5 = __n;
    if (uVar7 < __n || lVar1 == 0) {
      sVar5 = uVar7;
    }
    iVar2 = memcmp(__s2,__s1,sVar5);
    if (iVar2 == 0) {
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x004df6b0;
      }
    }
    else {
joined_r0x004df6b0:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
        if (p_Var3 == param_2) goto LAB_004df6dc;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_004df70c;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          p_Var3 = param_2;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var6 = p_Var4;
            p_Var3 = p_Var4;
          }
          goto LAB_004df720;
        }
        goto LAB_004df70c;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
  }
LAB_004df720:
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
  return auVar8;
}



// std::_Rb_tree<std::string, std::pair<std::string const, unsigned long>,
// std::_Select1st<std::pair<std::string const, unsigned long> >, std::less<std::string >,
// std::allocator<std::pair<std::string const, unsigned long> >
// >::_M_get_insert_unique_pos(std::string const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_004df804:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
                    // catch() { ... } // from try @ 004df840 with catch @ 004df850
      p_Var7 = (_Rb_tree<> *)0x0;
                    // try { // try from 004df854 to 005df85b has its CatchHandler @ 004df864
      goto LAB_004df874;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
                    // catch() { ... } // from try @ 004df85c with catch @ 004df7d4
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_004df7bc;
        }
LAB_004df7e4:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004df7f4;
      }
      if (-1 < iVar3) goto LAB_004df7e4;
LAB_004df7bc:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004df7f4:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004df804;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
                    // try { // try from 004df840 to 005df843 has its CatchHandler @ 004df850
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004df874;
    }
                    // try { // try from 004df85c to 005df867 has its CatchHandler @ 004df7d4
                    // catch() { ... } // from try @ 004df854 with catch @ 004df864
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
                    // try { // try from 004df868 to 005df8af has its CatchHandler @ 004df868
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df868 with catch @ 004df868
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df8cc with catch @ 004df868
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dfaf8 with catch @ 004df868
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_004df874:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, unsigned long>,
// std::_Select1st<std::pair<std::string const, unsigned long> >, std::less<std::string >,
// std::allocator<std::pair<std::string const, unsigned long> >
// >::_M_create_node(std::pair<std::string const, unsigned long> const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x30);
                    // try { // try from 004df8b0 to 005df8cb has its CatchHandler @ 004dfaec
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
                    // try { // try from 004df8cc to 005dfaef has its CatchHandler @ 004df868
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  return pvVar1;
}



// std::vector<Caver::ItemOverlay::ItemInfo, std::allocator<Caver::ItemOverlay::ItemInfo>
// >::_M_erase(__gnu_cxx::__normal_iterator<Caver::ItemOverlay::ItemInfo*,
// std::vector<Caver::ItemOverlay::ItemInfo, std::allocator<Caver::ItemOverlay::ItemInfo> > >)

long __thiscall std::vector<>::_M_erase(vector<> *this,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  puVar2 = *(undefined8 **)(this + 8);
  puVar5 = (undefined8 *)(param_2 + 0x18);
  puVar6 = puVar5;
  if ((puVar5 != puVar2) && (puVar6 = puVar2, 0 < (long)puVar2 - (long)puVar5)) {
    lVar7 = (ulong)((long)puVar2 - (long)puVar5) / 0x18 + 1;
    do {
      uVar1 = *puVar5;
      lVar3 = puVar5[1];
      if (lVar3 != 0) {
        *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
      }
      plVar4 = (long *)puVar5[-2];
      puVar5[-3] = uVar1;
      puVar5[-2] = lVar3;
      if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar3 = plVar4[2];
        plVar4[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      lVar7 = lVar7 + -1;
      *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(puVar5 + 2);
      puVar5 = puVar5 + 3;
    } while (1 < lVar7);
    puVar6 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)(this + 8) = puVar6 + -3;
  plVar4 = (long *)puVar6[-2];
  if ((plVar4 != (long *)0x0) && (lVar7 = plVar4[1], plVar4[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar7 = plVar4[2];
    plVar4[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  return param_2;
}



// std::_Rb_tree<std::string, std::pair<std::string const, unsigned long>,
// std::_Select1st<std::pair<std::string const, unsigned long> >, std::less<std::string >,
// std::allocator<std::pair<std::string const, unsigned long> > >::equal_range(std::string const&)



// std::allocator<std::pair<std::string const, unsigned long> > >::equal_range(std::string const&)
// source: libswordigo_v1.4.12.so.c:398369-398526 (impl)
undefined1  [16] __thiscall std::_Rb_tree<>::equal_range(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  _Rb_tree<> *p_Var5;
  _Rb_tree<> *p_Var6;
  void *__s2;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  size_t __n;
  _Rb_tree<> *p_Var9;
  undefined1 auVar10 [16];
  
  p_Var5 = this + 8;
  p_Var7 = p_Var5;
  if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
    __s2 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s2 + -0x18);
    p_Var6 = *(_Rb_tree<> **)(this + 0x10);
LAB_004dfa70:
    do {
      __s1 = *(void **)(p_Var6 + 0x20);
      __n = *(ulong *)((long)__s1 + -0x18);
      lVar1 = __n - uVar8;
      sVar4 = uVar8;
      if (__n < uVar8 || lVar1 == 0) {
        sVar4 = __n;
      }
      iVar2 = memcmp(__s1,__s2,sVar4);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x004dfab4;
        }
LAB_004dfab8:
        lVar1 = uVar8 - __n;
        if (uVar8 < __n || lVar1 == 0) {
          __n = uVar8;
        }
        iVar2 = memcmp(__s2,__s1,__n);
        if (iVar2 == 0) {
          if (lVar1 < 0x80000000) {
            iVar2 = (int)lVar1;
            if (lVar1 < -0x7fffffff) {
              iVar2 = -0x80000000;
            }
            goto LAB_004dfae0;
          }
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
        }
        else {
LAB_004dfae0:
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
          if (iVar2 < 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004df8b0 with catch @ 004dfaec
                    // try { // try from 004dfaf0 to 005dfaf7 has its CatchHandler @ 004dfb00
            p_Var5 = p_Var6;
            p_Var7 = p_Var6;
            p_Var6 = p_Var9;
            if (p_Var9 == (_Rb_tree<> *)0x0) break;
            goto LAB_004dfa70;
          }
        }
        p_Var7 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        goto joined_r0x004dfb24;
      }
joined_r0x004dfab4:
      if (-1 < iVar2) goto LAB_004dfab8;
      p_Var9 = p_Var6 + 0x18;
      p_Var7 = p_Var5;
      p_Var6 = *(_Rb_tree<> **)p_Var9;
    } while (*(_Rb_tree<> **)p_Var9 != (_Rb_tree<> *)0x0);
  }
LAB_004dfaf8:
                    // try { // try from 004dfaf8 to 005dfb03 has its CatchHandler @ 004df868
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004dfaf0 with catch @ 004dfb00
                    // catch() { ... } // from try @ 004dfb28 with catch @ 004dfb04
                    // catch() { ... } // from try @ 004dfb44 with catch @ 004dfb04
  return auVar10;
joined_r0x004dfb24:
                    // try { // try from 004dfb24 to 005dfb27 has its CatchHandler @ 004dfb38
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
                    // catch() { ... } // from try @ 004dfb24 with catch @ 004dfb38
                    // try { // try from 004dfb3c to 005dfb43 has its CatchHandler @ 004dfb4c
      uVar3 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar3 - uVar8;
      sVar4 = uVar8;
                    // try { // try from 004dfb44 to 005dfb4f has its CatchHandler @ 004dfb04
      if (uVar3 < uVar8 || lVar1 == 0) {
        sVar4 = uVar3;
      }
      iVar2 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar4);
                    // catch() { ... } // from try @ 004dfb3c with catch @ 004dfb4c
      if (iVar2 == 0) {
        if (0x7fffffff < lVar1) goto LAB_004dfb78;
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
      }
      if (-1 < iVar2) goto LAB_004dfb78;
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto joined_r0x004dfb88;
LAB_004dfb78:
  p_Var6 = p_Var9;
  p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  goto joined_r0x004dfb24;
joined_r0x004dfb88:
  p_Var9 = p_Var7;
  p_Var7 = p_Var6;
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
      sVar4 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar8 - sVar4;
      if (uVar8 < sVar4 || lVar1 == 0) {
        sVar4 = uVar8;
      }
      iVar2 = memcmp(__s2,*(void **)(p_Var9 + 0x20),sVar4);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x004dfbdc;
        }
      }
      else {
joined_r0x004dfbdc:
        if (iVar2 < 0) goto LAB_004dfbb8;
      }
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto LAB_004dfaf8;
LAB_004dfbb8:
  p_Var7 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  p_Var5 = p_Var9;
  goto joined_r0x004dfb88;
}



// WARNING: Removing unreachable block (ram,0x004dfc8c)


// std::allocator<unsigned int> >::_M_erase(std::_Rb_tree_node<unsigned int>*)
// source: libswordigo_v1.4.12.so.c:527950-527982 (impl)
void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
                    // try { // try from 005a5144 to 006a514b has its CatchHandler @ 005a5758
  while (param_1 != (_Rb_tree_node *)0x0) {
                    // try { // try from 005a514c to 006a515f has its CatchHandler @ 005a5754
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
    operator_delete(param_1);
                    // try { // try from 005a5160 to 006a5173 has its CatchHandler @ 005a5800
    param_1 = p_Var1;
  }
                    // try { // try from 005a5174 to 006a517b has its CatchHandler @ 005a5744
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIPopoverView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIPopoverView>::dispose()



// std::allocator<unsigned int> >::erase(unsigned int const&)
// source: libswordigo_v1.4.12.so.c:528640-528732 (impl)
long __thiscall std::_Rb_tree<>::erase(_Rb_tree<> *this,uint *param_1)

{
  _Rb_tree<> *p_Var1;
  uint uVar2;
  _Rb_tree<> *p_Var3;
  void *pvVar4;
  _Rb_tree_node *p_Var5;
  long lVar6;
  _Rb_tree<> *p_Var7;
  _Rb_tree<> *p_Var8;
  _Rb_tree<> *p_Var9;
  _Rb_tree<> *p_Var10;
  long lVar11;
  
                    // try { // try from 005a5bf0 to 006a5c2f has its CatchHandler @ 005a5b3c
  p_Var5 = *(_Rb_tree_node **)(this + 0x10);
  p_Var1 = this + 8;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a5bc8 with catch @ 005a5c04
  p_Var9 = p_Var1;
  p_Var10 = p_Var1;
  if (p_Var5 != (_Rb_tree_node *)0x0) {
    uVar2 = *param_1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a5b80 with catch @ 005a5c0c
    p_Var3 = (_Rb_tree<> *)p_Var5;
    do {
      while (p_Var8 = p_Var3, p_Var10 = p_Var9, uVar2 <= *(uint *)(p_Var8 + 0x20)) {
                    // try { // try from 005a5c30 to 006a5c5f has its CatchHandler @ 005a5c68
        p_Var3 = *(_Rb_tree<> **)(p_Var8 + 0x10);
        if (*(uint *)(p_Var8 + 0x20) <= uVar2) {
          p_Var7 = *(_Rb_tree<> **)(p_Var8 + 0x18);
                    // try { // try from 005a5c60 to 006a5c6b has its CatchHandler @ 005a5b3c
          while (p_Var3 != (_Rb_tree<> *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a5c30 with catch @ 005a5c68
                    // catch() { ... } // from try @ 005a5c80 with catch @ 005a5c6c
            p_Var9 = p_Var3 + 0x18;
            if (uVar2 <= *(uint *)(p_Var3 + 0x20)) {
              p_Var8 = p_Var3;
              p_Var9 = p_Var3 + 0x10;
            }
                    // try { // try from 005a5c7c to 006a5c7f has its CatchHandler @ 005a5c90
            p_Var3 = *(_Rb_tree<> **)p_Var9;
                    // try { // try from 005a5c80 to 006a5ca3 has its CatchHandler @ 005a5c6c
          }
          while (p_Var9 = p_Var8, p_Var7 != (_Rb_tree<> *)0x0) {
                    // catch() { ... } // from try @ 005a5c7c with catch @ 005a5c90
            p_Var9 = p_Var7;
            p_Var3 = p_Var7 + 0x10;
            if (*(uint *)(p_Var7 + 0x20) <= uVar2) {
              p_Var9 = p_Var10;
              p_Var3 = p_Var7 + 0x18;
            }
            p_Var10 = p_Var9;
            p_Var7 = *(_Rb_tree<> **)p_Var3;
          }
          goto LAB_005a5ca8;
        }
        p_Var9 = p_Var8;
        p_Var10 = p_Var8;
        if (p_Var3 == (_Rb_tree<> *)0x0) goto LAB_005a5ca8;
      }
      p_Var3 = *(_Rb_tree<> **)(p_Var8 + 0x18);
    } while (*(_Rb_tree<> **)(p_Var8 + 0x18) != (_Rb_tree<> *)0x0);
  }
LAB_005a5ca8:
  lVar11 = *(long *)(this + 0x28);
  lVar6 = lVar11;
  if ((p_Var1 == p_Var10) && (*(_Rb_tree<> **)(this + 0x18) == p_Var9)) {
    _M_erase(this,p_Var5);
    lVar6 = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(_Rb_tree<> **)(this + 0x18) = p_Var1;
    *(_Rb_tree<> **)(this + 0x20) = p_Var1;
    *(undefined8 *)(this + 0x28) = 0;
  }
  else {
    while (p_Var9 != p_Var10) {
      p_Var3 = (_Rb_tree<> *)FUN_0064c6a0(p_Var9);
      pvVar4 = (void *)FUN_0064ca60(p_Var9,p_Var1);
      operator_delete(pvVar4);
      lVar6 = *(long *)(this + 0x28);
      *(long *)(this + 0x28) = lVar6 + -1;
      lVar6 = lVar6 + -1;
      p_Var9 = p_Var3;
    }
  }
  return lVar11 - lVar6;
}



// Caver::GUIAnimation::GUIAnimation()



// std::allocator<void(*)()> > >, void (* const&)())
// source: libswordigo_v1.4.12.so.c:569544-569755 (impl)
void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  void *__dest;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *__src;
  void *pvVar8;
  
                    // try { // try from 005d7ff4 to 006d801b has its CatchHandler @ 005d8024
  puVar3 = *(undefined8 **)(this + 8);
  if (puVar3 == *(undefined8 **)(this + 0x10)) {
    pvVar8 = *(void **)this;
    uVar6 = (long)puVar3 - (long)pvVar8 >> 3;
    uVar2 = uVar6;
    if ((long)puVar3 - (long)pvVar8 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0x1fffffffffffffff;
    if (!CARRY8(uVar2,uVar6) && uVar2 + uVar6 >> 0x3d == 0) {
      uVar1 = uVar2 + uVar6;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
      __src = pvVar8;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      __dest = operator_new(uVar1 << 3);
      __src = *(void **)this;
    }
    sVar4 = (long)param_2 - (long)__src;
    *(undefined8 *)((long)__dest + ((long)param_2 - (long)pvVar8 >> 3) * 8) = *param_3;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
    pvVar8 = (void *)((long)__dest + ((long)sVar4 >> 3) * 8 + 8);
    sVar4 = *(long *)(this + 8) - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar8,param_2,sVar4);
    }
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
                    // try { // try from 005d8110 to 006d811b has its CatchHandler @ 005d845c
    *(void **)this = __dest;
    *(void **)(this + 8) = (void *)((long)pvVar8 + ((long)sVar4 >> 3) * 8);
    *(void **)(this + 0x10) = (void *)((long)__dest + uVar1 * 8);
  }
  else {
                    // try { // try from 005d801c to 006d8027 has its CatchHandler @ 005d7c60
    *puVar3 = puVar3[-1];
                    // catch() { ... } // from try @ 005d7ff4 with catch @ 005d8024
    lVar5 = *(long *)(this + 8);
                    // try { // try from 005d8028 to 006d810f has its CatchHandler @ 005d8028
                    // catch() { ... } // from try @ 005d8028 with catch @ 005d8028
                    // catch() { ... } // from try @ 005d8290 with catch @ 005d8028
                    // catch() { ... } // from try @ 005d8360 with catch @ 005d8028
                    // catch() { ... } // from try @ 005d84ec with catch @ 005d8028
    *(long *)(this + 8) = lVar5 + 8;
    uVar7 = *param_3;
    sVar4 = (lVar5 + -8) - (long)param_2;
    if (sVar4 != 0) {
      memmove((void *)(lVar5 - sVar4),param_2,sVar4);
    }
    *param_2 = uVar7;
  }
  return;
}



// google::protobuf::internal::ExtensionFinder::~ExtensionFinder()

void __thiscall google::protobuf::internal::ExtensionFinder::~ExtensionFinder(ExtensionFinder *this)

{
  code *pcVar1;
  
                    // WARNING: Does not return
                    // try { // try from 005d8134 to 006d8157 has its CatchHandler @ 005d8458
  pcVar1 = (code *)SoftwareBreakpoint(1,0x5d8138);
  (*pcVar1)();
}



// google::protobuf::internal::GeneratedExtensionFinder::Find(int,
// google::protobuf::internal::ExtensionInfo*)

undefined8 __thiscall
google::protobuf::internal::GeneratedExtensionFinder::Find
          (GeneratedExtensionFinder *this,int param_1,ExtensionInfo *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  if (DAT_007ea080 == 0) {
    return 0;
  }
  uVar2 = *(ulong *)(DAT_007ea080 + 0x10);
  uVar1 = *(long *)(this + 8) * 0xffff + (long)param_1;
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  plVar4 = *(long **)(*(long *)(DAT_007ea080 + 8) + (uVar1 - uVar3 * uVar2) * 8);
  if (plVar4 != (long *)0x0) {
    while ((*plVar4 != *(long *)(this + 8) || ((int)plVar4[1] != param_1))) {
      plVar4 = (long *)plVar4[6];
      if (plVar4 == (long *)0x0) {
        return 0;
      }
    }
    if (plVar4 != *(long **)(*(long *)(DAT_007ea080 + 8) + uVar2 * 8)) {
      lVar5 = plVar4[4];
      *(long *)(param_2 + 0x18) = plVar4[5];
      *(long *)(param_2 + 0x10) = lVar5;
      lVar5 = plVar4[2];
      *(long *)(param_2 + 8) = plVar4[3];
      *(long *)param_2 = lVar5;
      return 1;
    }
    return 0;
  }
  return 0;
}



// google::protobuf::internal::ExtensionSet::RegisterExtension(google::protobuf::MessageLite const*,
// int, unsigned char, bool, bool)

void google::protobuf::internal::ExtensionSet::RegisterExtension
               (MessageLite *param_1,int param_2,uchar param_3,bool param_4,bool param_5)

{
  long lVar1;
  LogMessage *pLVar2;
  uchar local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined8 local_c8;
  LogFinisher aLStack_c0 [8];
  LogMessage aLStack_b8 [32];
  LogFinisher aLStack_98 [8];
  LogMessage aLStack_90 [32];
  LogFinisher aLStack_70 [8];
  LogMessage aLStack_68 [32];
  long local_48;
  
                    // try { // try from 005d81cc to 006d81f3 has its CatchHandler @ 005d83e4
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == '\n') {
    LogMessage::LogMessage(aLStack_b8,3,&DAT_00698a0c,0x75);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       (aLStack_b8,"CHECK failed: (type) != (WireFormatLite::TYPE_GROUP): ");
    LogFinisher::operator=(aLStack_c0,pLVar2);
    pLVar2 = aLStack_b8;
  }
  else if (param_3 == '\v') {
                    // try { // try from 005d8268 to 006d828f has its CatchHandler @ 005d844c
    LogMessage::LogMessage(aLStack_90,3,&DAT_00698a0c,0x74);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       (aLStack_90,"CHECK failed: (type) != (WireFormatLite::TYPE_MESSAGE): ");
    LogFinisher::operator=(aLStack_98,pLVar2);
                    // try { // try from 005d8290 to 006d8337 has its CatchHandler @ 005d8028
    pLVar2 = aLStack_90;
  }
  else {
    if (param_3 != '\x0e') goto LAB_005d82d4;
                    // try { // try from 005d8220 to 006d8247 has its CatchHandler @ 005d8448
    LogMessage::LogMessage(aLStack_68,3,&DAT_00698a0c,0x73);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       (aLStack_68,"CHECK failed: (type) != (WireFormatLite::TYPE_ENUM): ");
    LogFinisher::operator=(aLStack_70,pLVar2);
    pLVar2 = aLStack_68;
  }
  LogMessage::~LogMessage(pLVar2);
LAB_005d82d4:
  local_c8 = 0;
  local_e0 = param_3;
  local_df = param_4;
  local_de = param_5;
  FUN_005d8360(param_1,param_2,&local_e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005d84ec)



// std::uncaught_exception()
// source: libswordigo_v1.4.12.so.c:630281-631175 (impl)
bool std::uncaught_exception(void)

{
  long lVar1;
  
  lVar1 = __cxa_get_globals();
                    // try { // try from 0061d398 to 0071d39f has its CatchHandler @ 0061daf0
  return *(int *)(lVar1 + 8) != 0;
}



// std::exception::~exception()

void __thiscall std::exception::~exception(exception *this)

{
                    // try { // try from 0061d3a0 to 0071d3b3 has its CatchHandler @ 0061d8e0
  return;
}



// std::bad_exception::~bad_exception()

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_007d8fe0;
                    // try { // try from 0061d3b4 to 0071d3c7 has its CatchHandler @ 0061d87c
  exception::~exception((exception *)this);
  return;
}



// std::exception::what() const

undefined * std::exception::what(void)

{
  return &DAT_0069ca50;
}



// std::bad_exception::what() const

undefined * std::bad_exception::what(void)

{
  return &DAT_0069ca60;
}



// std::exception::~exception()

void __thiscall std::exception::~exception(exception *this)

{
                    // try { // try from 0061d3d8 to 0071d3e3 has its CatchHandler @ 0061db80
  ~exception(this);
                    // try { // try from 0061d3e4 to 0071d3eb has its CatchHandler @ 0061d864
                    // try { // try from 0061d3ec to 0071d453 has its CatchHandler @ 0061db80
  operator_delete(this);
  return;
}



// std::bad_exception::~bad_exception()

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__forced_unwind::~__forced_unwind()

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  return;
}



// __cxxabiv1::__forced_unwind::~__forced_unwind()

void __thiscall __cxxabiv1::__forced_unwind::~__forced_unwind(__forced_unwind *this)

{
  ~__forced_unwind(this);
  operator_delete(this);
  return;
}



// __cxxabiv1::__foreign_exception::~__foreign_exception()

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  return;
}



// __cxxabiv1::__foreign_exception::~__foreign_exception()

void __thiscall __cxxabiv1::__foreign_exception::~__foreign_exception(__foreign_exception *this)

{
  ~__foreign_exception(this);
                    // try { // try from 0061d458 to 0071d463 has its CatchHandler @ 0061db70
  operator_delete(this);
  return;
}



pthread_key_t * FUN_0061d468(pthread_key_t *param_1)

{
  code *pcVar1;
  uint uVar2;
  
  if (param_1 == (pthread_key_t *)0x0) {
                    // WARNING: Does not return
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x61d484);
    (*pcVar1)();
  }
  if ((char)param_1[1] == '\0') {
    return param_1;
  }
  uVar2 = pthread_key_delete(*param_1);
  return (pthread_key_t *)(ulong)uVar2;
}



void FUN_0061d484(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar1 = *param_1;
  while (lVar1 != 0) {
    lVar2 = *(long *)(lVar1 + 0x20);
    FUN_00681ab8(lVar1 + 0x50);
                    // try { // try from 0061d4ac to 0071d4db has its CatchHandler @ 0061d7c4
    lVar1 = lVar2;
  }
  free(param_1);
  return;
}



undefined * __cxa_get_globals_fast(void)

{
  undefined *puVar1;
  
  if (DAT_007fbd0c == '\0') {
    return &DAT_007fbd10;
  }
                    // try { // try from 0061d4fc to 0071d523 has its CatchHandler @ 0061db70
  puVar1 = pthread_getspecific(DAT_007fbd08);
  return puVar1;
}



undefined8 * __cxa_get_globals(void)

{
  int iVar1;
  undefined8 *__pointer;
  
  if (DAT_007fbd0c == '\0') {
    __pointer = (undefined8 *)&DAT_007fbd10;
  }
  else {
    __pointer = pthread_getspecific(DAT_007fbd08);
    if (__pointer == (undefined8 *)0x0) {
      __pointer = malloc(0x10);
      if ((__pointer == (undefined8 *)0x0) ||
         (iVar1 = pthread_setspecific(DAT_007fbd08,__pointer), iVar1 != 0)) {
                    // WARNING: Subroutine does not return
        std::terminate();
      }
      *__pointer = 0;
                    // try { // try from 0061d584 to 0071d5b3 has its CatchHandler @ 0061db80
      *(undefined4 *)(__pointer + 1) = 0;
    }
  }
  return __pointer;
}



void FUN_0061d59c(byte *param_1,ulong *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  do {
    bVar2 = *param_1;
    uVar3 = uVar4 & 0x3f;
    uVar1 = (int)uVar4 + 7;
    uVar4 = (ulong)uVar1;
    uVar5 = uVar5 | ((ulong)bVar2 & 0x7f) << uVar3;
    param_1 = param_1 + 1;
  } while ((char)bVar2 < '\0');
  if ((uVar1 < 0x40) && ((bVar2 >> 6 & 1) != 0)) {
    uVar5 = -1L << (uVar4 & 0x3f) | uVar5;
  }
  *param_2 = uVar5;
                    // try { // try from 0061d5d8 to 0071d5e3 has its CatchHandler @ 0061d814
  return;
}



ulong * FUN_0061d5dc(byte param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong local_8;
  
  if (param_1 != 0x50) {
    switch(param_1 & 0xf) {
    case 0:
    case 4:
    case 0xc:
      puVar4 = param_3 + 1;
      local_8 = *param_3;
      break;
    case 1:
      local_8 = 0;
      uVar5 = 0;
      puVar3 = param_3;
      do {
        puVar4 = (ulong *)((long)puVar3 + 1);
        uVar2 = *puVar3;
        uVar1 = uVar5 & 0x3f;
        uVar5 = (ulong)((int)uVar5 + 7);
        local_8 = local_8 | ((ulong)(byte)uVar2 & 0x7f) << uVar1;
        puVar3 = puVar4;
      } while ((char)(byte)uVar2 < '\0');
      break;
    case 2:
      puVar4 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong)(ushort)*param_3;
      break;
    case 3:
      puVar4 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong)(uint)*param_3;
      break;
    default:
                    // WARNING: Subroutine does not return
                    // try { // try from 0061d604 to 0071d62b has its CatchHandler @ 0061d7b4
      abort();
    case 9:
                    // try { // try from 0061d670 to 0071d673 has its CatchHandler @ 0061db00
      puVar4 = (ulong *)FUN_0061d59c(param_3,&local_8);
                    // try { // try from 0061d674 to 0071d7e7 has its CatchHandler @ 0061cf44
      break;
    case 10:
      puVar4 = (ulong *)((long)param_3 + 2);
      local_8 = (ulong)(short)*param_3;
      break;
    case 0xb:
      puVar4 = (ulong *)((long)param_3 + 4);
      local_8 = (ulong)(int)(uint)*param_3;
    }
    if (local_8 != 0) {
      if ((param_1 & 0x70) != 0x10) {
        param_3 = param_2;
      }
      local_8 = local_8 + (long)param_3;
      if ((char)param_1 < '\0') {
        local_8 = *(ulong *)local_8;
      }
    }
    *param_4 = local_8;
                    // try { // try from 0061d64c to 0071d64f has its CatchHandler @ 0061daf0
    return puVar4;
  }
  puVar4 = (ulong *)((long)param_3 + 7U & 0xfffffffffffffff8);
  *param_4 = *puVar4;
  return puVar4 + 1;
}



undefined8 FUN_0061d6ec(byte param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 uVar2;
  
  if (param_1 == 0xff) {
    return 0;
  }
  bVar1 = param_1 & 0x70;
  if (bVar1 == 0x20) {
    uVar2 = FUN_00680130(param_2);
    return uVar2;
  }
  if (bVar1 < 0x21) {
    if ((param_1 & 0x70) == 0) {
      return 0;
    }
    if (bVar1 == 0x10) {
      return 0;
    }
  }
  else {
    if (bVar1 == 0x40) {
      uVar2 = FUN_006800f8(param_2);
      return uVar2;
    }
    if (bVar1 == 0x50) {
      return 0;
    }
    if (bVar1 == 0x30) {
      uVar2 = FUN_00680128(param_2);
      return uVar2;
    }
  }
                    // WARNING: Subroutine does not return
  abort();
}



void FUN_0061d768(long param_1,char *param_2,undefined8 *param_3)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_006800f8();
  }
  *param_3 = uVar4;
  cVar2 = *param_2;
  if (cVar2 == -1) {
    param_3[1] = uVar4;
    pbVar6 = (byte *)(param_2 + 2);
    cVar2 = param_2[1];
    *(char *)(param_3 + 5) = cVar2;
  }
  else {
    uVar4 = FUN_0061d6ec(cVar2,param_1);
                    // catch() { ... } // from try @ 0061d604 with catch @ 0061d7b4
                    // catch() { ... } // from try @ 0061d330 with catch @ 0061d7b8
                    // catch() { ... } // from try @ 0061d238 with catch @ 0061d7bc
                    // catch() { ... } // from try @ 0061d1bc with catch @ 0061d7c0
                    // catch() { ... } // from try @ 0061d4ac with catch @ 0061d7c4
    pcVar5 = (char *)FUN_0061d5dc(cVar2,uVar4,param_2 + 1,param_3 + 1);
    pbVar6 = (byte *)(pcVar5 + 1);
    cVar2 = *pcVar5;
    *(char *)(param_3 + 5) = cVar2;
  }
  if (cVar2 == -1) {
                    // catch() { ... } // from try @ 0061d3e4 with catch @ 0061d864
    param_3[3] = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    pbVar7 = pbVar6;
    do {
                    // try { // try from 0061d7e8 to 0071dcf3 has its CatchHandler @ 0061de48
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar3 = uVar8 & 0x3f;
      uVar8 = (ulong)((int)uVar8 + 7);
      uVar9 = uVar9 | ((ulong)bVar1 & 0x7f) << uVar3;
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    param_3[3] = pbVar6 + uVar9;
  }
  uVar9 = 0;
                    // catch() { ... } // from try @ 0061d5d8 with catch @ 0061d814
  *(byte *)((long)param_3 + 0x29) = *pbVar6;
  uVar8 = 0;
  pbVar6 = pbVar6 + 1;
  do {
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    uVar3 = uVar8 & 0x3f;
    uVar8 = (ulong)((int)uVar8 + 7);
    uVar9 = uVar9 | ((ulong)bVar1 & 0x7f) << uVar3;
    pbVar6 = pbVar7;
  } while ((char)bVar1 < '\0');
  param_3[4] = pbVar7 + uVar9;
  return;
}



char FUN_0061d874(long param_1,long *param_2,long *param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  long *plVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  long *local_8;
  byte *pbVar9;
  
                    // catch() { ... } // from try @ 0061d3b4 with catch @ 0061d87c
  pbVar8 = (byte *)(*(long *)(param_1 + 0x18) + ~param_4);
  do {
    uVar6 = 0;
    uVar5 = 0;
    pbVar9 = pbVar8;
    do {
      pbVar8 = pbVar9 + 1;
      bVar1 = *pbVar9;
      uVar2 = uVar5 & 0x3f;
      uVar5 = (ulong)((int)uVar5 + 7);
      uVar6 = uVar6 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar9 = pbVar8;
    } while ((char)bVar1 < '\0');
    if (uVar6 == 0) {
      return '\0';
    }
    bVar1 = *(byte *)(param_1 + 0x28);
    if (bVar1 == 0xff) {
                    // catch() { ... } // from try @ 0061d210 with catch @ 0061d990
      lVar7 = 0;
    }
    else {
                    // catch() { ... } // from try @ 0061d3a0 with catch @ 0061d8e0
                    // catch() { ... } // from try @ 0061d374 with catch @ 0061d8e4
      switch(bVar1 & 7) {
      case 0:
      case 4:
        lVar7 = uVar6 * -8;
                    // catch() { ... } // from try @ 0061d26c with catch @ 0061d98c
        break;
      default:
                    // WARNING: Subroutine does not return
        abort();
      case 2:
        lVar7 = uVar6 * -2;
        break;
      case 3:
        lVar7 = uVar6 * -4;
      }
    }
    FUN_0061d5dc(bVar1,*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 0x18) + lVar7,&local_8);
    plVar3 = local_8;
    local_8 = param_3;
    cVar4 = (**(code **)(*param_2 + 0x10))(param_2);
    if (cVar4 != '\0') {
                    // catch() { ... } // from try @ 0061d360 with catch @ 0061d938
                    // catch() { ... } // from try @ 0061d304 with catch @ 0061d93c
      local_8 = (long *)*local_8;
    }
    cVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,param_2,&local_8,1);
  } while (cVar4 == '\0');
  return cVar4;
}



undefined8
__gxx_personality_v0(int param_1,uint param_2,long param_3,ulong *param_4,undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  ulong *puVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  _func_void *p_Var19;
  undefined8 uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  pointer_____offset_0x10___ *local_70;
  ulong *local_68;
  ulong local_60;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  long local_40;
  ulong *local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  byte *local_10;
  byte local_8;
  undefined1 local_7;
  
  local_4c = 0;
                    // catch() { ... } // from try @ 0061d190 with catch @ 0061d9e0
  if (param_1 != 1) {
    return 3;
  }
  bVar1 = 1 < param_3 + 0xb8b1aabcbcd4d500U;
                    // catch() { ... } // from try @ 0061d0f0 with catch @ 0061da30
  if ((param_2 == 6) <= bVar1) {
                    // catch() { ... } // from try @ 0061d398 with catch @ 0061daf0
                    // catch() { ... } // from try @ 0061d64c with catch @ 0061daf0
    local_60 = FUN_006800f0(param_5);
    if (local_60 == 0) {
      return 8;
    }
                    // catch() { ... } // from try @ 0061d358 with catch @ 0061db00
                    // catch() { ... } // from try @ 0061d670 with catch @ 0061db00
                    // catch() { ... } // from try @ 0061d00c with catch @ 0061db10
                    // catch() { ... } // from try @ 0061d04c with catch @ 0061db10
    pbVar9 = (byte *)FUN_0061d768(param_5,local_60,&local_30);
    local_20 = FUN_0061d6ec(local_8,param_5);
    lVar12 = FUN_006800d4(param_5,&local_4c);
    uVar22 = lVar12 - (ulong)(local_4c == 0);
    if (pbVar9 < local_10) {
      do {
        uVar4 = local_7;
                    // catch() { ... } // from try @ 0061d458 with catch @ 0061db70
                    // catch() { ... } // from try @ 0061d4fc with catch @ 0061db70
        uVar20 = FUN_0061d6ec(local_7,0);
                    // catch() { ... } // from try @ 0061d3d8 with catch @ 0061db80
                    // catch() { ... } // from try @ 0061d3ec with catch @ 0061db80
                    // catch() { ... } // from try @ 0061d584 with catch @ 0061db80
        uVar20 = FUN_0061d5dc(uVar4,uVar20,pbVar9,&local_48);
        uVar4 = local_7;
        uVar10 = FUN_0061d6ec(local_7,0);
        uVar20 = FUN_0061d5dc(uVar4,uVar10,uVar20,&local_40);
        uVar4 = local_7;
        uVar10 = FUN_0061d6ec(local_7,0);
                    // catch() { ... } // from try @ 0061d060 with catch @ 0061dbd0
                    // catch() { ... } // from try @ 0061d074 with catch @ 0061dbd0
                    // catch() { ... } // from try @ 0061d0f8 with catch @ 0061dbd0
                    // catch() { ... } // from try @ 0061d260 with catch @ 0061dbd0
                    // catch() { ... } // from try @ 0061d274 with catch @ 0061dbd0
        pbVar11 = (byte *)FUN_0061d5dc(uVar4,uVar10,uVar20,&local_38);
        uVar16 = 0;
        uVar8 = 0;
        do {
          pbVar9 = pbVar11 + 1;
          bVar5 = *pbVar11;
          uVar17 = uVar8 & 0x3f;
          uVar8 = (ulong)((int)uVar8 + 7);
          uVar16 = uVar16 | ((ulong)bVar5 & 0x7f) << uVar17;
          pbVar11 = pbVar9;
        } while ((char)bVar5 < '\0');
        uVar8 = CONCAT44(uStack_44,local_48) + local_30;
        if (uVar22 < uVar8) break;
        if (uVar22 < uVar8 + local_40) {
          if (local_38 == (ulong *)0x0) {
            return 8;
          }
          uVar22 = (long)local_38 + local_28;
          if (uVar16 == 0) {
            if (uVar22 == 0) {
              return 8;
            }
          }
          else {
            if (uVar22 == 0) {
              return 8;
            }
            pbVar9 = local_10 + (uVar16 - 1);
            if (pbVar9 != (byte *)0x0) {
              if ((param_2 >> 3 & 1) == 0) {
                if (bVar1) {
                  local_68 = (ulong *)0x0;
                  local_70 = &__cxxabiv1::__foreign_exception::typeinfo;
                }
                else {
                  local_68 = param_4 + 4;
                  if ((*param_4 & 1) != 0) {
                    local_68 = (ulong *)param_4[-10];
                  }
                  local_70 = (pointer_____offset_0x10___ *)local_68[-0xe];
                }
              }
              else {
                local_68 = (ulong *)0x0;
                local_70 = &__cxxabiv1::__forced_unwind::typeinfo;
              }
              bVar2 = false;
              goto LAB_0061dd0c;
            }
          }
          iVar7 = 2;
          goto LAB_0061dc18;
        }
      } while (pbVar9 < local_10);
    }
    uVar22 = 0;
    iVar7 = 1;
LAB_0061dc18:
    local_68 = (ulong *)0x0;
    pbVar9 = (byte *)0x0;
    iVar18 = 0;
    goto LAB_0061dc24;
  }
                    // catch() { ... } // from try @ 0061d06c with catch @ 0061da34
  local_60 = param_4[-3];
  uVar22 = param_4[-2];
  iVar18 = *(int *)((long)param_4 + -0x24);
  if (uVar22 == 0) {
    if ((param_2 >> 3 & 1) != 0) {
                    // WARNING: Subroutine does not return
      std::terminate();
    }
LAB_0061da4c:
                    // catch() { ... } // from try @ 0061d020 with catch @ 0061da4c
    FUN_0066fcfc(param_4);
  }
  if ((param_2 >> 3 & 1) == 0) {
LAB_0061dab8:
    if (iVar18 < 0) {
      FUN_0061d768(param_5,local_60,&local_30);
      local_20 = FUN_0061d6ec(local_8,param_5);
                    // catch() { ... } // from try @ 0061cfc0 with catch @ 0061dadc
                    // catch() { ... } // from try @ 0061cfa8 with catch @ 0061dae0
      uVar8 = FUN_0061d6ec(local_8,param_5);
      param_4[-2] = uVar8;
    }
    goto LAB_0061da5c;
  }
  goto LAB_0061da58;
LAB_0061dd0c:
  lVar12 = FUN_0061d59c(pbVar9,&local_48);
  FUN_0061d59c(lVar12,&local_40);
  uVar8 = CONCAT44(uStack_44,local_48);
                    // try { // try from 0061dd2c to 0071dd2f has its CatchHandler @ 0061de14
  if (uVar8 == 0) {
    bVar2 = true;
  }
  else if ((long)uVar8 < 1) {
                    // try { // try from 0061dd50 to 0071ddf3 has its CatchHandler @ 0061de48
    if (bVar1 < (local_70 != (pointer_____offset_0x10___ *)0x0 && (param_2 & 8) == 0)) {
      bVar5 = FUN_0061d874(&local_30,local_70,local_68);
      bVar5 = bVar5 ^ 1;
    }
    else {
      uVar17 = 0;
      uVar16 = 0;
      pbVar11 = (byte *)(local_18 + ~uVar8);
      do {
        bVar5 = *pbVar11;
        uVar8 = uVar16 & 0x3f;
        uVar16 = (ulong)((int)uVar16 + 7);
        uVar17 = uVar17 | ((ulong)bVar5 & 0x7f) << uVar8;
        pbVar11 = pbVar11 + 1;
      } while ((char)bVar5 < '\0');
      bVar5 = uVar17 == 0;
    }
    if (bVar5 != 0) {
LAB_0061de70:
      iVar7 = 3;
      iVar18 = local_48;
      goto LAB_0061dc24;
    }
  }
  else {
    if (local_8 == 0xff) {
      lVar15 = 0;
    }
    else {
      switch(local_8 & 7) {
      case 0:
      case 4:
        lVar15 = uVar8 * -8;
        break;
      default:
                    // WARNING: Subroutine does not return
        abort();
      case 2:
        lVar15 = uVar8 * -2;
        break;
      case 3:
        lVar15 = uVar8 * -4;
      }
    }
                    // try { // try from 0061ddf4 to 0071de37 has its CatchHandler @ 0061cf44
    FUN_0061d5dc(local_8,local_20,local_18 + lVar15,&local_38);
    puVar3 = local_38;
    if (local_38 == (ulong *)0x0) goto LAB_0061de70;
    if (local_70 != (pointer_____offset_0x10___ *)0x0) {
                    // catch() { ... } // from try @ 0061dd2c with catch @ 0061de14
      local_38 = local_68;
      cVar6 = (**(code **)(*local_70 + 0x10))(local_70);
      if (cVar6 != '\0') {
                    // try { // try from 0061de38 to 0071de3f has its CatchHandler @ 0061de44
        local_38 = (ulong *)*local_38;
      }
                    // catch() { ... } // from try @ 0061de38 with catch @ 0061de44
                    // catch() { ... } // from try @ 0061d7e8 with catch @ 0061de48
                    // catch() { ... } // from try @ 0061dd50 with catch @ 0061de48
                    // try { // try from 0061de54 to 0071df1f has its CatchHandler @ 0061de54
                    // catch() { ... } // from try @ 0061de54 with catch @ 0061de54
                    // catch() { ... } // from try @ 0061df48 with catch @ 0061de54
                    // catch() { ... } // from try @ 0061e100 with catch @ 0061de54
                    // catch() { ... } // from try @ 0061e25c with catch @ 0061de54
      cVar6 = (**(code **)(*puVar3 + 0x20))(puVar3,local_70,&local_38,1);
      if (cVar6 != '\0') {
        local_68 = local_38;
        goto LAB_0061de70;
      }
    }
  }
  if (local_40 == 0) goto LAB_0061dec4;
  pbVar9 = (byte *)(lVar12 + local_40);
  goto LAB_0061dd0c;
LAB_0061dec4:
  if (!bVar2) {
    return 8;
  }
  iVar7 = 2;
  iVar18 = 0;
LAB_0061dc24:
  if ((param_2 & 1) != 0) {
    if (iVar7 == 2) {
      return 8;
    }
    if (!bVar1) {
      param_4[-3] = local_60;
      *(int *)((long)param_4 + -0x24) = iVar18;
      param_4[-4] = (ulong)pbVar9;
      param_4[-1] = (ulong)local_68;
      param_4[-2] = uVar22;
      return 6;
    }
    return 6;
  }
  if (((param_2 >> 3 & 1) == 0) && (!bVar1)) {
    if (iVar7 == 1) goto LAB_0061da4c;
    goto LAB_0061dab8;
  }
  if (iVar7 == 1) {
                    // WARNING: Subroutine does not return
    std::terminate();
  }
LAB_0061da58:
  if (iVar18 < 0) {
    lVar12 = std::unexpected();
    __cxa_begin_catch();
    uStack_110 = *(undefined8 *)(lVar12 + -0x10);
    uVar20 = *(undefined8 *)(lVar12 + -0x18);
    iVar18 = *(int *)(lVar12 + -0x24);
    p_Var19 = *(_func_void **)(lVar12 + -0x38);
    __cxxabiv1::__unexpected(*(_func_void **)(lVar12 + -0x40));
    __cxa_begin_catch();
    plVar13 = (long *)__cxa_get_globals_fast();
    puVar14 = (undefined8 *)*plVar13;
    puVar21 = puVar14 + 0xe;
    if ((puVar14[10] & 1) != 0) {
      puVar21 = (undefined8 *)*puVar14;
    }
    FUN_0061d768(0,uVar20,auStack_120);
    cVar6 = FUN_0061d874(auStack_120,puVar21[-0xe],puVar21,(long)iVar18);
    if (cVar6 != '\0') {
      uVar20 = __cxa_rethrow();
      __cxa_end_catch();
      __cxa_end_catch();
                    // WARNING: Subroutine does not return
      FUN_006818c4(uVar20);
    }
    cVar6 = FUN_0061d874(auStack_120,&std::bad_exception::typeinfo,0,(long)iVar18);
    if (cVar6 != '\0') {
      puVar21 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar21 = &PTR__bad_exception_007d8fe0;
                    // WARNING: Subroutine does not return
      __cxa_throw(puVar21,&std::bad_exception::typeinfo,std::bad_exception::~bad_exception);
    }
                    // WARNING: Subroutine does not return
    __cxxabiv1::__terminate(p_Var19);
  }
LAB_0061da5c:
  FUN_00680074(param_5,0,param_4);
  FUN_00680074(param_5,1,(long)iVar18);
                    // catch() { ... } // from try @ 0061cff8 with catch @ 0061da7c
                    // catch() { ... } // from try @ 0061cff0 with catch @ 0061da80
                    // catch() { ... } // from try @ 0061cfd8 with catch @ 0061da84
  FUN_006800e8(param_5,uVar22);
  return 7;
}



void __cxa_call_unexpected(long param_1)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  _func_void *p_Var5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auStack_30 [16];
  undefined8 local_20;
  
  __cxa_begin_catch();
  local_20 = *(undefined8 *)(param_1 + -0x10);
  uVar6 = *(undefined8 *)(param_1 + -0x18);
  iVar1 = *(int *)(param_1 + -0x24);
                    // try { // try from 0061df20 to 0071df47 has its CatchHandler @ 0061e178
  p_Var5 = *(_func_void **)(param_1 + -0x38);
  __cxxabiv1::__unexpected(*(_func_void **)(param_1 + -0x40));
  __cxa_begin_catch();
  plVar3 = (long *)__cxa_get_globals_fast();
  puVar4 = (undefined8 *)*plVar3;
  puVar7 = puVar4 + 0xe;
  if ((puVar4[10] & 1) != 0) {
    puVar7 = (undefined8 *)*puVar4;
  }
                    // try { // try from 0061df48 to 0071dfb7 has its CatchHandler @ 0061de54
  FUN_0061d768(0,uVar6,auStack_30);
  cVar2 = FUN_0061d874(auStack_30,puVar7[-0xe],puVar7,(long)iVar1);
  if (cVar2 != '\0') {
    uVar6 = __cxa_rethrow();
    __cxa_end_catch();
    __cxa_end_catch();
                    // WARNING: Subroutine does not return
    FUN_006818c4(uVar6);
  }
  cVar2 = FUN_0061d874(auStack_30,&std::bad_exception::typeinfo,0,(long)iVar1);
  if (cVar2 != '\0') {
    puVar7 = (undefined8 *)__cxa_allocate_exception(8);
                    // try { // try from 0061dfb8 to 0071e053 has its CatchHandler @ 0061e210
    *puVar7 = &PTR__bad_exception_007d8fe0;
                    // WARNING: Subroutine does not return
    __cxa_throw(puVar7,&std::bad_exception::typeinfo,std::bad_exception::~bad_exception);
  }
                    // WARNING: Subroutine does not return
  __cxxabiv1::__terminate(p_Var5);
}



// __cxxabiv1::__terminate(void (*)())



// std::set_terminate(void (*)())
// source: libswordigo_v1.4.12.so.c:631189-631206 (impl)
undefined * std::set_terminate(_func_void *param_1)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  
  do {
    puVar3 = __cxxabiv1::__terminate_handler;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&__cxxabiv1::__terminate_handler,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      __cxxabiv1::__terminate_handler = param_1;
    }
  } while (cVar1 != '\0');
  return puVar3;
}


// std::get_terminate()
// source: libswordigo_v1.4.12.so.c:631213-631217 (impl)
undefined * std::get_terminate(void)

{
  return __cxxabiv1::__terminate_handler;
}


// std::terminate()
// source: libswordigo_v1.4.12.so.c:631224-631232 (impl)
void std::terminate(void)

{
  _func_void *p_Var1;
  
  p_Var1 = (_func_void *)get_terminate();
                    // WARNING: Subroutine does not return
  __cxxabiv1::__terminate(p_Var1);
}


// std::set_unexpected(void (*)())
// source: libswordigo_v1.4.12.so.c:631251-631268 (impl)
undefined * std::set_unexpected(_func_void *param_1)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  
  do {
    puVar3 = __cxxabiv1::__unexpected_handler;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&__cxxabiv1::__unexpected_handler,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      __cxxabiv1::__unexpected_handler = param_1;
    }
  } while (cVar1 != '\0');
  return puVar3;
}


// std::get_unexpected()
// source: libswordigo_v1.4.12.so.c:631275-631286 (impl)
undefined * std::get_unexpected(void)

{
                    // try { // try from 0061e084 to 0071e08b has its CatchHandler @ 0061e1c0
  return __cxxabiv1::__unexpected_handler;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// std::unexpected()



// std::unexpected()
// source: libswordigo_v1.4.12.so.c:631287-631322 (impl)
void std::unexpected(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  _func_void *p_Var5;
  int *piVar6;
  long extraout_x1;
  
  p_Var5 = (_func_void *)get_unexpected();
  uVar4 = __cxxabiv1::__unexpected(p_Var5);
  if (1 < uVar4) {
                    // WARNING: Subroutine does not return
    __cxxabiv1::__terminate(*(_func_void **)(extraout_x1 + -0x38));
  }
  piVar6 = (int *)(extraout_x1 + -0x60);
  do {
    iVar1 = *piVar6;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar3) {
      *piVar6 = iVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar1 + -1 == 0) {
    if (*(code **)(extraout_x1 + -0x48) != (code *)0x0) {
      (**(code **)(extraout_x1 + -0x48))(extraout_x1 + 0x20);
    }
    __cxa_free_exception(extraout_x1 + 0x20);
    return;
  }
  return;
}


// std::current_exception()
// source: libswordigo_v1.4.12.so.c:695840-695866 (impl)
void std::current_exception(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  exception_ptr *in_x8;
  
  puVar1 = (undefined8 *)__cxa_get_globals();
  puVar1 = (undefined8 *)*puVar1;
  if ((puVar1 != (undefined8 *)0x0) && (puVar1[10] + 0xb8b1aabcbcd4d500 < 2)) {
    puVar2 = puVar1 + 0xe;
    if ((puVar1[10] & 1) != 0) {
                    // try { // try from 0066ff78 to 0076ff8f has its CatchHandler @ 0066ffa4
      puVar2 = (undefined8 *)*puVar1;
    }
                    // try { // try from 0066ff64 to 0076ff67 has its CatchHandler @ 0066ffac
    __exception_ptr::exception_ptr::exception_ptr(in_x8,puVar2);
    return;
  }
  __exception_ptr::exception_ptr::exception_ptr(in_x8);
  return;
}



// std::rethrow_exception(std::__exception_ptr::exception_ptr)



// std::rethrow_exception(std::__exception_ptr::exception_ptr)
// source: libswordigo_v1.4.12.so.c:695867-695912 (impl)
void std::rethrow_exception(exception_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  
                    // catch() { ... } // from try @ 0066fe94 with catch @ 0066ffa4
                    // catch() { ... } // from try @ 0066fee4 with catch @ 0066ffa4
                    // catch() { ... } // from try @ 0066ff78 with catch @ 0066ffa4
  lVar3 = __exception_ptr::exception_ptr::_M_get(param_1);
                    // catch() { ... } // from try @ 0066fec4 with catch @ 0066ffa8
                    // catch() { ... } // from try @ 0066ff64 with catch @ 0066ffac
  plVar4 = (long *)__cxa_allocate_dependent_exception();
  piVar5 = (int *)(lVar3 + -0x80);
  *plVar4 = lVar3;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar2) {
      *piVar5 = *piVar5 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  lVar3 = get_unexpected();
                    // try { // try from 0066ffd0 to 0076ffd3 has its CatchHandler @ 0066ffdc
  plVar4[2] = lVar3;
                    // try { // try from 0066ffd4 to 0076ffdf has its CatchHandler @ 0066fe44
  lVar3 = get_terminate();
                    // catch() { ... } // from try @ 0066ffd0 with catch @ 0066ffdc
  plVar4[3] = lVar3;
  plVar4[10] = 0x474e5543432b2b01;
  plVar4[0xb] = (long)FUN_0066fd44;
  FUN_00681658(plVar4 + 10);
  __cxa_begin_catch(plVar4 + 10);
                    // WARNING: Subroutine does not return
  terminate();
}



// WARNING: Unknown calling convention -- yet parameter storage is locked
// std::set_new_handler(void (*)())



// std::set_new_handler(void (*)())
// source: libswordigo_v1.4.12.so.c:695913-695930 (impl)
_func_void * std::set_new_handler(_func_void *param_1)

{
  char cVar1;
  bool bVar2;
  _func_void *p_Var3;
  
  do {
    p_Var3 = DAT_007fd320;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x7fd320,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_007fd320 = param_1;
    }
  } while (cVar1 != '\0');
  return p_Var3;
}


// std::get_new_handler()
// source: libswordigo_v1.4.12.so.c:695937-695941 (impl)
undefined8 std::get_new_handler(void)

{
  return DAT_007fd320;
}


