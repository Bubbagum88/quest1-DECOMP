package X;

import android.util.Log;

/* renamed from: X.0EK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EK implements C0GG {
    public static final C0EK A01 = new C0EK();
    public int A00;

    @Override // X.C0GG
    public final int A3K() {
        return this.A00;
    }

    @Override // X.C0GG
    public final boolean A4j(int i) {
        return this.A00 <= i;
    }

    public C0EK(int i) {
    }

    @Override // X.C0GG
    public final void A7f(int i) {
        this.A00 = i;
    }

    @Override // X.C0GG
    public final void A2C(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C0GG
    public final void A2D(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // X.C0GG
    public final void A8X(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // X.C0GG
    public final void A8Y(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // X.C0GG
    public final void A8d(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C0GG
    public final void A8e(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C0EK() {
    }
}
