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
/* renamed from: X.0W0, reason: invalid class name */
/* loaded from: classes.dex */
public class C0W0 extends C00520Ae {
    public static Class<?> A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public AnonymousClass069 A00;
    public C00540Ai A01;
    public AnonymousClass069[] A02;
    public AnonymousClass069 A03;

    @NonNull
    public final WindowInsets A04;

    @Override // kotlin.C00520Ae
    @NonNull
    public final AnonymousClass069 A00() {
        AnonymousClass069 anonymousClass069 = this.A03;
        if (anonymousClass069 == null) {
            WindowInsets windowInsets = this.A04;
            int systemWindowInsetLeft = windowInsets.getSystemWindowInsetLeft();
            int systemWindowInsetTop = windowInsets.getSystemWindowInsetTop();
            int systemWindowInsetRight = windowInsets.getSystemWindowInsetRight();
            int systemWindowInsetBottom = windowInsets.getSystemWindowInsetBottom();
            anonymousClass069 = (systemWindowInsetLeft == 0 && systemWindowInsetTop == 0 && systemWindowInsetRight == 0 && systemWindowInsetBottom == 0) ? AnonymousClass069.A04 : new AnonymousClass069(systemWindowInsetLeft, systemWindowInsetTop, systemWindowInsetRight, systemWindowInsetBottom);
            this.A03 = anonymousClass069;
        }
        return anonymousClass069;
    }

    @Override // kotlin.C00520Ae
    public void A06(@NonNull View view) throws IllegalAccessException, ClassNotFoundException, IllegalArgumentException, InvocationTargetException {
        AnonymousClass069 anonymousClass069;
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
                Log.e("WindowInsetsCompat", AnonymousClass000.A0Q(e.getMessage(), AnonymousClass000.A0X("Failed to get visible insets. (Reflection error). ")), e);
            }
            A09 = true;
        }
        Method method = A08;
        if (method == null || A05 == null || A07 == null) {
            anonymousClass069 = AnonymousClass069.A04;
        } else {
            try {
                Object objInvoke = method.invoke(view, new Object[0]);
                if (objInvoke == null) {
                    Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
                } else {
                    Rect rect = (Rect) A07.get(A06.get(objInvoke));
                    if (rect != null) {
                        int i = rect.left;
                        int i2 = rect.top;
                        int i3 = rect.right;
                        int i4 = rect.bottom;
                        anonymousClass069 = (i == 0 && i2 == 0 && i3 == 0 && i4 == 0) ? AnonymousClass069.A04 : new AnonymousClass069(i, i2, i3, i4);
                        if (anonymousClass069 == null) {
                        }
                    }
                }
            } catch (ReflectiveOperationException e2) {
                Log.e("WindowInsetsCompat", AnonymousClass000.A0Q(e2.getMessage(), AnonymousClass000.A0X("Failed to get visible insets. (Reflection error). ")), e2);
            }
            anonymousClass069 = AnonymousClass069.A04;
        }
        this.A00 = anonymousClass069;
    }

    @Override // kotlin.C00520Ae
    public final boolean A0A() {
        return this.A04.isRound();
    }

    public C0W0(@NonNull C00540Ai c00540Ai, @NonNull WindowInsets windowInsets) {
        super(c00540Ai);
        this.A03 = null;
        this.A04 = windowInsets;
    }

    @Override // kotlin.C00520Ae
    public boolean equals(Object obj) {
        if (super.equals(obj)) {
            return Objects.equals(this.A00, ((C0W0) obj).A00);
        }
        return false;
    }

    @Override // kotlin.C00520Ae
    public final void A08(@Nullable C00540Ai c00540Ai) {
        this.A01 = c00540Ai;
    }

    @Override // kotlin.C00520Ae
    public final void A09(AnonymousClass069[] anonymousClass069Arr) {
        this.A02 = anonymousClass069Arr;
    }
}
