// Caver::ModelLibrary::sharedLibrary()
// source: libswordigo_v1.4.12.so.c:458447-458473 (impl)
// address: 0x002dc159
void * Caver::ModelLibrary::sharedLibrary(void)

{
  void *__s;
  undefined8 *puVar1;
  
  if (DAT_007e9a38 == (void *)0x0) {
    __s = operator_new(0x90);
    memset(__s,0,0x90);
    *(long *)((long)__s + 0x18) = (long)__s + 8;
    *(long *)((long)__s + 0x20) = (long)__s + 8;
    puVar1 = (undefined8 *)((long)__s + 0x38);
    *puVar1 = 0;
    *(undefined8 *)((long)__s + 0x40) = 0;
    *(undefined8 **)((long)__s + 0x48) = puVar1;
    *(undefined8 **)((long)__s + 0x50) = puVar1;
    *(undefined8 *)((long)__s + 0x58) = 0;
    puVar1 = (undefined8 *)((long)__s + 0x68);
    *puVar1 = 0;
    *(undefined8 *)((long)__s + 0x70) = 0;
    *(undefined8 **)((long)__s + 0x78) = puVar1;
    *(undefined8 **)((long)__s + 0x80) = puVar1;
    *(undefined8 *)((long)__s + 0x88) = 0;
    DAT_007e9a38 = __s;
  }
  return DAT_007e9a38;
}


// Caver::ModelLibrary::SetSharedLibrary(Caver::ModelLibrary*)
// source: libswordigo_v1.4.12.so.c:458479-458494 (impl)
// address: 0x002dc1ad
void Caver::ModelLibrary::SetSharedLibrary(ModelLibrary *param_1)

{
  _Rb_tree<> *this;
  
  this = DAT_007e9a38;
  if (DAT_007e9a38 != (_Rb_tree<> *)0x0) {
    std::_Rb_tree<>::_M_erase
              ((_Rb_tree<> *)(DAT_007e9a38 + 0x60),*(_Rb_tree_node **)(DAT_007e9a38 + 0x70));
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x30),*(_Rb_tree_node **)(this + 0x40));
    std::_Rb_tree<>::_M_erase(this,*(_Rb_tree_node **)(this + 0x10));
    operator_delete(this);
  }
  DAT_007e9a38 = (_Rb_tree<> *)param_1;
  return;
}


// Caver::ModelLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:458500-458529 (impl)
// address: 0x002dc219
void __thiscall Caver::ModelLibrary::Clear(ModelLibrary *this)

{
                    // catch() { ... } // from try @ 0054b148 with catch @ 0054b57c
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x60),*(_Rb_tree_node **)(this + 0x70));
                    // catch() { ... } // from try @ 0054b03c with catch @ 0054b580
  *(undefined8 *)(this + 0x70) = 0;
  *(ModelLibrary **)(this + 0x78) = this + 0x68;
  *(ModelLibrary **)(this + 0x80) = this + 0x68;
  *(undefined8 *)(this + 0x88) = 0;
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x30),*(_Rb_tree_node **)(this + 0x40));
  *(undefined8 *)(this + 0x40) = 0;
  *(ModelLibrary **)(this + 0x48) = this + 0x38;
                    // try { // try from 0054b5a4 to 0064b7bf has its CatchHandler @ 0054bbb4
  *(ModelLibrary **)(this + 0x50) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this,*(_Rb_tree_node **)(this + 0x10));
                    // catch() { ... } // from try @ 0054b014 with catch @ 0054b5b0
  *(undefined8 *)(this + 0x10) = 0;
  *(ModelLibrary **)(this + 0x18) = this + 8;
                    // catch() { ... } // from try @ 0054aff8 with catch @ 0054b5b4
  *(ModelLibrary **)(this + 0x20) = this + 8;
  *(undefined8 *)(this + 0x28) = 0;
                    // catch() { ... } // from try @ 0054b1cc with catch @ 0054b5b8
  return;
}



// WARNING: Removing unreachable block (ram,0x0054b84c)


