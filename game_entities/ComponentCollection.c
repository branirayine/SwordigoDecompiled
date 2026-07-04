// Caver::ComponentCollection::AddComponent(Caver::Component*)
// source: libswordigo_v1.4.12.so.c:93114-93150 (impl)
// address: 0x001e647d
void __thiscall
Caver::ComponentCollection::AddComponent(ComponentCollection *this,Component *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  Component *local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (param_1 != (Component *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  puVar1 = *(undefined8 **)(this + 8);
  local_30 = param_1;
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)this,puVar1,&local_30);
  }
  else {
    *puVar1 = param_1;
    if (param_1 != (Component *)0x0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    *(undefined8 **)(this + 8) = puVar1 + 1;
  }
  if ((local_30 != (Component *)0x0) &&
     (iVar2 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_30 + 8))();
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ComponentCollection::Purge()
// source: libswordigo_v1.4.12.so.c:93156-93207 (impl)
// address: 0x001e650d
void __thiscall Caver::ComponentCollection::Purge(ComponentCollection *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  plVar6 = *(long **)this;
  plVar5 = *(long **)(this + 8);
  if (plVar6 != plVar5) {
    do {
      plVar2 = plVar6 + 1;
      if (*(long *)(*plVar6 + 0x28) == 0) {
        if ((plVar2 != plVar5) && (0 < (long)plVar5 - (long)plVar2)) {
          lVar7 = ((ulong)((long)plVar5 - (long)plVar2) >> 3) + 1;
          plVar5 = plVar6;
          do {
            lVar4 = plVar5[1];
            if (lVar4 != 0) {
              *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
            }
            plVar2 = (long *)*plVar5;
            *plVar5 = lVar4;
            if ((plVar2 != (long *)0x0) &&
               (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
              (**(code **)(*plVar2 + 8))();
            }
            lVar7 = lVar7 + -1;
            plVar5 = plVar5 + 1;
          } while (1 < lVar7);
          plVar5 = *(long **)(this + 8);
        }
        plVar2 = plVar5 + -1;
        *(long **)(this + 8) = plVar2;
        plVar3 = (long *)plVar5[-1];
        plVar5 = plVar2;
        plVar2 = plVar6;
        if ((plVar3 != (long *)0x0) &&
           (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar3 + 8))();
          plVar5 = *(long **)(this + 8);
        }
      }
      plVar6 = plVar2;
    } while (plVar2 != plVar5);
  }
  return;
}


// Caver::ComponentCollection::PurgeInactive()
// source: libswordigo_v1.4.12.so.c:93213-93267 (impl)
// address: 0x001e6533
void __thiscall Caver::ComponentCollection::PurgeInactive(ComponentCollection *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  plVar6 = *(long **)this;
  plVar4 = *(long **)(this + 8);
  if (plVar6 != plVar4) {
    do {
      if ((*(long *)(*plVar6 + 0x28) == 0) || (*(char *)(*(long *)(*plVar6 + 0x28) + 0xf0) == '\0'))
      {
        if ((plVar6 + 1 != plVar4) && (uVar5 = (long)plVar4 - (long)(plVar6 + 1), 0 < (long)uVar5))
        {
          lVar7 = (uVar5 >> 3) + 1;
          plVar4 = plVar6;
          do {
            lVar3 = plVar4[1];
            if (lVar3 != 0) {
              *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
            }
            plVar2 = (long *)*plVar4;
            *plVar4 = lVar3;
            if ((plVar2 != (long *)0x0) &&
               (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
              (**(code **)(*plVar2 + 8))();
            }
            lVar7 = lVar7 + -1;
            plVar4 = plVar4 + 1;
          } while (1 < lVar7);
          plVar4 = *(long **)(this + 8);
        }
        plVar2 = plVar4 + -1;
        *(long **)(this + 8) = plVar2;
        plVar4 = (long *)plVar4[-1];
        if ((plVar4 != (long *)0x0) &&
           (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar4 + 8))();
          plVar2 = *(long **)(this + 8);
        }
      }
      else {
        plVar6 = plVar6 + 1;
        plVar2 = plVar4;
      }
      plVar4 = plVar2;
    } while (plVar6 != plVar2);
  }
  return;
}


