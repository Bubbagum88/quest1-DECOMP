package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OndemandPre {
    public static final int BACKUP_COMMIT_DEV_CLI = 1045699005;
    public static final int COMMIT_CLOUD_WORKPLACE_JOINED = 1045705090;
    public static final int DEV_CONFIRM_REQUEST = 1045707267;
    public static final int DEV_CONFIRM_SUCCESS = 1045702576;
    public static final int DEV_CONNECT_BEGIN = 1045703484;
    public static final int DEV_CONNECT_SUCCESS = 1045701032;
    public static final int DEV_GENERATE_CORP_DST = 1045699095;
    public static final int DEV_GET_YUBIKEY = 1045702221;
    public static final int DEV_NEW_ON_DEMAND = 1045698954;
    public static final int DEV_PROPAGATE_PROD_DST = 1045708707;
    public static final int DEV_RESERVE_REQUEST = 1045694591;
    public static final int DEV_RESERVE_SUCCESS = 1045697670;
    public static final int FETCH_USER_CERTS = 1045704038;
    public static final short MODULE_ID = 15956;
    public static final int STARTUP_DOTSYNC2 = 1045705216;
    public static final int UPLOAD_HOMEDIR = 1045696541;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2175:
                return "ONDEMAND_PRE_DEV_RESERVE_REQUEST";
            case 4125:
                return "ONDEMAND_PRE_UPLOAD_HOMEDIR";
            case 5254:
                return "ONDEMAND_PRE_DEV_RESERVE_SUCCESS";
            case 6538:
                return "ONDEMAND_PRE_DEV_NEW_ON_DEMAND";
            case 6589:
                return "ONDEMAND_PRE_BACKUP_COMMIT_DEV_CLI";
            case 6679:
                return "ONDEMAND_PRE_DEV_GENERATE_CORP_DST";
            case 8616:
                return "ONDEMAND_PRE_DEV_CONNECT_SUCCESS";
            case 9805:
                return "ONDEMAND_PRE_DEV_GET_YUBIKEY";
            case 10160:
                return "ONDEMAND_PRE_DEV_CONFIRM_SUCCESS";
            case 11068:
                return "ONDEMAND_PRE_DEV_CONNECT_BEGIN";
            case 11622:
                return "ONDEMAND_PRE_FETCH_USER_CERTS";
            case 12674:
                return "ONDEMAND_PRE_COMMIT_CLOUD_WORKPLACE_JOINED";
            case 12800:
                return "ONDEMAND_PRE_STARTUP_DOTSYNC2";
            case 14851:
                return "ONDEMAND_PRE_DEV_CONFIRM_REQUEST";
            case 16291:
                return "ONDEMAND_PRE_DEV_PROPAGATE_PROD_DST";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
