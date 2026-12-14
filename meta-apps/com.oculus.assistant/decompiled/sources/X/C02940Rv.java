package X;

import java.util.Arrays;

/* renamed from: X.0Rv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02940Rv {
    public static void A08(Object obj, Object obj2) {
        A07(obj, 0);
        A07(obj2, 1);
    }

    public static void A01(Object obj) {
        if (obj == null) {
            A0B("CHECK_CAST");
            throw null;
        }
    }

    public static void A02(Object obj) {
        if (obj == null) {
            A0B("INSTANCE_FIELD");
            throw null;
        }
    }

    public static void A03(Object obj) {
        if (obj == null) {
            A0B("INVOKE_RETURN");
            throw null;
        }
    }

    public static void A04(Object obj) {
        if (obj == null) {
            A0B("STATIC_FIELD");
            throw null;
        }
    }

    public static void A05(Object obj) {
        if (obj == null) {
            A0B("UNKNOWN");
            throw null;
        }
    }

    public static void A06(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A0C(C02940Rv.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A07(Object obj, int i) {
        if (obj == null) {
            String A0G = AnonymousClass000.A0G(Integer.toString(i), AnonymousClass000.A0N("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            NullPointerException A0B = AnonymousClass000.A0B(AnonymousClass002.A0A("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", A0G));
            A0C(C02940Rv.class.getName(), A0B);
            throw A0B;
        }
    }

    public static void A09(Object obj, String str) {
        if (obj == null) {
            NullPointerException A0B = AnonymousClass000.A0B(str);
            A0C(C02940Rv.class.getName(), A0B);
            throw A0B;
        }
    }

    public static void A0A(String str) {
        C0E8 c0e8 = new C0E8(AnonymousClass002.A07("lateinit property ", str, " has not been initialized"));
        A0C(C02940Rv.class.getName(), c0e8);
        throw c0e8;
    }

    public static void A0B(String str) {
        NullPointerException A0B = AnonymousClass000.A0B(AnonymousClass000.A0G(" must not be null", AnonymousClass000.A0N(str)));
        A0C(C02940Rv.class.getName(), A0B);
        throw A0B;
    }

    public static boolean A0D(Object obj, Object obj2) {
        return obj == null ? AnonymousClass000.A0m(obj2) : obj.equals(obj2);
    }

    public static String A00(String str, Object obj) {
        return AnonymousClass000.A0D(obj, str, AnonymousClass000.A0L());
    }

    public static void A0C(String str, Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        th.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
    }
}
