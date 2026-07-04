// Caver::MagicExplosionComponent::SetCasterObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:141524-141547 (impl)
// address: 0x00208bc7
void __thiscall
Caver::MagicExplosionComponent::SetCasterObject
          (MagicExplosionComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x180);
  *(long *)(this + 0x180) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00387b14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::MagicExplosionComponent::CasterObject()
// source: libswordigo_v1.4.12.so.c:141553-141566 (impl)
// address: 0x00208bcd
void Caver::MagicExplosionComponent::CasterObject(void)

{
  long in_x0;
  long *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x180);
  *in_x8 = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  return;
}


