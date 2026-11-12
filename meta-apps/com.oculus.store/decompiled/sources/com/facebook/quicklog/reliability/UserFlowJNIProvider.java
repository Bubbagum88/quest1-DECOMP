package com.facebook.quicklog.reliability;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class UserFlowJNIProvider {
    public static final UserFlowJNIProvider INSTANCE = new UserFlowJNIProvider();
    public static UserFlowLogger userFlowInstance;

    public static final UserFlowLogger getUserFlowInstance() {
        return userFlowInstance;
    }

    public static final synchronized boolean isInitialized() {
        return AnonymousClass000.A1V(userFlowInstance);
    }

    public static final synchronized void setUserFlowLogger(UserFlowLogger userFlowLogger) {
        userFlowInstance = userFlowLogger;
    }
}
