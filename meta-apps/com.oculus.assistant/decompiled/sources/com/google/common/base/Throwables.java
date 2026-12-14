package com.google.common.base;

import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class Throwables {
    public static final Method getStackTraceDepthMethod;
    public static final Method getStackTraceElementMethod;
    public static final Object jla;

    static {
        Method method;
        Object obj = null;
        try {
            try {
                obj = Class.forName("sun.misc.SharedSecrets", false, null).getMethod("getJavaLangAccess", new Class[0]).invoke(null, new Object[0]);
            } catch (Throwable unused) {
            }
            jla = obj;
            Method method2 = null;
            if (obj == null) {
                method = null;
            } else {
                method = null;
                try {
                    method = Class.forName("sun.misc.JavaLangAccess", false, null).getMethod("getStackTraceElement", Throwable.class, Integer.TYPE);
                } catch (Throwable unused2) {
                }
            }
            getStackTraceElementMethod = method;
            if (obj != null) {
                try {
                    try {
                        Method method3 = Class.forName("sun.misc.JavaLangAccess", false, null).getMethod("getStackTraceDepth", Throwable.class);
                        if (method3 != null) {
                            Object obj2 = null;
                            try {
                                obj2 = Class.forName("sun.misc.SharedSecrets", false, null).getMethod("getJavaLangAccess", new Class[0]).invoke(null, new Object[0]);
                            } catch (Throwable unused3) {
                            }
                            method3.invoke(obj2, new Throwable());
                            method2 = method3;
                        }
                    } catch (ThreadDeath e) {
                        throw e;
                    }
                } catch (IllegalAccessException | UnsupportedOperationException | InvocationTargetException unused4) {
                }
            }
            getStackTraceDepthMethod = method2;
        } catch (ThreadDeath e2) {
            throw e2;
        }
    }

    public static RuntimeException propagate(Throwable th) {
        if (th instanceof RuntimeException) {
            throw th;
        }
        if (th instanceof Error) {
            throw th;
        }
        throw new RuntimeException(th);
    }

    public static void propagateIfPossible(Throwable th, Class cls) {
        if (IOException.class.isInstance(th)) {
            throw ((Throwable) IOException.class.cast(th));
        }
        if (th instanceof RuntimeException) {
            throw th;
        }
        if (th instanceof Error) {
            throw th;
        }
    }
}
