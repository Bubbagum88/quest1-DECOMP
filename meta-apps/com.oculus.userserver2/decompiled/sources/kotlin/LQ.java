package kotlin;

import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.Objects;

@RequiresApi(20)
/* loaded from: classes.dex */
public class LQ extends C0039Aj {
    public static Class<?> A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public C6B A00;
    public An A01;
    public C6B[] A02;
    public C6B A03;

    @NonNull
    public final WindowInsets A04;

    @Override // kotlin.C0039Aj
    @NonNull
    public final C6B A00() {
        C6B c6b = this.A03;
        if (c6b == null) {
            WindowInsets windowInsets = this.A04;
            int systemWindowInsetLeft = windowInsets.getSystemWindowInsetLeft();
            int systemWindowInsetTop = windowInsets.getSystemWindowInsetTop();
            int systemWindowInsetRight = windowInsets.getSystemWindowInsetRight();
            int systemWindowInsetBottom = windowInsets.getSystemWindowInsetBottom();
            c6b = (systemWindowInsetLeft == 0 && systemWindowInsetTop == 0 && systemWindowInsetRight == 0 && systemWindowInsetBottom == 0) ? C6B.A04 : new C6B(systemWindowInsetLeft, systemWindowInsetTop, systemWindowInsetRight, systemWindowInsetBottom);
            this.A03 = c6b;
        }
        return c6b;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x00b3, code lost:
    
        if (r0 == null) goto L33;
     */
    @Override // kotlin.C0039Aj
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A06(@androidx.annotation.NonNull android.view.View r7) {
        /*
            r6 = this;
            java.lang.String r5 = "WindowInsetsCompat"
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 30
            if (r1 >= r0) goto Lba
            boolean r0 = kotlin.LQ.A09
            if (r0 != 0) goto L57
            r3 = 1
            java.lang.Class<android.view.View> r2 = android.view.View.class
            java.lang.String r1 = "getViewRootImpl"
            r0 = 0
            java.lang.Class[] r0 = new java.lang.Class[r0]     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.reflect.Method r0 = r2.getDeclaredMethod(r1, r0)     // Catch: java.lang.ReflectiveOperationException -> L43
            kotlin.LQ.A08 = r0     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.String r0 = "android.view.View$AttachInfo"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.ReflectiveOperationException -> L43
            kotlin.LQ.A05 = r1     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.String r0 = "mVisibleInsets"
            java.lang.reflect.Field r0 = r1.getDeclaredField(r0)     // Catch: java.lang.ReflectiveOperationException -> L43
            kotlin.LQ.A07 = r0     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.String r0 = "android.view.ViewRootImpl"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.String r0 = "mAttachInfo"
            java.lang.reflect.Field r0 = r1.getDeclaredField(r0)     // Catch: java.lang.ReflectiveOperationException -> L43
            kotlin.LQ.A06 = r0     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.reflect.Field r0 = kotlin.LQ.A07     // Catch: java.lang.ReflectiveOperationException -> L43
            r0.setAccessible(r3)     // Catch: java.lang.ReflectiveOperationException -> L43
            java.lang.reflect.Field r0 = kotlin.LQ.A06     // Catch: java.lang.ReflectiveOperationException -> L43
            r0.setAccessible(r3)     // Catch: java.lang.ReflectiveOperationException -> L43
            goto L55
        L43:
            r2 = move-exception
            java.lang.String r0 = "Failed to get visible insets. (Reflection error). "
            java.lang.String r1 = r2.getMessage()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass00.A0M(r0)
            java.lang.String r0 = kotlin.AnonymousClass00.A0G(r1, r0)
            android.util.Log.e(r5, r0, r2)
        L55:
            kotlin.LQ.A09 = r3
        L57:
            java.lang.reflect.Method r1 = kotlin.LQ.A08
            if (r1 == 0) goto Lb5
            java.lang.Class<?> r0 = kotlin.LQ.A05
            if (r0 == 0) goto Lb5
            java.lang.reflect.Field r0 = kotlin.LQ.A07
            if (r0 == 0) goto Lb5
            r0 = 0
            java.lang.Object[] r0 = new java.lang.Object[r0]     // Catch: java.lang.ReflectiveOperationException -> La0
            java.lang.Object r1 = r1.invoke(r7, r0)     // Catch: java.lang.ReflectiveOperationException -> La0
            if (r1 != 0) goto L77
            java.lang.String r1 = "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException     // Catch: java.lang.ReflectiveOperationException -> La0
            r0.<init>()     // Catch: java.lang.ReflectiveOperationException -> La0
            android.util.Log.w(r5, r1, r0)     // Catch: java.lang.ReflectiveOperationException -> La0
            goto Lb5
        L77:
            java.lang.reflect.Field r0 = kotlin.LQ.A06     // Catch: java.lang.ReflectiveOperationException -> La0
            java.lang.Object r1 = r0.get(r1)     // Catch: java.lang.ReflectiveOperationException -> La0
            java.lang.reflect.Field r0 = kotlin.LQ.A07     // Catch: java.lang.ReflectiveOperationException -> La0
            java.lang.Object r0 = r0.get(r1)     // Catch: java.lang.ReflectiveOperationException -> La0
            android.graphics.Rect r0 = (android.graphics.Rect) r0     // Catch: java.lang.ReflectiveOperationException -> La0
            if (r0 == 0) goto Lb5
            int r4 = r0.left     // Catch: java.lang.ReflectiveOperationException -> La0
            int r3 = r0.top     // Catch: java.lang.ReflectiveOperationException -> La0
            int r2 = r0.right     // Catch: java.lang.ReflectiveOperationException -> La0
            int r1 = r0.bottom     // Catch: java.lang.ReflectiveOperationException -> La0
            if (r4 != 0) goto L9a
            if (r3 != 0) goto L9a
            if (r2 != 0) goto L9a
            if (r1 != 0) goto L9a
            X.6B r0 = kotlin.C6B.A04     // Catch: java.lang.ReflectiveOperationException -> La0
            goto Lb3
        L9a:
            X.6B r0 = new X.6B     // Catch: java.lang.ReflectiveOperationException -> La0
            r0.<init>(r4, r3, r2, r1)     // Catch: java.lang.ReflectiveOperationException -> La0
            goto Lb3
        La0:
            r2 = move-exception
            java.lang.String r0 = "Failed to get visible insets. (Reflection error). "
            java.lang.String r1 = r2.getMessage()
            java.lang.StringBuilder r0 = kotlin.AnonymousClass00.A0M(r0)
            java.lang.String r0 = kotlin.AnonymousClass00.A0G(r1, r0)
            android.util.Log.e(r5, r0, r2)
            goto Lb5
        Lb3:
            if (r0 != 0) goto Lb7
        Lb5:
            X.6B r0 = kotlin.C6B.A04
        Lb7:
            r6.A00 = r0
            return
        Lba:
            java.lang.String r1 = "getVisibleInsets() should not be called on API >= 30. Use WindowInsets.isVisible() instead."
            java.lang.UnsupportedOperationException r0 = new java.lang.UnsupportedOperationException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.LQ.A06(android.view.View):void");
    }

    @Override // kotlin.C0039Aj
    public final boolean A0A() {
        return this.A04.isRound();
    }

    public LQ(@NonNull An an, @NonNull WindowInsets windowInsets) {
        super(an);
        this.A03 = null;
        this.A04 = windowInsets;
    }

    @Override // kotlin.C0039Aj
    public boolean equals(Object obj) {
        if (super.equals(obj)) {
            return Objects.equals(this.A00, ((LQ) obj).A00);
        }
        return false;
    }

    @Override // kotlin.C0039Aj
    public final void A08(@Nullable An an) {
        this.A01 = an;
    }

    @Override // kotlin.C0039Aj
    public final void A09(C6B[] c6bArr) {
        this.A02 = c6bArr;
    }
}
