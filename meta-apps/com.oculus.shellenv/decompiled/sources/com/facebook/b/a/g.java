package com.facebook.b.a;

/* loaded from: classes.dex */
public final class g {

    /* renamed from: a, reason: collision with root package name */
    private int f12a;
    private boolean b;
    private Object c;
    private String d;
    private String e;
    private com.facebook.mobileconfig.factory.b f;

    public g(int i, boolean z, Object obj, String str, String str2) {
        this(i, z, obj, str, str2, com.facebook.mobileconfig.factory.b.UNKNOWN);
    }

    public g(int i, boolean z, Object obj, String str, String str2, com.facebook.mobileconfig.factory.b bVar) {
        this.f12a = i;
        this.b = z;
        this.c = obj;
        this.d = str;
        this.e = str2;
        this.f = bVar;
    }

    public final int a() {
        return this.f12a;
    }

    public final boolean b() {
        return this.b;
    }

    public final Object c() {
        return this.c;
    }

    public final String d() {
        return this.d;
    }

    public final String e() {
        return this.e;
    }

    public final com.facebook.mobileconfig.factory.b f() {
        return this.f;
    }
}
