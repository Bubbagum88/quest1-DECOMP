package com.oculus.g.b;

/* loaded from: classes.dex */
public enum c {
    UNKNOWN,
    LIVESTREAMING,
    VRCASTING,
    SCREENRECORDING;

    public static c a(String str) {
        for (c cVar : values()) {
            if (cVar.name().equals(str)) {
                return cVar;
            }
        }
        return UNKNOWN;
    }
}
