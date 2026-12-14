package com.oculus.deviceconfigclient;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class l {
    Object a;
    Object b;
    boolean c;
    a d;
    boolean e;
    String f;
    boolean g;
    private Object h;

    public enum a {
        NotSet(0),
        FromCache(1),
        FromService(2);

        final int d;

        a(int i) {
            this.d = i;
        }
    }

    public l() {
        this.h = null;
        this.a = null;
        this.b = null;
        this.c = false;
        this.d = a.NotSet;
        this.e = false;
        this.f = null;
        this.g = false;
    }

    public l(Object obj, a aVar) {
        this.h = null;
        this.a = null;
        this.b = null;
        this.c = false;
        this.d = a.NotSet;
        this.e = false;
        this.f = null;
        this.g = false;
        this.h = obj;
        this.a = obj;
        this.d = aVar;
    }

    private boolean b(Object obj) {
        Object obj2 = this.a;
        return obj2 == null ? obj == null : obj2.equals(obj);
    }

    public final Object a() {
        Object obj = this.b;
        if (obj != null) {
            return obj;
        }
        this.c = true;
        return this.h;
    }

    public final void a(String str, boolean z) {
        if ((!TextUtils.equals(this.f, str) || this.g != z) && !this.c) {
            this.e = false;
        }
        this.f = str;
        this.g = z;
    }

    public final boolean a(Object obj) {
        boolean z = !b(obj);
        this.a = obj;
        return z;
    }

    public final boolean a(Object obj, boolean z) {
        boolean z2;
        this.h = obj;
        this.c = z | this.c;
        if (b(obj)) {
            z2 = false;
        } else {
            this.a = obj;
            z2 = true;
        }
        this.d = a.FromService;
        return z2;
    }
}
