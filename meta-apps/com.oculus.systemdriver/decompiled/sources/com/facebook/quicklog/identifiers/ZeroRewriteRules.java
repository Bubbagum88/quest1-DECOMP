package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ZeroRewriteRules {
    public static final int BACKUP_RULES_LOAD = 682701790;
    public static final short MODULE_ID = 10417;
    public static final int NATIVE_INTERCEPTOR_ON_ALL_REQUESTS = 682699610;
    public static final int NATIVE_INTERCEPTOR_ON_NATIVE_REQUESTS = 682700038;
    public static final int REWRITE_RULES_LOAD = 682701405;
    public static final int REWRITE_RULES_REGEX_COMPILE = 682703248;
    public static final int RUN_REWRITE_FROM_HTTP_FILTER = 682694896;
    public static final int ZERO_TOKEN_RESPONSE_SERIALIZATION = 682700194;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6384) {
            return "ZERO_REWRITE_RULES_RUN_REWRITE_FROM_HTTP_FILTER";
        }
        if (moduleInternalMarkerId == 11098) {
            return "ZERO_REWRITE_RULES_NATIVE_INTERCEPTOR_ON_ALL_REQUESTS";
        }
        if (moduleInternalMarkerId == 11526) {
            return "ZERO_REWRITE_RULES_NATIVE_INTERCEPTOR_ON_NATIVE_REQUESTS";
        }
        if (moduleInternalMarkerId == 11682) {
            return "ZERO_REWRITE_RULES_ZERO_TOKEN_RESPONSE_SERIALIZATION";
        }
        if (moduleInternalMarkerId == 12893) {
            return "ZERO_REWRITE_RULES_REWRITE_RULES_LOAD";
        }
        if (moduleInternalMarkerId == 13278) {
            return "ZERO_REWRITE_RULES_BACKUP_RULES_LOAD";
        }
        if (moduleInternalMarkerId == 14736) {
            return "ZERO_REWRITE_RULES_REWRITE_RULES_REGEX_COMPILE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
