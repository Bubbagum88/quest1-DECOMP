package X;

import android.util.Log;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0KA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KA {
    public static C0KB A00 = new C0KB() { // from class: X.0MW
        public int A00 = 5;

        @Override // X.C0KB
        public final void A1l(String str, String str2) {
            A00(3, str, str2);
        }

        @Override // X.C0KB
        public final void A1m(String str, String str2, Throwable th) {
            A01(str, str2, th, 3);
        }

        @Override // X.C0KB
        public final void A1r(String str, String str2) {
            A00(6, str, str2);
        }

        @Override // X.C0KB
        public final void A1s(String str, String str2, Throwable th) {
            A01(str, str2, th, 6);
        }

        @Override // X.C0KB
        public final void A3R(String str, String str2) {
            A00(4, str, str2);
        }

        @Override // X.C0KB
        public final void A6f(String str, String str2) {
            A00(2, str, str2);
        }

        @Override // X.C0KB
        public final void A6g(String str, String str2, Throwable th) {
            A01(str, str2, th, 2);
        }

        @Override // X.C0KB
        public final void A6s(String str, String str2) {
            A00(5, str, str2);
        }

        @Override // X.C0KB
        public final void A6t(String str, String str2, Throwable th) {
            A01(str, str2, th, 5);
        }

        @Override // X.C0KB
        public final void A74(String str, String str2) {
            A00(6, str, str2);
        }

        @Override // X.C0KB
        public final void A75(String str, String str2, Throwable th) {
            A01(str, str2, th, 6);
        }

        private void A00(int i, String str, String str2) {
            Log.println(i, AnonymousClass002.A07(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
        }

        private void A01(String str, String str2, Throwable th, int i) {
            Log.println(i, AnonymousClass002.A07(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), AnonymousClass002.A04(str2, th == null ? OacrConstants.AUTO_SPEECH_DOMAIN : Log.getStackTraceString(th), '\n'));
        }

        @Override // X.C0KB
        public final boolean A3m(int i) {
            return this.A00 <= i;
        }

        @Override // X.C0KB
        public final int A2p() {
            return this.A00;
        }

        @Override // X.C0KB
        public final void A68(int i) {
            this.A00 = i;
        }

        @Override // X.C0KB
        public final void A3t(int i, String str, String str2) {
            A00(i, str, str2);
        }
    };
}
