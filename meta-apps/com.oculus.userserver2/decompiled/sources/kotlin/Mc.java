package kotlin;

import android.annotation.SuppressLint;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.List;

@NullsafeStrict
@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public final class Mc {
    public static volatile InterfaceC0099Kk A01 = C9D.A01;
    public static final List<BLogLevelCallback> A00 = AnonymousClass00.A0P();

    static {
        A01.A2n(5);
        Kj.A00 = A01;
    }

    public static void A01(String str, String str2) {
        if (A01.A1Z(5)) {
            A01.A33(str, str2);
        }
    }

    public static void A04(String str, String str2, Throwable th) {
        if (A01.A1Z(5)) {
            A01.A34(str, str2, th);
        }
    }

    public static void A05(String str, String str2, Throwable th) {
        if (A01.A1Z(5)) {
            A01.A34(str, str2, th);
        }
    }

    public static void A07(String str, String str2, Throwable th, Object... objArr) {
        if (A01.A1Z(5)) {
            A04(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A09(String str, String str2, Object... objArr) {
        if (A01.A1Z(5)) {
            A01(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A00(String str, String str2) {
        if (InterfaceC0099Kk.A00()) {
            A01.A0w(str, str2);
        }
    }

    public static void A02(String str, String str2, Throwable th) {
        if (InterfaceC0099Kk.A00()) {
            A01.A0x(str, str2, th);
        }
    }

    public static void A03(String str, String str2, Throwable th) {
        if (InterfaceC0099Kk.A00()) {
            A01.A0x(str, str2, th);
        }
    }

    public static void A06(String str, String str2, Throwable th, Object... objArr) {
        if (InterfaceC0099Kk.A00()) {
            A02(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A08(String str, String str2, Object... objArr) {
        if (InterfaceC0099Kk.A00()) {
            A00(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
