package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArCalling {
    public static final int APP_START = 558644204;
    public static final int JOIN_CALL = 558639780;
    public static final int JOIN_HANGOUT = 558636809;
    public static final int JOIN_HANGOUT_ROOM = 558637854;
    public static final int LOAD_AUGMENT = 558644454;
    public static final int LOAD_MEDIA_PICKER = 558635835;
    public static final int LOAD_REPRESENTATION = 558636896;
    public static final short MODULE_ID = 8524;
    public static final int MOVE_AUGMENT = 558633213;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4349) {
            return "AR_CALLING_MOVE_AUGMENT";
        }
        if (moduleInternalMarkerId == 6971) {
            return "AR_CALLING_LOAD_MEDIA_PICKER";
        }
        if (moduleInternalMarkerId == 7945) {
            return "AR_CALLING_JOIN_HANGOUT";
        }
        if (moduleInternalMarkerId == 8032) {
            return "AR_CALLING_LOAD_REPRESENTATION";
        }
        if (moduleInternalMarkerId == 8990) {
            return "AR_CALLING_JOIN_HANGOUT_ROOM";
        }
        if (moduleInternalMarkerId == 10916) {
            return "AR_CALLING_JOIN_CALL";
        }
        if (moduleInternalMarkerId == 15340) {
            return "AR_CALLING_APP_START";
        }
        if (moduleInternalMarkerId == 15590) {
            return "AR_CALLING_LOAD_AUGMENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
