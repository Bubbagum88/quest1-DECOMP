package X;

import android.util.Log;

/* renamed from: X.06K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06K implements C0KB {
    public static final C06K A01 = new C06K();
    public int A00;

    @Override // X.C0KB
    public final boolean A3m(int i) {
        return this.A00 <= i;
    }

    @Override // X.C0KB
    public final int A2p() {
        return this.A00;
    }

    public C06K(int i) {
    }

    @Override // X.C0KB
    public final void A68(int i) {
        this.A00 = i;
    }

    @Override // X.C0KB
    public final void A1l(String str, String str2) {
        Log.d(str, str2);
    }

    @Override // X.C0KB
    public final void A1r(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C0KB
    public final void A3R(String str, String str2) {
        Log.i(str, str2);
    }

    @Override // X.C0KB
    public final void A6f(String str, String str2) {
        Log.v(str, str2);
    }

    @Override // X.C0KB
    public final void A6s(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // X.C0KB
    public final void A74(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C0KB
    public final void A1m(String str, String str2, Throwable th) {
        Log.d(str, str2, th);
    }

    @Override // X.C0KB
    public final void A1s(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // X.C0KB
    public final void A3t(int i, String str, String str2) {
        Log.println(i, str, str2);
    }

    @Override // X.C0KB
    public final void A6g(String str, String str2, Throwable th) {
        Log.v(str, str2, th);
    }

    @Override // X.C0KB
    public final void A6t(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // X.C0KB
    public final void A75(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C06K() {
    }
}
