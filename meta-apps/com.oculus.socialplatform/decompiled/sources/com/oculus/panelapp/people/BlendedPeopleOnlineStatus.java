package com.oculus.panelapp.people;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum BlendedPeopleOnlineStatus {
    OFFLINE("OFFLINE"),
    ONLINE("ONLINE");

    public final String mOnlineStatus;

    @Override // java.lang.Enum
    public String toString() {
        return this.mOnlineStatus;
    }

    BlendedPeopleOnlineStatus(String str) {
        this.mOnlineStatus = str;
    }
}
