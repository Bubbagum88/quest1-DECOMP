package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappProductSearch {
    public static final short MODULE_ID = 8874;
    public static final int WHATSAPP_PRODUCT_SEARCH_QUERY_ENCRYPTION = 581567618;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1154) {
            return "WHATSAPP_PRODUCT_SEARCH_WHATSAPP_PRODUCT_SEARCH_QUERY_ENCRYPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
