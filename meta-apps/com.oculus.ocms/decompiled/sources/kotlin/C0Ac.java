package kotlin;

import android.os.Build;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;

/* renamed from: X.0Ac, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ac {
    public final C0Ad A00;

    public C0Ac() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            this.A00 = new C0W1() { // from class: X.0G5
            };
        } else if (i >= 29) {
            this.A00 = new C0W1();
        } else {
            this.A00 = new C0Ad() { // from class: X.0W2
                public static Constructor<WindowInsets> A01;
                public static Field A02;
                public static boolean A03;
                public static boolean A04;
                public WindowInsets A00;

                @Override // kotlin.C0Ad
                @NonNull
                public final C00540Ai A00() {
                    WindowInsets windowInsets = this.A00;
                    if (windowInsets == null) {
                        throw null;
                    }
                    C00540Ai c00540Ai = new C00540Ai(windowInsets);
                    C00520Ae c00520Ae = c00540Ai.A00;
                    c00520Ae.A09(null);
                    c00520Ae.A07(null);
                    return c00540Ai;
                }

                /* JADX WARN: Removed duplicated region for block: B:15:0x0036  */
                {
                    /*
                        r7 = this;
                        r7.<init>()
                        boolean r0 = kotlin.C0W2.A04
                        r6 = 1
                        java.lang.String r5 = "WindowInsetsCompat"
                        if (r0 != 0) goto L1d
                        java.lang.Class<android.view.WindowInsets> r1 = android.view.WindowInsets.class
                        java.lang.String r0 = "CONSUMED"
                        java.lang.reflect.Field r0 = r1.getDeclaredField(r0)     // Catch: java.lang.ReflectiveOperationException -> L15
                        kotlin.C0W2.A02 = r0     // Catch: java.lang.ReflectiveOperationException -> L15
                        goto L1b
                    L15:
                        r1 = move-exception
                        java.lang.String r0 = "Could not retrieve WindowInsets.CONSUMED field"
                        android.util.Log.i(r5, r0, r1)
                    L1b:
                        kotlin.C0W2.A04 = r6
                    L1d:
                        java.lang.reflect.Field r0 = kotlin.C0W2.A02
                        r4 = 0
                        if (r0 == 0) goto L36
                        java.lang.Object r1 = r0.get(r4)     // Catch: java.lang.ReflectiveOperationException -> L30
                        android.view.WindowInsets r1 = (android.view.WindowInsets) r1     // Catch: java.lang.ReflectiveOperationException -> L30
                        if (r1 == 0) goto L36
                        android.view.WindowInsets r0 = new android.view.WindowInsets     // Catch: java.lang.ReflectiveOperationException -> L30
                        r0.<init>(r1)     // Catch: java.lang.ReflectiveOperationException -> L30
                        goto L6d
                    L30:
                        r1 = move-exception
                        java.lang.String r0 = "Could not get value from WindowInsets.CONSUMED field"
                        android.util.Log.i(r5, r0, r1)
                    L36:
                        boolean r0 = kotlin.C0W2.A03
                        r3 = 0
                        if (r0 != 0) goto L52
                        java.lang.Class<android.view.WindowInsets> r2 = android.view.WindowInsets.class
                        java.lang.Class[] r1 = new java.lang.Class[r6]     // Catch: java.lang.ReflectiveOperationException -> L4a
                        java.lang.Class<android.graphics.Rect> r0 = android.graphics.Rect.class
                        r1[r3] = r0     // Catch: java.lang.ReflectiveOperationException -> L4a
                        java.lang.reflect.Constructor r0 = r2.getConstructor(r1)     // Catch: java.lang.ReflectiveOperationException -> L4a
                        kotlin.C0W2.A01 = r0     // Catch: java.lang.ReflectiveOperationException -> L4a
                        goto L50
                    L4a:
                        r1 = move-exception
                        java.lang.String r0 = "Could not retrieve WindowInsets(Rect) constructor"
                        android.util.Log.i(r5, r0, r1)
                    L50:
                        kotlin.C0W2.A03 = r6
                    L52:
                        java.lang.reflect.Constructor<android.view.WindowInsets> r2 = kotlin.C0W2.A01
                        if (r2 == 0) goto L6c
                        java.lang.Object[] r1 = new java.lang.Object[r6]     // Catch: java.lang.ReflectiveOperationException -> L66
                        android.graphics.Rect r0 = new android.graphics.Rect     // Catch: java.lang.ReflectiveOperationException -> L66
                        r0.<init>()     // Catch: java.lang.ReflectiveOperationException -> L66
                        r1[r3] = r0     // Catch: java.lang.ReflectiveOperationException -> L66
                        java.lang.Object r0 = r2.newInstance(r1)     // Catch: java.lang.ReflectiveOperationException -> L66
                        android.view.WindowInsets r0 = (android.view.WindowInsets) r0     // Catch: java.lang.ReflectiveOperationException -> L66
                        goto L6d
                    L66:
                        r1 = move-exception
                        java.lang.String r0 = "Could not invoke WindowInsets(Rect) constructor"
                        android.util.Log.i(r5, r0, r1)
                    L6c:
                        r0 = r4
                    L6d:
                        r7.A00 = r0
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C0W2.<init>():void");
                }
            };
        }
    }
}
