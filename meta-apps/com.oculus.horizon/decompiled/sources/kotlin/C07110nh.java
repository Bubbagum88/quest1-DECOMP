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
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Objects;

@RequiresApi(20)
/* renamed from: X.0nh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07110nh extends C0Am {
    public static Class<?> A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public C06G A00;
    public C01080Aq A01;
    public C06G[] A02;
    public C06G A03;

    @NonNull
    public final WindowInsets A04;

    @Override // kotlin.C0Am
    @NonNull
    public final C06G A01() {
        C06G c06g = this.A03;
        if (c06g != null) {
            return c06g;
        }
        WindowInsets windowInsets = this.A04;
        C06G c06gA00 = C06G.A00(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom());
        this.A03 = c06gA00;
        return c06gA00;
    }

    @Override // kotlin.C0Am
    public void A06(@NonNull View view) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
        C06G c06gA00;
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
                Log.e("WindowInsetsCompat", AnonymousClass000.A0U(e.getMessage(), AnonymousClass000.A0e("Failed to get visible insets. (Reflection error). ")), e);
            }
            A09 = true;
        }
        Method method = A08;
        if (method == null || A05 == null || A07 == null) {
            c06gA00 = C06G.A04;
        } else {
            try {
                Object objInvoke = method.invoke(view, new Object[0]);
                if (objInvoke == null) {
                    Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
                } else {
                    Rect rect = (Rect) A07.get(A06.get(objInvoke));
                    if (rect != null) {
                        c06gA00 = C06G.A00(rect.left, rect.top, rect.right, rect.bottom);
                        if (c06gA00 == null) {
                        }
                    }
                }
            } catch (ReflectiveOperationException e2) {
                Log.e("WindowInsetsCompat", AnonymousClass000.A0U(e2.getMessage(), AnonymousClass000.A0e("Failed to get visible insets. (Reflection error). ")), e2);
            }
            c06gA00 = C06G.A04;
        }
        this.A00 = c06gA00;
    }

    @Override // kotlin.C0Am
    public final void A08(@Nullable C01080Aq c01080Aq) {
        this.A01 = c01080Aq;
    }

    @Override // kotlin.C0Am
    public final void A09(C06G[] c06gArr) {
        this.A02 = c06gArr;
    }

    @Override // kotlin.C0Am
    public final boolean A0A() {
        return this.A04.isRound();
    }

    public C07110nh(@NonNull C01080Aq c01080Aq, @NonNull WindowInsets windowInsets) {
        super(c01080Aq);
        this.A03 = null;
        this.A04 = windowInsets;
    }

    @Override // kotlin.C0Am
    public boolean equals(Object obj) {
        if (super.equals(obj)) {
            return Objects.equals(this.A00, ((C07110nh) obj).A00);
        }
        return false;
    }
}
