// Caver::StoreController_Android::StoreController_Android()
// source: libswordigo_v1.4.12.so.c:548704-548738 (impl)
// address: 0x00317851
void __thiscall
Caver::StoreController_Android::StoreController_Android(StoreController_Android *this)

{
  StoreController_Android *pSVar1;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__StoreController_Android_007d7b60;
  *(undefined1 **)(this + 8) = &DAT_007fd2f8;
  pSVar1 = this + 0x18;
  *(undefined8 *)pSVar1 = 0;
  *(StoreController_Android **)(this + 0x28) = pSVar1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005bd390 with catch @ 005bd23c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005bd60c with catch @ 005bd23c
  *(StoreController_Android **)(this + 0x30) = pSVar1;
  *(undefined8 *)(this + 0x38) = 0;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(StoreController_Android **)(this + 0x58) = pSVar1;
  *(StoreController_Android **)(this + 0x60) = pSVar1;
  *(undefined8 *)(this + 0x68) = 0;
  pSVar1 = this + 0x78;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(StoreController_Android **)(this + 0x88) = pSVar1;
  *(StoreController_Android **)(this + 0x90) = pSVar1;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xa0] = (StoreController_Android)0x0;
  return;
}


// Caver::StoreController_Android::GetStoreName()
// source: libswordigo_v1.4.12.so.c:548805-548812 (impl)
// address: 0x0031795b
void Caver::StoreController_Android::GetStoreName(void)

{
  Caver *in_x0;
  
  AndroidGetStoreName(in_x0);
  return;
}


// Caver::StoreController_Android::IsProductPurchased(std::string const&)
// source: libswordigo_v1.4.12.so.c:548818-548826 (impl)
bool __thiscall
Caver::StoreController_Android::IsProductPurchased(StoreController_Android *this,string *param_1)

{
  StoreController_Android *pSVar1;
  
  pSVar1 = (StoreController_Android *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0x70),param_1);
  return this + 0x78 != pSVar1;
}


// Caver::StoreController_Android::ConsumePurchasesForTesting()
// source: libswordigo_v1.4.12.so.c:549380-549385 (impl)
// address: 0x00317e93
void Caver::StoreController_Android::ConsumePurchasesForTesting(void)

{
  AndroidConsumePurchasesForTesting();
  return;
}


// Caver::StoreController_Android::CheckPromotion(std::string const&)
// source: libswordigo_v1.4.12.so.c:549391-549397 (impl)
void __thiscall
Caver::StoreController_Android::CheckPromotion(StoreController_Android *this,string *param_1)

{
  AndroidCheckPromotion(param_1);
  return;
}


// Caver::StoreController_Android::ResetHasRestoredPurchases()
// source: libswordigo_v1.4.12.so.c:549640-549646 (impl)
// address: 0x00318349
void __thiscall
Caver::StoreController_Android::ResetHasRestoredPurchases(StoreController_Android *this)

{
  this[0xa0] = (StoreController_Android)0x0;
  return;
}


// Caver::StoreController_Android::StartedRestoringPurchases()
// source: libswordigo_v1.4.12.so.c:549652-549662 (impl)
// address: 0x00318351
void __thiscall
Caver::StoreController_Android::StartedRestoringPurchases(StoreController_Android *this)

{
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x70),*(_Rb_tree_node **)(this + 0x80));
  *(undefined8 *)(this + 0x80) = 0;
  *(StoreController_Android **)(this + 0x88) = this + 0x78;
  *(StoreController_Android **)(this + 0x90) = this + 0x78;
  *(undefined8 *)(this + 0x98) = 0;
  return;
}


// Caver::StoreController_Android::FinishedRestoringPurchases()
// source: libswordigo_v1.4.12.so.c:549668-549675 (impl)
// address: 0x00318371
void __thiscall
Caver::StoreController_Android::FinishedRestoringPurchases(StoreController_Android *this)

{
  this[0xa0] = (StoreController_Android)0x1;
  StoreController::ResetProductUnlocksToPurchases((StoreController *)this);
  return;
}


// Caver::StoreController_Android::HasRestoredPurchases()
// source: libswordigo_v1.4.12.so.c:549681-549686 (impl)
StoreController_Android __thiscall
Caver::StoreController_Android::HasRestoredPurchases(StoreController_Android *this)

{
  return this[0xa0];
}


