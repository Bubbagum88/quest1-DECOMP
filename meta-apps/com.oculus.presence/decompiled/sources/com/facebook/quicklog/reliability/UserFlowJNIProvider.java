package com.facebook.quicklog.reliability;

/* loaded from: classes.dex */
public class UserFlowJNIProvider {
    public static UserFlowLogger mUserFlowLogger;

    public static void setUserFlowLogger(UserFlowLogger userFlowLogger) {
        mUserFlowLogger = userFlowLogger;
    }

    public static UserFlowLogger getUserFlowInstance() {
        return mUserFlowLogger;
    }
}
