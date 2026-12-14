package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantArticles {
    public static final int INSTANT_ARTICLE_LOAD = 6029313;
    public static final short MODULE_ID = 92;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_ARTICLES_INSTANT_ARTICLE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
