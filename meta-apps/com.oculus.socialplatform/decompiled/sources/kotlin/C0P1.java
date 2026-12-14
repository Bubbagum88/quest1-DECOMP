package kotlin;

import android.annotation.SuppressLint;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.Iterator;
import java.util.List;

@NullsafeStrict
@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* renamed from: X.0P1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P1 {
    public static volatile C0Nz A01 = new C0r9() { // from class: X.0L3
        @Override // kotlin.C0r9, kotlin.C0Nz
        public final void wtf(String str, String str2) {
            Log.e(str, str2);
        }

        @Override // kotlin.C0r9, kotlin.C0Nz
        public final void wtf(String str, String str2, Throwable th) {
            Log.e(str, str2, th);
        }
    };
    public static final List<C0P2> A00 = AnonymousClass001.A0m();

    static {
        A01.setMinimumLoggingLevel(5);
        C0Ny.A00 = A01;
    }

    public static synchronized void A00(int i) {
        synchronized (C0P1.class) {
            A01.setMinimumLoggingLevel(i);
            Iterator<C0P2> it = A00.iterator();
            while (it.hasNext()) {
                it.next().A6L(i);
            }
        }
    }

    public static void A02(String str, String str2) {
        if (A01.isLoggable(5)) {
            A01.w(str, str2);
        }
    }

    public static void A06(String str, String str2, Throwable th) {
        if (A01.isLoggable(5)) {
            A01.w(str, str2, th);
        }
    }

    public static void A07(String str, String str2, Throwable th) {
        if (A01.isLoggable(5)) {
            A01.w(str, str2, th);
        }
    }

    public static void A0B(String str, String str2, Object... objArr) {
        if (A01.isLoggable(5)) {
            A02(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0E(String str, Throwable th, String str2, Object... objArr) {
        if (A01.isLoggable(5)) {
            A06(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static boolean A0F() {
        return A01.isLoggable(6);
    }

    public static void A01(String str, String str2) {
        if (A0F()) {
            A01.e(str, str2);
        }
    }

    public static void A03(String str, String str2) {
        if (A0F()) {
            A01.wtf(str, str2);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (A0F()) {
            A01.e(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        if (A0F()) {
            A01.e(str, str2, th);
        }
    }

    public static void A08(String str, String str2, Throwable th) {
        if (A0F()) {
            A01.wtf(str, str2, th);
        }
    }

    public static void A09(String str, String str2, Throwable th) {
        if (A0F()) {
            A01.wtf(str, str2, th);
        }
    }

    public static void A0A(String str, String str2, Object... objArr) {
        if (A0F()) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0C(String str, String str2, Object... objArr) {
        if (A0F()) {
            A03(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0D(String str, Throwable th, String str2, Object... objArr) {
        if (A0F()) {
            A04(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }
}
