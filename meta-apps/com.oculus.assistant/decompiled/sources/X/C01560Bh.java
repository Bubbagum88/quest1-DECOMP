package X;

import android.graphics.Rect;
import android.os.Build;
import android.util.Log;
import android.view.View;
import android.view.WindowInsets;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* renamed from: X.0Bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01560Bh extends C08M {
    public static Class A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public C04L A00;
    public C08O A01;
    public C04L[] A02;
    public C04L A03;
    public final WindowInsets A04;

    @Override // X.C08M
    public final C04L A01() {
        C04L c04l = this.A03;
        if (c04l != null) {
            return c04l;
        }
        WindowInsets windowInsets = this.A04;
        C04L A00 = C04L.A00(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom());
        this.A03 = A00;
        return A00;
    }

    @Override // X.C08M
    public void A07(View view) {
        C04L c04l;
        Object invoke;
        if (Build.VERSION.SDK_INT >= 30) {
            throw new UnsupportedOperationException("getVisibleInsets() should not be called on API >= 30. Use WindowInsets.isVisible() instead.");
        }
        if (!A09) {
            try {
                A08 = View.class.getDeclaredMethod("getViewRootImpl", new Class[0]);
                Class<?> cls = Class.forName("android.view.View$AttachInfo");
                A05 = cls;
                A07 = cls.getDeclaredField("mVisibleInsets");
                A06 = Class.forName("android.view.ViewRootImpl").getDeclaredField("mAttachInfo");
                A07.setAccessible(true);
                A06.setAccessible(true);
            } catch (ReflectiveOperationException e) {
                Log.e("WindowInsetsCompat", AnonymousClass000.A0G(e.getMessage(), AnonymousClass000.A0N("Failed to get visible insets. (Reflection error). ")), e);
            }
            A09 = true;
        }
        Method method = A08;
        if (method != null && A05 != null && A07 != null) {
            try {
                invoke = method.invoke(view, new Object[0]);
            } catch (ReflectiveOperationException e2) {
                Log.e("WindowInsetsCompat", AnonymousClass000.A0G(e2.getMessage(), AnonymousClass000.A0N("Failed to get visible insets. (Reflection error). ")), e2);
            }
            if (invoke == null) {
                Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
            } else {
                Rect rect = (Rect) A07.get(A06.get(invoke));
                if (rect != null) {
                    c04l = C04L.A00(rect.left, rect.top, rect.right, rect.bottom);
                    if (c04l == null) {
                    }
                    this.A00 = c04l;
                }
            }
        }
        c04l = C04L.A04;
        this.A00 = c04l;
    }

    @Override // X.C08M
    public final boolean A0A() {
        return this.A04.isRound();
    }

    public C01560Bh(C08O c08o, WindowInsets windowInsets) {
        super(c08o);
        this.A03 = null;
        this.A04 = windowInsets;
    }

    @Override // X.C08M
    public final void A08(C08O c08o) {
        this.A01 = c08o;
    }

    @Override // X.C08M
    public final void A09(C04L[] c04lArr) {
        this.A02 = c04lArr;
    }
}
