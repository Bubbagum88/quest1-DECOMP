package X;

import android.os.Build;
import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.098, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass098 {
    public static final AnonymousClass098 A01;
    public final AnonymousClass096 A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? C01q.A00 : AnonymousClass096.A01;
    }

    public static C002504p A00(C002504p c002504p, int i, int i2, int i3, int i4) {
        int max = Math.max(0, c002504p.A01 - i);
        int max2 = Math.max(0, c002504p.A03 - i2);
        int max3 = Math.max(0, c002504p.A02 - i3);
        int max4 = Math.max(0, c002504p.A00 - i4);
        return (max == i && max2 == i2 && max3 == i3 && max4 == i4) ? c002504p : C002504p.A00(max, max2, max3, max4);
    }

    public static AnonymousClass098 A01(View view, WindowInsets windowInsets) {
        AnonymousClass098 anonymousClass098 = new AnonymousClass098(windowInsets);
        if (view != null && view.isAttachedToWindow()) {
            AnonymousClass098 A00 = C08L.A00(view);
            AnonymousClass096 anonymousClass096 = anonymousClass098.A00;
            anonymousClass096.A0G(A00);
            anonymousClass096.A0F(view.getRootView());
        }
        return anonymousClass098;
    }

    public final WindowInsets A02() {
        AnonymousClass096 anonymousClass096 = this.A00;
        if (anonymousClass096 instanceof C03640Sz) {
            return ((C03640Sz) anonymousClass096).A04;
        }
        return null;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof AnonymousClass098) {
            return C002304n.A00(this.A00, ((AnonymousClass098) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return AnonymousClass000.A05(this.A00);
    }

    public AnonymousClass098(WindowInsets windowInsets) {
        int i = Build.VERSION.SDK_INT;
        this.A00 = i >= 30 ? new C01q(this, windowInsets) : i >= 29 ? new C03y(this, windowInsets) : new C07C(this, windowInsets);
    }

    public AnonymousClass098() {
        this.A00 = new AnonymousClass096(this);
    }
}
