package com.facebook.mobileconfig.factory;

/* loaded from: classes.dex */
public final class a implements Cloneable {

    /* renamed from: a, reason: collision with root package name */
    private static a f51a = new a();
    private static a b = new a().c();
    private static a c = new a().c();

    private a() {
        b bVar = b.UNKNOWN;
    }

    public static a a() {
        return new a();
    }

    private a c() {
        if (this != f51a && this != b && this != c) {
            return this;
        }
        try {
            return (a) clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException("");
        }
    }

    public final a b() {
        return c();
    }
}
