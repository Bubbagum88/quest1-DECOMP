package X;

import java.util.Arrays;

/* renamed from: X.0U5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0U5 {
    public static void A01(Object obj) {
        if (obj == null) {
            A06("INVOKE_RETURN");
            throw null;
        }
    }

    public static void A02(Object obj) {
        if (obj == null) {
            A06("UNKNOWN");
            throw null;
        }
    }

    public static void A03(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A08(C0U5.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A04(Object obj, int i) {
        if (obj == null) {
            String A0P = AnonymousClass000.A0P(Integer.toString(i), AnonymousClass000.A0g("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            NullPointerException A0I = AnonymousClass000.A0I(C000200j.A0L("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", A0P));
            A08(C0U5.class.getName(), A0I);
            throw A0I;
        }
    }

    public static void A05(Object obj, String str) {
        if (obj == null) {
            NullPointerException A0I = AnonymousClass000.A0I(str);
            A08(C0U5.class.getName(), A0I);
            throw A0I;
        }
    }

    public static void A06(String str) {
        NullPointerException A0I = AnonymousClass000.A0I(AnonymousClass000.A0P(" must not be null", AnonymousClass000.A0g(str)));
        A08(C0U5.class.getName(), A0I);
        throw A0I;
    }

    public static void A07(String str) {
        C0UE c0ue = new C0UE(C000200j.A0H("lateinit property ", str, " has not been initialized"));
        A08(C0U5.class.getName(), c0ue);
        throw c0ue;
    }

    public static boolean A09(Object obj, Object obj2) {
        return obj == null ? AnonymousClass000.A1U(obj2) : obj.equals(obj2);
    }

    public static String A00(String str, Object obj) {
        return AnonymousClass000.A0M(obj, AnonymousClass000.A0g(str));
    }

    public static void A08(String str, Throwable th) {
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
