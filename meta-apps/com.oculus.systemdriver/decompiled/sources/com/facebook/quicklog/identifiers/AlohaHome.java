package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaHome {
    public static final int BIND_VIEW = 55771139;
    public static final int CREATE_BINDER = 55771137;
    public static final int CREATE_VIEW = 55771138;
    public static final int FEED_COUNT_INITIAL = 55778133;
    public static final int LOAD_APPS = 55782696;
    public static final int LOAD_CONTACTS = 55773148;
    public static final int LOAD_FEED = 55782382;
    public static final int LOAD_OWNER = 55786285;
    public static final int LOAD_SLIDES = 55774483;
    public static final int MODEL_UPDATED = 55771140;
    public static final short MODULE_ID = 851;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ALOHA_HOME_CREATE_BINDER";
        }
        if (moduleInternalMarkerId == 2) {
            return "ALOHA_HOME_CREATE_VIEW";
        }
        if (moduleInternalMarkerId == 3) {
            return "ALOHA_HOME_BIND_VIEW";
        }
        if (moduleInternalMarkerId == 4) {
            return "ALOHA_HOME_MODEL_UPDATED";
        }
        if (moduleInternalMarkerId == 2012) {
            return "ALOHA_HOME_LOAD_CONTACTS";
        }
        if (moduleInternalMarkerId == 3347) {
            return "ALOHA_HOME_LOAD_SLIDES";
        }
        if (moduleInternalMarkerId == 6997) {
            return "ALOHA_HOME_FEED_COUNT_INITIAL";
        }
        if (moduleInternalMarkerId == 11246) {
            return "ALOHA_HOME_LOAD_FEED";
        }
        if (moduleInternalMarkerId == 11560) {
            return "ALOHA_HOME_LOAD_APPS";
        }
        if (moduleInternalMarkerId == 15149) {
            return "ALOHA_HOME_LOAD_OWNER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
