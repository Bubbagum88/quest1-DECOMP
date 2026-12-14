package X;

import android.graphics.Rect;
import android.os.Build;
import android.util.Log;
import android.view.DisplayCutout;
import android.view.View;
import android.view.WindowInsets;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* renamed from: X.0Sz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03640Sz extends AnonymousClass096 {
    public static Class A05;
    public static Field A06;
    public static Field A07;
    public static Method A08;
    public static boolean A09;
    public C002504p A00;
    public AnonymousClass098 A01;
    public C002504p A02;
    public C002504p[] A03;
    public final WindowInsets A04;

    private final C002504p A01(int i) {
        C002504p c002504p;
        C002504p c002504p2;
        if (i == 1) {
            return C002504p.A00(0, A0C().A03, 0, 0);
        }
        if (i == 2) {
            C002504p A0C = A0C();
            AnonymousClass098 anonymousClass098 = this.A01;
            C002504p A04 = anonymousClass098 != null ? anonymousClass098.A00.A04() : null;
            int i2 = A0C.A00;
            if (A04 != null) {
                i2 = Math.min(i2, A04.A00);
            }
            return C002504p.A00(A0C.A01, 0, A0C.A02, i2);
        }
        if (i == 8) {
            C002504p[] c002504pArr = this.A03;
            if (c002504pArr != null && (c002504p2 = c002504pArr[3]) != null) {
                return c002504p2;
            }
            C002504p A0C2 = A0C();
            AnonymousClass098 anonymousClass0982 = this.A01;
            C002504p A042 = anonymousClass0982 != null ? anonymousClass0982.A00.A04() : C002504p.A04;
            int i3 = A0C2.A00;
            int i4 = A042.A00;
            if (i3 > i4 || ((c002504p = this.A00) != null && !c002504p.equals(C002504p.A04) && (i3 = c002504p.A00) > i4)) {
                return C002504p.A00(0, 0, 0, i3);
            }
        } else {
            if (i == 16) {
                return A05();
            }
            if (i == 32) {
                return A02();
            }
            if (i == 64) {
                return A03();
            }
            if (i == 128) {
                AnonymousClass098 anonymousClass0983 = this.A01;
                C004507f A062 = anonymousClass0983 != null ? anonymousClass0983.A00.A06() : A06();
                if (A062 != null) {
                    DisplayCutout displayCutout = (DisplayCutout) A062.A00;
                    return C002504p.A00(displayCutout.getSafeInsetLeft(), displayCutout.getSafeInsetTop(), displayCutout.getSafeInsetRight(), displayCutout.getSafeInsetBottom());
                }
            }
        }
        return C002504p.A04;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0015, code lost:
    
        if (r3 != 128) goto L15;
     */
    @Override // X.AnonymousClass096
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean A0J(int r6) {
        /*
            r5 = this;
            r4 = 1
            r3 = 1
        L2:
            r0 = r6 & r3
            if (r0 == 0) goto L17
            r2 = 0
            if (r3 == r4) goto L1e
            r0 = 2
            if (r3 == r0) goto L1e
            r0 = 4
            if (r3 == r0) goto L2c
            r0 = 8
            if (r3 == r0) goto L1e
            r0 = 128(0x80, float:1.8E-43)
            if (r3 == r0) goto L1e
        L17:
            int r3 = r3 << 1
            r0 = 256(0x100, float:3.59E-43)
            if (r3 <= r0) goto L2
            return r4
        L1e:
            X.04p r1 = r5.A01(r3)
            X.04p r0 = X.C002504p.A04
            boolean r0 = r1.equals(r0)
            r0 = r0 ^ 1
            if (r0 != 0) goto L17
        L2c:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03640Sz.A0J(int):boolean");
    }

    @Override // X.AnonymousClass096
    public final C002504p A0C() {
        C002504p c002504p = this.A02;
        if (c002504p != null) {
            return c002504p;
        }
        WindowInsets windowInsets = this.A04;
        C002504p A00 = C002504p.A00(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom());
        this.A02 = A00;
        return A00;
    }

    @Override // X.AnonymousClass096
    public C002504p A0D(int i) {
        C002504p c002504p = C002504p.A04;
        int i2 = 1;
        do {
            if ((i & i2) != 0) {
                C002504p A01 = A01(i2);
                c002504p = C002504p.A00(Math.max(c002504p.A01, A01.A01), Math.max(c002504p.A03, A01.A03), Math.max(c002504p.A02, A01.A02), Math.max(c002504p.A00, A01.A00));
            }
            i2 <<= 1;
        } while (i2 <= 256);
        return c002504p;
    }

    @Override // X.AnonymousClass096
    public AnonymousClass098 A0E(int i, int i2, int i3, int i4) {
        AnonymousClass094 anonymousClass094 = new AnonymousClass094(new AnonymousClass098(this.A04));
        C002504p A00 = AnonymousClass098.A00(A0C(), i, i2, i3, i4);
        AnonymousClass095 anonymousClass095 = anonymousClass094.A00;
        anonymousClass095.A02(A00);
        anonymousClass095.A01(AnonymousClass098.A00(A04(), i, i2, i3, i4));
        return anonymousClass095.A00();
    }

    @Override // X.AnonymousClass096
    public void A0F(View view) {
        C002504p c002504p;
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
                Log.e("WindowInsetsCompat", C000200j.A0N("Failed to get visible insets. (Reflection error). ", e), e);
            }
            A09 = true;
        }
        Method method = A08;
        if (method != null && A05 != null && A07 != null) {
            try {
                invoke = method.invoke(view, new Object[0]);
            } catch (ReflectiveOperationException e2) {
                Log.e("WindowInsetsCompat", C000200j.A0N("Failed to get visible insets. (Reflection error). ", e2), e2);
            }
            if (invoke == null) {
                Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
            } else {
                Rect rect = (Rect) A07.get(A06.get(invoke));
                if (rect != null) {
                    c002504p = C002504p.A00(rect.left, rect.top, rect.right, rect.bottom);
                    if (c002504p == null) {
                    }
                    this.A00 = c002504p;
                }
            }
        }
        c002504p = C002504p.A04;
        this.A00 = c002504p;
    }

    @Override // X.AnonymousClass096
    public final boolean A0I() {
        return this.A04.isRound();
    }

    public C03640Sz(AnonymousClass098 anonymousClass098, WindowInsets windowInsets) {
        super(anonymousClass098);
        this.A02 = null;
        this.A04 = windowInsets;
    }

    @Override // X.AnonymousClass096
    public final void A0G(AnonymousClass098 anonymousClass098) {
        this.A01 = anonymousClass098;
    }

    @Override // X.AnonymousClass096
    public final void A0H(C002504p[] c002504pArr) {
        this.A03 = c002504pArr;
    }
}
