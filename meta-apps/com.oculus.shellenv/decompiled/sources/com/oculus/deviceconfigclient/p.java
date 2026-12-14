package com.oculus.deviceconfigclient;

import java.util.ArrayList;

/* loaded from: classes.dex */
final class p {

    /* renamed from: a, reason: collision with root package name */
    private r f116a;
    private r b;
    private boolean c;
    private a d;
    private boolean e;
    private boolean f;

    public enum a {
        NotSet(0),
        FromCache(1),
        FromService(2),
        FromServicePrefetch(3);

        a(int i) {
        }
    }

    public p() {
        this.f116a = new r();
        this.b = new r();
        this.c = false;
        this.d = a.NotSet;
        this.e = false;
        this.f = false;
    }

    public p(Object obj, String str, boolean z, a aVar) {
        this.f116a = new r();
        this.b = new r();
        this.c = false;
        this.d = a.NotSet;
        this.e = false;
        this.f = false;
        this.f116a = new r(obj, str);
        this.b = new r(obj, str);
        this.f = z;
        this.d = aVar;
    }

    private boolean b(r rVar) {
        r rVar2 = this.b;
        return !(rVar2.a(rVar.a()) && rVar2.a(rVar.b()));
    }

    public final Object a() {
        return this.f116a.a();
    }

    public final String a(o oVar) {
        ArrayList arrayList = new ArrayList();
        if (oVar.g) {
            arrayList.add("ValueToReturn: " + this.f116a.a());
        }
        return String.join(" - ", arrayList);
    }

    public final boolean a(r rVar) {
        boolean b = b(rVar);
        this.b.a(rVar.a(), rVar.b());
        return b;
    }

    public final boolean a(r rVar, boolean z, boolean z2, boolean z3) {
        Object a2 = rVar.a();
        String b = rVar.b();
        if ((!this.f116a.a(b) || this.f != z) && !this.c) {
            this.e = false;
        }
        this.f116a.a(a2, b);
        this.f = z;
        this.c |= z2;
        boolean b2 = b(rVar);
        if (b2) {
            this.b.a(a2, b);
        }
        this.d = z3 ? a.FromServicePrefetch : a.FromService;
        return b2;
    }

    public final Object b() {
        this.c = true;
        return this.f116a.a();
    }

    public final String c() {
        int i = q.f118a[this.d.ordinal()];
        return i != 1 ? i != 2 ? i != 3 ? "DEFAULT_VALUE" : "CACHED" : "SERVICE_PREFETCHED" : "SERVICE_CACHED";
    }

    public final Object d() {
        return this.b.a();
    }

    public final String e() {
        return this.b.b();
    }

    public final boolean f() {
        return this.c;
    }

    public final boolean g() {
        return this.e;
    }

    public final void h() {
        this.e = true;
    }

    public final boolean i() {
        return this.d == a.FromService;
    }

    public final boolean j() {
        return this.f;
    }

    public final String k() {
        return this.f116a.b();
    }
}
