// boost::weak_ptr<Caver::ObjectLibrary> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:473496-473623 (impl)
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
  
                    // catch() { ... } // from try @ 0055e41c with catch @ 0055e5d4
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_0055e658:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_0055e6c8;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
                    // try { // try from 0055e66c to 0065e67f has its CatchHandler @ 0055e834
  }
  else {
                    // catch() { ... } // from try @ 0055e4a8 with catch @ 0055e5d8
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
          if (iVar3 < 0) goto LAB_0055e610;
        }
LAB_0055e638:
        bVar2 = false;
                    // try { // try from 0055e640 to 0065e66b has its CatchHandler @ 0055e640
                    // catch() { ... } // from try @ 0055e640 with catch @ 0055e640
                    // catch() { ... } // from try @ 0055e690 with catch @ 0055e640
                    // catch() { ... } // from try @ 0055e724 with catch @ 0055e640
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0055e648;
      }
      if (-1 < iVar3) goto LAB_0055e638;
LAB_0055e610:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0055e648:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0055e658;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
                    // try { // try from 0055e684 to 0065e68f has its CatchHandler @ 0055e7f4
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
                    // try { // try from 0055e690 to 0065e6f7 has its CatchHandler @ 0055e640
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_0055e6c8;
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
LAB_0055e6c8:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::weak_ptr<Caver::ObjectLibrary> >,
// std::_Select1st<std::pair<std::string const, boost::weak_ptr<Caver::ObjectLibrary> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::weak_ptr<Caver::ObjectLibrary> > > >::_M_create_node(std::pair<std::string const,
// boost::weak_ptr<Caver::ObjectLibrary> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
                    // try { // try from 0055e6f8 to 0065e723 has its CatchHandler @ 0055e838
  pvVar1 = operator_new(0x38);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
                    // try { // try from 0055e724 to 0065e89f has its CatchHandler @ 0055e640
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
  }
  return pvVar1;
}



// boost::detail::shared_count::shared_count<Caver::ObjectLibrary>(Caver::ObjectLibrary*)



// boost::intrusive_ptr<Caver::SceneObject> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:482480-482602 (impl)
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
LAB_0056a8d4:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_0056a944;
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
                    // try { // try from 0056a8ac to 0066a8b3 has its CatchHandler @ 0056aa34
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_0056a88c;
        }
LAB_0056a8b4:
                    // try { // try from 0056a8b4 to 0066a93b has its CatchHandler @ 0056a7a4
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0056a8c4;
      }
      if (-1 < iVar3) goto LAB_0056a8b4;
LAB_0056a88c:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0056a8c4:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0056a8d4;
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
      goto LAB_0056a944;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
                    // try { // try from 0056a93c to 0066a97b has its CatchHandler @ 0056a9e8
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_0056a944:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject>
// >, std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObject> > > >::_M_create_node(std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObject> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
                    // try { // try from 0056a97c to 0066aa07 has its CatchHandler @ 0056a7a4
  pvVar1 = operator_new(0x30);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  lVar2 = *(long *)(param_1 + 8);
  *(long *)((long)pvVar1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject>
// >, std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObject> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObject> > > >::equal_range(std::string const&)



// boost::intrusive_ptr<Caver::SceneObject> > > >::equal_range(std::string const&)
// source: libswordigo_v1.4.12.so.c:482603-482756 (impl)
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
  
                    // catch() { ... } // from try @ 0056a93c with catch @ 0056a9e8
  p_Var5 = this + 8;
  p_Var7 = p_Var5;
  if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
    __s2 = *(void **)param_1;
                    // try { // try from 0056aa08 to 0066aa7f has its CatchHandler @ 0056aa88
    uVar8 = *(ulong *)((long)__s2 + -0x18);
    p_Var6 = *(_Rb_tree<> **)(this + 0x10);
LAB_0056aa18:
    do {
      __s1 = *(void **)(p_Var6 + 0x20);
      __n = *(ulong *)((long)__s1 + -0x18);
      lVar1 = __n - uVar8;
      sVar4 = uVar8;
      if (__n < uVar8 || lVar1 == 0) {
        sVar4 = __n;
      }
      iVar2 = memcmp(__s1,__s2,sVar4);
                    // catch() { ... } // from try @ 0056a8ac with catch @ 0056aa34
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x0056aa5c;
        }
LAB_0056aa60:
        lVar1 = uVar8 - __n;
        if (uVar8 < __n || lVar1 == 0) {
          __n = uVar8;
        }
        iVar2 = memcmp(__s2,__s1,__n);
        if (iVar2 == 0) {
          if (lVar1 < 0x80000000) {
                    // try { // try from 0056aa80 to 0066aa9f has its CatchHandler @ 0056a7a4
            iVar2 = (int)lVar1;
            if (lVar1 < -0x7fffffff) {
              iVar2 = -0x80000000;
            }
            goto LAB_0056aa88;
          }
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
        }
        else {
LAB_0056aa88:
                    // catch() { ... } // from try @ 0056aa08 with catch @ 0056aa88
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
                    // catch() { ... } // from try @ 0056a7d4 with catch @ 0056aa8c
          if (iVar2 < 0) {
            p_Var5 = p_Var6;
            p_Var7 = p_Var6;
            p_Var6 = p_Var9;
            if (p_Var9 == (_Rb_tree<> *)0x0) break;
            goto LAB_0056aa18;
          }
        }
        p_Var7 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        goto joined_r0x0056aacc;
      }
joined_r0x0056aa5c:
      if (-1 < iVar2) goto LAB_0056aa60;
      p_Var9 = p_Var6 + 0x18;
      p_Var7 = p_Var5;
      p_Var6 = *(_Rb_tree<> **)p_Var9;
    } while (*(_Rb_tree<> **)p_Var9 != (_Rb_tree<> *)0x0);
  }
