package kotlin;

import android.graphics.Rect;
import android.os.Build;
import android.util.Log;
import android.view.View;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

@RequiresApi(20)
/* renamed from: X.0w5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0w5 extends C0BA {
    public static Class<?> A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public C004906a A00;
    public C0BE A01;
    public C004906a[] A02;
    public C004906a A03;

    @NonNull
    public final WindowInsets A04;

    @Override // kotlin.C0BA
    @NonNull
    public final C004906a A02() {
        C004906a c004906a = this.A03;
        if (c004906a != null) {
            return c004906a;
        }
        WindowInsets windowInsets = this.A04;
        C004906a A00 = C004906a.A00(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom());
        this.A03 = A00;
        return A00;
    }

    @Override // kotlin.C0BA
    @NonNull
    public C0BE A07(int i, int i2, int i3, int i4) {
        C0B8 c0b8 = new C0B8(new C0BE(this.A04));
        C004906a A00 = C0BE.A00(A02(), i, i2, i3, i4);
        C0B9 c0b9 = c0b8.A00;
        c0b9.A02(A00);
        c0b9.A01(C0BE.A00(A00(), i, i2, i3, i4));
        return c0b9.A00();
    }

    @Override // kotlin.C0BA
    public void A08(@NonNull View view) {
        C004906a c004906a;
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
                C03K.A0K("Failed to get visible insets. (Reflection error). ", e.getMessage(), e, "WindowInsetsCompat");
            }
            A09 = true;
        }
        Method method = A08;
        if (method != null && A05 != null && A07 != null) {
            try {
                invoke = method.invoke(view, new Object[0]);
            } catch (ReflectiveOperationException e2) {
                C03K.A0K("Failed to get visible insets. (Reflection error). ", e2.getMessage(), e2, "WindowInsetsCompat");
            }
            if (invoke == null) {
                Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
            } else {
                Rect rect = (Rect) A07.get(A06.get(invoke));
                if (rect != null) {
                    c004906a = C004906a.A00(rect.left, rect.top, rect.right, rect.bottom);
                    if (c004906a == null) {
                    }
                    this.A00 = c004906a;
                }
            }
        }
        c004906a = C004906a.A04;
        this.A00 = c004906a;
    }

    @Override // kotlin.C0BA
    public final boolean A0C() {
        return this.A04.isRound();
    }

    public C0w5(@NonNull C0BE c0be, @NonNull WindowInsets windowInsets) {
        super(c0be);
        this.A03 = null;
        this.A04 = windowInsets;
    }

    @Override // kotlin.C0BA
    public final void A0A(@Nullable C0BE c0be) {
        this.A01 = c0be;
    }

    @Override // kotlin.C0BA
    public final void A0B(C004906a[] c004906aArr) {
        this.A02 = c004906aArr;
    }
}
