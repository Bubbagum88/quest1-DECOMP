package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class JD implements InterfaceC0099Kk {
    public static final JD A01 = new JD();
    public int A00 = 5;

    @Override // kotlin.InterfaceC0099Kk
    public final void A0w(String str, String str2) {
        Log.println(6, C0Z.A04("unknown", ":", str), str2);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A0x(String str, String str2, Throwable th) {
        A00(str, str2, th, 6);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A33(String str, String str2) {
        Log.println(5, C0Z.A04("unknown", ":", str), str2);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A34(String str, String str2, Throwable th) {
        A00(str, str2, th, 5);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A3G(String str, String str2) {
        Log.println(6, C0Z.A04("unknown", ":", str), str2);
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A3H(String str, String str2, Throwable th) {
        A00(str, str2, th, 6);
    }

    private void A00(String str, String str2, Throwable th, int i) {
        Log.println(i, C0Z.A04("unknown", ":", str), C0Z.A03(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
    }

    @Override // kotlin.InterfaceC0099Kk
    public final boolean A1Z(int i) {
        return this.A00 <= i;
    }

    @Override // kotlin.InterfaceC0099Kk
    public final int A1F() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC0099Kk
    public final void A2n(int i) {
        this.A00 = i;
    }
}
