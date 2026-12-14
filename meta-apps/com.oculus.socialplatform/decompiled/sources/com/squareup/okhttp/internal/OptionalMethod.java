package com.squareup.okhttp.internal;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class OptionalMethod<T> {
    public final String methodName;
    public final Class[] methodParams;
    public final Class<?> returnType;

    public static Method getPublicMethod(Class<?> cls, String str, Class[] clsArr) {
        try {
            Method method = cls.getMethod(str, clsArr);
            if ((method.getModifiers() & 1) == 0) {
                return null;
            }
            return method;
        } catch (NoSuchMethodException unused) {
            return null;
        }
    }

    private Method getMethod(Class<?> cls) {
        Method publicMethod;
        Class<?> cls2;
        String str = this.methodName;
        if (str == null || !((publicMethod = getPublicMethod(cls, str, this.methodParams)) == null || (cls2 = this.returnType) == null || cls2.isAssignableFrom(publicMethod.getReturnType()))) {
            return null;
        }
        return publicMethod;
    }

    public OptionalMethod(Class<?> cls, String str, Class... clsArr) {
        this.returnType = cls;
        this.methodName = str;
        this.methodParams = clsArr;
    }

    public Object invoke(T t, Object... objArr) throws InvocationTargetException {
        Method method = getMethod(t.getClass());
        if (method == null) {
            StringBuilder A0j = AnonymousClass001.A0j("Method ");
            A0j.append(this.methodName);
            throw AnonymousClass001.A0L(AnonymousClass001.A0V(t, " not supported for object ", A0j));
        }
        try {
            return method.invoke(t, objArr);
        } catch (IllegalAccessException e) {
            AssertionError A0L = AnonymousClass001.A0L(AnonymousClass001.A0Y("Unexpectedly could not call: ", method));
            A0L.initCause(e);
            throw A0L;
        }
    }

    public Object invokeOptional(T t, Object... objArr) throws InvocationTargetException {
        Method method = getMethod(t.getClass());
        Object obj = null;
        if (method == null) {
            return null;
        }
        try {
            obj = method.invoke(t, objArr);
            return obj;
        } catch (IllegalAccessException unused) {
            return obj;
        }
    }

    public Object invokeOptionalWithoutCheckedException(T t, Object... objArr) {
        try {
            return invokeOptional(t, objArr);
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError A0L = AnonymousClass001.A0L("Unexpected exception");
            A0L.initCause(targetException);
            throw A0L;
        }
    }

    public Object invokeWithoutCheckedException(T t, Object... objArr) {
        try {
            return invoke(t, objArr);
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError A0L = AnonymousClass001.A0L("Unexpected exception");
            A0L.initCause(targetException);
            throw A0L;
        }
    }

    public boolean isSupported(T t) {
        return AnonymousClass001.A1W(getMethod(t.getClass()));
    }
}
