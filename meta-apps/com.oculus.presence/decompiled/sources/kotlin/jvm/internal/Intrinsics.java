package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.Arrays;
import kotlin.KotlinNullPointerException;
import kotlin.UninitializedPropertyAccessException;

/* loaded from: classes.dex */
public class Intrinsics {

    public class Kotlin {
    }

    public static boolean areEqual(Double d, Double d2) {
        return d == null ? d2 == null : d2 != null && d.doubleValue() == d2.doubleValue();
    }

    public static int compare(int i, int i2) {
        if (i < i2) {
            return -1;
        }
        return i == i2 ? 0 : 1;
    }

    public static int compare(long j, long j2) {
        if (j < j2) {
            return -1;
        }
        return j == j2 ? 0 : 1;
    }

    public static void A00(Object CHECK_CAST) {
        if (CHECK_CAST == null) {
            checkNotNullExpressionValue(CHECK_CAST, "CHECK_CAST");
            throw null;
        }
    }

    public static void A01(Object INVOKE_RETURN) {
        if (INVOKE_RETURN == null) {
            checkNotNullExpressionValue(INVOKE_RETURN, "INVOKE_RETURN");
            throw null;
        }
    }

    public static void A02(Object STATIC_FIELD) {
        if (STATIC_FIELD == null) {
            checkNotNullExpressionValue(STATIC_FIELD, "STATIC_FIELD");
            throw null;
        }
    }

    public static void A03(Object obj, int i) {
        if (obj == null) {
            throwParameterIsNullNPE(AnonymousClass000.A0k(Integer.toString(i), AnonymousClass000.A0n("param at index = ")));
            throw null;
        }
    }

