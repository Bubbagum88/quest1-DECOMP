package com.oculus.deviceconfigclient;

import java.util.Objects;

/* loaded from: classes.dex */
public final class r {

    /* renamed from: a, reason: collision with root package name */
    private Object f119a;
    private String b;

    public r() {
        this.f119a = null;
        this.b = null;
    }

    public r(Object obj, String str) {
        this.f119a = obj;
        this.b = str;
    }

    public final Object a() {
        return this.f119a;
    }

    public final void a(Object obj, String str) {
        this.b = str;
        this.f119a = obj;
    }

    public final boolean a(Object obj) {
        return Objects.equals(obj, this.f119a);
    }

    public final boolean a(String str) {
        return Objects.equals(str, this.b);
    }

    public final String b() {
        return this.b;
    }
}
