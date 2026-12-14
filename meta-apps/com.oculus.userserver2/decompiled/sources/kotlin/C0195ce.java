package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.ce, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0195ce<T> {
    public final String A00;
    public final Class<?> A01;
    public final Class[] A02;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0011, code lost:
    
        if ((r2.getModifiers() & 1) == 0) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Method A00(java.lang.Class r4, kotlin.C0195ce r5) {
        /*
            java.lang.String r1 = r5.A00
            r3 = 0
            if (r1 == 0) goto L24
            java.lang.Class[] r0 = r5.A02
            java.lang.reflect.Method r2 = r4.getMethod(r1, r0)     // Catch: java.lang.NoSuchMethodException -> L13
            int r0 = r2.getModifiers()     // Catch: java.lang.NoSuchMethodException -> L14
            r0 = r0 & 1
            if (r0 != 0) goto L14
        L13:
            r2 = r3
        L14:
            if (r2 == 0) goto L25
            java.lang.Class<?> r1 = r5.A01
            if (r1 == 0) goto L25
            java.lang.Class r0 = r2.getReturnType()
            boolean r0 = r1.isAssignableFrom(r0)
            if (r0 != 0) goto L25
        L24:
            return r3
        L25:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0195ce.A00(java.lang.Class, X.ce):java.lang.reflect.Method");
    }

    public C0195ce(Class<?> cls, String str, Class... clsArr) {
        this.A01 = cls;
        this.A00 = str;
        this.A02 = clsArr;
    }

    public final Object A01(T t, Object... objArr) {
        try {
            Method A00 = A00(t.getClass(), this);
            if (A00 == null) {
                StringBuilder A0N = AnonymousClass00.A0N("Method ");
                A0N.append(this.A00);
                A0N.append(" not supported for object ");
                throw C0122Wf.A07(AnonymousClass00.A0F(t, A0N));
            }
            try {
                return A00.invoke(t, objArr);
            } catch (IllegalAccessException e) {
                AssertionError A07 = C0122Wf.A07(C0122Wf.A0B("Unexpectedly could not call: ", A00));
                A07.initCause(e);
                throw A07;
            }
        } catch (InvocationTargetException e2) {
            Throwable targetException = e2.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw targetException;
            }
            AssertionError A072 = C0122Wf.A07("Unexpected exception");
            A072.initCause(targetException);
            throw A072;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TT;[Ljava/lang/Object;)Ljava/lang/Object; */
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
            AssertionError A07 = C0122Wf.A07("Unexpected exception");
            A07.initCause(targetException);
            throw A07;
        }
    }
}
