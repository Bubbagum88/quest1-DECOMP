package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappSmbaNativeCommerce {
    public static final short MODULE_ID = 3286;
    public static final int WHATSAPP_LOAD_CATALOG = 215357153;
    public static final int WHATSAPP_LOAD_COLLECTION_MANAGEMENT_HOME = 215360865;
    public static final int WHATSAPP_LOAD_COLLECTION_PRODUCTS = 215353914;
    public static final int WHATSAPP_NATIVE_COMMERCE_CATALOG = 215359926;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2618) {
            return "WHATSAPP_SMBA_NATIVE_COMMERCE_WHATSAPP_LOAD_COLLECTION_PRODUCTS";
        }
        if (moduleInternalMarkerId == 5857) {
            return "WHATSAPP_SMBA_NATIVE_COMMERCE_WHATSAPP_LOAD_CATALOG";
        }
        if (moduleInternalMarkerId == 8630) {
            return "WHATSAPP_SMBA_NATIVE_COMMERCE_WHATSAPP_NATIVE_COMMERCE_CATALOG";
        }
        if (moduleInternalMarkerId == 9569) {
            return "WHATSAPP_SMBA_NATIVE_COMMERCE_WHATSAPP_LOAD_COLLECTION_MANAGEMENT_HOME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
