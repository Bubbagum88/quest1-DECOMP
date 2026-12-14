package com.squareup.okhttp.internal;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;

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
            StringBuilder A0N = AnonymousClass00.A0N("Method ");
            A0N.append(this.methodName);
            A0N.append(" not supported for object ");
            throw C0122Wf.A07(AnonymousClass00.A0F(t, A0N));
        }
        try {
            return method.invoke(t, objArr);
        } catch (IllegalAccessException e) {
            AssertionError A07 = C0122Wf.A07(C0122Wf.A0B("Unexpectedly could not call: ", method));
            A07.initCause(e);
            throw A07;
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
            AssertionError A07 = C0122Wf.A07("Unexpected exception");
            A07.initCause(targetException);
            throw A07;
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
            AssertionError A07 = C0122Wf.A07("Unexpected exception");
            A07.initCause(targetException);
            throw A07;
        }
    }

    public boolean isSupported(T t) {
        return AnonymousClass00.A0e(getMethod(t.getClass()));
    }
}
