package com.facebook.a.a;

import android.util.Log;

/* loaded from: classes.dex */
public abstract class a implements com.facebook.common.b.c {

    /* renamed from: a, reason: collision with root package name */
    private int f2a;

    @Override // com.facebook.common.b.c
    public final void a(int i) {
        this.f2a = i;
    }

    @Override // com.facebook.common.b.c
    public final void a(String str, String str2) {
    }

    @Override // com.facebook.common.b.c
    public final void a(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // com.facebook.common.b.c
    public final void b(String str, String str2) {
    }

    @Override // com.facebook.common.b.c
    public final void b(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // com.facebook.common.b.c
    public final boolean b(int i) {
        return this.f2a <= i;
    }

    @Override // com.facebook.common.b.c
    public final void c(String str, String str2) {
        Log.i(str, str2);
    }

    @Override // com.facebook.common.b.c
    public final void d(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // com.facebook.common.b.c
    public final void e(String str, String str2) {
        Log.e(str, str2);
    }
}
