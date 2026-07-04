// boost::function<Caver::Component*()>)
// source: libswordigo_v1.4.12.so.c:93503-93521 (impl)
void __thiscall
Caver::ComponentFactory::RegisterComponentClass
          (ComponentFactory *this,string *param_1,function *param_3)

{
  long lVar1;
  function<> *this_00;
  
  this_00 = (function<> *)std::map<>::operator[]((map<> *)this,param_1);
  boost::function<>::operator=(this_00,param_3);
  lVar1 = *(long *)(this + 0x38);
  if (lVar1 != *(long *)(this + 0x40)) {
    FUN_0066a528(lVar1,param_1);
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + 8;
    return;
  }
  std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),lVar1,param_1);
  return;
}


// boost::function<Caver::Component*()> > >, std::string const&)
// source: libswordigo_v1.4.12.so.c:93852-94001 (impl)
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
        if (-1 < iVar2) goto LAB_00344d8c;
LAB_00344d5c:
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_00344da0;
      }
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        if (iVar2 < 0) goto LAB_00344d5c;
      }
    }
LAB_00344d8c:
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
        goto joined_r0x00344c88;
      }
    }
    else {
joined_r0x00344c88:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_00344da0;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_00344d8c;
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
          goto LAB_00344da0;
        }
        goto LAB_00344d8c;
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
        goto joined_r0x00344d30;
      }
    }
    else {
joined_r0x00344d30:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
        if (p_Var3 == param_2) goto LAB_00344d5c;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_00344d8c;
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
          goto LAB_00344da0;
        }
        goto LAB_00344d8c;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
  }
LAB_00344da0:
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
  return auVar8;
}


// boost::function<Caver::Component*()> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:94010-94096 (impl)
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
LAB_00344e84:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_00344ef4;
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
          if (iVar3 < 0) goto LAB_00344e3c;
        }
LAB_00344e64:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_00344e74;
      }
      if (-1 < iVar3) goto LAB_00344e64;
LAB_00344e3c:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_00344e74:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_00344e84;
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
      goto LAB_00344ef4;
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
LAB_00344ef4:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}


// boost::function<Caver::Component*()> > const&)
// source: libswordigo_v1.4.12.so.c:94106-94138 (impl)
void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  pvVar2 = operator_new(0x48);
  FUN_0066a528((long)pvVar2 + 0x20,param_1);
  *(undefined8 *)((long)pvVar2 + 0x28) = 0;
  uVar4 = *(ulong *)(param_1 + 8);
  if (uVar4 != 0) {
    *(ulong *)((long)pvVar2 + 0x28) = uVar4;
    if ((uVar4 & 1) == 0) {
      (**(code **)(uVar4 & 0xfffffffffffffffe))(param_1 + 0x10,(long)pvVar2 + 0x30,0);
    }
    else {
      *(undefined8 *)((long)pvVar2 + 0x40) = *(undefined8 *)(param_1 + 0x20);
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)((long)pvVar2 + 0x38) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)((long)pvVar2 + 0x30) = uVar5;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return pvVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// boost::function<Caver::Component*()> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:94370-94444 (impl)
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
        if (iVar4 < 0) goto LAB_0034577c;
      }
LAB_003457a0:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_003457b0;
    }
    if (-1 < iVar4) goto LAB_003457a0;
LAB_0034577c:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_003457b0:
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


// boost::shared_ptr<Caver::LevelState> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:374611-374742 (impl)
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
LAB_004b9a20:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004b9a90;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
                    // try { // try from 004b9a34 to 005b9a47 has its CatchHandler @ 004b95e0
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
                    // catch() { ... } // from try @ 004b965c with catch @ 004b99c8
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
          if (iVar3 < 0) goto LAB_004b99d8;
        }
LAB_004b9a00:
        bVar2 = false;
                    // try { // try from 004b9a0c to 005b9a33 has its CatchHandler @ 004b9a44
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004b9a10;
      }
      if (-1 < iVar3) goto LAB_004b9a00;
