// boost::shared_ptr<Caver::Item> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:369500-369624 (impl)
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
LAB_004b29f4:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004b2a64;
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
          if (iVar3 < 0) goto LAB_004b29ac;
        }
LAB_004b29d4:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004b29e4;
      }
      if (-1 < iVar3) goto LAB_004b29d4;
LAB_004b29ac:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004b29e4:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004b29f4;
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
      goto LAB_004b2a64;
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
LAB_004b2a64:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // try { // try from 004b2a7c to 005b2aa7 has its CatchHandler @ 004b2a7c
                    // catch() { ... } // from try @ 004b2a7c with catch @ 004b2a7c
                    // catch() { ... } // from try @ 004b2b3c with catch @ 004b2a7c
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::Item> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::Item> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::Item> > > >::_M_create_node(std::pair<std::string const,
// boost::shared_ptr<Caver::Item> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x38);
                    // try { // try from 004b2aa8 to 005b2abb has its CatchHandler @ 004b2ce8
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
  if (lVar2 != 0) {
                    // try { // try from 004b2acc to 005b2ad7 has its CatchHandler @ 004b2c7c
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::Quest> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::Quest> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::Quest> > > >::find(std::string const&)



// boost::shared_ptr<Caver::EntityClass> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:370191-370265 (impl)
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
        if (iVar4 < 0) goto LAB_004b3454;
      }
LAB_004b3478:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_004b3488;
    }
    if (-1 < iVar4) goto LAB_004b3478;
LAB_004b3454:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_004b3488:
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


// boost::shared_ptr<Caver::EntityClass> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:370454-370579 (impl)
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
  
                    // try { // try from 004b3750 to 005b3753 has its CatchHandler @ 004b37a0
                    // try { // try from 004b3754 to 005b37b3 has its CatchHandler @ 004b3734
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_004b37f0:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_004b3860;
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
                    // catch() { ... } // from try @ 004b3750 with catch @ 004b37a0
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_004b37a8;
        }
LAB_004b37d0:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_004b37e0;
      }
      if (-1 < iVar3) goto LAB_004b37d0;
LAB_004b37a8:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_004b37e0:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_004b37f0;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
                    // catch() { ... } // from try @ 004b3844 with catch @ 004b3814
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
                    // try { // try from 004b3830 to 005b3843 has its CatchHandler @ 004b3868
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_004b3860;
    }
                    // try { // try from 004b3844 to 005b386b has its CatchHandler @ 004b3814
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
LAB_004b3860:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // catch() { ... } // from try @ 004b3830 with catch @ 004b3868
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b3968 with catch @ 004b3878
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b3a84 with catch @ 004b3878
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::shared_ptr<Caver::EntityClass> >,
// std::_Select1st<std::pair<std::string const, boost::shared_ptr<Caver::EntityClass> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::shared_ptr<Caver::EntityClass> > > >::_M_create_node(std::pair<std::string const,
// boost::shared_ptr<Caver::EntityClass> > const&)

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



// Caver::GameEvent::SendEvent(Caver::GameEvent*)



