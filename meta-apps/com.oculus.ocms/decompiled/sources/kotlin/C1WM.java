package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1WM, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1WM {
    public static C1WM A00;

    public static void A02(C1WM c1wm, String str, String str2, Object[] objArr) {
        c1wm.A05(str2, String.format(str, objArr), new Throwable[0]);
    }

    public static void A03(C1WM c1wm, String str, String str2, Object[] objArr) {
        c1wm.A08(str2, String.format(str, objArr), new Throwable[0]);
    }

    public static void A04(C1WM c1wm, String str, String str2, Object[] objArr) {
        c1wm.A07(str2, String.format(str, objArr), new Throwable[0]);
    }

    public final void A05(String str, String str2, Throwable... thArr) {
        if (((C1WL) this).A00 <= 3) {
            if (thArr.length >= 1) {
                Log.d(str, str2, thArr[0]);
            } else {
                Log.d(str, str2);
            }
        }
    }

    public final void A06(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.e(str, str2, thArr[0]);
        } else {
            Log.e(str, str2);
        }
    }

    public final void A07(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.i(str, str2, thArr[0]);
        } else {
            Log.i(str, str2);
        }
    }

    public final void A08(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.w(str, str2, thArr[0]);
        } else {
            Log.w(str, str2);
        }
    }

    public static synchronized C1WM A00() {
        C1WM c1wl;
        c1wl = A00;
        if (c1wl == null) {
            c1wl = new C1WL(3);
            A00 = c1wl;
        }
        return c1wl;
    }

    public static String A01(@NonNull String str) {
        int length = str.length();
        StringBuilder sb = new StringBuilder(23);
        sb.append("WM-");
        if (length >= 20) {
            str = str.substring(0, 20);
        }
        return AnonymousClass000.A0Q(str, sb);
    }
}
