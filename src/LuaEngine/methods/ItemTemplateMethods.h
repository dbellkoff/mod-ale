/*
* Copyright (C) 2010 - 2025 Eluna Lua Engine <https://elunaluaengine.github.io/>
* This program is free software licensed under GPL version 3
* Please see the included DOCS/LICENSE.md for more information
*/

#ifndef ITEMTEMPLATEMETHODS_H
#define ITEMTEMPLATEMETHODS_H

#include "Chat.h"

/***
 * Represents item data defined in the database and DBCs, such as stats, quality, class restrictions, and display info.
 *
 * Used to access read-only metadata about items (not specific item instances in bags or equipment).
 *
 * Inherits all methods from: none
 */
namespace LuaItemTemplate
{
    /**
     * Returns the [ItemTemplate]'s ID.
     *
     * @return uint32 itemId
     */
    int GetItemId(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->ItemId);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s class.
     *
     * @return uint32 class
     */
    int GetClass(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->Class);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s subclass.
     *
     * @return uint32 subClass
     */
    int GetSubClass(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->SubClass);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s name in the [Player]'s locale.
     *
     * @param [LocaleConstant] locale = DEFAULT_LOCALE : locale to return the [ItemTemplate] name in (it's optional default: LOCALE_enUS)
     * 
     * @return string name
     */
    int GetName(lua_State* L, ItemTemplate* itemTemplate)
    {
        uint32 loc_idx = ALE::CHECKVAL<uint32>(L, 2, LocaleConstant::LOCALE_enUS);

        const ItemLocale* itemLocale = eObjectMgr->GetItemLocale(itemTemplate->ItemId);
        std::string name = itemTemplate->Name1;

        if (itemLocale && !itemLocale->Name[loc_idx].empty())
            name = itemLocale->Name[loc_idx];

        ALE::Push(L, name);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s display ID.
     *
     * @return uint32 displayId
     */
    int GetDisplayId(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->DisplayInfoID);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s quality.
     *
     * @return uint32 quality
     */
    int GetQuality(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->Quality);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s flags.
     *
     * @return uint32 flags
     */
    int GetFlags(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->Flags);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s extra flags.
     *
     * @return uint32 flags
     */
    int GetExtraFlags(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->Flags2);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s default purchase count.
     *
     * @return uint32 buyCount
     */
    int GetBuyCount(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->BuyCount);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s purchase price.
     *
     * @return int32 buyPrice
     */
    int GetBuyPrice(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->BuyPrice);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s sell price.
     *
     * @return uint32 sellPrice
     */
    int GetSellPrice(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->SellPrice);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s inventory type.
     *
     * @return uint32 inventoryType
     */
    int GetInventoryType(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->InventoryType);
        return 1;
    }

    /**
     * Returns the [Player] classes allowed to use this [ItemTemplate].
     *
     * @return uint32 allowableClass
     */
    int GetAllowableClass(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->AllowableClass);
        return 1;
    }

    /**
     * Returns the [Player] races allowed to use this [ItemTemplate].
     *
     * @return uint32 allowableRace
     */
    int GetAllowableRace(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->AllowableRace);
        return 1;
    }

    /**
     * Returns the [ItemTemplate]'s item level.
     *
     * @return uint32 itemLevel
     */
    int GetItemLevel(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->ItemLevel);
        return 1;
    }

    /**
     * Returns the minimum level required to use this [ItemTemplate].
     *
     * @return uint32 requiredLevel
     */
    int GetRequiredLevel(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->RequiredLevel);
        return 1;
    }

    /**
     * Returns the stat type of this [ItemTemplate] at the given stat index.
     * Index i is 0-based over ItemStat[MAX_ITEM_PROTO_STATS]; out of range returns 0.
     *
     * @param uint32 statIndex : the stat index specified (0-based)
     * @return uint32 statType
     */
    int GetStatType(lua_State* L, ItemTemplate* itemTemplate)
    {
        int32 statIndex = ALE::CHECKVAL<int32>(L, 2);

        uint32 statType = 0;
        if (statIndex >= 0 && statIndex < MAX_ITEM_PROTO_STATS)
            statType = itemTemplate->ItemStat[statIndex].ItemStatType;

        ALE::Push(L, statType);
        return 1;
    }

    /**
     * Returns the stat value of this [ItemTemplate] at the given stat index.
     * Index i is 0-based over ItemStat[MAX_ITEM_PROTO_STATS]; out of range returns 0.
     *
     * @param uint32 statIndex : the stat index specified (0-based)
     * @return int32 statValue
     */
    int GetStatValue(lua_State* L, ItemTemplate* itemTemplate)
    {
        int32 statIndex = ALE::CHECKVAL<int32>(L, 2);

        int32 statValue = 0;
        if (statIndex >= 0 && statIndex < MAX_ITEM_PROTO_STATS)
            statValue = itemTemplate->ItemStat[statIndex].ItemStatValue;

        ALE::Push(L, statValue);
        return 1;
    }

    /**
     * Returns the armor of this [ItemTemplate].
     *
     * @return uint32 armor
     */
    int GetArmor(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->Armor);
        return 1;
    }

    /**
     * Returns the icon is used by this [ItemTemplate]. 
     * 
     * @return string itemIcon
     */
    int GetIcon(lua_State* L, ItemTemplate* itemTemplate)
    {   
        uint32 display_id = itemTemplate->DisplayInfoID;
        
        ItemDisplayInfoEntry const* displayInfo = sItemDisplayInfoStore.LookupEntry(display_id);       
        const char* icon = displayInfo->inventoryIcon;

        ALE::Push(L, icon);
        return 1;
    }

    /**
     * Returns the random property id of this [ItemTemplate].
     *
     * @return int32 randomPropertyId
     */
    int GetRandomProperty(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->RandomProperty);
        return 1;
    }

    /**
     * Returns the random suffix id of this [ItemTemplate].
     *
     * @return int32 randomSuffixId
     */
    int GetRandomSuffix(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->RandomSuffix);
        return 1;
    }

    /**
     * Returns the scaling stat distribution id of this [ItemTemplate].
     *
     * @return uint32 scalingStatDistributionId
     */
    int GetScalingStatDistribution(lua_State* L, ItemTemplate* itemTemplate)
    {
        ALE::Push(L, itemTemplate->ScalingStatDistribution);
        return 1;
    }
}

#endif
