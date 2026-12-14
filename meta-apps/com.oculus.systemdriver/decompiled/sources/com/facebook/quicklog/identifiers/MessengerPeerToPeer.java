package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPeerToPeer {
    public static final int COMPOSER_LOAD = 319422465;
    public static final short MODULE_ID = 4874;
    public static final int P2P_NUX = 319424870;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_PEER_TO_PEER_COMPOSER_LOAD";
        }
        if (moduleInternalMarkerId == 2406) {
            return "MESSENGER_PEER_TO_PEER_P2P_NUX";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
