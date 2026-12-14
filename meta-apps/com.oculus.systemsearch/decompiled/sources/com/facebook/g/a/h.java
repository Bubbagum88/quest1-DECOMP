package com.facebook.g.a;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class h {
    public final int a;
    public final boolean b;
    public final Object c;
    public final String d;
    public final String e;
    final com.facebook.f.a.b f;

    public h(int i, boolean z, Object obj, String str, String str2) {
        this(i, z, obj, str, str2, com.facebook.f.a.b.UNKNOWN);
    }

    public h(int i, boolean z, Object obj, String str, String str2, com.facebook.f.a.b bVar) {
        this.a = i;
        this.b = z;
        this.c = obj;
        this.d = str;
        this.e = str2;
        this.f = bVar;
    }
}
