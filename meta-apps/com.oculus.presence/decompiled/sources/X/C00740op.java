package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0op, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00740op {
    public final String A00;
    public final Class A01;
    public final Class[] A02;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0011, code lost:
    
        if ((r2.getModifiers() & 1) == 0) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Method A00(java.lang.Class r4, X.C00740op r5) {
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
            java.lang.Class r1 = r5.A01
            if (r1 == 0) goto L25
            java.lang.Class r0 = r2.getReturnType()
            boolean r0 = r1.isAssignableFrom(r0)
            if (r0 != 0) goto L25
        L24:
            return r3
        L25:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00740op.A00(java.lang.Class, X.0op):java.lang.reflect.Method");
    }

    public C00740op(Class cls, String str, Class... clsArr) {
        this.A01 = cls;
        this.A00 = str;
        this.A02 = clsArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0044  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0045  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(java.lang.Object r4, java.lang.Object... r5) {
        /*
            r3 = this;
            java.lang.Class r0 = r4.getClass()     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.reflect.Method r2 = A00(r0, r3)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            if (r2 == 0) goto L22
            java.lang.Object r0 = r2.invoke(r4, r5)     // Catch: java.lang.IllegalAccessException -> Lf java.lang.reflect.InvocationTargetException -> L3b
            return r0
        Lf:
            r1 = move-exception
            java.lang.String r0 = "Unexpectedly could not call: "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0m(r2, r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.String r0 = r0.toString()     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.AssertionError r0 = X.AnonymousClass003.A0M(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            r0.initCause(r1)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            goto L3a
        L22:
            java.lang.String r0 = "Method "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.String r0 = r3.A00     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            r1.append(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.String r0 = " not supported for object "
            r1.append(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.String r0 = X.AnonymousClass000.A0j(r4, r1)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
            java.lang.AssertionError r0 = X.AnonymousClass003.A0M(r0)     // Catch: java.lang.reflect.InvocationTargetException -> L3b
        L3a:
            throw r0     // Catch: java.lang.reflect.InvocationTargetException -> L3b
        L3b:
            r0 = move-exception
            java.lang.Throwable r1 = r0.getTargetException()
            boolean r0 = r1 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L45
            throw r1
        L45:
            java.lang.String r0 = "Unexpected exception"
            java.lang.AssertionError r0 = X.AnonymousClass003.A0M(r0)
            r0.initCause(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00740op.A01(java.lang.Object, java.lang.Object[]):java.lang.Object");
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
            AssertionError A0M = AnonymousClass003.A0M("Unexpected exception");
            A0M.initCause(targetException);
            throw A0M;
        }
    }
}
