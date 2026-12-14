package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.9D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9D implements InterfaceC0099Kk {
    public static final C9D A01 = new C9D();
    public int A00;

    @Override // kotlin.InterfaceC0099Kk
    public final boolean A1Z(int i) {
        return this.A00 <= i;
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A0w(String str, String str2) {
        Log.e(str, str2);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final int A1F() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A33(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A3G(String str, String str2) {
        Log.e(str, str2);
    }

    public C9D(int i) {
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A0x(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A2n(int i) {
        this.A00 = i;
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A34(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A3H(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    public C9D() {
    }
}
