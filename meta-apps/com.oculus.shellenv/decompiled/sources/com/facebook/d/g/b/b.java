package com.facebook.d.g.b;

/* loaded from: classes.dex */
public final class b extends SecurityException {
    public b() {
    }

    private b(String str) {
        super(str);
    }

    public b(String str, String str2) {
        this("Package name mismatch: expected=" + str + ", was=" + str2);
    }
}
