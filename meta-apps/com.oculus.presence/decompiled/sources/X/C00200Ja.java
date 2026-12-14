package X;

import android.util.Log;

/* renamed from: X.0Ja, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00200Ja {
    public static C0Jb A00 = new C0Jb() { // from class: X.0jG
        public int A00 = 5;

        @Override // X.C0Jb
        public final void A1l(String str, String str2) {
            Log.println(6, C00170Hu.A0B("unknown", ":", str), str2);
        }

        @Override // X.C0Jb
        public final void A1m(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        @Override // X.C0Jb
        public final void A6w(String str, String str2) {
            Log.println(5, C00170Hu.A0B("unknown", ":", str), str2);
        }

        @Override // X.C0Jb
        public final void A6x(String str, String str2, Throwable th) {
            A00(str, str2, th, 5);
        }

        @Override // X.C0Jb
        public final void A75(String str, String str2) {
            Log.println(6, C00170Hu.A0B("unknown", ":", str), str2);
        }

        @Override // X.C0Jb
        public final void A76(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        private void A00(String str, String str2, Throwable th, int i) {
            Log.println(i, C00170Hu.A0B("unknown", ":", str), C00170Hu.A03(str2, '\n', th == null ? "" : Log.getStackTraceString(th)));
        }

        @Override // X.C0Jb
        public final boolean A3e(int i) {
            return this.A00 <= i;
        }

        @Override // X.C0Jb
        public final void A3n(int i, String str, String str2) {
            Log.println(i, C00170Hu.A0B("unknown", ":", str), str2);
        }

        @Override // X.C0Jb
        public final void A63(int i) {
            this.A00 = i;
        }

        @Override // X.C0Jb
        public final int A2h() {
            return this.A00;
        }
    };
}
