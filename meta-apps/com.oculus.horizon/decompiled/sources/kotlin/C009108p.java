package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009108p implements C0PT {
    public static final C009108p A01 = new C009108p();
    public int A00;

    @Override // kotlin.C0PT
    public final boolean A4P(int i) {
        return this.A00 <= i;
    }

    @Override // kotlin.C0PT
    public final void A7f(int i) {
        this.A00 = i;
    }

    @Override // kotlin.C0PT
    public final int A3H() {
        return this.A00;
    }

    public C009108p(int i) {
    }

    @Override // kotlin.C0PT
    public final void A25(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.C0PT
    public final void A3z(String str, String str2) {
        Log.i(str, str2);
    }

    @Override // kotlin.C0PT
    public final void A90(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // kotlin.C0PT
    public final void A9J(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.C0PT
    public final void A26(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.C0PT
    public final void A40(String str, String str2, Throwable th) {
        Log.i(str, str2, th);
    }

    @Override // kotlin.C0PT
    public final void A91(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // kotlin.C0PT
    public final void A9K(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C009108p() {
    }
}
