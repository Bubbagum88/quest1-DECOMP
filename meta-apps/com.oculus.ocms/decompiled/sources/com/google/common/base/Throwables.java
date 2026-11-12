package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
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
        Method method;
        Object objInvoke = null;
        try {
            try {
                objInvoke = Class.forName("sun.misc.SharedSecrets", false, null).getMethod("getJavaLangAccess", new Class[0]).invoke(null, new Object[0]);
            } catch (ThreadDeath e) {
                throw e;
            }
        } catch (Throwable unused) {
        }
        jla = objInvoke;
        Method method2 = null;
        if (objInvoke == null) {
            method = null;
        } else {
            method = null;
            try {
                method = Class.forName("sun.misc.JavaLangAccess", false, null).getMethod("getStackTraceElement", Throwable.class, Integer.TYPE);
            } catch (Throwable unused2) {
            }
        }
        getStackTraceElementMethod = method;
        if (jla != null) {
            try {
                try {
                    Method method3 = Class.forName("sun.misc.JavaLangAccess", false, null).getMethod("getStackTraceDepth", Throwable.class);
                    if (method3 != null) {
                        Object objInvoke2 = null;
                        try {
                            objInvoke2 = Class.forName("sun.misc.SharedSecrets", false, null).getMethod("getJavaLangAccess", new Class[0]).invoke(null, new Object[0]);
                        } catch (Throwable unused3) {
                        }
                        method3.invoke(objInvoke2, new Throwable());
                        method2 = method3;
                    }
                } catch (ThreadDeath e2) {
                    throw e2;
                }
            } catch (IllegalAccessException | UnsupportedOperationException | InvocationTargetException unused4) {
            }
        }
        getStackTraceDepthMethod = method2;
    }

    @CanIgnoreReturnValue
    @GwtIncompatible
    @Deprecated
    public static RuntimeException propagate(Throwable th) {
        if ((th instanceof RuntimeException) || (th instanceof Error)) {
            throw th;
        }
        throw new RuntimeException(th);
    }

    @GwtIncompatible
    public static <X extends Throwable> void propagateIfPossible(@NullableDecl Throwable th, Class<X> cls) throws Throwable {
        if (IOException.class.isInstance(th)) {
            throw ((Throwable) IOException.class.cast(th));
        }
        if ((th instanceof RuntimeException) || (th instanceof Error)) {
            throw th;
        }
    }
}
