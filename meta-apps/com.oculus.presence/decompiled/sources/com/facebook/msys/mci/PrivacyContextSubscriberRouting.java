package com.facebook.msys.mci;

import X.C0Sc;

/* loaded from: classes.dex */
public class PrivacyContextSubscriberRouting {
    public static native int getTransportSubscriberSchemaNative(PrivacyContext privacyContext);

    static {
        C0Sc.A00();
    }

    public static int getTransportSubscriberSchema(PrivacyContext privacyContext) {
        return getTransportSubscriberSchemaNative(privacyContext);
    }
}
