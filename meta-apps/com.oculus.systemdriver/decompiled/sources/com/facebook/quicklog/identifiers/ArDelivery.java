package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArDelivery {
    public static final int ASSET_FETCH_PREFETCH = 22413315;
    public static final int ASSET_FETCH_USER_REQUEST = 22413316;
    public static final int ASSET_UPLOAD = 22429133;
    public static final int EFFECT_LOAD_PREFETCH = 22413314;
    public static final int EFFECT_LOAD_USERFLOW = 22417009;
    public static final int EFFECT_LOAD_USER_REQUEST = 22413313;
    public static final int EFFECT_METADATA_DB_FETCH = 22414396;
    public static final int FC_AR_LOCAL_PERSISTENCE = 22424641;
    public static final int FC_EFFECT_FETCH = 22421767;
    public static final int LOCAL_PERSISTENCE_READ = 22424346;
    public static final int LOCAL_PERSISTENCE_REMOVE = 22421181;
    public static final int LOCAL_PERSISTENCE_WRITE = 22414736;
    public static final int MODEL_FETCH_PREFETCH = 22413318;
    public static final int MODEL_FETCH_USER_REQUEST = 22413317;
    public static final short MODULE_ID = 342;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1084) {
            return "AR_DELIVERY_EFFECT_METADATA_DB_FETCH";
        }
        if (moduleInternalMarkerId == 1424) {
            return "AR_DELIVERY_LOCAL_PERSISTENCE_WRITE";
        }
        if (moduleInternalMarkerId == 3697) {
            return "AR_DELIVERY_EFFECT_LOAD_USERFLOW";
        }
        if (moduleInternalMarkerId == 7869) {
            return "AR_DELIVERY_LOCAL_PERSISTENCE_REMOVE";
        }
        if (moduleInternalMarkerId == 8455) {
            return "AR_DELIVERY_FC_EFFECT_FETCH";
        }
        if (moduleInternalMarkerId == 11034) {
            return "AR_DELIVERY_LOCAL_PERSISTENCE_READ";
        }
        if (moduleInternalMarkerId == 11329) {
            return "AR_DELIVERY_FC_AR_LOCAL_PERSISTENCE";
        }
        if (moduleInternalMarkerId != 15821) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "AR_DELIVERY_EFFECT_LOAD_USER_REQUEST";
                case 2:
                    return "AR_DELIVERY_EFFECT_LOAD_PREFETCH";
                case 3:
                    return "AR_DELIVERY_ASSET_FETCH_PREFETCH";
                case 4:
                    return "AR_DELIVERY_ASSET_FETCH_USER_REQUEST";
                case 5:
                    return "AR_DELIVERY_MODEL_FETCH_USER_REQUEST";
                case 6:
                    return "AR_DELIVERY_MODEL_FETCH_PREFETCH";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "AR_DELIVERY_ASSET_UPLOAD";
    }
}
