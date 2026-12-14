package kotlin;

import android.util.Log;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BP implements Il {
    public static final BP A01 = new BP();
    public int A00 = 5;

    @Override // kotlin.Il
    public final void A0i(String str, String str2) {
        Log.println(6, AnonymousClass08.A05(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
    }

    @Override // kotlin.Il
    public final void A0j(String str, String str2, Throwable th) {
        A00(str, str2, th, 6);
    }

    @Override // kotlin.Il
    public final void A1j(String str, String str2) {
        Log.println(5, AnonymousClass08.A05(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
    }

    @Override // kotlin.Il
    public final void A1k(String str, String str2, Throwable th) {
        A00(str, str2, th, 5);
    }

    @Override // kotlin.Il
    public final void A1n(String str, String str2, Throwable th) {
        A00(str, str2, th, 6);
    }

    private void A00(String str, String str2, Throwable th, int i) {
        String A05 = AnonymousClass08.A05(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str);
        StringBuilder A0B = AnonymousClass00.A0B(str2);
        A0B.append('\n');
        Log.println(i, A05, AnonymousClass00.A08(th == null ? "" : Log.getStackTraceString(th), A0B));
    }

    @Override // kotlin.Il
    public final boolean A1J(int i) {
        return this.A00 <= i;
    }

    @Override // kotlin.Il
    public final void A1e(int i) {
        this.A00 = i;
    }

    @Override // kotlin.Il
    public final int A15() {
        return this.A00;
    }
}
