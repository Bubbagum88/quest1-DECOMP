package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0FG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FG implements C0JO {
    public static final C0FG A01 = new C0FG();
    public int A00;

    @Override // kotlin.C0JO
    public final boolean A45(int i) {
        return this.A00 <= i;
    }

    @Override // kotlin.C0JO
    public final int A3B() {
        return this.A00;
    }

    public C0FG(int i) {
    }

    @Override // kotlin.C0JO
    public final void A6A(int i) {
        this.A00 = i;
    }

    @Override // kotlin.C0JO
    public final void A1u(String str, String str2) {
        Log.d(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A21(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A3k(String str, String str2) {
        Log.i(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A6w(String str, String str2) {
        Log.v(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A6y(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A7C(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.C0JO
    public final void A1v(String str, String str2, Throwable th) {
        Log.d(str, str2, th);
    }

    @Override // kotlin.C0JO
    public final void A22(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.C0JO
    public final void A3l(String str, String str2, Throwable th) {
        Log.i(str, str2, th);
    }

    @Override // kotlin.C0JO
    public final void A6z(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // kotlin.C0JO
    public final void A7D(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C0FG() {
    }
}
