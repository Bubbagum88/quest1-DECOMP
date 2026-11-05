package kotlin;

import android.annotation.SuppressLint;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.xplat.fbglog.FbGlog;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@NullsafeStrict
@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* renamed from: X.0Qr, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qr {
    public static volatile C0PT A01 = C009108p.A01;
    public static final List<BLogLevelCallback> A00 = AnonymousClass000.A0j();

    static {
        A01.A7f(5);
        C0PS.A00 = A01;
    }

    public static synchronized void A00(int i) {
        A01.A7f(i);
        Iterator<BLogLevelCallback> it = A00.iterator();
        while (it.hasNext()) {
            it.next();
            FbGlog.setLogLevel(i);
        }
    }

    public static void A0T(String str, Object... objArr) {
        if (AnonymousClass000.A1L()) {
            A0E(str, StringFormatUtil.formatStrLocaleSafe("Action succeeded: %s, callingPackage: %s, accountType: %s, tokenType: %s, extras: %s, duration: %dms", objArr));
        }
    }

    public static boolean A0U() {
        return A01.A4P(5);
    }

    public static boolean A0V() {
        return A01.A4P(6);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(Class<?> cls, String str, @Nullable Object obj) {
        if (AnonymousClass000.A1L()) {
            A03(cls, StringFormatUtil.formatStrLocaleSafe((String) obj, (Object) str));
        }
    }

    public static void A02(Class<?> cls, String str) {
        if (A0V()) {
            A01.A25(cls.getSimpleName(), str);
        }
    }

    public static void A03(Class<?> cls, String str) {
        if (AnonymousClass000.A1L()) {
            A01.A3z(cls.getSimpleName(), str);
        }
    }

    public static void A04(Class<?> cls, String str) {
        if (A0U()) {
            A01.A90(cls.getSimpleName(), str);
        }
    }

    public static void A05(Class<?> cls, String str, Throwable th) {
        if (A0V()) {
            A01.A26(cls.getSimpleName(), str, th);
        }
    }

    public static void A06(Class<?> cls, String str, Throwable th) {
        if (A0U()) {
            A01.A91(cls.getSimpleName(), str, th);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/Throwable;Ljava/lang/String;[Ljava/lang/Object;)V */
    public static void A07(Class cls, String str, Throwable th, Object... objArr) {
        if (A0V()) {
            A0H(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr), th);
        }
    }

    public static void A08(Class<?> cls, String str, Object... objArr) {
        if (A0V()) {
            A0D(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A09(Class<?> cls, String str, Object... objArr) {
        if (A0U()) {
            A0F(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A0A(Object obj, Object obj2, @Nullable Object obj3, @Nullable String str, @Nullable String str2) {
        if (AnonymousClass000.A1L()) {
            A0E(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void A0B(Object obj, Object obj2, @Nullable String str, @Nullable String str2) {
        if (AnonymousClass000.A1L()) {
            A0E(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void A0C(Object obj, String str, @Nullable String str2) {
        if (AnonymousClass000.A1L()) {
            A0E(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0D(String str, String str2) {
        if (A0V()) {
            A01.A25(str, str2);
        }
    }

    public static void A0E(String str, String str2) {
        if (AnonymousClass000.A1L()) {
            A01.A3z(str, str2);
        }
    }

    public static void A0F(String str, String str2) {
        if (A0U()) {
            A01.A90(str, str2);
        }
    }

    public static void A0G(String str, String str2) {
        if (A0V()) {
            A01.A9J(str, str2);
        }
    }

    public static void A0H(String str, String str2, Throwable th) {
        if (A0V()) {
            A01.A26(str, str2, th);
        }
    }

    public static void A0I(String str, String str2, Throwable th) {
        if (A0V()) {
            A01.A26(str, str2, th);
        }
    }

    public static void A0J(String str, String str2, Throwable th) {
        if (A0U()) {
            A01.A91(str, str2, th);
        }
    }

    public static void A0K(String str, String str2, Throwable th) {
        if (A0U()) {
            A01.A91(str, str2, th);
        }
    }

    public static void A0L(String str, String str2, Throwable th) {
        if (A0V()) {
            A01.A9K(str, str2, th);
        }
    }

    public static void A0M(String str, String str2, Throwable th) {
        if (A0V()) {
            A01.A9K(str, str2, th);
        }
    }

    public static void A0N(String str, String str2, Throwable th, Object... objArr) {
        if (A0V()) {
            A0H(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0O(String str, String str2, Throwable th, Object... objArr) {
        if (A0U()) {
            A0J(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0P(String str, String str2, Throwable th, Object... objArr) {
        if (A0V()) {
            A0L(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0Q(String str, String str2, Object... objArr) {
        if (A0V()) {
            A0D(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0R(String str, String str2, Object... objArr) {
        if (A0U()) {
            A0F(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0S(String str, String str2, Object... objArr) {
        if (A0V()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
