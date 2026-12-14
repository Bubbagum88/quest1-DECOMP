package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FamProdInfra {
    public static final int LOAD_ANYWHERE_FROM_AD_TTRC = 464594037;
    public static final short MODULE_ID = 7089;
    public static final int SHOP_ADS_RELIABILITY = 464598162;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9333) {
            return "FAM_PROD_INFRA_LOAD_ANYWHERE_FROM_AD_TTRC";
        }
        if (moduleInternalMarkerId == 13458) {
            return "FAM_PROD_INFRA_SHOP_ADS_RELIABILITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
