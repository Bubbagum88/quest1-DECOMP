package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.1VT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1VT<T> {
    public final String A00;
    public final Class<?> A01;
    public final Class[] A02;

    public static Method A00(Class cls, C1VT c1vt) throws NoSuchMethodException, SecurityException {
        Method method;
        Class<?> cls2;
        String str = c1vt.A00;
        if (str != null) {
            try {
                method = cls.getMethod(str, c1vt.A02);
            } catch (NoSuchMethodException unused) {
            }
            try {
                if ((method.getModifiers() & 1) == 0) {
                    method = null;
                }
            } catch (NoSuchMethodException unused2) {
            }
            if (method == null || (cls2 = c1vt.A01) == null || cls2.isAssignableFrom(method.getReturnType())) {
                return method;
            }
        }
        return null;
    }

    public C1VT(Class<?> cls, String str, Class... clsArr) {
        this.A01 = cls;
        this.A00 = str;
        this.A02 = clsArr;
    }

    public final Object A01(T t, Object... objArr) throws Throwable {
        try {
            Method methodA00 = A00(t.getClass(), this);
            if (methodA00 == null) {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("Method ");
                sbA0Y.append(this.A00);
                throw AnonymousClass000.A0F(AnonymousClass000.A0N(t, " not supported for object ", sbA0Y));
            }
            try {
                return methodA00.invoke(t, objArr);
            } catch (IllegalAccessException e) {
                AssertionError assertionErrorA0F = AnonymousClass000.A0F(AnonymousClass000.A0P("Unexpectedly could not call: ", methodA00));
                assertionErrorA0F.initCause(e);
                throw assertionErrorA0F;
            }
        } catch (InvocationTargetException e2) {
            Throwable targetException = e2.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError assertionErrorA0F2 = AnonymousClass000.A0F("Unexpected exception");
            assertionErrorA0F2.initCause(targetException);
            throw assertionErrorA0F2;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TT;[Ljava/lang/Object;)Ljava/lang/Object; */
    public final void A02(Object[] objArr, Object obj) throws Throwable {
        try {
            Method methodA00 = A00(obj.getClass(), this);
            if (methodA00 != null) {
                try {
                    methodA00.invoke(obj, objArr);
                } catch (IllegalAccessException unused) {
                }
            }
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError assertionErrorA0F = AnonymousClass000.A0F("Unexpected exception");
            assertionErrorA0F.initCause(targetException);
            throw assertionErrorA0F;
        }
    }
}
