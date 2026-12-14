package X;

import android.content.Context;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;

/* renamed from: X.0Eh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01840Eh {
    public static C01840Eh A08;
    public final Context A00;
    public final ArrayList A04 = AnonymousClass000.A0R();
    public final ArrayList A03 = AnonymousClass000.A0R();
    public final ArrayList A06 = AnonymousClass000.A0R();
    public final ArrayList A05 = AnonymousClass000.A0R();
    public final ArrayList A07 = AnonymousClass000.A0R();
    public final ArrayList A02 = AnonymousClass000.A0R();
    public final ArrayList A01 = AnonymousClass000.A0R();

    public static synchronized Object A01(C01840Eh c01840Eh, String str, ArrayList arrayList) {
        Object obj;
        synchronized (c01840Eh) {
            try {
                obj = c01840Eh.A03(Class.forName(str), arrayList);
            } catch (ClassNotFoundException e) {
                C0LX.A0S("ContextConstructorHelper", "Cannot find class: %s", e, str);
                obj = null;
            }
        }
        return obj;
    }

    public static synchronized Object A02(C01840Eh c01840Eh, String str, ArrayList arrayList) {
        Object obj;
        synchronized (c01840Eh) {
            try {
                try {
                    try {
                        obj = c01840Eh.A03(Class.forName(str), arrayList);
                    } catch (InvocationTargetException e) {
                        C0LX.A0R("ContextConstructorHelper", "InvocationTargetException", e);
                        obj = null;
                        return obj;
                    }
                } catch (IllegalAccessException e2) {
                    C0LX.A0R("ContextConstructorHelper", "IllegalAccessException", e2);
                    obj = null;
                    return obj;
                } catch (InstantiationException e3) {
                    C0LX.A0R("ContextConstructorHelper", "InstantiationException", e3);
                    obj = null;
                    return obj;
                }
            } catch (ClassNotFoundException e4) {
                C0LX.A0S("ContextConstructorHelper", "Cannot find class: %s", e4, str);
                obj = null;
                return obj;
            } catch (NoSuchMethodException e5) {
                C0LX.A0R("ContextConstructorHelper", "NoSuchMethodException", e5);
                obj = null;
                return obj;
            }
        }
        return obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0019, code lost:
    
        r1 = r5.getConstructor(android.content.Context.class).newInstance(r4.A00);
        r6.add(r1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized java.lang.Object A03(java.lang.Class r5, java.util.ArrayList r6) {
        /*
            r4 = this;
            monitor-enter(r4)
            int r3 = r6.size()     // Catch: java.lang.Throwable -> L32
            r2 = 0
        L6:
            if (r2 >= r3) goto L19
            java.lang.Object r1 = r6.get(r2)     // Catch: java.lang.Throwable -> L32
            java.lang.Class r0 = r1.getClass()     // Catch: java.lang.Throwable -> L32
            boolean r0 = r0.equals(r5)     // Catch: java.lang.Throwable -> L32
            if (r0 != 0) goto L30
            int r2 = r2 + 1
            goto L6
        L19:
            java.lang.Class<android.content.Context> r0 = android.content.Context.class
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.Throwable -> L32
            java.lang.reflect.Constructor r1 = r5.getConstructor(r0)     // Catch: java.lang.Throwable -> L32
            android.content.Context r0 = r4.A00     // Catch: java.lang.Throwable -> L32
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L32
            java.lang.Object r1 = r1.newInstance(r0)     // Catch: java.lang.Throwable -> L32
            r6.add(r1)     // Catch: java.lang.Throwable -> L32
        L30:
            monitor-exit(r4)
            return r1
        L32:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01840Eh.A03(java.lang.Class, java.util.ArrayList):java.lang.Object");
    }

    public static synchronized C01840Eh A00(Context context) {
        C01840Eh c01840Eh;
        synchronized (C01840Eh.class) {
            c01840Eh = A08;
            if (c01840Eh == null) {
                c01840Eh = new C01840Eh(context.getApplicationContext());
                A08 = c01840Eh;
            }
        }
        return c01840Eh;
    }

    public C01840Eh(Context context) {
        this.A00 = context;
    }
}
