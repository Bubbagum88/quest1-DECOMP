package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class EntityCards {
    public static final int CARD_CONFIGURATION_WAIT_TIME = 1048577;
    public static final int ENTITY_CARDS_PAGE_DOWNLOAD = 1048580;
    public static final int ENTITY_CARDS_SCROLL_WAITTIME = 1048579;
    public static final int INITIAL_CARDS_LOADED = 1048578;
    public static final short MODULE_ID = 16;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ENTITY_CARDS_CARD_CONFIGURATION_WAIT_TIME";
        }
        if (moduleInternalMarkerId == 2) {
            return "ENTITY_CARDS_INITIAL_CARDS_LOADED";
        }
        if (moduleInternalMarkerId == 3) {
            return "ENTITY_CARDS_ENTITY_CARDS_SCROLL_WAITTIME";
        }
        if (moduleInternalMarkerId == 4) {
            return "ENTITY_CARDS_ENTITY_CARDS_PAGE_DOWNLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
