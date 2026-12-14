package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerOmnipicker {
    public static final short MODULE_ID = 403;
    public static final int OMNIPICKER_CONTACTS_UPDATED_EVENT = 26413944;
    public static final int OMNIPICKER_FETCH_SUGGESTIONS_EVENT = 26425574;
    public static final int OMNISTORE_CONTACTS_SYNC_UPDATED = 26427217;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2936) {
            return "MESSENGER_OMNIPICKER_OMNIPICKER_CONTACTS_UPDATED_EVENT";
        }
        if (moduleInternalMarkerId == 14566) {
            return "MESSENGER_OMNIPICKER_OMNIPICKER_FETCH_SUGGESTIONS_EVENT";
        }
        if (moduleInternalMarkerId == 16209) {
            return "MESSENGER_OMNIPICKER_OMNISTORE_CONTACTS_SYNC_UPDATED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
