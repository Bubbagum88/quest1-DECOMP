package X;

import android.os.Build;
import android.view.View;
import android.view.WindowInsets;

/* renamed from: X.08O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08O {
    public static final C08O A01;
    public final C08M A00;

    static {
        A01 = Build.VERSION.SDK_INT >= 30 ? C000700k.A00 : C08M.A01;
    }

    public static C08O A00(View view, WindowInsets windowInsets) {
        C08O c08o = new C08O(windowInsets);
        if (view != null && view.isAttachedToWindow()) {
            C08O A00 = C07m.A00(view);
            C08M c08m = c08o.A00;
            c08m.A08(A00);
            c08m.A07(view.getRootView());
        }
        return c08o;
    }

    public final WindowInsets A01() {
        C08M c08m = this.A00;
        if (c08m instanceof C01560Bh) {
            return ((C01560Bh) c08m).A04;
        }
        return null;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C08O) {
            return C04J.A00(this.A00, ((C08O) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        C08M c08m = this.A00;
        if (c08m == null) {
            return 0;
        }
        return c08m.hashCode();
    }

    public C08O(WindowInsets windowInsets) {
        this.A00 = Build.VERSION.SDK_INT >= 30 ? new C000700k(this, windowInsets) : new C002201o(this, windowInsets);
    }

    public C08O() {
        this.A00 = new C08M(this);
    }
}
