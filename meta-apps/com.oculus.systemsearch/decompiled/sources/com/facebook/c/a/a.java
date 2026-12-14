package com.facebook.c.a;

import android.util.Log;
import com.facebook.infer.annotation.NullsafeStrict;

@NullsafeStrict
/* loaded from: classes.dex */
public abstract class a implements com.facebook.common.f.c {
    private int a;

    @Override // com.facebook.common.f.c
    public final void a(int i) {
        this.a = i;
    }

    @Override // com.facebook.common.f.c
    public final void a(String str, String str2) {
        Log.v(str, str2);
    }

    @Override // com.facebook.common.f.c
    public final void a(String str, String str2, Throwable th) {
        Log.i(str, str2, th);
    }

    @Override // com.facebook.common.f.c
    public final void b(String str, String str2) {
        Log.d(str, str2);
    }

    @Override // com.facebook.common.f.c
    public final void b(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // com.facebook.common.f.c
    public final boolean b(int i) {
        return this.a <= i;
    }

    @Override // com.facebook.common.f.c
    public final void c(String str, String str2) {
        Log.i(str, str2);
    }

    @Override // com.facebook.common.f.c
    public final void c(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // com.facebook.common.f.c
    public final void d(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // com.facebook.common.f.c
    public final void e(String str, String str2) {
        Log.e(str, str2);
    }
}
