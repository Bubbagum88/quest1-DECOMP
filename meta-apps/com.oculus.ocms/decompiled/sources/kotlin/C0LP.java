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
/* renamed from: X.0LP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LP {
    public static volatile C0JO A01 = C0FG.A01;
    public static final List<BLogLevelCallback> A00 = AnonymousClass000.A0c();

    static {
        A01.A6A(5);
        C0JN.A00 = A01;
    }

    public static void A00() {
        if (AnonymousClass000.A19()) {
            A01.A7C("MobileConfigTableUtil", "should never reach default case in getValueSource");
        }
    }

    public static synchronized void A01(int i) {
        A01.A6A(i);
        Iterator<BLogLevelCallback> it = A00.iterator();
        while (it.hasNext()) {
            it.next();
            FbGlog.setLogLevel(i);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A04(Class<?> cls, String str, @Nullable Object obj) {
        if (A01.A45(2)) {
            String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe((String) obj, (Object) str);
            if (A01.A45(2)) {
                A01.A6w(cls.getSimpleName(), strLocaleSafe);
            }
        }
    }

    public static void A08(Object obj, Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable String str, @Nullable String str2) {
        if (A01.A45(4)) {
            A0I(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3, obj4));
        }
    }

    public static void A0A(Object obj, Object obj2, @Nullable Object obj3, @Nullable String str, @Nullable String str2) {
        if (A01.A45(4)) {
            A0I(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void A0C(Object obj, Object obj2, @Nullable String str, @Nullable String str2) {
        if (A01.A45(4)) {
            A0I(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void A0E(Object obj, String str, @Nullable String str2) {
        if (A01.A45(4)) {
            A0I(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0F(Object obj, String str, @Nullable String str2) {
        if (A01.A45(2)) {
            A0J(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0I(String str, String str2) {
        if (A01.A45(4)) {
            A01.A3k(str, str2);
        }
    }

    public static void A0J(String str, String str2) {
        if (A01.A45(2)) {
            A01.A6w(str, str2);
        }
    }

    public static void A0K(String str, String str2) {
        if (A01.A45(5)) {
            A01.A6y(str, str2);
        }
    }

    public static void A0O(String str, String str2, Throwable th) {
        if (A01.A45(5)) {
            A01.A6z(str, str2, th);
        }
    }

    public static void A0P(String str, String str2, Throwable th) {
        if (A01.A45(5)) {
            A01.A6z(str, str2, th);
        }
    }

    public static void A0R(String str, String str2, Throwable th, Object... objArr) {
        if (A01.A45(5)) {
            A0O(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0U(String str, String str2, Object... objArr) {
        if (A01.A45(4)) {
            A0I(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0V(String str, String str2, Object... objArr) {
        if (A01.A45(5)) {
            A0K(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0W(Throwable th) {
        if (AnonymousClass000.A19()) {
            A01.A7D("MobileConfigJavaManager", "getConfigTableSchemaHash: IllegalArgumentException", th);
        }
    }

    public static boolean A0X() {
        return A01.A45(3);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A02(Class<?> cls, String str, @Nullable Object obj, @Nullable Object obj2) {
        if (A0X()) {
            A05(cls, StringFormatUtil.formatStrLocaleSafe(obj2, str, obj));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A03(Class<?> cls, String str, @Nullable Object obj) {
        if (A0X()) {
            A05(cls, StringFormatUtil.formatStrLocaleSafe((String) obj, (Object) str));
        }
    }

    public static void A05(Class<?> cls, String str) {
        if (A0X()) {
            A01.A1u(cls.getSimpleName(), str);
        }
    }

    public static void A06(Class<?> cls, String str) {
        if (AnonymousClass000.A19()) {
            A01.A21(cls.getSimpleName(), str);
        }
    }

    public static void A07(Class<?> cls, String str, Object... objArr) {
        if (AnonymousClass000.A19()) {
            A0H(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A09(Object obj, Object obj2, @Nullable Object obj3, @Nullable String str, @Nullable String str2) {
        if (A0X()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void A0B(Object obj, Object obj2, @Nullable String str, @Nullable String str2) {
        if (A0X()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void A0D(Object obj, String str, @Nullable String str2) {
        if (A0X()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0G(String str, String str2) {
        if (A0X()) {
            A01.A1u(str, str2);
        }
    }

    public static void A0H(String str, String str2) {
        if (AnonymousClass000.A19()) {
            A01.A21(str, str2);
        }
    }

    public static void A0L(String str, String str2, Throwable th) {
        if (A0X()) {
            A01.A1v(str, str2, th);
        }
    }

    public static void A0M(String str, String str2, Throwable th) {
        if (AnonymousClass000.A19()) {
            A01.A22(str, str2, th);
        }
    }

    public static void A0N(String str, String str2, Throwable th) {
        if (AnonymousClass000.A19()) {
            A01.A22(str, str2, th);
        }
    }

    public static void A0Q(String str, String str2, Throwable th, Object... objArr) {
        if (AnonymousClass000.A19()) {
            A0M(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0S(String str, String str2, Object... objArr) {
        if (A0X()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0T(String str, String str2, Object... objArr) {
        if (AnonymousClass000.A19()) {
            A0H(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
