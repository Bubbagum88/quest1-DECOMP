package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeTemplatesPaging {
    public static final int COVAX_FINDER_LIST_PAGING = 1054541214;
    public static final int FB_ROOM_BOOKMARK_PAGE_LOAD_TTRC = 1054541954;
    public static final int GROUPS_TAB_INTEREST_LANDING_PAGING_TTRC = 1054549398;
    public static final short MODULE_ID = 16091;
    public static final int NT_SCREEN_CORONAVIRUS_HUB_PAGING = 1054555339;
    public static final int NT_SCREEN_PAGING_PROVIDER_TTRC = 1054558939;
    public static final int SOCIAL_LEARNING_UNITS_LIST_PAGE_TTRC = 1054547339;
    public static final int SOCIAL_LEARNING_UNIT_DETAILS_PAGE_TTRC = 1054554963;
    public static final int SUBFEED_HOME_PAGING = 1054541944;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1438) {
            return "NATIVE_TEMPLATES_PAGING_COVAX_FINDER_LIST_PAGING";
        }
        if (moduleInternalMarkerId == 2168) {
            return "NATIVE_TEMPLATES_PAGING_SUBFEED_HOME_PAGING";
        }
        if (moduleInternalMarkerId == 2178) {
            return "NATIVE_TEMPLATES_PAGING_FB_ROOM_BOOKMARK_PAGE_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 7563) {
            return "NATIVE_TEMPLATES_PAGING_SOCIAL_LEARNING_UNITS_LIST_PAGE_TTRC";
        }
        if (moduleInternalMarkerId == 9622) {
            return "NATIVE_TEMPLATES_PAGING_GROUPS_TAB_INTEREST_LANDING_PAGING_TTRC";
        }
        if (moduleInternalMarkerId == 15187) {
            return "NATIVE_TEMPLATES_PAGING_SOCIAL_LEARNING_UNIT_DETAILS_PAGE_TTRC";
        }
        if (moduleInternalMarkerId == 15563) {
            return "NATIVE_TEMPLATES_PAGING_NT_SCREEN_CORONAVIRUS_HUB_PAGING";
        }
        if (moduleInternalMarkerId == 19163) {
            return "NATIVE_TEMPLATES_PAGING_NT_SCREEN_PAGING_PROVIDER_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
