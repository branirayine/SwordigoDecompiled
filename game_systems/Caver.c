// Caver::TargetAction<void(std::string const&, bool, std::string const&)>)
// source: libswordigo_v1.4.12.so.c:364072-364076 (impl)
void Caver::StoreController::PurchaseProduct(void)

{
  return;
}


// Caver::AndroidGetStoreName()
// source: libswordigo_v1.4.12.so.c:495103-495122 (impl)
// address: 0x002f4785
void __thiscall Caver::AndroidGetStoreName(Caver *this)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"getStoreName","()Ljava/lang/String;");
  uVar2 = _JNIEnv::CallStaticObjectMethod(DAT_007e9c60,DAT_007e9c68,uVar2);
  (**(code **)(*(long *)DAT_007e9c60 + 0x548))(DAT_007e9c60,uVar2,0);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::AndroidQueueStoreProductFetch(std::string const&)
// source: libswordigo_v1.4.12.so.c:495172-495187 (impl)
void Caver::AndroidQueueStoreProductFetch(string *param_1)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"queueStoreProductFetch","(Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4);
  return;
}


// Caver::AndroidProcessStoreQueue()
// source: libswordigo_v1.4.12.so.c:495193-495202 (impl)
// address: 0x002f48c5
void Caver::AndroidProcessStoreQueue(void)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"processStoreQueue",&DAT_0069604e);
  _JNIEnv::CallStaticVoidMethod(DAT_007e9c60,DAT_007e9c68,uVar1);
  return;
}


// Caver::AndroidPurchaseStoreProduct(std::string const&)
// source: libswordigo_v1.4.12.so.c:495208-495223 (impl)
void Caver::AndroidPurchaseStoreProduct(string *param_1)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"purchaseStoreProduct","(Ljava/lang/String;)V");
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4);
  return;
}


// Caver::AndroidReportAchievementProgress(std::string const&, int, bool)
// source: libswordigo_v1.4.12.so.c:495809-495825 (impl)
void Caver::AndroidReportAchievementProgress(string *param_1,int param_2,bool param_3)

{
  _jclass *p_Var1;
  _jmethodID *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = (**(code **)(*(long *)DAT_007e9c60 + 0x388))
                    (DAT_007e9c60,DAT_007e9c68,"reportAchievementProgress","(Ljava/lang/String;IZ)V"
                    );
  p_Var2 = DAT_007e9c68;
  p_Var1 = DAT_007e9c60;
  uVar4 = (**(code **)(*(long *)DAT_007e9c60 + 0x538))(DAT_007e9c60,*(undefined8 *)param_1);
  _JNIEnv::CallStaticVoidMethod(p_Var1,p_Var2,uVar3,uVar4,(ulong)(uint)param_2,(ulong)param_3);
  return;
}


// Caver::SetAndroidAssetManager(AAssetManager*)
// source: libswordigo_v1.4.12.so.c:541789-541800 (impl)
// address: 0x003133dd
void Caver::SetAndroidAssetManager(AAssetManager *param_1)

{
                    // try { // try from 005b420c to 006b4233 has its CatchHandler @ 005b423c
  DAT_007e9f58 = param_1;
  return;
}



// Caver::GetAndroidAssetManager()



// Caver::GetAndroidAssetManager()
// source: libswordigo_v1.4.12.so.c:541801-541805 (impl)
// address: 0x003133e9
undefined8 Caver::GetAndroidAssetManager(void)

{
  return DAT_007e9f58;
}


// Caver::TargetAction<void(std::string const&, bool, std::string const&)>)
// source: libswordigo_v1.4.12.so.c:549131-549232 (impl)
void __thiscall
Caver::StoreController_Android::PurchaseProduct
          (StoreController_Android *this,undefined8 *param_1,undefined8 *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_0066a528(local_58,*param_1);
                    // try { // try from 005bdd08 to 006bdd27 has its CatchHandler @ 005bdd08
                    // catch() { ... } // from try @ 005bdd08 with catch @ 005bdd08
                    // catch() { ... } // from try @ 005bdd30 with catch @ 005bdd08
                    // catch() { ... } // from try @ 005bdd78 with catch @ 005bdd08
  puVar5 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x40),(string *)local_58);
  plVar6 = (long *)puVar5[1];
  *puVar5 = *param_3;
  plVar9 = (long *)param_3[1];
                    // try { // try from 005bdd28 to 006bdd2f has its CatchHandler @ 005bdd60
  if (plVar9 != plVar6) {
    if (plVar9 != (long *)0x0) {
                    // try { // try from 005bdd30 to 006bdd6b has its CatchHandler @ 005bdd08
      plVar9[2] = plVar9[2] + 1;
    }
    if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[2], plVar6[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x18))();
    }
    puVar5[1] = plVar9;
  }
                    // catch() { ... } // from try @ 005bdd28 with catch @ 005bdd60
  boost::function<>::operator=((function<> *)(puVar5 + 2),(function *)(param_3 + 2));
                    // try { // try from 005bdd6c to 006bdd6f has its CatchHandler @ 005bdd70
                    // catch() { ... } // from try @ 005bdd6c with catch @ 005bdd70
                    // try { // try from 005bdd74 to 006bdd77 has its CatchHandler @ 005bdd80
                    // try { // try from 005bdd78 to 006bdd83 has its CatchHandler @ 005bdd08
                    // catch() { ... } // from try @ 005bdd74 with catch @ 005bdd80
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 005bdd9c with catch @ 005bddd4
    piVar8 = (int *)(local_58[0] + -8);
                    // try { // try from 005bdddc to 006bdde3 has its CatchHandler @ 005bddf0
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 005bddec to 006bddef has its CatchHandler @ 005bde00
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005bde2c to 006bde33 has its CatchHandler @ 005bde50
      operator_delete((undefined8 *)(local_58[0] + -0x18));
                    // try { // try from 005bde34 to 006bde63 has its CatchHandler @ 005bde18
    }
  }
                    // catch() { ... } // from try @ 005bdda4 with catch @ 005bdd84
                    // catch() { ... } // from try @ 005bde08 with catch @ 005bdd84
  FUN_0066a528(local_58,*param_1);
  AndroidPurchaseStoreProduct((string *)local_58);
                    // try { // try from 005bdd9c to 006bdda3 has its CatchHandler @ 005bddd4
                    // try { // try from 005bdda4 to 006bdddb has its CatchHandler @ 005bdd84
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_58[0] + -8);
                    // catch() { ... } // from try @ 005bddec with catch @ 005bde00
    do {
                    // try { // try from 005bde04 to 006bde07 has its CatchHandler @ 005bde10
      iVar1 = *piVar8;
                    // try { // try from 005bde08 to 006bde13 has its CatchHandler @ 005bdd84
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 005bde04 with catch @ 005bde10
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 005bde2c with catch @ 005bde50
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005be134)


