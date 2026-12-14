package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpWebhooks {
    public static final int IDP_WEBHOOK_CREATE_USER = 404631825;
    public static final int IDP_WEBHOOK_DELETE_USER = 404626709;
    public static final int IDP_WEBHOOK_EDIT_USER = 404626521;
    public static final int IDP_WEBHOOK_REQUEST = 404630839;
    public static final int IDP_WEBHOOK_RESUBSCRIBE = 404632630;
    public static final int IDP_WEBHOOK_RESUBSCRIBE_COMPANY = 404622304;
    public static final short MODULE_ID = 6174;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3040) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_RESUBSCRIBE_COMPANY";
        }
        if (moduleInternalMarkerId == 7257) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_EDIT_USER";
        }
        if (moduleInternalMarkerId == 7445) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_DELETE_USER";
        }
        if (moduleInternalMarkerId == 11575) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_REQUEST";
        }
        if (moduleInternalMarkerId == 12561) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_CREATE_USER";
        }
        if (moduleInternalMarkerId == 13366) {
            return "WP_WEBHOOKS_IDP_WEBHOOK_RESUBSCRIBE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
