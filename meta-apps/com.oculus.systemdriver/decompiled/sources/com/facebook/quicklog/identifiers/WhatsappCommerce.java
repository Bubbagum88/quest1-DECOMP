package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappCommerce {
    public static final int CATALOG_HOME_TTI = 673788184;
    public static final int CATALOG_PDP_TTI = 673782200;
    public static final short MODULE_ID = 10281;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6584) {
            return "WHATSAPP_COMMERCE_CATALOG_PDP_TTI";
        }
        if (moduleInternalMarkerId == 12568) {
            return "WHATSAPP_COMMERCE_CATALOG_HOME_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
