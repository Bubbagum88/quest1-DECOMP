package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarMarketplaceStorefront {
    public static final int AVATAR_MARKETPLACE_APPEARANCE_PAGE_LOAD = 914164185;
    public static final int AVATAR_MARKETPLACE_CLOSET_PAGE_LOAD = 914163937;
    public static final int AVATAR_MARKETPLACE_OFFERS_RANKING_SHADOW = 914172398;
    public static final int AVATAR_MARKETPLACE_PDP_ACQUIRE_FREE_ITEM = 914174920;
    public static final int AVATAR_MARKETPLACE_PDP_ACQUIRE_PREMIUM_ITEM = 914164907;
    public static final int AVATAR_MARKETPLACE_PDP_FLOW_OPEN = 914163116;
    public static final int AVATAR_MARKETPLACE_SHOP_PAGE_LOAD = 914163288;
    public static final int AVATAR_MARKETPLACE_TABBED_FLOW_OPEN = 914163517;
    public static final int AVATAR_SAVE_MUTATION = 914166123;
    public static final short MODULE_ID = 13949;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1452) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_PDP_FLOW_OPEN";
        }
        if (moduleInternalMarkerId == 1624) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_SHOP_PAGE_LOAD";
        }
        if (moduleInternalMarkerId == 1853) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_TABBED_FLOW_OPEN";
        }
        if (moduleInternalMarkerId == 2273) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_CLOSET_PAGE_LOAD";
        }
        if (moduleInternalMarkerId == 2521) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_APPEARANCE_PAGE_LOAD";
        }
        if (moduleInternalMarkerId == 3243) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_PDP_ACQUIRE_PREMIUM_ITEM";
        }
        if (moduleInternalMarkerId == 4459) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_SAVE_MUTATION";
        }
        if (moduleInternalMarkerId == 10734) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_OFFERS_RANKING_SHADOW";
        }
        if (moduleInternalMarkerId == 13256) {
            return "AVATAR_MARKETPLACE_STOREFRONT_AVATAR_MARKETPLACE_PDP_ACQUIRE_FREE_ITEM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
