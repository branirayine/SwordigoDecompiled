// Caver::ComponentManager::ComponentManager()
// source: libswordigo_v1.4.12.so.c:94875-94896 (impl)
// address: 0x001e776d
void __thiscall Caver::ComponentManager::ComponentManager(ComponentManager *this)

{
  ComponentManager *pCVar1;
  
  pCVar1 = this + 8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)pCVar1 = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(ComponentManager **)(this + 0x20) = pCVar1;
  *(undefined8 *)(this + 0x28) = 0;
  *(ComponentManager **)(this + 0x18) = pCVar1;
  pCVar1 = this + 0x38;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)pCVar1 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(ComponentManager **)(this + 0x48) = pCVar1;
  *(ComponentManager **)(this + 0x50) = pCVar1;
  return;
}


// Caver::ComponentManager::Purge()
// source: libswordigo_v1.4.12.so.c:94902-94914 (impl)
// address: 0x001e7795
void __thiscall Caver::ComponentManager::Purge(ComponentManager *this)

{
  ComponentManager *pCVar1;
  
  for (pCVar1 = *(ComponentManager **)(this + 0x48); this + 0x38 != pCVar1;
      pCVar1 = (ComponentManager *)FUN_0064c640(pCVar1)) {
    if (*(ComponentCollection **)(pCVar1 + 0x28) != (ComponentCollection *)0x0) {
      ComponentCollection::Purge(*(ComponentCollection **)(pCVar1 + 0x28));
    }
  }
  return;
}


// Caver::ComponentManager::PurgeInactive()
// source: libswordigo_v1.4.12.so.c:94920-94932 (impl)
// address: 0x001e77b7
void __thiscall Caver::ComponentManager::PurgeInactive(ComponentManager *this)

{
  ComponentManager *pCVar1;
  
  for (pCVar1 = *(ComponentManager **)(this + 0x48); this + 0x38 != pCVar1;
      pCVar1 = (ComponentManager *)FUN_0064c640(pCVar1)) {
    if (*(ComponentCollection **)(pCVar1 + 0x28) != (ComponentCollection *)0x0) {
      ComponentCollection::PurgeInactive(*(ComponentCollection **)(pCVar1 + 0x28));
    }
  }
  return;
}


// Caver::ComponentManager::RegisterComponentInterface(long, Caver::Component*)
// source: libswordigo_v1.4.12.so.c:94938-94972 (impl)
// address: 0x001e77d9
void __thiscall
Caver::ComponentManager::RegisterComponentInterface
          (ComponentManager *this,long param_1,Component *param_2)

{
  ComponentManager *pCVar1;
  ComponentManager *pCVar2;
  ComponentManager *pCVar3;
  ComponentCollection *this_00;
  ComponentManager *pCVar4;
  
  pCVar1 = this + 8;
  pCVar4 = *(ComponentManager **)(this + 0x10);
  pCVar2 = pCVar1;
  while (pCVar4 != (ComponentManager *)0x0) {
    pCVar3 = pCVar4 + 0x18;
    if (param_1 <= *(long *)(pCVar4 + 0x20)) {
      pCVar2 = pCVar4;
      pCVar3 = pCVar4 + 0x10;
    }
    pCVar4 = *(ComponentManager **)pCVar3;
  }
  if (pCVar2 != pCVar1) {
    pCVar4 = pCVar1;
    if (*(long *)(pCVar2 + 0x20) <= param_1) {
      pCVar4 = pCVar2;
    }
    if (pCVar4 != pCVar1) {
      this_00 = (ComponentCollection *)ComponentCollectionForInterface(this,param_1);
      ComponentCollection::AddComponent(this_00,param_2);
      return;
    }
  }
  return;
}


// Caver::ComponentManager::IsInterfacesManaged(long)
// source: libswordigo_v1.4.12.so.c:94978-95005 (impl)
// address: 0x001e782f
bool __thiscall Caver::ComponentManager::IsInterfacesManaged(ComponentManager *this,long param_1)

