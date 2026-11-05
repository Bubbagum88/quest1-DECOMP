package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.20A, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C20A {
    public static C20A A00;

    public static void A02(C20A c20a, String str, String str2, Object[] objArr) {
        c20a.A04(str2, String.format(str, objArr), new Throwable[0]);
    }

    public final void A03(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.e(str, str2, thArr[0]);
        } else {
            Log.e(str, str2);
        }
    }

    public final void A04(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.i(str, str2, thArr[0]);
        } else {
            Log.i(str, str2);
        }
    }

    public final void A05(String str, String str2, Throwable... thArr) {
        if (thArr.length >= 1) {
            Log.w(str, str2, thArr[0]);
        } else {
            Log.w(str, str2);
        }
    }

    public static synchronized C20A A00() {
        C20A c09741zy;
        c09741zy = A00;
        if (c09741zy == null) {
            c09741zy = new C09741zy();
            A00 = c09741zy;
        }
        return c09741zy;
    }

    public static String A01(@NonNull String str) {
        int length = str.length();
        StringBuilder sbA0c = AnonymousClass000.A0c(23);
        sbA0c.append("WM-");
        if (length >= 20) {
            str = str.substring(0, 20);
        }
        return AnonymousClass000.A0U(str, sbA0c);
    }
}
