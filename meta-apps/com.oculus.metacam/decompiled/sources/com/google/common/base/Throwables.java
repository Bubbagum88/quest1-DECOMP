package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Throwables {

    @NullableDecl
    @GwtIncompatible
    public static final Method getStackTraceDepthMethod;

    @NullableDecl
    @GwtIncompatible
    public static final Method getStackTraceElementMethod;

    @NullableDecl
    @GwtIncompatible
    public static final Object jla;

    static {
        Method jlaMethod;
        Object jla2 = getJLA();
        jla = jla2;
        Method method = null;
        if (jla2 == null) {
            jlaMethod = null;
        } else {
            jlaMethod = getJlaMethod("getStackTraceElement", Throwable.class, Integer.TYPE);
        }
        getStackTraceElementMethod = jlaMethod;
        if (jla != null) {
            try {
                Method jlaMethod2 = getJlaMethod("getStackTraceDepth", Throwable.class);
                if (jlaMethod2 != null) {
                    jlaMethod2.invoke(getJLA(), new Throwable());
                    method = jlaMethod2;
                }
            } catch (IllegalAccessException | UnsupportedOperationException | InvocationTargetException unused) {
            }
        }
        getStackTraceDepthMethod = method;
    }

    @NullableDecl
    @GwtIncompatible
    public static Object getJLA() {
        try {
            return Class.forName("sun.misc.SharedSecrets", false, null).getMethod("getJavaLangAccess", new Class[0]).invoke(null, new Object[0]);
        } catch (ThreadDeath e) {
            throw e;
        } catch (Throwable unused) {
            return null;
        }
    }

    @NullableDecl
    @GwtIncompatible
    public static Method getJlaMethod(String str, Class<?>... clsArr) throws ThreadDeath {
        try {
            return Class.forName("sun.misc.JavaLangAccess", false, null).getMethod(str, clsArr);
        } catch (ThreadDeath e) {
            throw e;
        } catch (Throwable unused) {
            return null;
        }
    }

    @CanIgnoreReturnValue
    @GwtIncompatible
    @Deprecated
    public static RuntimeException propagate(Throwable th) {
        throwIfUnchecked(th);
        throw new RuntimeException(th);
    }

    @GwtIncompatible
    public static <X extends Throwable> void propagateIfPossible(@NullableDecl Throwable th, Class<X> cls) throws Throwable {
        if (th != null) {
            throwIfInstanceOf(th, cls);
        }
        if (th != null) {
            throwIfUnchecked(th);
        }
    }

    @GwtIncompatible
    public static <X extends Throwable> void throwIfInstanceOf(Throwable th, Class<X> cls) throws Throwable {
        Preconditions.checkNotNull(th);
        if (cls.isInstance(th)) {
            throw cls.cast(th);
        }
    }

    public static void throwIfUnchecked(Throwable th) {
        Preconditions.checkNotNull(th);
        if (!(th instanceof RuntimeException)) {
            if (th instanceof Error) {
                throw ((Error) th);
            }
            return;
        }
        throw ((RuntimeException) th);
    }
}
