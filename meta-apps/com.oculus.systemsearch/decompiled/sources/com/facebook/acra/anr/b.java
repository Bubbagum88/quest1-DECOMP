package com.facebook.acra.anr;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class b {
    public final Context a;
    public final String b;
    public final h c;
    public final Handler d;
    public final int e;
    public final boolean f;
    public final boolean g;
    public final boolean h;
    public f i;
    public final boolean j;
    private final boolean k;
    private final boolean l;
    private final boolean m;
    private final int n;
    private final String o;
    private final String p;
    private final String q;
    private final String r;
    private final int s;
    private final boolean t;
    private final boolean u;
    private final int v;
    private final int w;

    public b(Context context, String str, h hVar, f fVar, Handler handler, int i, boolean z, boolean z2, boolean z3, boolean z4, int i2, boolean z5, boolean z6, String str2, String str3, String str4, String str5, int i3) {
        this(context, str, hVar, fVar, handler, i, z, z2, z3, z4, i2, z5, z6, str2, str3, str4, str5, i3, false, false, 500, i2, false);
    }

    private b(Context context, String str, h hVar, f fVar, Handler handler, int i, boolean z, boolean z2, boolean z3, boolean z4, int i2, boolean z5, boolean z6, String str2, String str3, String str4, String str5, int i3, boolean z7, boolean z8, int i4, int i5, boolean z9) {
        this.a = context;
        this.b = str;
        this.c = hVar;
        this.i = fVar;
        this.d = handler;
        this.e = i;
        this.f = z;
        this.k = z2;
        this.l = z3;
        this.m = z4;
        this.n = i2;
        this.g = z5;
        this.h = z6;
        this.o = str2;
        this.p = str3;
        this.q = str4;
        this.r = str5;
        this.s = i3;
        this.t = false;
        this.u = false;
        this.v = 500;
        this.w = i5;
        this.j = false;
    }

    public final int a() {
        return Build.VERSION.SDK_INT <= 23 ? this.w : this.n;
    }

    public final String b() {
        try {
            return new File(com.facebook.j.a.a.a.a(this.a, 194178138), this.b.replace('.', '_').replace(':', '_')).getCanonicalPath();
        } catch (IOException unused) {
            return null;
        }
    }
}
