package X;

import android.util.Log;

/* renamed from: X.18M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18M implements C18J {
    public static final C18M A01 = new C18M();
    public int A00;

    public C18M(int i) {
    }

    @Override // X.C18J
    public final void A4D(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C18J
    public final void A4E(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // X.C18J
    public final int A8N() {
        return this.A00;
    }

    @Override // X.C18J
    public final boolean ABi(int i) {
        return this.A00 <= i;
    }

    @Override // X.C18J
    public final void ALy(int i) {
        this.A00 = i;
    }

    @Override // X.C18J
    public final void AOE(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // X.C18J
    public final void AOF(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // X.C18J
    public final void AOb(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // X.C18J
    public final void AOc(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C18M() {
    }
}