// Caver::ModelLibrary::ModelForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:458533-458704 (impl)
void Caver::ModelLibrary::ModelForName(string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  PODLoader *pPVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  string *in_x1;
  long *in_x8;
  long lVar10;
  Model *pMVar11;
  long *plVar12;
  Model *local_80;
  long *local_78;
  undefined1 auStack_70 [8];
  Model *local_68;
  PODLoader *local_60;
  long *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)param_1,in_x1);
                    // catch() { ... } // from try @ 0054b1c4 with catch @ 0054b5f8
                    // catch() { ... } // from try @ 0054abd4 with catch @ 0054b5fc
  if (param_1 + 8 != psVar5) {
    *in_x8 = *(long *)(psVar5 + 0x28);
    lVar10 = *(long *)(psVar5 + 0x30);
    in_x8[1] = lVar10;
    if (lVar10 != 0) {
      *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
    }
    goto LAB_0054b8f0;
  }
                    // catch() { ... } // from try @ 0054b028 with catch @ 0054b628
                    // catch() { ... } // from try @ 0054b068 with catch @ 0054b628
  pPVar6 = operator_new(0xb8);
  PODLoader::PODLoader(pPVar6);
  local_60 = pPVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)local_58,pPVar6);
  boost::detail::sp_enable_shared_from_this(&local_60,pPVar6,pPVar6);
  pPVar6 = local_60;
  FUN_00666bb8(&local_68,&DAT_0069524f,auStack_70);
  PathForResourceOfType(in_x1,(string *)&local_68);
  uVar7 = PODLoader::ReadModelFromFile(pPVar6,(string *)&local_80);
                    // catch() { ... } // from try @ 0054b260 with catch @ 0054b690
                    // catch() { ... } // from try @ 0054b108 with catch @ 0054b694
  if (local_80 + -0x18 != (Model *)&DAT_007fd2e0) {
    pMVar11 = local_80 + -8;
    do {
      iVar1 = *(int *)pMVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pMVar11,0x10);
      if (bVar3) {
        *(int *)pMVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
      uVar7 = uVar7 & 0xffffffff;
    }
  }
  if (local_68 + -0x18 == (Model *)&DAT_007fd2e0) {
LAB_0054b6b8:
    if ((uVar7 & 1) != 0) goto LAB_0054b6bc;
LAB_0054b8a4:
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
                    // catch() { ... } // from try @ 0054b244 with catch @ 0054b828
                    // catch() { ... } // from try @ 0054b294 with catch @ 0054b828
                    // catch() { ... } // from try @ 0054ac10 with catch @ 0054b82c
                    // catch() { ... } // from try @ 0054ac40 with catch @ 0054b830
                    // catch() { ... } // from try @ 0054b194 with catch @ 0054b830
                    // catch() { ... } // from try @ 0054b224 with catch @ 0054b830
    pMVar11 = local_68 + -8;
    do {
      iVar1 = *(int *)pMVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pMVar11,0x10);
      if (bVar3) {
        *(int *)pMVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_0054b6b8;
    operator_delete(local_68 + -0x18);
                    // catch() { ... } // from try @ 0054af44 with catch @ 0054b89c
    if ((uVar7 & 1) == 0) goto LAB_0054b8a4;
LAB_0054b6bc:
    PODLoader::CreateModel();
    if (local_80 != (Model *)0x0) {
      FUN_0066a6a8();
      plVar8 = (long *)std::map<>::operator[]((map<> *)param_1,in_x1);
      if (local_78 != (long *)0x0) {
        local_78[1] = local_78[1] + 1;
      }
      plVar12 = (long *)plVar8[1];
                    // catch() { ... } // from try @ 0054b100 with catch @ 0054b6fc
      *plVar8 = (long)local_80;
      plVar8[1] = (long)local_78;
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
                    // catch() { ... } // from try @ 0054ae40 with catch @ 0054b748
      local_68 = local_80;
      puVar9 = (undefined8 *)std::map<>::operator[]((map<> *)(param_1 + 0x30),&local_68);
      if (local_58[0] != (long *)0x0) {
        local_58[0][1] = local_58[0][1] + 1;
      }
      plVar8 = (long *)puVar9[1];
      *puVar9 = local_60;
      puVar9[1] = local_58[0];
      if ((plVar8 != (long *)0x0) && (lVar10 = plVar8[1], plVar8[1] = lVar10 + -1, lVar10 + -1 == 0)
         ) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
                    // catch() { ... } // from try @ 0054b080 with catch @ 0054b798
        lVar10 = plVar8[2];
        plVar8[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
                    // try { // try from 0054b7c0 to 0064ba93 has its CatchHandler @ 0054aae4
    *in_x8 = (long)local_80;
    in_x8[1] = (long)local_78;
                    // catch() { ... } // from try @ 0054b278 with catch @ 0054b7c4
                    // catch() { ... } // from try @ 0054b2b8 with catch @ 0054b7c4
    if ((local_78 != (long *)0x0) && (local_78[1] == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      lVar10 = local_78[2];
      local_78[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_78 + 0x18))(local_78);
      }
    }
  }
  if ((local_58[0] != (long *)0x0) &&
     (lVar10 = local_58[0][1], local_58[0][1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_58[0] + 0x10))(local_58[0]);
    lVar10 = local_58[0][2];
                    // catch() { ... } // from try @ 0054af1c with catch @ 0054b8d4
    local_58[0][2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_58[0] + 0x18))(local_58[0]);
    }
  }
LAB_0054b8f0:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0054bd2c)


