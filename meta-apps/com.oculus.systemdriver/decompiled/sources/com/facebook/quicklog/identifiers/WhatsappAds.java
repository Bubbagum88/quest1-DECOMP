package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappAds {
    public static final int AD_CREATION_SCREEN_LOAD = 1029384081;
    public static final int AD_DETAILS_SCREEN_LOAD = 1029388721;
    public static final int AD_LOAD = 1029382258;
    public static final int CREATE_AD_ACTION = 1029385483;
    public static final int ICEBREAKER_LOADING = 1029378323;
    public static final int MANAGE_AD_SCREEN_LOAD = 1029375140;
    public static final short MODULE_ID = 15707;
    public static final int WHATSAPP_CTWA_THREAD_CREATION = 1029386189;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1188) {
            return "WHATSAPP_ADS_MANAGE_AD_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 4371) {
            return "WHATSAPP_ADS_ICEBREAKER_LOADING";
        }
        if (moduleInternalMarkerId == 8306) {
            return "WHATSAPP_ADS_AD_LOAD";
        }
        if (moduleInternalMarkerId == 10129) {
            return "WHATSAPP_ADS_AD_CREATION_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 11531) {
            return "WHATSAPP_ADS_CREATE_AD_ACTION";
        }
        if (moduleInternalMarkerId == 12237) {
            return "WHATSAPP_ADS_WHATSAPP_CTWA_THREAD_CREATION";
        }
        if (moduleInternalMarkerId == 14769) {
            return "WHATSAPP_ADS_AD_DETAILS_SCREEN_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
