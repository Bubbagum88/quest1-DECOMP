package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0gM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04940gM<T> {
    public final String A00;
    public final Class<?> A01;
    public final Class[] A02;

    public static Method A00(Class cls, C04940gM c04940gM) throws NoSuchMethodException, SecurityException {
        Method method;
        Class<?> cls2;
        String str = c04940gM.A00;
        if (str != null) {
            try {
                method = cls.getMethod(str, c04940gM.A02);
            } catch (NoSuchMethodException unused) {
            }
            try {
                if ((method.getModifiers() & 1) == 0) {
                    method = null;
                }
            } catch (NoSuchMethodException unused2) {
            }
            if (method == null || (cls2 = c04940gM.A01) == null || cls2.isAssignableFrom(method.getReturnType())) {
                return method;
            }
        }
        return null;
    }

    public C04940gM(Class<?> cls, String str, Class... clsArr) {
        this.A01 = cls;
        this.A00 = str;
        this.A02 = clsArr;
    }

    public final Object A01(T t, Object... objArr) throws Throwable {
        try {
            Method methodA00 = A00(t.getClass(), this);
            if (methodA00 == null) {
                StringBuilder sbA0f = AnonymousClass000.A0f("Method ");
                sbA0f.append(this.A00);
                throw AnonymousClass000.A0G(AnonymousClass000.A0R(t, " not supported for object ", sbA0f));
            }
            try {
                return methodA00.invoke(t, objArr);
            } catch (IllegalAccessException e) {
                AssertionError assertionErrorA0G = AnonymousClass000.A0G(AnonymousClass000.A0T("Unexpectedly could not call: ", methodA00));
                assertionErrorA0G.initCause(e);
                throw assertionErrorA0G;
            }
        } catch (InvocationTargetException e2) {
            Throwable targetException = e2.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError assertionErrorA0G2 = AnonymousClass000.A0G("Unexpected exception");
            assertionErrorA0G2.initCause(targetException);
            throw assertionErrorA0G2;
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
            AssertionError assertionErrorA0G = AnonymousClass000.A0G("Unexpected exception");
            assertionErrorA0G.initCause(targetException);
            throw assertionErrorA0G;
        }
    }
}
