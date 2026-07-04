// Caver::ObjectLinkControllerComponent::TargetSkeletonInstance()
// source: libswordigo_v1.4.12.so.c:73127-73155 (impl)
// address: 0x001d9fb1
undefined8 __thiscall
Caver::ObjectLinkControllerComponent::TargetSkeletonInstance(ObjectLinkControllerComponent *this)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x88);
  if (plVar3 == (long *)0x0) {
LAB_00329d04:
    uVar1 = 0;
  }
  else {
    lVar2 = plVar3[0x11];
    if (lVar2 == 0) {
      (**(code **)(*plVar3 + 0x40))(plVar3);
      if (plVar3[0x11] == 0) goto LAB_00329d04;
      plVar3 = *(long **)(this + 0x88);
      lVar2 = plVar3[0x11];
      if (lVar2 == 0) {
        (**(code **)(*plVar3 + 0x40))(plVar3);
        lVar2 = plVar3[0x11];
      }
    }
    uVar1 = *(undefined8 *)(lVar2 + 0x18);
  }
  return uVar1;
}


