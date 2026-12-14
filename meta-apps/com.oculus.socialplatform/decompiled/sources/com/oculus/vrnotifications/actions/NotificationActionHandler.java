package com.oculus.vrnotifications.actions;

/* loaded from: classes2.dex */
public final class NotificationActionHandler {
    public String mActionName;
    public String mComponentName;
    public String mPackageName;

    public String getActionName() {
        return this.mActionName;
    }

    public String getComponentName() {
        return this.mComponentName;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public NotificationActionHandler(String str, String str2, String str3) {
        this.mActionName = str;
        this.mComponentName = str2;
        this.mPackageName = str3;
    }
}
