package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgRetailEcommerce {
    public static final int IG_DSC_SN_LOAD = 373308219;
    public static final short MODULE_ID = 5696;
    public static final int NATIVE_IX_DOCUMENT_LOAD = 373302739;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9683) {
            return "IG_RETAIL_ECOMMERCE_NATIVE_IX_DOCUMENT_LOAD";
        }
        if (moduleInternalMarkerId == 15163) {
            return "IG_RETAIL_ECOMMERCE_IG_DSC_SN_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
