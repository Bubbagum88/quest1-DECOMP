package X;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.xplat.fbglog.FbGlog;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0LX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LX {
    public static volatile C0KB A01 = C06K.A01;
    public static final List A00 = AnonymousClass000.A0R();

    static {
        A01.A68(5);
        C0KA.A00 = A01;
    }

    public static synchronized void A00(int i) {
        synchronized (C0LX.class) {
            A01.A68(i);
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                it.next();
                FbGlog.setLogLevel(i);
            }
        }
    }

    public static void A03(Class cls, Object obj, String str) {
        if (A01.A3m(2)) {
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str, obj);
            if (A01.A3m(2)) {
                A01.A6f(cls.getSimpleName(), formatStrLocaleSafe);
            }
        }
    }

    public static void A06(Class cls, String str, Object... objArr) {
        if (A01.A3m(5)) {
            A0J(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A0A(Object obj, Object obj2, Object obj3, String str, String str2) {
        if (A01.A3m(4)) {
            A0H(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void A0C(Object obj, Object obj2, String str, String str2) {
        if (A01.A3m(4)) {
            A0H(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void A0E(Object obj, String str, String str2) {
        if (A01.A3m(4)) {
            A0H(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0H(String str, String str2) {
        if (A01.A3m(4)) {
            A01.A3R(str, str2);
        }
    }

    public static void A0I(String str, String str2) {
        if (A01.A3m(2)) {
            A01.A6f(str, str2);
        }
    }

    public static void A0J(String str, String str2) {
        if (A01.A3m(5)) {
            A01.A6s(str, str2);
        }
    }

    public static void A0O(String str, String str2, Throwable th) {
        if (A01.A3m(5)) {
            A01.A6t(str, str2, th);
        }
    }

    public static void A0P(String str, String str2, Throwable th) {
        if (A01.A3m(5)) {
            A01.A6t(str, str2, th);
        }
    }

    public static void A0T(String str, String str2, Throwable th, Object... objArr) {
        if (A01.A3m(5)) {
            A0O(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0V(String str, String str2, Object... objArr) {
        if (A01.A3m(5)) {
            A0J(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void A0W(String str, Object... objArr) {
        if (C0KB.A00()) {
            A0K("DirectTransaction", StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A0X(Throwable th, Class cls) {
        if (C0KB.A00()) {
            A01.A1s(cls.getSimpleName(), "Failed to create TrustManagerFactory", th);
        }
    }

    public static void A0Y(Throwable th, Class cls) {
        if (A01.A3m(5)) {
            A01.A6t(cls.getSimpleName(), "Failed to encode Root CA", th);
        }
    }

    public static boolean A0Z() {
        return A01.A3m(3);
    }

    public static void A01(Class cls, Object obj, Object obj2, String str) {
        if (A0Z()) {
            A04(cls, StringFormatUtil.formatStrLocaleSafe(str, obj, obj2));
        }
    }

    public static void A02(Class cls, Object obj, String str) {
        if (A0Z()) {
            A04(cls, StringFormatUtil.formatStrLocaleSafe(str, obj));
        }
    }

    public static void A04(Class cls, String str) {
        if (A0Z()) {
            A01.A1l(cls.getSimpleName(), str);
        }
    }

    public static void A05(Class cls, String str, Throwable th, Object... objArr) {
        if (C0KB.A00()) {
            A0M(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr), th);
        }
    }

    public static void A07(Class cls, String str, Object... objArr) {
        if (C0KB.A00()) {
            A0K(cls.getSimpleName(), StringFormatUtil.formatStrLocaleSafe(str, objArr));
        }
    }

    public static void A08(Object obj, Object obj2, Object obj3, Object obj4, String str, String str2) {
        if (A0Z()) {
            A0F(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3, obj4));
        }
    }

    public static void A09(Object obj, Object obj2, Object obj3, String str, String str2) {
        if (A0Z()) {
            A0F(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void A0B(Object obj, Object obj2, String str, String str2) {
        if (A0Z()) {
            A0F(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void A0D(Object obj, String str, String str2) {
        if (A0Z()) {
            A0F(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void A0F(String str, String str2) {
        if (A0Z()) {
            A01.A1l(str, str2);
        }
    }

    public static void A0G(String str, String str2) {
        if (C0KB.A00()) {
            A01.A1r(str, str2);
        }
    }

    public static void A0K(String str, String str2) {
        if (C0KB.A00()) {
            A01.A74(str, str2);
        }
    }

    public static void A0L(String str, String str2, Throwable th) {
        if (A0Z()) {
            A01.A1m(str, str2, th);
        }
    }

    public static void A0M(String str, String str2, Throwable th) {
        if (C0KB.A00()) {
            A01.A1s(str, str2, th);
        }
    }

    public static void A0N(String str, String str2, Throwable th) {
        if (C0KB.A00()) {
            A01.A1s(str, str2, th);
        }
    }

    public static void A0Q(String str, String str2, Throwable th) {
        if (C0KB.A00()) {
            A01.A75(str, str2, th);
        }
    }

    public static void A0R(String str, String str2, Throwable th) {
        if (C0KB.A00()) {
            A01.A75(str, str2, th);
        }
    }

    public static void A0S(String str, String str2, Throwable th, Object... objArr) {
        if (C0KB.A00()) {
            A0M(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void A0U(String str, String str2, Object... objArr) {
        if (C0KB.A00()) {
            A0G(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }
}
