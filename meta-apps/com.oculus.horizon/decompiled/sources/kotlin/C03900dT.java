package kotlin;

import java.util.Arrays;

/* renamed from: X.0dT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03900dT {
    public static void A07(Object obj, Object obj2) {
        A01(0, obj);
        A01(1, obj2);
    }

    public static void A01(int i, Object obj) {
        if (obj == null) {
            String strA0U = AnonymousClass000.A0U(Integer.toString(i), AnonymousClass000.A0e("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            NullPointerException nullPointerExceptionA0K = AnonymousClass000.A0K(C003303x.A0E("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", strA0U));
            A0B(C03900dT.class.getName(), nullPointerExceptionA0K);
            throw nullPointerExceptionA0K;
        }
    }

    public static void A02(Object obj) {
        if (obj == null) {
            A09("INSTANCE_FIELD");
            throw null;
        }
    }

    public static void A03(Object obj) {
        if (obj == null) {
            A09("INVOKE_RETURN");
            throw null;
        }
    }

    public static void A04(Object obj) {
        if (obj == null) {
            A09("STATIC_FIELD");
            throw null;
        }
    }

    public static void A05(Object obj) {
        if (obj == null) {
            A09("UNKNOWN");
            throw null;
        }
    }

    public static void A06(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A0B(C03900dT.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A08(Object obj, String str) {
        if (obj == null) {
            NullPointerException nullPointerExceptionA0K = AnonymousClass000.A0K(str);
            A0B(C03900dT.class.getName(), nullPointerExceptionA0K);
            throw nullPointerExceptionA0K;
        }
    }

    public static void A09(String str) {
        NullPointerException nullPointerExceptionA0K = AnonymousClass000.A0K(AnonymousClass000.A0U(" must not be null", AnonymousClass000.A0e(str)));
        A0B(C03900dT.class.getName(), nullPointerExceptionA0K);
        throw nullPointerExceptionA0K;
    }

    public static void A0A(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(C003303x.A09("lateinit property ", str, " has not been initialized"));
        A0B(C03900dT.class.getName(), uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static boolean A0C(Object obj, Object obj2) {
        return obj == null ? AnonymousClass000.A1W(obj2) : obj.equals(obj2);
    }

    public static String A00(String str, Object obj) {
        return AnonymousClass000.A0R(obj, str, AnonymousClass000.A0b());
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Throwable;>(TT;Ljava/lang/String;)TT; */
    public static void A0B(String str, Throwable th) {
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
