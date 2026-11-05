package com.squareup.okhttp.internal;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class OptionalMethod<T> {
    public final String methodName;
    public final Class[] methodParams;
    public final Class<?> returnType;

    public static Method getPublicMethod(Class<?> cls, String str, Class[] clsArr) throws NoSuchMethodException, SecurityException {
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
            StringBuilder sbA0f = AnonymousClass000.A0f("Method ");
            sbA0f.append(this.methodName);
            throw AnonymousClass000.A0G(AnonymousClass000.A0R(t, " not supported for object ", sbA0f));
        }
        try {
            return method.invoke(t, objArr);
        } catch (IllegalAccessException e) {
            AssertionError assertionErrorA0G = AnonymousClass000.A0G(AnonymousClass000.A0T("Unexpectedly could not call: ", method));
            assertionErrorA0G.initCause(e);
            throw assertionErrorA0G;
        }
    }

    public Object invokeOptional(T t, Object... objArr) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Method method = getMethod(t.getClass());
        Object objInvoke = null;
        if (method == null) {
            return null;
        }
        try {
            objInvoke = method.invoke(t, objArr);
            return objInvoke;
        } catch (IllegalAccessException unused) {
            return objInvoke;
        }
    }

    public Object invokeOptionalWithoutCheckedException(T t, Object... objArr) throws Throwable {
        try {
            return invokeOptional(t, objArr);
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError assertionErrorA0G = AnonymousClass000.A0G("Unexpected exception");
            assertionErrorA0G.initCause(targetException);
            throw assertionErrorA0G;
        }
    }

    public Object invokeWithoutCheckedException(T t, Object... objArr) throws Throwable {
        try {
            return invoke(t, objArr);
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError assertionErrorA0G = AnonymousClass000.A0G("Unexpected exception");
            assertionErrorA0G.initCause(targetException);
            throw assertionErrorA0G;
        }
    }

    public boolean isSupported(T t) {
        return AnonymousClass000.A1V(getMethod(t.getClass()));
    }
}
