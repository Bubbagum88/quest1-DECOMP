package kotlin;

import java.util.Arrays;

/* renamed from: X.0Z0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z0 {
    public static void A07(Object obj, Object obj2) {
        A06(obj, 0);
        A06(obj2, 1);
    }

    public static void A01(Object obj) {
        if (obj == null) {
            A09("CHECK_CAST");
            throw null;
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
            A09("UNKNOWN");
            throw null;
        }
    }

    public static void A05(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A0B(C0Z0.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A06(Object obj, int i) {
        if (obj == null) {
            String strA0Q = AnonymousClass000.A0Q(Integer.toString(i), AnonymousClass000.A0X("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            NullPointerException nullPointerExceptionA0I = AnonymousClass000.A0I(AnonymousClass008.A0G("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", strA0Q));
            A0B(C0Z0.class.getName(), nullPointerExceptionA0I);
            throw nullPointerExceptionA0I;
        }
    }

    public static void A08(Object obj, String str) {
        if (obj == null) {
            NullPointerException nullPointerExceptionA0I = AnonymousClass000.A0I(str);
            A0B(C0Z0.class.getName(), nullPointerExceptionA0I);
            throw nullPointerExceptionA0I;
        }
    }

    public static void A09(String str) {
        NullPointerException nullPointerExceptionA0I = AnonymousClass000.A0I(AnonymousClass000.A0Q(" must not be null", AnonymousClass000.A0X(str)));
        A0B(C0Z0.class.getName(), nullPointerExceptionA0I);
        throw nullPointerExceptionA0I;
    }

    public static void A0A(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(AnonymousClass008.A0C("lateinit property ", str, " has not been initialized"));
        A0B(C0Z0.class.getName(), uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static boolean A0C(Object obj, Object obj2) {
        return obj == null ? AnonymousClass000.A1J(obj2) : obj.equals(obj2);
    }

    public static String A00(String str, Object obj) {
        return AnonymousClass000.A0N(obj, str, AnonymousClass000.A0U());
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
