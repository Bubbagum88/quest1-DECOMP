package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShopsLiteExperiences {
    public static final int ADD_CREDIT_CARD_LOAD = 507394820;
    public static final int ADD_CREDIT_CARD_SAVE = 507385488;
    public static final int ADD_EDIT_SHIPPING_ADDRESS_LOAD = 507387122;
    public static final int ADD_EDIT_SHIPPING_ADDRESS_SAVE = 507392911;
    public static final int ADD_PAYPAL = 507384498;
    public static final int ADD_SHOP_PAY = 507395900;
    public static final int CHECKOUT_ASYNC_LOAD_NUX = 507392582;
    public static final int CHECKOUT_ASYNC_LOAD_PUX = 507383622;
    public static final int CHECKOUT_NUX_TO_PUX_TTI = 507391547;
    public static final int CHECKOUT_TTRC = 507383195;
    public static final short MODULE_ID = 7742;
    public static final int NUX_TO_PUX_TTI = 507395076;
    public static final int PLACE_ORDER_TTI = 507388547;
    public static final int SHOP_LITE_ELIGIBILITY_GRAPHQL = 507383435;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3483:
                return "SHOPS_LITE_EXPERIENCES_CHECKOUT_TTRC";
            case 3723:
                return "SHOPS_LITE_EXPERIENCES_SHOP_LITE_ELIGIBILITY_GRAPHQL";
            case 3910:
                return "SHOPS_LITE_EXPERIENCES_CHECKOUT_ASYNC_LOAD_PUX";
            case 4786:
                return "SHOPS_LITE_EXPERIENCES_ADD_PAYPAL";
            case 5776:
                return "SHOPS_LITE_EXPERIENCES_ADD_CREDIT_CARD_SAVE";
            case 7410:
                return "SHOPS_LITE_EXPERIENCES_ADD_EDIT_SHIPPING_ADDRESS_LOAD";
            case 8835:
                return "SHOPS_LITE_EXPERIENCES_PLACE_ORDER_TTI";
            case 11835:
                return "SHOPS_LITE_EXPERIENCES_CHECKOUT_NUX_TO_PUX_TTI";
            case 12870:
                return "SHOPS_LITE_EXPERIENCES_CHECKOUT_ASYNC_LOAD_NUX";
            case 13199:
                return "SHOPS_LITE_EXPERIENCES_ADD_EDIT_SHIPPING_ADDRESS_SAVE";
            case 15108:
                return "SHOPS_LITE_EXPERIENCES_ADD_CREDIT_CARD_LOAD";
            case 15364:
                return "SHOPS_LITE_EXPERIENCES_NUX_TO_PUX_TTI";
            case 16188:
                return "SHOPS_LITE_EXPERIENCES_ADD_SHOP_PAY";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
