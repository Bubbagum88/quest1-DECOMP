package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Mobileconfig {
    public static final int ADMINID_INIT = 13641830;
    public static final int AFTER_LOGIN = 13631504;
    public static final int API_CONSISTENCY_LOGGING_JSON = 13640262;
    public static final int BUFFER_PATH_MIGRATION = 13631495;
    public static final int IG4A_TRANSLATION_TABLE = 13644804;
    public static final int JAVA_MANAGER_CREATION = 13631490;
    public static final int MOBILECONFIG_SYNC_FETCH = 13631505;
    public static final int MOBILECONFIG_SYNC_FETCH_IOS = 13631499;
    public static final short MODULE_ID = 208;
    public static final int NATIVE_MANAGER_CREATION = 13631489;
    public static final int NULL_BUFFER = 13631494;
    public static final int SESSIONLESS_INIT = 13631492;
    public static final int SESSION_BASED_INIT = 13631491;
    public static final int VALIDATE_PARAMS_MAP_MERGE_V2 = 13646835;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MOBILECONFIG_NATIVE_MANAGER_CREATION";
        }
        if (moduleInternalMarkerId == 2) {
            return "MOBILECONFIG_JAVA_MANAGER_CREATION";
        }
        if (moduleInternalMarkerId == 3) {
            return "MOBILECONFIG_SESSION_BASED_INIT";
        }
        if (moduleInternalMarkerId == 4) {
            return "MOBILECONFIG_SESSIONLESS_INIT";
        }
        if (moduleInternalMarkerId == 6) {
            return "MOBILECONFIG_NULL_BUFFER";
        }
        if (moduleInternalMarkerId == 7) {
            return "MOBILECONFIG_BUFFER_PATH_MIGRATION";
        }
        if (moduleInternalMarkerId == 11) {
            return "MOBILECONFIG_MOBILECONFIG_SYNC_FETCH_IOS";
        }
        if (moduleInternalMarkerId == 8774) {
            return "MOBILECONFIG_API_CONSISTENCY_LOGGING_JSON";
        }
        if (moduleInternalMarkerId == 10342) {
            return "MOBILECONFIG_ADMINID_INIT";
        }
        if (moduleInternalMarkerId == 13316) {
            return "MOBILECONFIG_IG4A_TRANSLATION_TABLE";
        }
        if (moduleInternalMarkerId == 15347) {
            return "MOBILECONFIG_VALIDATE_PARAMS_MAP_MERGE_V2";
        }
        if (moduleInternalMarkerId == 16) {
            return "MOBILECONFIG_AFTER_LOGIN";
        }
        if (moduleInternalMarkerId == 17) {
            return "MOBILECONFIG_MOBILECONFIG_SYNC_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