// Caver::TargetAction<void(std::string const&, bool, std::string const&)> > >, std::string const&)
// source: libswordigo_v1.4.12.so.c:550466-550734 (impl)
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
        if (-1 < iVar2) goto LAB_005bfafc;
LAB_005bfacc:
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_005bfb10;
      }
                    // try { // try from 005bfab4 to 006bfabf has its CatchHandler @ 005bfb44
      if (lVar1 < 0x80000000) {
                    // try { // try from 005bfac0 to 006bfbb3 has its CatchHandler @ 005bfa90
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        if (iVar2 < 0) goto LAB_005bfacc;
      }
    }
LAB_005bfafc:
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
        goto joined_r0x005bf9f8;
      }
    }
    else {
joined_r0x005bf9f8:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_005bfb10;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_005bfafc;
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
          goto LAB_005bfb10;
        }
        goto LAB_005bfafc;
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
                    // try { // try from 005bfa90 to 006bfab3 has its CatchHandler @ 005bfa90
                    // catch() { ... } // from try @ 005bfa90 with catch @ 005bfa90
                    // catch() { ... } // from try @ 005bfac0 with catch @ 005bfa90
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x005bfaa0;
      }
    }
    else {
joined_r0x005bfaa0:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
        if (p_Var3 == param_2) goto LAB_005bfacc;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_005bfafc;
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
          goto LAB_005bfb10;
        }
        goto LAB_005bfafc;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
  }
LAB_005bfb10:
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
  return auVar8;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, bool, std::string const&)> >, std::_Select1st<std::pair<std::string const,
// Caver::TargetAction<void (std::string const&, bool, std::string const&)> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const, Caver::TargetAction<void
// (std::string const&, bool, std::string const&)> > > >::_M_get_insert_unique_pos(std::string
// const&)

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
                    // try { // try from 005bfbf0 to 006bfc03 has its CatchHandler @ 005bfd2c
    p_Var6 = this + 8;
LAB_005bfbf4:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_005bfc64;
    }
                    // try { // try from 005bfc04 to 006bfc13 has its CatchHandler @ 005bfcec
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
          if (iVar3 < 0) goto LAB_005bfbac;
        }
LAB_005bfbd4:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_005bfbe4;
      }
      if (-1 < iVar3) goto LAB_005bfbd4;
LAB_005bfbac:
      bVar2 = true;
                    // try { // try from 005bfbb4 to 006bfbe7 has its CatchHandler @ 005bfbb4
                    // catch() { ... } // from try @ 005bfbb4 with catch @ 005bfbb4
                    // catch() { ... } // from try @ 005bfc14 with catch @ 005bfbb4
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_005bfbe4:
    p_Var4 = p_Var6;
                    // try { // try from 005bfbe8 to 006bfbef has its CatchHandler @ 005bfd90
    if (bVar2) goto LAB_005bfbf4;
  }
                    // try { // try from 005bfc14 to 006bfdfb has its CatchHandler @ 005bfbb4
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
      goto LAB_005bfc64;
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
LAB_005bfc64:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, bool, std::string const&)> >, std::_Select1st<std::pair<std::string const,
// Caver::TargetAction<void (std::string const&, bool, std::string const&)> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const, Caver::TargetAction<void
// (std::string const&, bool, std::string const&)> > > >::_M_create_node(std::pair<std::string
// const, Caver::TargetAction<void (std::string const&, bool, std::string const&)> > const&)



// Caver::ProgramPanic(lua_State*)
// source: libswordigo_v1.4.12.so.c:551501-551516 (impl)
// address: 0x00319511
void Caver::ProgramPanic(lua_State *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = 0;
                    // try { // try from 005c0d74 to 006c0dc3 has its CatchHandler @ 005c0ce0
                    // WARNING: Subroutine does not return
  __cxa_throw(puVar1,&int::typeinfo,0);
}



// Caver::ProgramState::ProgramState(Caver::ProgramState*)



