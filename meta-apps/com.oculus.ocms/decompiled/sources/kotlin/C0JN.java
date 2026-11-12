package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateStorage;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0JN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JN {
    public static C0JO A00 = new C0JO() { // from class: X.0V1
        public int A00 = 5;

        @Override // kotlin.C0JO
        public final void A1u(String str, String str2) {
            A00(3, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A1v(String str, String str2, Throwable th) {
            A01(str, str2, th, 3);
        }

        @Override // kotlin.C0JO
        public final void A21(String str, String str2) {
            A00(6, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A22(String str, String str2, Throwable th) {
            A01(str, str2, th, 6);
        }

        @Override // kotlin.C0JO
        public final void A3k(String str, String str2) {
            A00(4, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A3l(String str, String str2, Throwable th) {
            A01(str, str2, th, 4);
        }

        @Override // kotlin.C0JO
        public final void A6w(String str, String str2) {
            A00(2, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A6y(String str, String str2) {
            A00(5, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A6z(String str, String str2, Throwable th) {
            A01(str, str2, th, 5);
        }

        @Override // kotlin.C0JO
        public final void A7C(String str, String str2) {
            A00(6, str, str2);
        }

        @Override // kotlin.C0JO
        public final void A7D(String str, String str2, Throwable th) {
            A01(str, str2, th, 6);
        }

        private void A00(int i, String str, String str2) {
            Log.println(i, AnonymousClass008.A0C("unknown", ApkUpdateStorage.LIST_DELIMITER, str), str2);
        }

        private void A01(String str, String str2, Throwable th, int i) {
            Log.println(i, AnonymousClass008.A0C("unknown", ApkUpdateStorage.LIST_DELIMITER, str), AnonymousClass008.A08(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
        }

        @Override // kotlin.C0JO
        public final boolean A45(int i) {
            return this.A00 <= i;
        }

        @Override // kotlin.C0JO
        public final int A3B() {
            return this.A00;
        }

        @Override // kotlin.C0JO
        public final void A6A(int i) {
            this.A00 = i;
        }
    };
}
