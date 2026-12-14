package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Ny, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ny {
    public static C0Nz A00 = new C0Nz() { // from class: X.0rI
        public int A00 = 5;

        @Override // kotlin.C0Nz
        public final void e(String str, String str2) {
            Log.println(6, C03K.A0C("unknown", ":", str), str2);
        }

        @Override // kotlin.C0Nz
        public final void w(String str, String str2) {
            Log.println(5, C03K.A0C("unknown", ":", str), str2);
        }

        @Override // kotlin.C0Nz
        public final void wtf(String str, String str2) {
            Log.println(6, C03K.A0C("unknown", ":", str), str2);
        }

        private void A00(String str, String str2, Throwable th, int i) {
            Log.println(i, C03K.A0C("unknown", ":", str), C03K.A07(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
        }

        @Override // kotlin.C0Nz
        public final boolean isLoggable(int i) {
            return this.A00 <= i;
        }

        @Override // kotlin.C0Nz
        public final void log(int i, String str, String str2) {
            Log.println(i, C03K.A0C("unknown", ":", str), str2);
        }

        @Override // kotlin.C0Nz
        public final int getMinimumLoggingLevel() {
            return this.A00;
        }

        @Override // kotlin.C0Nz
        public final void setMinimumLoggingLevel(int i) {
            this.A00 = i;
        }

        @Override // kotlin.C0Nz
        public final void e(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        @Override // kotlin.C0Nz
        public final void w(String str, String str2, Throwable th) {
            A00(str, str2, th, 5);
        }

        @Override // kotlin.C0Nz
        public final void wtf(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }
    };

    public static void A02(Class<?> cls, Throwable th, String str, Object... objArr) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(5)) {
            c0Nz.w(cls.getSimpleName(), String.format(null, str, objArr), th);
        }
    }

    public static void A00(Class<?> cls, String str) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(6)) {
            c0Nz.e(cls.getSimpleName(), str);
        }
    }

    public static void A01(Class<?> cls, String str, Object... objArr) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(5)) {
            c0Nz.w(cls.getSimpleName(), String.format(null, str, objArr));
        }
    }

    public static void A03(String str, String str2) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(6)) {
            c0Nz.e(str, str2);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(6)) {
            c0Nz.e(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Object... objArr) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(5)) {
            c0Nz.w(str, String.format(null, str2, objArr));
        }
    }

    public static void A06(String str, String str2, Object... objArr) {
        C0Nz c0Nz = A00;
        if (c0Nz.isLoggable(6)) {
            c0Nz.wtf(str, String.format(null, str2, objArr));
        }
    }
}
