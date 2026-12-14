package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceVideo {
    public static final int BUYER_PDP_NON_VIDEO_RENDER = 1061761978;
    public static final int BUYER_PDP_VIDEO_RENDER = 1061752514;
    public static final short MODULE_ID = 16201;
    public static final int SELLER_PDP_NON_VIDEO_RENDER = 1061759326;
    public static final int SELLER_PDP_VIDEO_RENDER = 1061753168;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3778) {
            return "MARKETPLACE_VIDEO_BUYER_PDP_VIDEO_RENDER";
        }
        if (moduleInternalMarkerId == 4432) {
            return "MARKETPLACE_VIDEO_SELLER_PDP_VIDEO_RENDER";
        }
        if (moduleInternalMarkerId == 10590) {
            return "MARKETPLACE_VIDEO_SELLER_PDP_NON_VIDEO_RENDER";
        }
        if (moduleInternalMarkerId == 13242) {
            return "MARKETPLACE_VIDEO_BUYER_PDP_NON_VIDEO_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
