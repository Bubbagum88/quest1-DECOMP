package X;

import android.graphics.Rect;
import android.view.WindowInsets;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;

/* renamed from: X.0T1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T1 extends AnonymousClass095 {
    public static Constructor A02;
    public static Field A03;
    public static boolean A04;
    public static boolean A05;
    public WindowInsets A00;
    public C002504p A01;

    @Override // X.AnonymousClass095
    public final AnonymousClass098 A00() {
        AnonymousClass098 anonymousClass098 = new AnonymousClass098(this.A00);
        AnonymousClass096 anonymousClass096 = anonymousClass098.A00;
        anonymousClass096.A0H(null);
        anonymousClass096.A0A(this.A01);
        return anonymousClass098;
    }

    @Override // X.AnonymousClass095
    public final void A02(C002504p c002504p) {
        WindowInsets windowInsets = this.A00;
        if (windowInsets != null) {
            this.A00 = windowInsets.replaceSystemWindowInsets(c002504p.A01, c002504p.A03, c002504p.A02, c002504p.A00);
        }
    }

    public C0T1(AnonymousClass098 anonymousClass098) {
        super(anonymousClass098);
        this.A00 = anonymousClass098.A02();
    }

    @Override // X.AnonymousClass095
    public final void A01(C002504p c002504p) {
        this.A01 = c002504p;
    }

    public C0T1() {
        WindowInsets windowInsets;
        WindowInsets windowInsets2;
        if (!A05) {
            try {
                A03 = WindowInsets.class.getDeclaredField("CONSUMED");
            } catch (ReflectiveOperationException unused) {
            }
            A05 = true;
        }
        Field field = A03;
        if (field != null) {
            try {
                windowInsets = (WindowInsets) field.get(null);
            } catch (ReflectiveOperationException unused2) {
            }
            if (windowInsets != null) {
                windowInsets2 = new WindowInsets(windowInsets);
                this.A00 = windowInsets2;
            }
        }
        if (!A04) {
            try {
                A02 = WindowInsets.class.getConstructor(Rect.class);
            } catch (ReflectiveOperationException unused3) {
            }
            A04 = true;
        }
        Constructor constructor = A02;
        if (constructor != null) {
            try {
                windowInsets2 = (WindowInsets) constructor.newInstance(AnonymousClass001.A04());
            } catch (ReflectiveOperationException unused4) {
            }
            this.A00 = windowInsets2;
        }
        windowInsets2 = null;
        this.A00 = windowInsets2;
    }
}