LAB_0056aaa0:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
  return auVar10;
joined_r0x0056aacc:
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
      uVar3 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar3 - uVar8;
      sVar4 = uVar8;
      if (uVar3 < uVar8 || lVar1 == 0) {
        sVar4 = uVar3;
      }
      iVar2 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar4);
      if (iVar2 == 0) {
        if (0x7fffffff < lVar1) goto LAB_0056ab20;
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
      }
      if (-1 < iVar2) goto LAB_0056ab20;
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto joined_r0x0056ab30;
LAB_0056ab20:
  p_Var6 = p_Var9;
  p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  goto joined_r0x0056aacc;
joined_r0x0056ab30:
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
                    // try { // try from 0056ab80 to 0066aba7 has its CatchHandler @ 0056ac0c
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x0056ab84;
        }
      }
      else {
joined_r0x0056ab84:
        if (iVar2 < 0) goto LAB_0056ab60;
      }
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto LAB_0056aaa0;
LAB_0056ab60:
  p_Var7 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  p_Var5 = p_Var9;
  goto joined_r0x0056ab30;
}



// WARNING: Removing unreachable block (ram,0x0056ac68)


// boost::intrusive_ptr<Caver::SceneObject> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:482925-483140 (impl)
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
  
                    // try { // try from 0056ae40 to 0066ae67 has its CatchHandler @ 0056af60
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
                    // try { // try from 0056ae94 to 0066aebb has its CatchHandler @ 0056b054
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_0056ae84;
      }
LAB_0056aea8:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_0056aeb8;
    }
    if (-1 < iVar4) goto LAB_0056aea8;
LAB_0056ae84:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_0056aeb8:
                    // try { // try from 0056aebc to 0066af8b has its CatchHandler @ 0056adb0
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



// int boost::detail::lexical_cast<int, std::string, false, char>(boost::call_traits<std::string
// >::param_type, char*, unsigned long)

int boost::detail::lexical_cast<>(long *param_1)

{
  long lVar1;
  bool bVar2;
  undefined **local_a8;
  pointer_____offset_0x10___ *local_a0;
  pointer_____offset_0x10___ *ppuStack_98;
  int local_8c;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0056ae40 with catch @ 0056af60
                    // catch() { ... } // from try @ 0056adf8 with catch @ 0056af68
  local_88 = &PTR_FUN_007b7710;
  uStack_80 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_78 = 0;
  FUN_0063db28(auStack_50);
                    // try { // try from 0056af8c to 0066afb3 has its CatchHandler @ 0056b024
  local_88 = &PTR_FUN_007d4a48;
  local_48 = *param_1;
  local_40 = local_48 + *(long *)(local_48 + -0x18);
  bVar2 = lexical_stream_limited_src<>::operator>>
                    ((lexical_stream_limited_src<> *)&local_88,&local_8c);
  if (bVar2) {
    local_88 = &PTR_FUN_007b7710;
    FUN_0063c0c8(auStack_50);
                    // try { // try from 0056afe0 to 0066b007 has its CatchHandler @ 0056b030
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return local_8c;
    }
  }
  else {
                    // try { // try from 0056b008 to 0066b0cf has its CatchHandler @ 0056adb0
    local_a8 = &PTR__bad_cast_007d4c58;
                    // catch() { ... } // from try @ 0056af8c with catch @ 0056b024
    ppuStack_98 = &int::typeinfo;
    local_a0 = &std::string::typeinfo;
    throw_exception<>((bad_lexical_cast *)&local_a8);
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0056afe0 with catch @ 0056b030
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling
// bool boost::detail::lexical_stream_limited_src<char, std::streambuf, std::char_traits<char>
// >::TEMPNAMEPLACEHOLDERVALUE(int&)

bool __thiscall
boost::detail::lexical_stream_limited_src<>::operator>>
          (lexical_stream_limited_src<> *this,int *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined **local_160;
  undefined **local_158 [2];
  uint local_148 [52];
  undefined8 local_78;
  undefined2 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0x48);
  FUN_00621e3c(local_158 + 1);
  local_78 = 0;
  local_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_158[1] = &PTR_FUN_007b6bd0;
  local_160 = &PTR_FUN_007b6ba8;
                    // catch() { ... } // from try @ 0056b284 with catch @ 0056b0d0
                    // catch() { ... } // from try @ 0056b4c0 with catch @ 0056b0d0
  local_158[0] = (undefined **)0x0;
  FUN_006210e8(local_158 + 1,this);
  *(uint *)((long)local_148 + (long)local_160[-3]) =
       *(uint *)((long)local_148 + (long)local_160[-3]) & 0xffffefff;
  *(undefined8 *)((long)local_158 + (long)local_160[-3]) = 6;
  plVar5 = (long *)FUN_00623408(&local_160,param_1);
  bVar3 = false;
  lVar1 = (long)plVar5 + *(long *)(*plVar5 + -0x18);
  if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x20) & 5) == 0)) {
                    // try { // try from 0056b138 to 0066b143 has its CatchHandler @ 0056b340
    iVar4 = FUN_006236b8(&local_160);
    bVar3 = iVar4 == -1;
  }
  local_160 = &PTR_FUN_007b6ba8;
  local_158[1] = &PTR_FUN_007b6bd0;
  local_158[0] = (undefined **)0x0;
  FUN_006221dc(local_158 + 1);
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // try { // try from 0056b17c to 0066b1a3 has its CatchHandler @ 0056b320
    return bVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// void boost::throw_exception<boost::bad_lexical_cast>(boost::bad_lexical_cast const&)



