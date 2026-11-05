package com.oculus.panelapp.anytimeui.tablet.notifications;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationsBadgeData {
    private int mFBMessengerCount;
    private long mLatestPostTime;
    private int mNotifsCount;
    private int mOCChatsCount;

    public NotificationsBadgeData(int i, int i2, int i3, long j) {
        this.mNotifsCount = i;
        this.mOCChatsCount = i2;
        this.mFBMessengerCount = i3;
        this.mLatestPostTime = j;
    }

    public int getNotifsCount() {
        return this.mNotifsCount;
    }

    public int getOCChatsCount() {
        return this.mOCChatsCount;
    }

    public int getFBMessengerCount() {
        return this.mFBMessengerCount;
    }

    public long getLatestPostTime() {
        return this.mLatestPostTime;
    }
}