LAB_004b99d8:
                    // catch() { ... } // from try @ 004b96ec with catch @ 004b99d8
                    // catch() { ... } // from try @ 004b963c with catch @ 004b99dc
                    // catch() { ... } // from try @ 004b966c with catch @ 004b99dc
      bVar2 = true;
                    // catch() { ... } // from try @ 004b9848 with catch @ 004b99e4
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004b9a10:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004b9a20;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
                    // catch() { ... } // from try @ 004b9a0c with catch @ 004b9a44
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
                    // try { // try from 004b9a48 to 005b9a93 has its CatchHandler @ 004b9a48
                    // catch() { ... } // from try @ 004b9a48 with catch @ 004b9a48
                    // catch() { ... } // from try @ 004b9a98 with catch @ 004b9a48
                    // catch() { ... } // from try @ 004b9ce8 with catch @ 004b9a48
                    // catch() { ... } // from try @ 004b9e50 with catch @ 004b9a48
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004b9a90;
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
LAB_004b9a90:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // try { // try from 004b9a94 to 005b9a97 has its CatchHandler @ 004b9de4
                    // try { // try from 004b9a98 to 005b9b37 has its CatchHandler @ 004b9a48
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::LevelState> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::LevelState> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::LevelState> > > >::_M_create_node(std::pair<std::string const,
// boost::shared_ptr<Caver::LevelState> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x38);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// boost::detail::shared_count::shared_count<Caver::QuestState>(Caver::QuestState*)



// boost::shared_ptr<Caver::LevelState> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:375139-375228 (impl)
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
                    // catch() { ... } // from try @ 004b9f78 with catch @ 004ba114
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
                    // try { // try from 004ba138 to 005ba13f has its CatchHandler @ 004ba144
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
                    // catch() { ... } // from try @ 004ba138 with catch @ 004ba144
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
                    // catch() { ... } // from try @ 004b9fdc with catch @ 004ba148
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_004ba150;
      }
LAB_004ba174:
      p_Var2 = p_Var9 + 0x10;
                    // try { // try from 004ba17c to 005ba23b has its CatchHandler @ 004ba25c
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_004ba184;
    }
    if (-1 < iVar4) goto LAB_004ba174;
LAB_004ba150:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_004ba184:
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
                    // catch() { ... } // from try @ 004b9ea8 with catch @ 004ba1d4
                    // catch() { ... } // from try @ 004ba01c with catch @ 004ba1d4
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



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::QuestState> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::QuestState> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::QuestState> > > >::find(std::string const&)



// boost::shared_ptr<Caver::MapZone> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:377714-377806 (impl)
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
  
                    // catch() { ... } // from try @ 004bd214 with catch @ 004bdbd4
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_004bdc74:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004bdce4;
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
                    // catch() { ... } // from try @ 004bd1f0 with catch @ 004bdc0c
                    // catch() { ... } // from try @ 004bd4f0 with catch @ 004bdc10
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
          if (iVar3 < 0) goto LAB_004bdc2c;
        }
LAB_004bdc54:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004bdc64;
      }
      if (-1 < iVar3) goto LAB_004bdc54;
LAB_004bdc2c:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004bdc64:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004bdc74;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
                    // catch() { ... } // from try @ 004bd4a0 with catch @ 004bdca4
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
                    // catch() { ... } // from try @ 004bd444 with catch @ 004bdca8
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004bdce4;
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
LAB_004bdce4:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // catch() { ... } // from try @ 004bd418 with catch @ 004bdd04
  return auVar9;
}


// boost::shared_ptr<Caver::MapNode> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:378183-378301 (impl)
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
  
                    // catch() { ... } // from try @ 004be1fc with catch @ 004be280
                    // try { // try from 004be2a4 to 005be2cb has its CatchHandler @ 004be2d4
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_004be328:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004be398;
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
                    // catch() { ... } // from try @ 004be2a4 with catch @ 004be2d4
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_004be2e0;
        }
LAB_004be308:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004be318;
      }
      if (-1 < iVar3) goto LAB_004be308;
LAB_004be2e0:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004be318:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004be328;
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
      goto LAB_004be398;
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
LAB_004be398:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::MapNode> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::MapNode> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::MapNode> > > >::_M_create_node(std::pair<std::string const,
// boost::shared_ptr<Caver::MapNode> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x38);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// WARNING: Removing unreachable block (ram,0x004be4e4)


