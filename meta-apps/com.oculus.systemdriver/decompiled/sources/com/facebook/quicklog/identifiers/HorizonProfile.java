package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HorizonProfile {
    public static final short MODULE_ID = 7663;
    public static final int PROFILE_EDIT_PROFILE_PIC_TW = 502215121;
    public static final int PROFILE_EDIT_PROFILE_PIC_VR = 502214210;
    public static final int PROFILE_EDIT_USERNAME_TW = 502215767;
    public static final int PROFILE_EDIT_USERNAME_VR = 502210608;
    public static final int PROFILE_PAGE_TTI_TWILIGHT = 502205866;
    public static final int PROFILE_SETUP_PROFILE_PIC_NUX_TW = 502207239;
    public static final int PROFILE_SETUP_PROFILE_PIC_NUX_VR = 502211978;
    public static final int PROFILE_SETUP_USERNAME_NUX_TW = 502212632;
    public static final int PROFILE_SETUP_USERNAME_NUX_VR = 502210360;
    public static final int PROFILE_SETUP_USERNAME_NUX_WWW = 502211295;
    public static final int PROFILE_TABLET_TTI_VR = 502213654;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3498:
                return "HORIZON_PROFILE_PROFILE_PAGE_TTI_TWILIGHT";
            case 4871:
                return "HORIZON_PROFILE_PROFILE_SETUP_PROFILE_PIC_NUX_TW";
            case 7992:
                return "HORIZON_PROFILE_PROFILE_SETUP_USERNAME_NUX_VR";
            case 8240:
                return "HORIZON_PROFILE_PROFILE_EDIT_USERNAME_VR";
            case 8927:
                return "HORIZON_PROFILE_PROFILE_SETUP_USERNAME_NUX_WWW";
            case 9610:
                return "HORIZON_PROFILE_PROFILE_SETUP_PROFILE_PIC_NUX_VR";
            case 10264:
                return "HORIZON_PROFILE_PROFILE_SETUP_USERNAME_NUX_TW";
            case 11286:
                return "HORIZON_PROFILE_PROFILE_TABLET_TTI_VR";
            case 11842:
                return "HORIZON_PROFILE_PROFILE_EDIT_PROFILE_PIC_VR";
            case 12753:
                return "HORIZON_PROFILE_PROFILE_EDIT_PROFILE_PIC_TW";
            case 13399:
                return "HORIZON_PROFILE_PROFILE_EDIT_USERNAME_TW";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
