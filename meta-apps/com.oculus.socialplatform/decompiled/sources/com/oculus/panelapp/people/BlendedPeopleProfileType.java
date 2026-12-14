package com.oculus.panelapp.people;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum BlendedPeopleProfileType {
    FACEBOOK("FACEBOOK"),
    OCULUS("OCULUS");

    public final String mProfileType;

    @Override // java.lang.Enum
    public String toString() {
        return this.mProfileType;
    }

    BlendedPeopleProfileType(String str) {
        this.mProfileType = str;
    }
}
