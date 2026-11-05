package com.oculus.notifications;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum NotificationSeenState {
    UNSEEN_AND_UNREAD(0),
    SEEN_BUT_UNREAD(1),
    SEEN_AND_READ(2),
    CLICKED(3),
    DISMISSED(4);

    private final int mValue;

    NotificationSeenState(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
