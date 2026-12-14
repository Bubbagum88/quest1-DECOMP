package com.oculus.vrnotifications.actions;

/* loaded from: classes2.dex */
public class NotificationAction {
    public int mIconResourceID;
    public String mTitle;

    public int getIconResourceID() {
        return this.mIconResourceID;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public NotificationAction(String str, int i) {
        this.mTitle = str;
        this.mIconResourceID = i;
    }
}
