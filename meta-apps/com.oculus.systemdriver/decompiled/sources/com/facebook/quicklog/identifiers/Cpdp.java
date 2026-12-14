package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Cpdp {
    public static final int CHANGE_VARIANT = 735196705;
    public static final int CPDP_LOADED = 735187400;
    public static final int CPDP_PAGE_DATA_LOAD = 735193365;
    public static final int CPDP_TRUE_TTRC = 735188619;
    public static final int CPDP_TTRC = 735188589;
    public static final int LOAD_CPDP = 735193499;
    public static final int LOAD_HERO_CAROUSEL = 735192897;
    public static final int LOAD_PIVOTS = 735189953;
    public static final int LOAD_PIVOTS_TTCL = 735186467;
    public static final short MODULE_ID = 11218;
    public static final int NATIVE_ENTRY_POINT = 735191592;
    public static final int SHOP_LINK_NAVIGATION = 735190933;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3619:
                return "CPDP_LOAD_PIVOTS_TTCL";
            case 4552:
                return "CPDP_CPDP_LOADED";
            case 5741:
                return "CPDP_CPDP_TTRC";
            case 5771:
                return "CPDP_CPDP_TRUE_TTRC";
            case 7105:
                return "CPDP_LOAD_PIVOTS";
            case 8085:
                return "CPDP_SHOP_LINK_NAVIGATION";
            case 8744:
                return "CPDP_NATIVE_ENTRY_POINT";
            case 10049:
                return "CPDP_LOAD_HERO_CAROUSEL";
            case 10517:
                return "CPDP_CPDP_PAGE_DATA_LOAD";
            case 10651:
                return "CPDP_LOAD_CPDP";
            case 13857:
                return "CPDP_CHANGE_VARIANT";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
