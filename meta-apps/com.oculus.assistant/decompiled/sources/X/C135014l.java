package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.14l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C135014l {
    public final String A00;
    public final Class A01;
    public final Class[] A02;

    public static Method A00(Class cls, C135014l c135014l) {
        Class cls2;
        Method method;
        String str = c135014l.A00;
        if (str != null) {
            Method method2 = null;
            try {
                method = cls.getMethod(str, c135014l.A02);
            } catch (NoSuchMethodException unused) {
            }
            if ((method.getModifiers() & 1) == 0) {
                if (method2 != null || (cls2 = c135014l.A01) == null || cls2.isAssignableFrom(method2.getReturnType())) {
                    return method2;
                }
            }
            method2 = method;
            if (method2 != null) {
            }
            return method2;
        }
        return null;
    }

    public C135014l(Class cls, String str, Class... clsArr) {
        this.A01 = cls;
        this.A00 = str;
        this.A02 = clsArr;
    }

    public final Object A01(Object obj, Object... objArr) {
        try {
            Method A00 = A00(obj.getClass(), this);
            if (A00 == null) {
                StringBuilder A0O = AnonymousClass000.A0O("Method ");
                A0O.append(this.A00);
                throw C0SA.A0F(AnonymousClass000.A0D(obj, " not supported for object ", A0O));
            }
            try {
                return A00.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                AssertionError A0F = C0SA.A0F(AnonymousClass000.A0F("Unexpectedly could not call: ", A00));
                A0F.initCause(e);
                throw A0F;
            }
        } catch (InvocationTargetException e2) {
            Throwable targetException = e2.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError A0F2 = C0SA.A0F("Unexpected exception");
            A0F2.initCause(targetException);
            throw A0F2;
        }
    }

    public final void A02(Object[] objArr, Object obj) {
        try {
            Method A00 = A00(obj.getClass(), this);
            if (A00 != null) {
                try {
                    A00.invoke(obj, objArr);
                } catch (IllegalAccessException unused) {
                }
            }
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError A0F = C0SA.A0F("Unexpected exception");
            A0F.initCause(targetException);
            throw A0F;
        }
    }
}
