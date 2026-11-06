package X;

import android.view.WindowInsets;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;

/* renamed from: X.24v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C431024v extends AbstractC431124w {
    public static Constructor<WindowInsets> A01;
    public static Field A02;
    public static boolean A03;
    public static boolean A04;
    public WindowInsets A00;

    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C431024v() throws java.lang.IllegalAccessException, java.lang.InstantiationException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            r4 = this;
            r4.<init>()
            boolean r0 = X.C431024v.A04
            r3 = 1
            if (r0 != 0) goto L14
            java.lang.Class<android.view.WindowInsets> r1 = android.view.WindowInsets.class
            java.lang.String r0 = "CONSUMED"
            java.lang.reflect.Field r0 = r1.getDeclaredField(r0)     // Catch: java.lang.ReflectiveOperationException -> L12
            X.C431024v.A02 = r0     // Catch: java.lang.ReflectiveOperationException -> L12
        L12:
            X.C431024v.A04 = r3
        L14:
            java.lang.reflect.Field r0 = X.C431024v.A02
            r2 = 0
            if (r0 == 0) goto L27
            java.lang.Object r1 = r0.get(r2)     // Catch: java.lang.ReflectiveOperationException -> L27
            android.view.WindowInsets r1 = (android.view.WindowInsets) r1     // Catch: java.lang.ReflectiveOperationException -> L27
            if (r1 == 0) goto L27
            android.view.WindowInsets r0 = new android.view.WindowInsets     // Catch: java.lang.ReflectiveOperationException -> L27
            r0.<init>(r1)     // Catch: java.lang.ReflectiveOperationException -> L27
            goto L4d
        L27:
            boolean r0 = X.C431024v.A03
            if (r0 != 0) goto L3b
            java.lang.Class<android.view.WindowInsets> r1 = android.view.WindowInsets.class
            java.lang.Class<android.graphics.Rect> r0 = android.graphics.Rect.class
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.ReflectiveOperationException -> L39
            java.lang.reflect.Constructor r0 = r1.getConstructor(r0)     // Catch: java.lang.ReflectiveOperationException -> L39
            X.C431024v.A01 = r0     // Catch: java.lang.ReflectiveOperationException -> L39
        L39:
            X.C431024v.A03 = r3
        L3b:
            java.lang.reflect.Constructor<android.view.WindowInsets> r1 = X.C431024v.A01
            if (r1 == 0) goto L4e
            android.graphics.Rect r0 = X.AnonymousClass000.A0G()     // Catch: java.lang.ReflectiveOperationException -> L4e
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.ReflectiveOperationException -> L4e
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.ReflectiveOperationException -> L4e
            android.view.WindowInsets r0 = (android.view.WindowInsets) r0     // Catch: java.lang.ReflectiveOperationException -> L4e
        L4d:
            r2 = r0
        L4e:
            r4.A00 = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C431024v.<init>():void");
    }
}
