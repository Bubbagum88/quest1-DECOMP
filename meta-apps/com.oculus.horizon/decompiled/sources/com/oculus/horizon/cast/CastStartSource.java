package com.oculus.horizon.cast;

/* loaded from: classes2.dex */
public enum CastStartSource {
    TWILIGHT("twilight"),
    HMD("hmd"),
    BROADCAST("broadcast"),
    ODH("odh");

    public final String mName;

    CastStartSource(String str) {
        this.mName = str;
    }

    public String getName() {
        return this.mName;
    }
}