    public static void checkExpressionValueIsNotNull(Object obj, String str) {
        if (obj != null) {
            return;
        }
        IllegalStateException A0Z = AnonymousClass000.A0Z(AnonymousClass000.A0k(" must not be null", AnonymousClass000.A0n(str)));
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void checkFieldIsNotNull(Object obj, String str) {
        if (obj != null) {
            return;
        }
        IllegalStateException A0Z = AnonymousClass000.A0Z(str);
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void checkHasClass(String str, String str2) {
        String replace = str.replace('/', '.');
        try {
            Class.forName(replace);
        } catch (ClassNotFoundException e) {
            ClassNotFoundException classNotFoundException = new ClassNotFoundException(C00170Hu.A0D("Class ", replace, " is not found: this code requires the Kotlin runtime of version at least ", str2), e);
            sanitizeStackTrace(classNotFoundException);
            throw classNotFoundException;
        }
    }

    public static void checkNotNull(Object obj, String str) {
        if (obj == null) {
            throwJavaNpe(str);
            throw null;
        }
    }

    public static void checkNotNullExpressionValue(Object obj, String str) {
        if (obj != null) {
            return;
        }
        NullPointerException A0l = AnonymousClass001.A0l(AnonymousClass000.A0k(" must not be null", AnonymousClass000.A0n(str)));
        sanitizeStackTrace(A0l);
        throw A0l;
    }

    public static void checkNotNullParameter(Object obj, String str) {
        if (obj == null) {
            throwParameterIsNullNPE(str);
            throw null;
        }
    }

    public static void checkParameterIsNotNull(Object obj, String str) {
        if (obj == null) {
            throwParameterIsNullIAE(str);
            throw null;
        }
    }

    public static void checkReturnedValueIsNotNull(Object obj, String str) {
        if (obj != null) {
            return;
        }
        IllegalStateException A0Z = AnonymousClass000.A0Z(str);
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void throwNpe(String str) {
        KotlinNullPointerException kotlinNullPointerException = new KotlinNullPointerException(str);
        sanitizeStackTrace(kotlinNullPointerException);
        throw kotlinNullPointerException;
    }

    public static void throwUninitializedProperty(String str) {
        UninitializedPropertyAccessException uninitializedPropertyAccessException = new UninitializedPropertyAccessException(str);
        sanitizeStackTrace(uninitializedPropertyAccessException);
        throw uninitializedPropertyAccessException;
    }

    public static void throwUninitializedPropertyAccessException(String str) {
        throwUninitializedProperty(C00170Hu.A0B("lateinit property ", str, " has not been initialized"));
        throw null;
    }

    public static String createParameterIsNullExceptionMessage(String str) {
        StackTraceElement stackTraceElement = Thread.currentThread().getStackTrace()[4];
        return C00170Hu.A0F("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", str);
    }

    public static void needClassReification(String str) {
        throwUndefinedForReified(str);
        throw null;
    }

    public static void reifiedOperationMarker(int i, String str) {
        throwUndefinedForReified();
        throw null;
    }

    public static Throwable sanitizeStackTrace(Throwable th, String str) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        th.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
        return th;
    }

    public static String stringPlus(String str, Object obj) {
        return AnonymousClass000.A0j(obj, AnonymousClass000.A0n(str));
    }

    public static void throwAssert(String str) {
        AssertionError A0M = AnonymousClass003.A0M(str);
        sanitizeStackTrace(A0M);
        throw A0M;
    }

    public static void throwIllegalArgument(String str) {
        IllegalArgumentException A0X = AnonymousClass000.A0X(str);
        sanitizeStackTrace(A0X);
        throw A0X;
    }

    public static void throwIllegalState(String str) {
        IllegalStateException A0Z = AnonymousClass000.A0Z(str);
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void throwJavaNpe(String str) {
        NullPointerException A0l = AnonymousClass001.A0l(str);
        sanitizeStackTrace(A0l);
        throw A0l;
    }

    public static void throwParameterIsNullIAE(String str) {
        IllegalArgumentException A0X = AnonymousClass000.A0X(createParameterIsNullExceptionMessage(str));
        sanitizeStackTrace(A0X);
        throw A0X;
    }

    public static void throwParameterIsNullNPE(String str) {
        NullPointerException A0l = AnonymousClass001.A0l(createParameterIsNullExceptionMessage(str));
        sanitizeStackTrace(A0l);
        throw A0l;
    }

    public static void throwUndefinedForReified(String str) {
        throw AnonymousClass003.A0W(str);
    }

    public static boolean areEqual(Object obj, Object obj2) {
        if (obj == null) {
            return AnonymousClass001.A1Y(obj2);
        }
        return obj.equals(obj2);
    }

    public static void checkFieldIsNotNull(Object obj, String str, String str2) {
        if (obj != null) {
            return;
        }
        IllegalStateException A0Z = AnonymousClass000.A0Z(C00170Hu.A0D("Field specified as non-null is null: ", str, ".", str2));
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void checkHasClass(String str) {
        String replace = str.replace('/', '.');
        try {
            Class.forName(replace);
        } catch (ClassNotFoundException e) {
            ClassNotFoundException classNotFoundException = new ClassNotFoundException(C00170Hu.A0B("Class ", replace, " is not found. Please update the Kotlin runtime to the latest version"), e);
            sanitizeStackTrace(classNotFoundException);
            throw classNotFoundException;
        }
    }

    public static void checkNotNull(Object obj) {
        if (obj == null) {
            throwJavaNpe();
            throw null;
        }
    }

    public static void checkReturnedValueIsNotNull(Object obj, String str, String str2) {
        if (obj != null) {
            return;
        }
        IllegalStateException A0Z = AnonymousClass000.A0Z(C00170Hu.A0D("Method specified as non-null returned null: ", str, ".", str2));
        sanitizeStackTrace(A0Z);
        throw A0Z;
    }

    public static void needClassReification() {
        throwUndefinedForReified();
        throw null;
    }

    public static void reifiedOperationMarker(int i, String str, String str2) {
        throwUndefinedForReified(str2);
        throw null;
    }

    public static Throwable sanitizeStackTrace(Throwable th) {
        sanitizeStackTrace(th, Intrinsics.class.getName());
        return th;
    }

    public static void throwAssert() {
        AssertionError A0L = AnonymousClass003.A0L();
        sanitizeStackTrace(A0L);
        throw A0L;
    }

    public static void throwIllegalArgument() {
        IllegalArgumentException A0N = AnonymousClass003.A0N();
        sanitizeStackTrace(A0N);
        throw A0N;
    }

    public static void throwIllegalState() {
        IllegalStateException illegalStateException = new IllegalStateException();
        sanitizeStackTrace(illegalStateException);
        throw illegalStateException;
    }

    public static void throwJavaNpe() {
        NullPointerException nullPointerException = new NullPointerException();
        sanitizeStackTrace(nullPointerException);
        throw nullPointerException;
    }

    public static void throwNpe() {
        KotlinNullPointerException kotlinNullPointerException = new KotlinNullPointerException();
        sanitizeStackTrace(kotlinNullPointerException);
        throw kotlinNullPointerException;
    }

    public static void throwUndefinedForReified() {
        throwUndefinedForReified("This function has a reified type parameter and thus can only be inlined at compilation time, not called directly.");
        throw null;
    }

    public static boolean areEqual(double d, Double d2) {
        if (d2 != null && d == d2.doubleValue()) {
            return true;
        }
        return false;
    }

    public static boolean areEqual(Float f, float f2) {
        if (f != null && f.floatValue() == f2) {
            return true;
        }
        return false;
    }

    public static boolean areEqual(float f, Float f2) {
        if (f2 != null && f == f2.floatValue()) {
            return true;
        }
        return false;
    }

    public static boolean areEqual(Double d, double d2) {
        if (d != null && d.doubleValue() == d2) {
            return true;
        }
        return false;
    }

    public static boolean areEqual(Float f, Float f2) {
        if (f == null) {
            if (f2 == null) {
                return true;
            }
            return false;
        }
        if (f2 != null && f.floatValue() == f2.floatValue()) {
            return true;
        }
        return false;
    }
}
