package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0PS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PS {
    public static C0PT A00 = new C0PT() { // from class: X.0hr
        public int A00 = 5;

        @Override // kotlin.C0PT
        public final void A25(String str, String str2) {
            Log.println(6, C003303x.A09("unknown", ":", str), str2);
        }

        @Override // kotlin.C0PT
        public final void A26(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        @Override // kotlin.C0PT
        public final void A3z(String str, String str2) {
            Log.println(4, C003303x.A09("unknown", ":", str), str2);
        }

        @Override // kotlin.C0PT
        public final void A40(String str, String str2, Throwable th) {
            A00(str, str2, th, 4);
        }

        @Override // kotlin.C0PT
        public final void A90(String str, String str2) {
            Log.println(5, C003303x.A09("unknown", ":", str), str2);
        }

        @Override // kotlin.C0PT
        public final void A91(String str, String str2, Throwable th) {
            A00(str, str2, th, 5);
        }

        @Override // kotlin.C0PT
        public final void A9J(String str, String str2) {
            Log.println(6, C003303x.A09("unknown", ":", str), str2);
        }

        @Override // kotlin.C0PT
        public final void A9K(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        private void A00(String str, String str2, Throwable th, int i) {
            Log.println(i, C003303x.A09("unknown", ":", str), C003303x.A04(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
        }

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
    };

    public static void A00(Throwable th) {
        C0PT c0pt = A00;
        if (c0pt.A4P(6)) {
            c0pt.A26("PoolFactory", "", th);
        }
    }
}
