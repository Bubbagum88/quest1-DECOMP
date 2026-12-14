package com.facebook.f.a;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class a implements Cloneable {
    public static final a a = new a();
    public static final a b;
    public static final a c;
    private boolean f = false;
    private boolean g = false;
    public boolean d = false;
    public b e = b.UNKNOWN;

    static {
        a c2 = new a().c();
        c2.g = true;
        b = c2;
        a c3 = new a().c();
        c3.f = true;
        c = c3;
    }

    private a() {
    }

    public static a a() {
        return new a();
    }

    private a c() {
        if (this != a && this != b && this != c) {
            return this;
        }
        try {
            return (a) clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException(com.oculus.d.a.a.e);
        }
    }

    public final a b() {
        a c2 = c();
        c2.d = true;
        return c2;
    }
}
