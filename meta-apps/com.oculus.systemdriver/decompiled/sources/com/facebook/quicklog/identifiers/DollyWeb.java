package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DollyWeb {
    public static final int ADD_PROMO_CODE = 452597272;
    public static final int CHANGE_ITEM_QUANTITY = 452602508;
    public static final int CHANGE_SHIPPING_COUNTRY = 452593625;
    public static final int INTERACTION = 452606662;
    public static final short MODULE_ID = 6906;
    public static final int PLACE_ORDER = 452595111;
    public static final int REMOVE_CART_ITEM = 452604653;
    public static final int SAVE_ADDRESS = 452606993;
    public static final int SAVE_CREDIT_CARD = 452606376;
    public static final int SWITCH_TO_SINGLE_ADDRESS_SHIPPING = 452593586;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1970) {
            return "DOLLY_WEB_SWITCH_TO_SINGLE_ADDRESS_SHIPPING";
        }
        if (moduleInternalMarkerId == 2009) {
            return "DOLLY_WEB_CHANGE_SHIPPING_COUNTRY";
        }
        if (moduleInternalMarkerId == 3495) {
            return "DOLLY_WEB_PLACE_ORDER";
        }
        if (moduleInternalMarkerId == 5656) {
            return "DOLLY_WEB_ADD_PROMO_CODE";
        }
        if (moduleInternalMarkerId == 10892) {
            return "DOLLY_WEB_CHANGE_ITEM_QUANTITY";
        }
        if (moduleInternalMarkerId == 13037) {
            return "DOLLY_WEB_REMOVE_CART_ITEM";
        }
        if (moduleInternalMarkerId == 14760) {
            return "DOLLY_WEB_SAVE_CREDIT_CARD";
        }
        if (moduleInternalMarkerId == 15046) {
            return "DOLLY_WEB_INTERACTION";
        }
        if (moduleInternalMarkerId == 15377) {
            return "DOLLY_WEB_SAVE_ADDRESS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
