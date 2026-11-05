package com.oculus.vrnotifications.actions;

/* loaded from: classes.dex */
public class NotificationAction {
    private int mIconResourceID;
    private String mTitle;

    public NotificationAction(String str, int i) {
        this.mTitle = str;
        this.mIconResourceID = i;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public int getIconResourceID() {
        return this.mIconResourceID;
    }
}
