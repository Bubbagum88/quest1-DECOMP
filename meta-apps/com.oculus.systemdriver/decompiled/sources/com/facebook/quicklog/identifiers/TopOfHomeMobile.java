package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TopOfHomeMobile {
    public static final short MODULE_ID = 1207;
    public static final int TRAY_FETCH = 79114338;
    public static final int TRAY_ITEM_IMAGE_LOAD = 79109017;
    public static final int TRAY_ITEM_IMPRESSION = 79115881;
    public static final int TRAY_ITEM_SELECTED = 79104794;
    public static final int TRAY_ITEM_VPV = 79111120;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2842) {
            return "TOP_OF_HOME_MOBILE_TRAY_ITEM_SELECTED";
        }
        if (moduleInternalMarkerId == 7065) {
            return "TOP_OF_HOME_MOBILE_TRAY_ITEM_IMAGE_LOAD";
        }
        if (moduleInternalMarkerId == 9168) {
            return "TOP_OF_HOME_MOBILE_TRAY_ITEM_VPV";
        }
        if (moduleInternalMarkerId == 12386) {
            return "TOP_OF_HOME_MOBILE_TRAY_FETCH";
        }
        if (moduleInternalMarkerId == 13929) {
            return "TOP_OF_HOME_MOBILE_TRAY_ITEM_IMPRESSION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
