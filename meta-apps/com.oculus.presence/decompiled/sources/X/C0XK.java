package X;

import android.util.Log;

/* renamed from: X.0XK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XK implements C0Jb {
    public static final C0XK A01 = new C0XK();
    public int A00;

    @Override // X.C0Jb
    public final boolean A3e(int i) {
        return this.A00 <= i;
    }

    @Override // X.C0Jb
    public final void A63(int i) {
        this.A00 = i;
    }

    @Override // X.C0Jb
    public final int A2h() {
        return this.A00;
    }

    @Override // X.C0Jb
    public final void A1l(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C0Jb
    public final void A6w(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // X.C0Jb
    public final void A75(String str, String str2) {
        Log.e(str, str2);
    }

    public C0XK(int i) {
    }

    @Override // X.C0Jb
    public final void A1m(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // X.C0Jb
    public final void A3n(int i, String str, String str2) {
        Log.println(i, str, str2);
    }

    @Override // X.C0Jb
    public final void A6x(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // X.C0Jb
    public final void A76(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C0XK() {
    }
}
