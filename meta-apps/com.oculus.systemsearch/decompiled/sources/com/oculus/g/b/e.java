package com.oculus.g.b;

/* loaded from: classes.dex */
public enum e {
    UNKNOWN(-1),
    APPS(0),
    CONCEPTS(1),
    EARLY_ACCESS(2),
    ENTERTAINMENT(3),
    ENVIRONMENTS(4),
    GALLERY(5),
    GAMES(6),
    INTERNAL(7),
    SYSTEM(8);

    public final int k;

    e(int i) {
        this.k = i;
    }

    public static e a(String str) {
        for (e eVar : values()) {
            if (eVar.name().equals(str)) {
                return eVar;
            }
        }
        return UNKNOWN;
    }
}
