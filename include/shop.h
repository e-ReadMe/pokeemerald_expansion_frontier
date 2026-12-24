#ifndef GUARD_SHOP_H
#define GUARD_SHOP_H

extern struct ItemSlot gMartPurchaseHistory[3];

void CreatePokemartMenu(const u16 *itemsForSale);
void CreateDecorationShop1Menu(const u16 *itemsForSale);
void CreateDecorationShop2Menu(const u16 *itemsForSale);
void CB2_ExitSellMenu(void);

struct BattlePointMartItem
{
    u16 itemId;
    u16 price;
};

void CreateBattlePointMartMenu(const struct BattlePointMartItem *itemsForSale);

#endif // GUARD_SHOP_H
