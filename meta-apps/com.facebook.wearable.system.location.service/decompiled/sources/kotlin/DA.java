package kotlin;

import java.util.Arrays;

/* loaded from: classes.dex */
public final class DA {
    public static void A04(Object obj, Object obj2) {
        A01(0, obj);
        A01(1, obj2);
    }

    public static void A01(int i, Object obj) {
        if (obj == null) {
            String A08 = AnonymousClass00.A08(Integer.toString(i), AnonymousClass00.A0B("param at index = "));
            StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
            String className = stackTraceElement.getClassName();
            String methodName = stackTraceElement.getMethodName();
            StringBuilder A0C = AnonymousClass00.A0C("Parameter specified as non-null is null: method ");
            A0C.append(className);
            A0C.append(".");
            A0C.append(methodName);
            A0C.append(", parameter ");
            NullPointerException nullPointerException = new NullPointerException(AnonymousClass00.A08(A08, A0C));
            A08(DA.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A02(Object obj) {
        if (obj == null) {
            A06("INVOKE_RETURN");
            throw null;
        }
    }

    public static void A03(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A08(DA.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A05(Object obj, String str) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException(str);
            A08(DA.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A06(String str) {
        NullPointerException nullPointerException = new NullPointerException(AnonymousClass00.A08(" must not be null", AnonymousClass00.A0B(str)));
        A08(DA.class.getName(), nullPointerException);
        throw nullPointerException;
    }

    public static void A07(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(AnonymousClass08.A05("lateinit property ", str, " has not been initialized"));
        A08(DA.class.getName(), uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static boolean A09(Object obj, Object obj2) {
        return obj == null ? obj2 == null : obj.equals(obj2);
    }

    public static String A00(String str, Object obj) {
        StringBuilder A0B = AnonymousClass00.A0B(str);
        A0B.append(obj);
        return A0B.toString();
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Throwable;>(TT;Ljava/lang/String;)TT; */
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