{
  ComponentManager *pCVar1;
  ComponentManager *pCVar2;
  ComponentManager *pCVar3;
  ComponentManager *pCVar4;
  ComponentManager *pCVar5;
  
  pCVar5 = *(ComponentManager **)(this + 0x10);
  pCVar1 = this + 8;
  pCVar3 = pCVar1;
  pCVar4 = pCVar1;
  if (pCVar5 != (ComponentManager *)0x0) {
    do {
      pCVar2 = pCVar5 + 0x18;
      if (param_1 <= *(long *)(pCVar5 + 0x20)) {
        pCVar4 = pCVar5;
        pCVar2 = pCVar5 + 0x10;
      }
      pCVar5 = *(ComponentManager **)pCVar2;
    } while (pCVar5 != (ComponentManager *)0x0);
    if ((pCVar4 != pCVar1) && (*(long *)(pCVar4 + 0x20) <= param_1)) {
      pCVar3 = pCVar4;
    }
  }
  return pCVar3 != pCVar1;
}


// Caver::ComponentManager::ManageInterface(long)
// source: libswordigo_v1.4.12.so.c:95213-95282 (impl)
// address: 0x001e7a29
void __thiscall Caver::ComponentManager::ManageInterface(ComponentManager *this,long param_1)

{
  ComponentManager *pCVar1;
  ComponentManager *pCVar2;
  ComponentManager *pCVar3;
  void *pvVar4;
  ComponentManager *pCVar5;
  ComponentManager *pCVar6;
  bool bVar7;
  
  pCVar5 = *(ComponentManager **)(this + 0x10);
  pCVar1 = this + 8;
  pCVar6 = pCVar1;
  pCVar3 = pCVar5;
  if (pCVar5 != (ComponentManager *)0x0) {
    do {
      pCVar2 = pCVar3 + 0x18;
      if (param_1 <= *(long *)(pCVar3 + 0x20)) {
        pCVar6 = pCVar3;
        pCVar2 = pCVar3 + 0x10;
      }
      pCVar3 = *(ComponentManager **)pCVar2;
    } while (*(ComponentManager **)pCVar2 != (ComponentManager *)0x0);
    if (pCVar6 != pCVar1) {
      pCVar3 = pCVar1;
      if (*(long *)(pCVar6 + 0x20) <= param_1) {
        pCVar3 = pCVar6;
      }
      if (pCVar3 != pCVar1) {
        return;
      }
    }
  }
  pCVar6 = pCVar1;
  if (pCVar5 == (ComponentManager *)0x0) {
LAB_003478f0:
    if (pCVar6 == *(ComponentManager **)(this + 0x18)) goto LAB_00347910;
    pCVar3 = (ComponentManager *)FUN_0064c700(pCVar6);
  }
  else {
    do {
      pCVar3 = pCVar5;
      pCVar6 = pCVar3 + 0x10;
      if (*(long *)(pCVar3 + 0x20) <= param_1) {
        pCVar6 = pCVar3 + 0x18;
      }
      pCVar5 = *(ComponentManager **)pCVar6;
    } while (*(ComponentManager **)pCVar6 != (ComponentManager *)0x0);
    pCVar6 = pCVar3;
    if (param_1 < *(long *)(pCVar3 + 0x20)) goto LAB_003478f0;
  }
  if (param_1 <= *(long *)(pCVar3 + 0x20)) {
    return;
  }
LAB_00347910:
  if (pCVar6 != (ComponentManager *)0x0) {
    if (pCVar1 == pCVar6) {
      bVar7 = true;
    }
    else {
      bVar7 = param_1 < *(long *)(pCVar6 + 0x20);
    }
    pvVar4 = operator_new(0x28);
    *(long *)((long)pvVar4 + 0x20) = param_1;
    FUN_0064c8a0(bVar7,pvVar4,pCVar6,pCVar1);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  return;
}


