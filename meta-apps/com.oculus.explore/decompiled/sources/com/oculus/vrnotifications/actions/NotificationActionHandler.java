package com.oculus.vrnotifications.actions;

/* loaded from: classes.dex */
public final class NotificationActionHandler {
    private String mActionName;
    private String mComponentName;
    private String mPackageName;

    public NotificationActionHandler(String str, String str2, String str3) {
        this.mActionName = str;
        this.mComponentName = str2;
        this.mPackageName = str3;
    }

    public final String getActionName() {
        return this.mActionName;
    }

    public final String getComponentName() {
        return this.mComponentName;
    }

    public final String getPackageName() {
        return this.mPackageName;
    }
}
