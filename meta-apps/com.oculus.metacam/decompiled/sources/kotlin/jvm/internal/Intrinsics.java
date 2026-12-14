package kotlin.jvm.internal;

import java.util.Arrays;
import kotlin.SinceKotlin;
import kotlin.UninitializedPropertyAccessException;

/* loaded from: classes.dex */
public class Intrinsics {
    public static void $WrCheckExpression_V1_4_ARRAY_ELEMENT(Object ARRAY_ELEMENT) {
        if (ARRAY_ELEMENT == null) {
            checkNotNullExpressionValue(ARRAY_ELEMENT, "ARRAY_ELEMENT");
        }
    }

    public static void $WrCheckExpression_V1_4_CHECK_CAST(Object CHECK_CAST) {
        if (CHECK_CAST == null) {
            checkNotNullExpressionValue(CHECK_CAST, "CHECK_CAST");
        }
    }

    public static void $WrCheckExpression_V1_4_CONST(Object CONST) {
        if (CONST == null) {
            checkNotNullExpressionValue(CONST, "CONST");
        }
    }

    public static void $WrCheckExpression_V1_4_INSTANCE_FIELD(Object INSTANCE_FIELD) {
        if (INSTANCE_FIELD == null) {
            checkNotNullExpressionValue(INSTANCE_FIELD, "INSTANCE_FIELD");
        }
    }

    public static void $WrCheckExpression_V1_4_INVOKE_RETURN(Object INVOKE_RETURN) {
        if (INVOKE_RETURN == null) {
            checkNotNullExpressionValue(INVOKE_RETURN, "INVOKE_RETURN");
        }
    }

    public static void $WrCheckExpression_V1_4_LOAD_PARAM(Object LOAD_PARAM) {
        if (LOAD_PARAM == null) {
            checkNotNullExpressionValue(LOAD_PARAM, "LOAD_PARAM");
        }
    }

    public static void $WrCheckExpression_V1_4_STATIC_FIELD(Object STATIC_FIELD) {
        if (STATIC_FIELD == null) {
            checkNotNullExpressionValue(STATIC_FIELD, "STATIC_FIELD");
        }
    }

    public static void $WrCheckExpression_V1_4_UNKNOWN(Object UNKNOWN) {
        if (UNKNOWN == null) {
            checkNotNullExpressionValue(UNKNOWN, "UNKNOWN");
        }
    }

    public static void $WrCheckParameter_V1_4(Object obj, int i) {
        if (obj == null) {
            checkNotNullParameter(obj, "param at index = " + Integer.toString(i));
        }
    }

    public static boolean areEqual(Object obj, Object obj2) {
        return obj == null ? obj2 == null : obj.equals(obj2);
    }

    public static void checkNotNull(Object obj) {
        if (obj == null) {
            throwJavaNpe();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public static void checkNotNull(Object obj, String str) {
        if (obj == null) {
            throwJavaNpe(str);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public static void checkNotNullExpressionValue(Object obj, String str) {
        if (obj != null) {
            return;
        }
        NullPointerException nullPointerException = new NullPointerException(str + " must not be null");
        sanitizeStackTrace(nullPointerException);
        throw nullPointerException;
    }

    public static void checkNotNullParameter(Object obj, String str) {
        if (obj == null) {
            throwParameterIsNullNPE(str);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    public static <T extends Throwable> T sanitizeStackTrace(T t) {
        sanitizeStackTrace(t, Intrinsics.class.getName());
        return t;
    }

    public static <T extends Throwable> T sanitizeStackTrace(T t, String str) {
        StackTraceElement[] stackTrace = t.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        t.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
        return t;
    }

    public static String stringPlus(String str, Object obj) {
        return str + obj;
    }

    @SinceKotlin(version = "1.4")
    public static void throwJavaNpe() {
        NullPointerException nullPointerException = new NullPointerException();
        sanitizeStackTrace(nullPointerException);
        throw nullPointerException;
    }

    @SinceKotlin(version = "1.4")
    public static void throwJavaNpe(String str) {
        NullPointerException nullPointerException = new NullPointerException(str);
        sanitizeStackTrace(nullPointerException);
        throw nullPointerException;
    }

    public static void throwParameterIsNullNPE(String str) {
        StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
        NullPointerException nullPointerException = new NullPointerException("Parameter specified as non-null is null: method " + stackTraceElement.getClassName() + "." + stackTraceElement.getMethodName() + ", parameter " + str);
        sanitizeStackTrace(nullPointerException);
        throw nullPointerException;
    }

    public static void throwUninitializedProperty(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(str);
        sanitizeStackTrace(uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static void throwUninitializedPropertyAccessException(String str) {
        throwUninitializedProperty("lateinit property " + str + " has not been initialized");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
