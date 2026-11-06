package X;

import android.content.Context;
import com.facebook.analytics2.logger.interfaces.DefaultHandlerThreadFactory;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;

/* renamed from: X.18A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18A {
    public static C18A A09;
    public final Context A07;
    public final ArrayList A03 = new ArrayList();
    public final ArrayList A08 = new ArrayList();
    public final ArrayList<C18U> A05 = new ArrayList<>();
    public final ArrayList A04 = new ArrayList();
    public final ArrayList A06 = new ArrayList();
    public final ArrayList A01 = new ArrayList();
    public final ArrayList A00 = new ArrayList();
    public final ArrayList A02 = new ArrayList();

    public C18A(Context context) {
        this.A07 = context;
    }

    public static synchronized C18A A00(Context context) {
        C18A c18a;
        c18a = A09;
        if (c18a == null) {
            c18a = new C18A(context.getApplicationContext());
            A09 = c18a;
        }
        return c18a;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.18A) */
    public static synchronized Object A01(C18A c18a, String str, ArrayList arrayList) {
        Object objA03;
        synchronized (c18a) {
            try {
                objA03 = c18a.A03(Class.forName(str), arrayList);
            } catch (ClassNotFoundException e) {
                C18D.A0B("ContextConstructorHelper", "Cannot find class: %s", e, str);
                return null;
            }
        }
        return objA03;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.18A) */
    public static synchronized Object A02(C18A c18a, String str, ArrayList arrayList) {
        synchronized (c18a) {
            try {
                try {
                    try {
                        try {
                            try {
                                return c18a.A03(Class.forName(str), arrayList);
                            } catch (ClassNotFoundException e) {
                                C18D.A09("ContextConstructorHelper", "Cannot find class: %s", e, str);
                                return null;
                            }
                        } catch (InstantiationException e2) {
                            C18D.A08("ContextConstructorHelper", "InstantiationException", e2);
                            return null;
                        }
                    } catch (IllegalAccessException e3) {
                        C18D.A08("ContextConstructorHelper", "IllegalAccessException", e3);
                        return null;
                    }
                } catch (ClassCastException e4) {
                    C18D.A0B("ContextConstructorHelper", "ClassCastException, existingInstances size: %d, className: %s", e4, Integer.valueOf(arrayList.size()), str);
                    return null;
                }
            } catch (NoSuchMethodException e5) {
                C18D.A08("ContextConstructorHelper", "NoSuchMethodException", e5);
                return null;
            } catch (InvocationTargetException e6) {
                C18D.A08("ContextConstructorHelper", "InvocationTargetException", e6);
                return null;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0019, code lost:
    
        r1 = r5.getConstructor(android.content.Context.class).newInstance(r4.A07);
        r6.add(r1);
     */
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/util/ArrayList<TT;>;Ljava/lang/Class<+TT;>;)TT; */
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
            android.content.Context r0 = r4.A07     // Catch: java.lang.Throwable -> L32
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L32
            java.lang.Object r1 = r1.newInstance(r0)     // Catch: java.lang.Throwable -> L32
            r6.add(r1)     // Catch: java.lang.Throwable -> L32
        L30:
            monitor-exit(r4)
            return r1
        L32:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L32
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18A.A03(java.lang.Class, java.util.ArrayList):java.lang.Object");
    }

    public final DefaultHandlerThreadFactory A04(String str) {
        DefaultHandlerThreadFactory defaultHandlerThreadFactory = (DefaultHandlerThreadFactory) A02(this, str, this.A08);
        if (defaultHandlerThreadFactory != null) {
            return defaultHandlerThreadFactory;
        }
        DefaultHandlerThreadFactory defaultHandlerThreadFactory2 = new DefaultHandlerThreadFactory();
        C18D.A02("ContextConstructorHelper", "Unable to create instance for HandlerThreadFactory");
        return defaultHandlerThreadFactory2;
    }
}
