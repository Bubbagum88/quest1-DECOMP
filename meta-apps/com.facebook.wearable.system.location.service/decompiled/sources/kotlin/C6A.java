package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.6A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6A implements Il {
    public static final C6A A01 = new C6A();
    public int A00;

    @Override // kotlin.Il
    public final boolean A1J(int i) {
        return this.A00 <= i;
    }

    public C6A(int i) {
    }

    @Override // kotlin.Il
    public final void A0j(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.Il
    public final void A1e(int i) {
        this.A00 = i;
    }

    @Override // kotlin.Il
    public final void A1k(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // kotlin.Il
    public final void A1n(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.Il
    public final int A15() {
        return this.A00;
    }

    @Override // kotlin.Il
    public final void A0i(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.Il
    public final void A1j(String str, String str2) {
        Log.w(str, str2);
    }

    public C6A() {
    }
}
